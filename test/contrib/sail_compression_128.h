#pragma once

#include "sail.h"
#include "sail_config.h"
#include "rts.h"
#include "elf.h"
#ifdef __cplusplus
extern "C" {
#endif
extern void (*sail_rts_set_coverage_file)(const char *);

// type abbreviation xlenbits
typedef uint64_t zxlenbits;

// enum write_kind
enum zwrite_kind { zWrite_plain, zWrite_conditional, zWrite_release, zWrite_exclusive, zWrite_exclusive_release, zWrite_RISCV_release, zWrite_RISCV_strong_release, zWrite_RISCV_conditional, zWrite_RISCV_conditional_release, zWrite_RISCV_conditional_strong_release, zWrite_X86_locked };

// enum trans_kind
enum ztrans_kind { zTransaction_start, zTransaction_commit, zTransaction_abort };

// enum read_kind
enum zread_kind { zRead_plain, zRead_reserve, zRead_acquire, zRead_exclusive, zRead_exclusive_acquire, zRead_stream, zRead_ifetch, zRead_RISCV_acquire, zRead_RISCV_strong_acquire, zRead_RISCV_reserved, zRead_RISCV_reserved_acquire, zRead_RISCV_reserved_strong_acquire, zRead_X86_locked };

// union exception
enum kind_zexception { Kind_z__dummy_exnz3 };

struct zexception {
  enum kind_zexception kind;
  union {struct { unit z__dummy_exnz3; };} variants;
};

// type abbreviation capreg_idx
typedef uint64_t zcapreg_idx;

// enum cache_op_kind
enum zcache_op_kind { zCache_op_D_IVAC, zCache_op_D_ISW, zCache_op_D_CSW, zCache_op_D_CISW, zCache_op_D_ZVA, zCache_op_D_CVAC, zCache_op_D_CVAU, zCache_op_D_CIVAC, zCache_op_I_IALLUIS, zCache_op_I_IALLU, zCache_op_I_IVAU };

// type abbreviation bit
typedef uint64_t zbit;

// enum a64_barrier_type
enum za64_barrier_type { zA64_barrier_all, zA64_barrier_LD, zA64_barrier_ST };

// enum a64_barrier_domain
enum za64_barrier_domain { zA64_FullShare, zA64_InnerShare, zA64_OuterShare, zA64_NonShare };

// struct EncCapability
struct zEncCapability {
  uint64_t zB;
  uint64_t zT;
  uint64_t zaddress;
  uint64_t zflags;
  uint64_t zinternal_E;
  uint64_t zotype;
  uint64_t zperms;
  uint64_t zreserved;
};

// enum ClearRegSet
enum zClearRegSet { zGPRegs, zFPRegs };

// struct Capability
struct zCapability {
  uint64_t zB;
  uint64_t zE;
  uint64_t zT;
  bool zaccess_system_regs;
  uint64_t zaddress;
  bool zflag_cap_mode;
  bool zglobal;
  bool zinternal_E;
  uint64_t zotype;
  bool zpermit_cinvoke;
  bool zpermit_execute;
  bool zpermit_load;
  bool zpermit_load_cap;
  bool zpermit_seal;
  bool zpermit_set_CID;
  bool zpermit_store;
  bool zpermit_store_cap;
  bool zpermit_store_local_cap;
  bool zpermit_unseal;
  uint64_t zreserved;
  bool ztag;
  uint64_t zuperms;
};

// type abbreviation CapPermsBits
typedef uint64_t zCapPermsBits;

// type abbreviation CapLenBits
typedef lbits zCapLenBits;

// enum CapEx
enum zCapEx { zCapEx_None, zCapEx_LengthViolation, zCapEx_TagViolation, zCapEx_SealViolation, zCapEx_TypeViolation, zCapEx_UserDefViolation, zCapEx_UnalignedBase, zCapEx_GlobalViolation, zCapEx_PermitExecuteViolation, zCapEx_PermitLoadViolation, zCapEx_PermitStoreViolation, zCapEx_PermitLoadCapViolation, zCapEx_PermitStoreCapViolation, zCapEx_PermitStoreLocalCapViolation, zCapEx_AccessSystemRegsViolation, zCapEx_PermitCInvokeViolation, zCapEx_PermitSetCIDViolation };

// type abbreviation CapBits
typedef lbits zCapBits;

// type abbreviation CapAddrBits
typedef uint64_t zCapAddrBits;

// enum CPtrCmpOp
enum zCPtrCmpOp { zCEQ, zCNE, zCLT, zCLE, zCLTU, zCLEU, zCEXEQ, zCNEXEQ };

// struct tuple_(%bv64, %bv)
struct ztuple_z8z5bv64zCz0z5bvz9 {
  uint64_t ztup0;
  lbits ztup1;
};

// struct tuple_(%i, %i)
struct ztuple_z8z5izCz0z5iz9 {
  sail_int ztup0;
  sail_int ztup1;
};

// struct tuple_(%bool, %struct zCapability)
struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 {
  bool ztup0;
  struct zCapability ztup1;
};

bool sailgen_neq_int(sail_int, sail_int);

void sailgen_sail_ones(lbits *rop, sail_int);

bool sailgen_not(bool);

void sailgen_sign_extend(lbits *rop, sail_int, lbits);

void sailgen_zzero_extend(lbits *rop, sail_int, lbits);

void sailgen_zzeros_implicit(lbits *rop, sail_int);

void sailgen_ones(lbits *rop, sail_int);

uint64_t sailgen_bool_to_bit(bool);

uint64_t sailgen_bool_to_bits(bool);

bool sailgen_bit_to_bool(uint64_t);

void sailgen_to_bits(lbits *rop, sail_int, sail_int);

bool sailgen_z8operatorz0zI_uz9(lbits, lbits);

bool sailgen_z8operatorz0zKzJ_uz9(lbits, lbits);

void sailgen_MAX(sail_int *rop, sail_int);

void create_letbind_0(void);
void kill_letbind_0(void);


void create_letbind_1(void);
void kill_letbind_1(void);


void create_letbind_2(void);
void kill_letbind_2(void);


void create_letbind_3(void);
void kill_letbind_3(void);


void create_letbind_4(void);
void kill_letbind_4(void);


void create_letbind_5(void);
void kill_letbind_5(void);


void create_letbind_6(void);
void kill_letbind_6(void);


void create_letbind_7(void);
void kill_letbind_7(void);


void create_letbind_8(void);
void kill_letbind_8(void);


void create_letbind_9(void);
void kill_letbind_9(void);


void create_letbind_10(void);
void kill_letbind_10(void);


void create_letbind_11(void);
void kill_letbind_11(void);


void create_letbind_12(void);
void kill_letbind_12(void);


void create_letbind_13(void);
void kill_letbind_13(void);


void create_letbind_14(void);
void kill_letbind_14(void);


void create_letbind_15(void);
void kill_letbind_15(void);


void create_letbind_16(void);
void kill_letbind_16(void);


void create_letbind_17(void);
void kill_letbind_17(void);


struct zEncCapability sailgen_capBitsToEncCapability(lbits);

void sailgen_encCapToBits(lbits *rop, struct zEncCapability);

void create_letbind_18(void);
void kill_letbind_18(void);


void create_letbind_19(void);
void kill_letbind_19(void);


void create_letbind_20(void);
void kill_letbind_20(void);


void create_letbind_21(void);
void kill_letbind_21(void);


void create_letbind_22(void);
void kill_letbind_22(void);


void create_letbind_23(void);
void kill_letbind_23(void);


void create_letbind_24(void);
void kill_letbind_24(void);


struct zCapability sailgen_undefined_Capability(unit);

void create_letbind_25(void);
void kill_letbind_25(void);


void create_letbind_26(void);
void kill_letbind_26(void);


uint64_t sailgen_getCapHardPerms(struct zCapability);

struct zCapability sailgen_encCapabilityToCapability(bool, struct zEncCapability);

struct zCapability sailgen_capBitsToCapability(bool, lbits);

struct zEncCapability sailgen_capToEncCap(struct zCapability);

void sailgen_capToBits(lbits *rop, struct zCapability);

void create_letbind_27(void);
void kill_letbind_27(void);


void sailgen_capToMemBits(lbits *rop, struct zCapability);

struct zCapability sailgen_memBitsToCapability(bool, lbits);

void sailgen_getCapBoundsBits(struct ztuple_z8z5bv64zCz0z5bvz9 *rop, struct zCapability);

void sailgen_getCapBounds(struct ztuple_z8z5izCz0z5iz9 *rop, struct zCapability);

struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 sailgen_setCapBounds(struct zCapability, uint64_t, lbits);

uint64_t sailgen_getCapPerms(struct zCapability);

struct zCapability sailgen_setCapPerms(struct zCapability, uint64_t);

uint64_t sailgen_getCapFlags(struct zCapability);

bool sailgen_isCapSealed(struct zCapability);

bool sailgen_hasReservedOType(struct zCapability);

uint64_t sailgen_getCapBaseBits(struct zCapability);

void sailgen_getCapLength(sail_int *rop, struct zCapability);

bool sailgen_inCapBounds(struct zCapability, uint64_t, sail_int);

struct zCapability sailgen_clearTagIf(struct zCapability, bool);

struct zCapability sailgen_clearTagIfSealed(struct zCapability);

bool sailgen_capBoundsEqual(struct zCapability, struct zCapability);

struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 sailgen_setCapAddr(struct zCapability, uint64_t);

bool sailgen_fastRepCheck(struct zCapability, uint64_t);

void sailgen_capToString(sail_string *rop, struct zCapability);

uint64_t sailgen_getRepresentableAlignmentMask(uint64_t);

uint64_t sailgen_getRepresentableLength(uint64_t);

struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 sailgen_doCSetBounds(struct zCapability, lbits);

unit sailgen_main(unit);

unit sailgen_initializze_registers(unit);

extern struct zexception *current_exception;

extern bool have_exception;

extern sail_string *throw_location;

// register zTestCap
extern struct zCapability zTestCap;

// register zTestAddr
extern uint64_t zTestAddr;

// register zTestLen
extern lbits zTestLen;



#ifdef __cplusplus
}
#endif
