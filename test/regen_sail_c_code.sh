#!/usr/bin/env bash
SCRIPT_DIR="$( cd "$( dirname "${BASH_SOURCE[0]}" )" >/dev/null 2>&1 && pwd )"
set -xe

if ! command -v sail > /dev/null 2>/dev/null; then
  echo "Could not find sail in PATH."
  exit 1
fi

SAIL_DIR=$(sail -dir)
if [ ! -e "${SAIL_DIR}/lib/sail.c" ]; then
  echo "Invalid sail installation, missing library files"
  exit 1
fi

SAIL_RISCV_V9_DIR=${SAIL_RISCV_V9_DIR:-${HOME}/cheri/sail-cheri-riscv/}
if [ ! -d "$SAIL_RISCV_V9_DIR" ]; then
  echo "Must set SAIL_RISCV_V9_DIR"
  exit 1
fi
SAIL_RISCV_093_DIR=${SAIL_RISCV_093_DIR:-${HOME}/cheri/sail-cheri-riscv-093/}
if [ ! -d "$SAIL_RISCV_093_DIR" ]; then
  echo "Must set SAIL_RISCV_093_DIR"
  exit 1
fi
SAIL_RISCV_STD_DIR=${SAIL_RISCV_STD_DIR:-${HOME}/cheri/sail-riscv/}
if [ ! -d "$SAIL_RISCV_STD_DIR" ]; then
  echo "Must set SAIL_RISCV_STD_DIR"
  exit 1
fi

sail_pre_srcs="sail-riscv/model/prelude.sail"
xlen64_srcs="sail-riscv/model/riscv_xlen64.sail sail-riscv/model/riscv_flen_D.sail"
xlen32_srcs="sail-riscv/model/riscv_xlen32.sail sail-riscv/model/riscv_flen_F.sail"
sail128_srcs="src/cheri_prelude.sail src/cheri_types.sail src/cheri_prelude_128.sail src/cheri_cap_common.sail"
sail64_srcs="src/cheri_prelude.sail src/cheri_types.sail src/cheri_prelude_64.sail src/cheri_cap_common.sail"
output_dir=${SCRIPT_DIR}/contrib
keep_required_functions_v9=(-c_preserve capToBits
	-c_preserve capToMemBits
	-c_preserve capBitsToCapability
	-c_preserve memBitsToCapability
	-c_preserve fastRepCheck
	-c_preserve setCapAddr
	-c_preserve setCapBounds
	-c_preserve getCapBounds
	-c_preserve getCapFlags
	-c_preserve setCapPerms
	-c_preserve capToString
	-c_preserve doCSetBounds
	-c_preserve getRepresentableLength
	-c_preserve getRepresentableAlignmentMask)

keep_required_functions_std=(-c_preserve bitsToCap
	-c_preserve capToMetadataBits
	-c_preserve boundsMalformed
	-c_preserve permsMalformed
	-c_preserve capReservedValid
	-c_preserve capIsMalformed
	-c_preserve ap_p_valid_bits
	-c_preserve getCapBoundsBits
	-c_preserve getCapBounds
	-c_preserve getCapPermsAndMode
	-c_preserve setCapPermsAndMode
	-c_preserve legalizePermsAndMode
	-c_preserve setCapAddr
	-c_preserve setCapBounds
	-c_preserve doCSetBounds
	-c_preserve capToString
	-c_preserve getRepresentableLength
	-c_preserve getRepresentableAlignmentMask)

sail_args=(-c -c_no_main -c_prefix sailgen_ -c_specialize -O -Oconstant_fold -verbose=2)
cd "$SAIL_RISCV_V9_DIR"
# -c_no_rts
sail "${sail_args[@]}" "${keep_required_functions_v9[@]}" -o "$output_dir/sail_compression_128" $sail_pre_srcs $xlen64_srcs $sail128_srcs "${SCRIPT_DIR}/compression_test_v9.sail"
sail "${sail_args[@]}" "${keep_required_functions_v9[@]}" -o "$output_dir/sail_compression_64" $sail_pre_srcs $xlen32_srcs $sail64_srcs "${SCRIPT_DIR}/compression_test_v9.sail"
cd "$SAIL_RISCV_093_DIR"
xlen64_srcs="$xlen64_srcs sail-riscv/model/riscv_xlen.sail"
xlen32_srcs="$xlen32_srcs sail-riscv/model/riscv_xlen.sail"
sail "${sail_args[@]}" "${keep_required_functions_v9[@]}" -o "$output_dir/sail_compression_128r093" $sail_pre_srcs $xlen64_srcs $sail128_srcs "${SCRIPT_DIR}/compression_test_rvy093.sail"
sail "${sail_args[@]}" "${keep_required_functions_v9[@]}" -o "$output_dir/sail_compression_64r093" $sail_pre_srcs $xlen32_srcs $sail64_srcs "${SCRIPT_DIR}/compression_test_rvy093.sail"
cd "$SAIL_RISCV_STD_DIR"
std_srcs="model/prelude.sail model/riscv_errors.sail model/range_util.sail model/riscv_xlen.sail model/cheri/cheri_prelude.sail model/cheri/cheri_types.sail model/cheri/cheri_prelude_64.sail model/cheri/cheri_prelude_128.sail model/cheri/cheri_prelude_xlen.sail model/cheri/cheri_cap_common.sail"
sail "${sail_args[@]}" --config config/rv64d.json "${keep_required_functions_std[@]}" -o "$output_dir/sail_compression_128r" $std_srcs "${SCRIPT_DIR}/compression_test_std.sail"
sail "${sail_args[@]}" --config config/rv32d.json "${keep_required_functions_std[@]}" -o "$output_dir/sail_compression_64r" $std_srcs "${SCRIPT_DIR}/compression_test_std.sail"
cd "$output_dir"

for i in sail.h sail.c sail_failure.c sail_failure.h elf.h rts.h; do
  cp "${SAIL_DIR}/lib/${i}" .
done
