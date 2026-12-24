#include "sail.h"
#include "sail_config.h"
#include "rts.h"
#include "elf.h"
#ifdef __cplusplus
extern "C" {
#endif
void (*sail_rts_set_coverage_file)(const char *) = NULL;
#include "sail_compression_128.h"

static bool EQUAL(zwrite_kind)(enum zwrite_kind op1, enum zwrite_kind op2) {
  return op1 == op2;
}

static enum zwrite_kind UNDEFINED(zwrite_kind)(unit u) { return zWrite_plain; }

static bool EQUAL(ztrans_kind)(enum ztrans_kind op1, enum ztrans_kind op2) {
  return op1 == op2;
}

static enum ztrans_kind UNDEFINED(ztrans_kind)(unit u) { return zTransaction_start; }

static bool EQUAL(zread_kind)(enum zread_kind op1, enum zread_kind op2) {
  return op1 == op2;
}

static enum zread_kind UNDEFINED(zread_kind)(unit u) { return zRead_plain; }

static void CREATE(zexception)(struct zexception *op) {
  op->kind = Kind_z__dummy_exnz3;
}

static void RECREATE(zexception)(struct zexception *op) {

}

static void KILL(zexception)(struct zexception *op) {

}

static void COPY(zexception)(struct zexception *rop, struct zexception op) {
  ;
  rop->kind = op.kind;
  switch (op.kind) {
  case Kind_z__dummy_exnz3: {
    rop->variants.z__dummy_exnz3 = op.variants.z__dummy_exnz3;
    break;
  }
  }
}

static bool EQUAL(zexception)(struct zexception op1, struct zexception op2) {
  if (op1.kind != op2.kind) {
    return false;
  }
  switch (op1.kind) {
  case Kind_z__dummy_exnz3: {
    return EQUAL(unit)(op1.variants.z__dummy_exnz3, op2.variants.z__dummy_exnz3);
    break;
  }
  }
  return false;
}

static void sailgen___dummy_exnz3(struct zexception *rop, unit op) {

  rop->kind = Kind_z__dummy_exnz3;
  rop->variants.z__dummy_exnz3 = op;
}

static bool EQUAL(zcache_op_kind)(enum zcache_op_kind op1, enum zcache_op_kind op2) {
  return op1 == op2;
}

static enum zcache_op_kind UNDEFINED(zcache_op_kind)(unit u) { return zCache_op_D_IVAC; }

static bool EQUAL(za64_barrier_type)(enum za64_barrier_type op1, enum za64_barrier_type op2) {
  return op1 == op2;
}

static enum za64_barrier_type UNDEFINED(za64_barrier_type)(unit u) { return zA64_barrier_all; }

static bool EQUAL(za64_barrier_domain)(enum za64_barrier_domain op1, enum za64_barrier_domain op2) {
  return op1 == op2;
}

static enum za64_barrier_domain UNDEFINED(za64_barrier_domain)(unit u) { return zA64_FullShare; }

static void COPY(zEncCapability)(struct zEncCapability *rop, const struct zEncCapability op) {
  rop->zB = op.zB;
  rop->zT = op.zT;
  rop->zaddress = op.zaddress;
  rop->zflags = op.zflags;
  rop->zinternal_E = op.zinternal_E;
  rop->zotype = op.zotype;
  rop->zperms = op.zperms;
  rop->zreserved = op.zreserved;
}

static bool EQUAL(zEncCapability)(struct zEncCapability op1, struct zEncCapability op2) {
  return EQUAL(fbits)(op1.zB, op2.zB) && EQUAL(fbits)(op1.zT, op2.zT) && EQUAL(fbits)(op1.zaddress, op2.zaddress) && EQUAL(fbits)(op1.zflags, op2.zflags) && EQUAL(fbits)(op1.zinternal_E, op2.zinternal_E) && EQUAL(fbits)(op1.zotype, op2.zotype) && EQUAL(fbits)(op1.zperms, op2.zperms) && EQUAL(fbits)(op1.zreserved, op2.zreserved);
}

static bool EQUAL(zClearRegSet)(enum zClearRegSet op1, enum zClearRegSet op2) {
  return op1 == op2;
}

static enum zClearRegSet UNDEFINED(zClearRegSet)(unit u) { return zGPRegs; }

static void COPY(zCapability)(struct zCapability *rop, const struct zCapability op) {
  rop->zB = op.zB;
  rop->zE = op.zE;
  rop->zT = op.zT;
  rop->zaccess_system_regs = op.zaccess_system_regs;
  rop->zaddress = op.zaddress;
  rop->zflag_cap_mode = op.zflag_cap_mode;
  rop->zglobal = op.zglobal;
  rop->zinternal_E = op.zinternal_E;
  rop->zotype = op.zotype;
  rop->zpermit_cinvoke = op.zpermit_cinvoke;
  rop->zpermit_execute = op.zpermit_execute;
  rop->zpermit_load = op.zpermit_load;
  rop->zpermit_load_cap = op.zpermit_load_cap;
  rop->zpermit_seal = op.zpermit_seal;
  rop->zpermit_set_CID = op.zpermit_set_CID;
  rop->zpermit_store = op.zpermit_store;
  rop->zpermit_store_cap = op.zpermit_store_cap;
  rop->zpermit_store_local_cap = op.zpermit_store_local_cap;
  rop->zpermit_unseal = op.zpermit_unseal;
  rop->zreserved = op.zreserved;
  rop->ztag = op.ztag;
  rop->zuperms = op.zuperms;
}

static bool EQUAL(zCapability)(struct zCapability op1, struct zCapability op2) {
  return EQUAL(fbits)(op1.zB, op2.zB) && EQUAL(fbits)(op1.zE, op2.zE) && EQUAL(fbits)(op1.zT, op2.zT) && EQUAL(bool)(op1.zaccess_system_regs, op2.zaccess_system_regs) && EQUAL(fbits)(op1.zaddress, op2.zaddress) && EQUAL(bool)(op1.zflag_cap_mode, op2.zflag_cap_mode) && EQUAL(bool)(op1.zglobal, op2.zglobal) && EQUAL(bool)(op1.zinternal_E, op2.zinternal_E) && EQUAL(fbits)(op1.zotype, op2.zotype) && EQUAL(bool)(op1.zpermit_cinvoke, op2.zpermit_cinvoke) && EQUAL(bool)(op1.zpermit_execute, op2.zpermit_execute) && EQUAL(bool)(op1.zpermit_load, op2.zpermit_load) && EQUAL(bool)(op1.zpermit_load_cap, op2.zpermit_load_cap) && EQUAL(bool)(op1.zpermit_seal, op2.zpermit_seal) && EQUAL(bool)(op1.zpermit_set_CID, op2.zpermit_set_CID) && EQUAL(bool)(op1.zpermit_store, op2.zpermit_store) && EQUAL(bool)(op1.zpermit_store_cap, op2.zpermit_store_cap) && EQUAL(bool)(op1.zpermit_store_local_cap, op2.zpermit_store_local_cap) && EQUAL(bool)(op1.zpermit_unseal, op2.zpermit_unseal) && EQUAL(fbits)(op1.zreserved, op2.zreserved) && EQUAL(bool)(op1.ztag, op2.ztag) && EQUAL(fbits)(op1.zuperms, op2.zuperms);
}

static bool EQUAL(zCapEx)(enum zCapEx op1, enum zCapEx op2) {
  return op1 == op2;
}

static enum zCapEx UNDEFINED(zCapEx)(unit u) { return zCapEx_None; }

static bool EQUAL(zCPtrCmpOp)(enum zCPtrCmpOp op1, enum zCPtrCmpOp op2) {
  return op1 == op2;
}

static enum zCPtrCmpOp UNDEFINED(zCPtrCmpOp)(unit u) { return zCEQ; }

static void COPY(ztuple_z8z5bv64zCz0z5bvz9)(struct ztuple_z8z5bv64zCz0z5bvz9 *rop, const struct ztuple_z8z5bv64zCz0z5bvz9 op) {
  rop->ztup0 = op.ztup0;
  COPY(lbits)(&rop->ztup1, op.ztup1);
}

static void CREATE(ztuple_z8z5bv64zCz0z5bvz9)(struct ztuple_z8z5bv64zCz0z5bvz9 *op) {
  CREATE(lbits)(&op->ztup1);
}

static void RECREATE(ztuple_z8z5bv64zCz0z5bvz9)(struct ztuple_z8z5bv64zCz0z5bvz9 *op) {
  RECREATE(lbits)(&op->ztup1);
}

static void KILL(ztuple_z8z5bv64zCz0z5bvz9)(struct ztuple_z8z5bv64zCz0z5bvz9 *op) {
  KILL(lbits)(&op->ztup1);
}

static bool EQUAL(ztuple_z8z5bv64zCz0z5bvz9)(struct ztuple_z8z5bv64zCz0z5bvz9 op1, struct ztuple_z8z5bv64zCz0z5bvz9 op2) {
  return EQUAL(fbits)(op1.ztup0, op2.ztup0) && EQUAL(lbits)(op1.ztup1, op2.ztup1);
}

static void COPY(ztuple_z8z5izCz0z5iz9)(struct ztuple_z8z5izCz0z5iz9 *rop, const struct ztuple_z8z5izCz0z5iz9 op) {
  COPY(sail_int)(&rop->ztup0, op.ztup0);
  COPY(sail_int)(&rop->ztup1, op.ztup1);
}

static void CREATE(ztuple_z8z5izCz0z5iz9)(struct ztuple_z8z5izCz0z5iz9 *op) {
  CREATE(sail_int)(&op->ztup0);
  CREATE(sail_int)(&op->ztup1);
}

static void RECREATE(ztuple_z8z5izCz0z5iz9)(struct ztuple_z8z5izCz0z5iz9 *op) {
  RECREATE(sail_int)(&op->ztup0);
  RECREATE(sail_int)(&op->ztup1);
}

static void KILL(ztuple_z8z5izCz0z5iz9)(struct ztuple_z8z5izCz0z5iz9 *op) {
  KILL(sail_int)(&op->ztup0);
  KILL(sail_int)(&op->ztup1);
}

static bool EQUAL(ztuple_z8z5izCz0z5iz9)(struct ztuple_z8z5izCz0z5iz9 op1, struct ztuple_z8z5izCz0z5iz9 op2) {
  return EQUAL(sail_int)(op1.ztup0, op2.ztup0) && EQUAL(sail_int)(op1.ztup1, op2.ztup1);
}

static void COPY(ztuple_z8z5boolzCz0z5structz0zzCapabilityz9)(struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 *rop, const struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 op) {
  rop->ztup0 = op.ztup0;
  rop->ztup1 = op.ztup1;
}

static bool EQUAL(ztuple_z8z5boolzCz0z5structz0zzCapabilityz9)(struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 op1, struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 op2) {
  return EQUAL(bool)(op1.ztup0, op2.ztup0) && EQUAL(zCapability)(op1.ztup1, op2.ztup1);
}

struct zexception *current_exception = NULL;

bool have_exception = false;

sail_string *throw_location = NULL;

int64_t zreserved_otypes;


int64_t zotype_unsealed;


int64_t zotype_sentry;


uint64_t zPCC_IDX;


uint64_t zDDC_IDX;


int64_t zcap_sizze;


int64_t zlog2_cap_sizze;


int64_t zcap_hperms_width;


int64_t zcap_uperms_width;


int64_t zcap_otype_width;


int64_t zcap_reserved_width;


int64_t zcap_flags_width;


int64_t zcap_mantissa_width;


int64_t zcap_E_width;


int64_t zcap_addr_width;


int64_t zcap_len_width;


int64_t zcaps_per_cache_line;


int64_t zinternal_E_take_bits;


sail_int zcap_max_addr;


int64_t zcap_max_otype;


int64_t zcap_uperms_shift;


int64_t zcap_perms_width;


int64_t zcap_max_E;


uint64_t zcap_reset_E;


uint64_t zcap_reset_T;


struct zCapability znull_cap;


struct zCapability zdefault_cap;


lbits znull_cap_bits;


// register zTestCap
struct zCapability zTestCap;

// register zTestAddr
uint64_t zTestAddr;

// register zTestLen
lbits zTestLen;

static const size_t SAIL_TEST_COUNT = 0;
static unit (*const SAIL_TESTS[1])(unit) = {
  NULL
};
static const char* const SAIL_TEST_NAMES[1] = {
  NULL
};

bool sailgen_neq_int(sail_int zx, sail_int zy)
{
  bool z8zE0;
  bool z2zE356;
  z2zE356 = eq_int(zx, zy);
  z8zE0 = not(z2zE356);
end_function_196: ;
  return z8zE0;
end_block_exception_197: ;

  return false;
}

lbits zghz30;

void startup_sailgen_sail_ones(void)
{    CREATE(lbits)(&zghz30);
}

void sailgen_sail_ones(lbits *z8zE2, sail_int zn)
{
  RECREATE(lbits)(&zghz30);
  zeros(&zghz30, zn);
  not_bits((*(&z8zE2)), zghz30);
end_function_192: ;
  goto end_function_211;
end_block_exception_193: ;
  goto end_function_211;
end_function_211: ;
}



void finish_sailgen_sail_ones(void)
{    KILL(lbits)(&zghz30);
}

bool sailgen_not(bool zb)
{
  bool z8zE3;
  z8zE3 = not(zb);
end_function_190: ;
  return z8zE3;
end_block_exception_191: ;

  return false;
}

void sailgen_sign_extend(lbits *z8zE4, sail_int zm, lbits zv)
{
  sign_extend((*(&z8zE4)), zv, zm);
end_function_188: ;
  goto end_function_210;
end_block_exception_189: ;
  goto end_function_210;
end_function_210: ;
}

void sailgen_zzero_extend(lbits *z8zE5, sail_int zm, lbits zv)
{
  zero_extend((*(&z8zE5)), zv, zm);
end_function_186: ;
  goto end_function_209;
end_block_exception_187: ;
  goto end_function_209;
end_function_209: ;
}

void sailgen_zzeros_implicit(lbits *z8zE6, sail_int zn)
{
  zeros((*(&z8zE6)), zn);
end_function_184: ;
  goto end_function_208;
end_block_exception_185: ;
  goto end_function_208;
end_function_208: ;
}

void sailgen_ones(lbits *z8zE7, sail_int zn)
{
  sailgen_sail_ones((*(&z8zE7)), zn);
end_function_182: ;
  goto end_function_207;
end_block_exception_183: ;
  goto end_function_207;
end_function_207: ;
}

uint64_t sailgen_bool_to_bit(bool zx)
{
  uint64_t z8zE8;
  if (zx) {  z8zE8 = UINT64_C(0b1);  } else {  z8zE8 = UINT64_C(0b0);  }
end_function_180: ;
  return z8zE8;
end_block_exception_181: ;

  return UINT64_C(0);
}

uint64_t sailgen_bool_to_bits(bool zx)
{
  uint64_t z8zE9;
  uint64_t z2zE353;
  z2zE353 = sailgen_bool_to_bit(zx);
  uint64_t z3zE109;
  z3zE109 = UINT64_C(0b0);
  z3zE109 = update_fbits(z3zE109, INT64_C(0), z2zE353);
  z8zE9 = z3zE109;
end_function_178: ;
  return z8zE9;
end_block_exception_179: ;

  return UINT64_C(0);
}

bool sailgen_bit_to_bool(uint64_t zb)
{
  bool z8zE10;
  bool z3zE106;
  {
    uint64_t zp0z3;
    zp0z3 = zb;
    bool z3zE108;
    z3zE108 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE108)) {  goto case_175;  }
    z3zE106 = true;
    goto finish_match_173;
  }
case_175: ;
  {
    z3zE106 = false;
    goto finish_match_173;
  }
case_174: ;
finish_match_173: ;
  z8zE10 = z3zE106;
end_function_176: ;
  return z8zE10;
end_block_exception_177: ;

  return false;
}

sail_int zghz31;

void startup_sailgen_to_bits(void)
{    CREATE(sail_int)(&zghz31);
}

void sailgen_to_bits(lbits *z8zE11, sail_int zl, sail_int zn)
{
  {
    RECREATE(sail_int)(&zghz31);
    CONVERT_OF(sail_int, mach_int)(&zghz31, INT64_C(0));
    get_slice_int((*(&z8zE11)), zl, zn, zghz31);
  }
end_function_171: ;
  goto end_function_206;
end_block_exception_172: ;
  goto end_function_206;
end_function_206: ;
}



void finish_sailgen_to_bits(void)
{    KILL(sail_int)(&zghz31);
}

sail_int zghz32;
sail_int zghz33;

void startup_sailgen_z8operatorz0zI_uz9(void)
{
  CREATE(sail_int)(&zghz32);
  CREATE(sail_int)(&zghz33);
}

bool sailgen_z8operatorz0zI_uz9(lbits zx, lbits zy)
{
  bool z8zE12;
  RECREATE(sail_int)(&zghz32);
  sail_unsigned(&zghz32, zx);
  RECREATE(sail_int)(&zghz33);
  sail_unsigned(&zghz33, zy);
  z8zE12 = lt(zghz32, zghz33);
end_function_169: ;
  return z8zE12;
end_block_exception_170: ;

  return false;
}



void finish_sailgen_z8operatorz0zI_uz9(void)
{
  KILL(sail_int)(&zghz33);
  KILL(sail_int)(&zghz32);
}

sail_int zghz34;
sail_int zghz35;

void startup_sailgen_z8operatorz0zKzJ_uz9(void)
{
  CREATE(sail_int)(&zghz34);
  CREATE(sail_int)(&zghz35);
}

bool sailgen_z8operatorz0zKzJ_uz9(lbits zx, lbits zy)
{
  bool z8zE13;
  RECREATE(sail_int)(&zghz34);
  sail_unsigned(&zghz34, zx);
  RECREATE(sail_int)(&zghz35);
  sail_unsigned(&zghz35, zy);
  z8zE13 = gteq(zghz34, zghz35);
end_function_167: ;
  return z8zE13;
end_block_exception_168: ;

  return false;
}



void finish_sailgen_z8operatorz0zKzJ_uz9(void)
{
  KILL(sail_int)(&zghz35);
  KILL(sail_int)(&zghz34);
}

sail_int zghz36;
sail_int zghz37;

void startup_sailgen_MAX(void)
{
  CREATE(sail_int)(&zghz36);
  CREATE(sail_int)(&zghz37);
}

void sailgen_MAX(sail_int *z8zE14, sail_int zn)
{
  RECREATE(sail_int)(&zghz36);
  pow2(&zghz36, zn);
  {
    RECREATE(sail_int)(&zghz37);
    CONVERT_OF(sail_int, mach_int)(&zghz37, INT64_C(1));
    sub_int((*(&z8zE14)), zghz36, zghz37);
  }
end_function_165: ;
  goto end_function_205;
end_block_exception_166: ;
  goto end_function_205;
end_function_205: ;
}



void finish_sailgen_MAX(void)
{
  KILL(sail_int)(&zghz37);
  KILL(sail_int)(&zghz36);
}

void create_letbind_0(void) {

  int64_t z3zE0;
  z3zE0 = INT64_C(4);
  zreserved_otypes = z3zE0;
let_end_15: ;
}
void kill_letbind_0(void) {
}

void create_letbind_1(void) {

  int64_t z3zE1;
  z3zE1 = INT64_C(-1);
  zotype_unsealed = z3zE1;
let_end_16: ;
}
void kill_letbind_1(void) {
}

void create_letbind_2(void) {

  int64_t z3zE2;
  z3zE2 = INT64_C(-2);
  zotype_sentry = z3zE2;
let_end_17: ;
}
void kill_letbind_2(void) {
}

void create_letbind_3(void) {

  uint64_t z3zE3;
  z3zE3 = UINT64_C(0b100000);
  zPCC_IDX = z3zE3;
let_end_18: ;
}
void kill_letbind_3(void) {
}

void create_letbind_4(void) {

  uint64_t z3zE4;
  z3zE4 = UINT64_C(0b100001);
  zDDC_IDX = z3zE4;
let_end_19: ;
}
void kill_letbind_4(void) {
}

void create_letbind_5(void) {

  int64_t z3zE5;
  z3zE5 = INT64_C(16);
  zcap_sizze = z3zE5;
let_end_20: ;
}
void kill_letbind_5(void) {
}

void create_letbind_6(void) {

  int64_t z3zE6;
  z3zE6 = INT64_C(4);
  zlog2_cap_sizze = z3zE6;
let_end_21: ;
}
void kill_letbind_6(void) {
}

void create_letbind_7(void) {

  int64_t z3zE7;
  z3zE7 = INT64_C(12);
  zcap_hperms_width = z3zE7;
let_end_22: ;
}
void kill_letbind_7(void) {
}

void create_letbind_8(void) {

  int64_t z3zE8;
  z3zE8 = INT64_C(4);
  zcap_uperms_width = z3zE8;
let_end_23: ;
}
void kill_letbind_8(void) {
}

void create_letbind_9(void) {

  int64_t z3zE9;
  z3zE9 = INT64_C(18);
  zcap_otype_width = z3zE9;
let_end_24: ;
}
void kill_letbind_9(void) {
}

void create_letbind_10(void) {

  int64_t z3zE10;
  z3zE10 = INT64_C(2);
  zcap_reserved_width = z3zE10;
let_end_25: ;
}
void kill_letbind_10(void) {
}

void create_letbind_11(void) {

  int64_t z3zE11;
  z3zE11 = INT64_C(1);
  zcap_flags_width = z3zE11;
let_end_26: ;
}
void kill_letbind_11(void) {
}

void create_letbind_12(void) {

  int64_t z3zE12;
  z3zE12 = INT64_C(14);
  zcap_mantissa_width = z3zE12;
let_end_27: ;
}
void kill_letbind_12(void) {
}

void create_letbind_13(void) {

  int64_t z3zE13;
  z3zE13 = INT64_C(6);
  zcap_E_width = z3zE13;
let_end_28: ;
}
void kill_letbind_13(void) {
}

void create_letbind_14(void) {

  int64_t z3zE14;
  z3zE14 = INT64_C(64);
  zcap_addr_width = z3zE14;
let_end_29: ;
}
void kill_letbind_14(void) {
}

void create_letbind_15(void) {

  int64_t z3zE15;
  z3zE15 = INT64_C(65);
  zcap_len_width = z3zE15;
let_end_30: ;
}
void kill_letbind_15(void) {
}

void create_letbind_16(void) {

  int64_t z3zE16;
  z3zE16 = INT64_C(4);
  zcaps_per_cache_line = z3zE16;
let_end_31: ;
}
void kill_letbind_16(void) {
}

void create_letbind_17(void) {

  int64_t z3zE17;
  z3zE17 = INT64_C(3);
  zinternal_E_take_bits = z3zE17;
let_end_32: ;
}
void kill_letbind_17(void) {
}

struct zEncCapability zghz38;
struct zEncCapability zghz39;
sail_int zghz310;
sail_int zghz311;
lbits zghz312;
sail_int zghz313;
sail_int zghz314;
lbits zghz315;
sail_int zghz316;
sail_int zghz317;
lbits zghz318;
sail_int zghz319;
sail_int zghz320;
sail_int zghz321;
lbits zghz322;
sail_int zghz323;
sail_int zghz324;
lbits zghz325;
sail_int zghz326;
sail_int zghz327;
lbits zghz328;
sail_int zghz329;
sail_int zghz330;
lbits zghz331;

void startup_sailgen_capBitsToEncCapability(void)
{


  CREATE(sail_int)(&zghz310);
  CREATE(sail_int)(&zghz311);
  CREATE(lbits)(&zghz312);
  CREATE(sail_int)(&zghz313);
  CREATE(sail_int)(&zghz314);
  CREATE(lbits)(&zghz315);
  CREATE(sail_int)(&zghz316);
  CREATE(sail_int)(&zghz317);
  CREATE(lbits)(&zghz318);
  CREATE(sail_int)(&zghz319);
  CREATE(sail_int)(&zghz320);
  CREATE(sail_int)(&zghz321);
  CREATE(lbits)(&zghz322);
  CREATE(sail_int)(&zghz323);
  CREATE(sail_int)(&zghz324);
  CREATE(lbits)(&zghz325);
  CREATE(sail_int)(&zghz326);
  CREATE(sail_int)(&zghz327);
  CREATE(lbits)(&zghz328);
  CREATE(sail_int)(&zghz329);
  CREATE(sail_int)(&zghz330);
  CREATE(lbits)(&zghz331);
}

struct zEncCapability sailgen_capBitsToEncCapability(lbits zc)
{
  struct zEncCapability zghz38;
  uint64_t z2zE340;
  {
    RECREATE(sail_int)(&zghz329);
    CONVERT_OF(sail_int, mach_int)(&zghz329, INT64_C(127));
    RECREATE(sail_int)(&zghz330);
    CONVERT_OF(sail_int, mach_int)(&zghz330, INT64_C(112));
    RECREATE(lbits)(&zghz331);
    vector_subrange_lbits(&zghz331, zc, zghz329, zghz330);
    z2zE340 = CONVERT_OF(fbits, lbits)(zghz331, true);
  }
  uint64_t z2zE341;
  {
    RECREATE(sail_int)(&zghz326);
    CONVERT_OF(sail_int, mach_int)(&zghz326, INT64_C(111));
    RECREATE(sail_int)(&zghz327);
    CONVERT_OF(sail_int, mach_int)(&zghz327, INT64_C(110));
    RECREATE(lbits)(&zghz328);
    vector_subrange_lbits(&zghz328, zc, zghz326, zghz327);
    z2zE341 = CONVERT_OF(fbits, lbits)(zghz328, true);
  }
  uint64_t z2zE342;
  {
    RECREATE(sail_int)(&zghz323);
    CONVERT_OF(sail_int, mach_int)(&zghz323, INT64_C(109));
    RECREATE(sail_int)(&zghz324);
    CONVERT_OF(sail_int, mach_int)(&zghz324, INT64_C(109));
    RECREATE(lbits)(&zghz325);
    vector_subrange_lbits(&zghz325, zc, zghz323, zghz324);
    z2zE342 = CONVERT_OF(fbits, lbits)(zghz325, true);
  }
  uint64_t z2zE343;
  {
    RECREATE(sail_int)(&zghz320);
    CONVERT_OF(sail_int, mach_int)(&zghz320, INT64_C(108));
    RECREATE(sail_int)(&zghz321);
    CONVERT_OF(sail_int, mach_int)(&zghz321, INT64_C(91));
    RECREATE(lbits)(&zghz322);
    vector_subrange_lbits(&zghz322, zc, zghz320, zghz321);
    z2zE343 = CONVERT_OF(fbits, lbits)(zghz322, true);
  }
  uint64_t z2zE344;
  {
    RECREATE(sail_int)(&zghz319);
    CONVERT_OF(sail_int, mach_int)(&zghz319, INT64_C(90));
    z2zE344 = bitvector_access(zc, zghz319);
  }
  uint64_t z2zE345;
  {
    RECREATE(sail_int)(&zghz316);
    CONVERT_OF(sail_int, mach_int)(&zghz316, INT64_C(89));
    RECREATE(sail_int)(&zghz317);
    CONVERT_OF(sail_int, mach_int)(&zghz317, INT64_C(78));
    RECREATE(lbits)(&zghz318);
    vector_subrange_lbits(&zghz318, zc, zghz316, zghz317);
    z2zE345 = CONVERT_OF(fbits, lbits)(zghz318, true);
  }
  uint64_t z2zE346;
  {
    RECREATE(sail_int)(&zghz313);
    CONVERT_OF(sail_int, mach_int)(&zghz313, INT64_C(77));
    RECREATE(sail_int)(&zghz314);
    CONVERT_OF(sail_int, mach_int)(&zghz314, INT64_C(64));
    RECREATE(lbits)(&zghz315);
    vector_subrange_lbits(&zghz315, zc, zghz313, zghz314);
    z2zE346 = CONVERT_OF(fbits, lbits)(zghz315, true);
  }
  uint64_t z2zE347;
  {
    RECREATE(sail_int)(&zghz310);
    CONVERT_OF(sail_int, mach_int)(&zghz310, INT64_C(63));
    RECREATE(sail_int)(&zghz311);
    CONVERT_OF(sail_int, mach_int)(&zghz311, INT64_C(0));
    RECREATE(lbits)(&zghz312);
    vector_subrange_lbits(&zghz312, zc, zghz310, zghz311);
    z2zE347 = CONVERT_OF(fbits, lbits)(zghz312, true);
  }
  struct zEncCapability zghz39;
  zghz39.zB = z2zE346;
  zghz39.zT = z2zE345;
  zghz39.zaddress = z2zE347;
  zghz39.zflags = z2zE342;
  zghz39.zinternal_E = z2zE344;
  zghz39.zotype = z2zE343;
  zghz39.zperms = z2zE340;
  zghz39.zreserved = z2zE341;
  zghz38 = zghz39;
end_function_163: ;
  return zghz38;
end_block_exception_164: ;
  struct zEncCapability z8zE47 = { .zB = UINT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zflags = UINT64_C(0), .zinternal_E = UINT64_C(0), .zotype = UINT64_C(0xdeadc0de), .zperms = UINT64_C(0xdeadc0de), .zreserved = UINT64_C(0xdeadc0de) };
  return z8zE47;
}



void finish_sailgen_capBitsToEncCapability(void)
{
  KILL(lbits)(&zghz331);
  KILL(sail_int)(&zghz330);
  KILL(sail_int)(&zghz329);
  KILL(lbits)(&zghz328);
  KILL(sail_int)(&zghz327);
  KILL(sail_int)(&zghz326);
  KILL(lbits)(&zghz325);
  KILL(sail_int)(&zghz324);
  KILL(sail_int)(&zghz323);
  KILL(lbits)(&zghz322);
  KILL(sail_int)(&zghz321);
  KILL(sail_int)(&zghz320);
  KILL(sail_int)(&zghz319);
  KILL(lbits)(&zghz318);
  KILL(sail_int)(&zghz317);
  KILL(sail_int)(&zghz316);
  KILL(lbits)(&zghz315);
  KILL(sail_int)(&zghz314);
  KILL(sail_int)(&zghz313);
  KILL(lbits)(&zghz312);
  KILL(sail_int)(&zghz311);
  KILL(sail_int)(&zghz310);
}

lbits zghz332;
lbits zghz333;
lbits zghz334;
lbits zghz335;
lbits zghz336;
lbits zghz337;
lbits zghz338;
lbits zghz339;
lbits zghz340;
lbits zghz341;
lbits zghz342;
lbits zghz343;
lbits zghz344;
lbits zghz345;

void startup_sailgen_encCapToBits(void)
{
  CREATE(lbits)(&zghz332);
  CREATE(lbits)(&zghz333);
  CREATE(lbits)(&zghz334);
  CREATE(lbits)(&zghz335);
  CREATE(lbits)(&zghz336);
  CREATE(lbits)(&zghz337);
  CREATE(lbits)(&zghz338);
  CREATE(lbits)(&zghz339);
  CREATE(lbits)(&zghz340);
  CREATE(lbits)(&zghz341);
  CREATE(lbits)(&zghz342);
  CREATE(lbits)(&zghz343);
  CREATE(lbits)(&zghz344);
  CREATE(lbits)(&zghz345);
}

void sailgen_encCapToBits(lbits *z8zE16, struct zEncCapability zcap)
{
  uint64_t z2zE338;
  z2zE338 = zcap.zperms;
  RECREATE(lbits)(&zghz332);
  {
    uint64_t z2zE336;
    z2zE336 = zcap.zreserved;
    RECREATE(lbits)(&zghz334);
    {
      uint64_t z2zE334;
      z2zE334 = zcap.zflags;
      RECREATE(lbits)(&zghz336);
      {
        uint64_t z2zE332;
        z2zE332 = zcap.zotype;
        RECREATE(lbits)(&zghz338);
        {
          uint64_t z2zE330;
          {
            uint64_t z2zE325;
            z2zE325 = zcap.zinternal_E;
            uint64_t z3zE104;
            z3zE104 = UINT64_C(0b0);
            z3zE104 = update_fbits(z3zE104, INT64_C(0), z2zE325);
            z2zE330 = z3zE104;
          }
          RECREATE(lbits)(&zghz340);
          {
            uint64_t z2zE328;
            z2zE328 = zcap.zT;
            RECREATE(lbits)(&zghz342);
            {
              uint64_t z2zE326;
              z2zE326 = zcap.zB;
              uint64_t z2zE327;
              z2zE327 = zcap.zaddress;
              {
                RECREATE(lbits)(&zghz344);
                CONVERT_OF(lbits, fbits)(&zghz344, z2zE326, UINT64_C(14) , true);
                RECREATE(lbits)(&zghz345);
                CONVERT_OF(lbits, fbits)(&zghz345, z2zE327, UINT64_C(64) , true);
                append(&zghz342, zghz344, zghz345);
              }
            }
            {
              RECREATE(lbits)(&zghz343);
              CONVERT_OF(lbits, fbits)(&zghz343, z2zE328, UINT64_C(12) , true);
              append(&zghz340, zghz343, zghz342);
            }
          }
          {
            RECREATE(lbits)(&zghz341);
            CONVERT_OF(lbits, fbits)(&zghz341, z2zE330, UINT64_C(1) , true);
            append(&zghz338, zghz341, zghz340);
          }
        }
        {
          RECREATE(lbits)(&zghz339);
          CONVERT_OF(lbits, fbits)(&zghz339, z2zE332, UINT64_C(18) , true);
          append(&zghz336, zghz339, zghz338);
        }
      }
      {
        RECREATE(lbits)(&zghz337);
        CONVERT_OF(lbits, fbits)(&zghz337, z2zE334, UINT64_C(1) , true);
        append(&zghz334, zghz337, zghz336);
      }
    }
    {
      RECREATE(lbits)(&zghz335);
      CONVERT_OF(lbits, fbits)(&zghz335, z2zE336, UINT64_C(2) , true);
      append(&zghz332, zghz335, zghz334);
    }
  }
  {
    RECREATE(lbits)(&zghz333);
    CONVERT_OF(lbits, fbits)(&zghz333, z2zE338, UINT64_C(16) , true);
    append((*(&z8zE16)), zghz333, zghz332);
  }
end_function_161: ;
  goto end_function_204;
end_block_exception_162: ;
  goto end_function_204;
end_function_204: ;
}



void finish_sailgen_encCapToBits(void)
{
  KILL(lbits)(&zghz345);
  KILL(lbits)(&zghz344);
  KILL(lbits)(&zghz343);
  KILL(lbits)(&zghz342);
  KILL(lbits)(&zghz341);
  KILL(lbits)(&zghz340);
  KILL(lbits)(&zghz339);
  KILL(lbits)(&zghz338);
  KILL(lbits)(&zghz337);
  KILL(lbits)(&zghz336);
  KILL(lbits)(&zghz335);
  KILL(lbits)(&zghz334);
  KILL(lbits)(&zghz333);
  KILL(lbits)(&zghz332);
}

void create_letbind_18(void) {    CREATE(sail_int)(&zcap_max_addr);

  sail_int z3zE18;
  CREATE(sail_int)(&z3zE18);
  {
    sail_int z3zE142;
    CREATE(sail_int)(&z3zE142);
    CONVERT_OF(sail_int, mach_int)(&z3zE142, zcap_addr_width);
    sailgen_MAX(&z3zE18, z3zE142);
    KILL(sail_int)(&z3zE142);
  }
  COPY(sail_int)(&zcap_max_addr, z3zE18);
  KILL(sail_int)(&z3zE18);
let_end_35: ;
}
void kill_letbind_18(void) {    KILL(sail_int)(&zcap_max_addr);
}

void create_letbind_19(void) {

  int64_t z3zE19;
  int64_t z2zE0;
  {
    sail_int z3zE143;
    CREATE(sail_int)(&z3zE143);
    CONVERT_OF(sail_int, mach_int)(&z3zE143, zcap_otype_width);
    sail_int z3zE144;
    CREATE(sail_int)(&z3zE144);
    sailgen_MAX(&z3zE144, z3zE143);
    z2zE0 = CONVERT_OF(mach_int, sail_int)(z3zE144);
    KILL(sail_int)(&z3zE144);
    KILL(sail_int)(&z3zE143);
  }
  z3zE19 = (z2zE0 - zreserved_otypes);
  zcap_max_otype = z3zE19;
let_end_36: ;
}
void kill_letbind_19(void) {
}

void create_letbind_20(void) {

  int64_t z3zE20;
  z3zE20 = INT64_C(15);
  zcap_uperms_shift = z3zE20;
let_end_37: ;
}
void kill_letbind_20(void) {
}

void create_letbind_21(void) {

  int64_t z3zE21;
  z3zE21 = INT64_C(19);
  zcap_perms_width = z3zE21;
let_end_38: ;
}
void kill_letbind_21(void) {
}

void create_letbind_22(void) {

  int64_t z3zE22;
  int64_t z2zE1;
  z2zE1 = (zcap_len_width - zcap_mantissa_width);
  z3zE22 = (z2zE1 + INT64_C(1));
  zcap_max_E = z3zE22;
let_end_39: ;
}
void kill_letbind_22(void) {
}

void create_letbind_23(void) {

  uint64_t z3zE23;
  {
    sail_int z3zE145;
    CREATE(sail_int)(&z3zE145);
    CONVERT_OF(sail_int, mach_int)(&z3zE145, zcap_E_width);
    sail_int z3zE146;
    CREATE(sail_int)(&z3zE146);
    CONVERT_OF(sail_int, mach_int)(&z3zE146, zcap_max_E);
    lbits z3zE147;
    CREATE(lbits)(&z3zE147);
    sailgen_to_bits(&z3zE147, z3zE145, z3zE146);
    z3zE23 = CONVERT_OF(fbits, lbits)(z3zE147, true);
    KILL(lbits)(&z3zE147);
    KILL(sail_int)(&z3zE146);
    KILL(sail_int)(&z3zE145);
  }
  zcap_reset_E = z3zE23;
let_end_40: ;
}
void kill_letbind_23(void) {
}

void create_letbind_24(void) {

  uint64_t z3zE24;
  uint64_t z2zE3;
  {
    int64_t z2zE2;
    z2zE2 = (zcap_mantissa_width - INT64_C(2));
    {
      sail_int z3zE148;
      CREATE(sail_int)(&z3zE148);
      CONVERT_OF(sail_int, mach_int)(&z3zE148, z2zE2);
      lbits z3zE149;
      CREATE(lbits)(&z3zE149);
      sailgen_zzeros_implicit(&z3zE149, z3zE148);
      z2zE3 = CONVERT_OF(fbits, lbits)(z3zE149, true);
      KILL(lbits)(&z3zE149);
      KILL(sail_int)(&z3zE148);
    }
  }
  z3zE24 = (UINT64_C(0b01) << 12) | z2zE3;
  zcap_reset_T = z3zE24;
let_end_41: ;
}
void kill_letbind_24(void) {
}

struct zCapability zghz346;
struct zCapability zghz347;

void startup_sailgen_undefined_Capability(void)
{


}

struct zCapability sailgen_undefined_Capability(unit z3zE102)
{
  struct zCapability zghz346;
  struct zCapability zghz347;
  zghz347.zB = UINT64_C(0b00000000000000);
  zghz347.zE = UINT64_C(0b000000);
  zghz347.zT = UINT64_C(0b00000000000000);
  zghz347.zaccess_system_regs = false;
  zghz347.zaddress = UINT64_C(0x0000000000000000);
  zghz347.zflag_cap_mode = false;
  zghz347.zglobal = false;
  zghz347.zinternal_E = false;
  zghz347.zotype = UINT64_C(0b000000000000000000);
  zghz347.zpermit_cinvoke = false;
  zghz347.zpermit_execute = false;
  zghz347.zpermit_load = false;
  zghz347.zpermit_load_cap = false;
  zghz347.zpermit_seal = false;
  zghz347.zpermit_set_CID = false;
  zghz347.zpermit_store = false;
  zghz347.zpermit_store_cap = false;
  zghz347.zpermit_store_local_cap = false;
  zghz347.zpermit_unseal = false;
  zghz347.zreserved = UINT64_C(0b00);
  zghz347.ztag = false;
  zghz347.zuperms = UINT64_C(0x0);
  zghz346 = zghz347;
end_function_159: ;
  return zghz346;
end_block_exception_160: ;
  struct zCapability z8zE48 = { .zB = UINT64_C(0xdeadc0de), .zE = UINT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaccess_system_regs = false, .zaddress = UINT64_C(0xdeadc0de), .zflag_cap_mode = false, .zglobal = false, .zinternal_E = false, .zotype = UINT64_C(0xdeadc0de), .zpermit_cinvoke = false, .zpermit_execute = false, .zpermit_load = false, .zpermit_load_cap = false, .zpermit_seal = false, .zpermit_set_CID = false, .zpermit_store = false, .zpermit_store_cap = false, .zpermit_store_local_cap = false, .zpermit_unseal = false, .zreserved = UINT64_C(0xdeadc0de), .ztag = false, .zuperms = UINT64_C(0xdeadc0de) };
  return z8zE48;
}



void finish_sailgen_undefined_Capability(void)
{
}

void create_letbind_25(void) {

  struct zCapability z3zE26;
  uint64_t z2zE4;
  {
    sail_int z3zE150;
    CREATE(sail_int)(&z3zE150);
    CONVERT_OF(sail_int, mach_int)(&z3zE150, zcap_otype_width);
    sail_int z3zE151;
    CREATE(sail_int)(&z3zE151);
    CONVERT_OF(sail_int, mach_int)(&z3zE151, zotype_unsealed);
    lbits z3zE152;
    CREATE(lbits)(&z3zE152);
    sailgen_to_bits(&z3zE152, z3zE150, z3zE151);
    z2zE4 = CONVERT_OF(fbits, lbits)(z3zE152, true);
    KILL(lbits)(&z3zE152);
    KILL(sail_int)(&z3zE151);
    KILL(sail_int)(&z3zE150);
  }
  struct zCapability z3zE25;
  z3zE25.zB = UINT64_C(0b00000000000000);
  z3zE25.zE = zcap_reset_E;
  z3zE25.zT = zcap_reset_T;
  z3zE25.zaccess_system_regs = false;
  z3zE25.zaddress = UINT64_C(0x0000000000000000);
  z3zE25.zflag_cap_mode = false;
  z3zE25.zglobal = false;
  z3zE25.zinternal_E = true;
  z3zE25.zotype = z2zE4;
  z3zE25.zpermit_cinvoke = false;
  z3zE25.zpermit_execute = false;
  z3zE25.zpermit_load = false;
  z3zE25.zpermit_load_cap = false;
  z3zE25.zpermit_seal = false;
  z3zE25.zpermit_set_CID = false;
  z3zE25.zpermit_store = false;
  z3zE25.zpermit_store_cap = false;
  z3zE25.zpermit_store_local_cap = false;
  z3zE25.zpermit_unseal = false;
  z3zE25.zreserved = UINT64_C(0b00);
  z3zE25.ztag = false;
  z3zE25.zuperms = UINT64_C(0x0);
  z3zE26 = z3zE25;
  znull_cap = z3zE26;
let_end_43: ;
}
void kill_letbind_25(void) {
}

void create_letbind_26(void) {

  struct zCapability z3zE28;
  uint64_t z2zE5;
  {
    sail_int z3zE153;
    CREATE(sail_int)(&z3zE153);
    CONVERT_OF(sail_int, mach_int)(&z3zE153, zcap_otype_width);
    sail_int z3zE154;
    CREATE(sail_int)(&z3zE154);
    CONVERT_OF(sail_int, mach_int)(&z3zE154, zotype_unsealed);
    lbits z3zE155;
    CREATE(lbits)(&z3zE155);
    sailgen_to_bits(&z3zE155, z3zE153, z3zE154);
    z2zE5 = CONVERT_OF(fbits, lbits)(z3zE155, true);
    KILL(lbits)(&z3zE155);
    KILL(sail_int)(&z3zE154);
    KILL(sail_int)(&z3zE153);
  }
  struct zCapability z3zE27;
  z3zE27.zB = UINT64_C(0b00000000000000);
  z3zE27.zE = zcap_reset_E;
  z3zE27.zT = zcap_reset_T;
  z3zE27.zaccess_system_regs = true;
  z3zE27.zaddress = UINT64_C(0x0000000000000000);
  z3zE27.zflag_cap_mode = false;
  z3zE27.zglobal = true;
  z3zE27.zinternal_E = true;
  z3zE27.zotype = z2zE5;
  z3zE27.zpermit_cinvoke = true;
  z3zE27.zpermit_execute = true;
  z3zE27.zpermit_load = true;
  z3zE27.zpermit_load_cap = true;
  z3zE27.zpermit_seal = true;
  z3zE27.zpermit_set_CID = true;
  z3zE27.zpermit_store = true;
  z3zE27.zpermit_store_cap = true;
  z3zE27.zpermit_store_local_cap = true;
  z3zE27.zpermit_unseal = true;
  z3zE27.zreserved = UINT64_C(0b00);
  z3zE27.ztag = true;
  z3zE27.zuperms = UINT64_C(0xF);
  z3zE28 = z3zE27;
  zdefault_cap = z3zE28;
let_end_44: ;
}
void kill_letbind_26(void) {
}

uint64_t sailgen_getCapHardPerms(struct zCapability zcap)
{
  uint64_t z8zE18;
  uint64_t z2zE323;
  {
    bool z2zE291;
    z2zE291 = zcap.zpermit_set_CID;
    z2zE323 = sailgen_bool_to_bits(z2zE291);
  }
  uint64_t z2zE324;
  {
    uint64_t z2zE321;
    {
      bool z2zE292;
      z2zE292 = zcap.zaccess_system_regs;
      z2zE321 = sailgen_bool_to_bits(z2zE292);
    }
    uint64_t z2zE322;
    {
      uint64_t z2zE319;
      {
        bool z2zE293;
        z2zE293 = zcap.zpermit_unseal;
        z2zE319 = sailgen_bool_to_bits(z2zE293);
      }
      uint64_t z2zE320;
      {
        uint64_t z2zE317;
        {
          bool z2zE294;
          z2zE294 = zcap.zpermit_cinvoke;
          z2zE317 = sailgen_bool_to_bits(z2zE294);
        }
        uint64_t z2zE318;
        {
          uint64_t z2zE315;
          {
            bool z2zE295;
            z2zE295 = zcap.zpermit_seal;
            z2zE315 = sailgen_bool_to_bits(z2zE295);
          }
          uint64_t z2zE316;
          {
            uint64_t z2zE313;
            {
              bool z2zE296;
              z2zE296 = zcap.zpermit_store_local_cap;
              z2zE313 = sailgen_bool_to_bits(z2zE296);
            }
            uint64_t z2zE314;
            {
              uint64_t z2zE311;
              {
                bool z2zE297;
                z2zE297 = zcap.zpermit_store_cap;
                z2zE311 = sailgen_bool_to_bits(z2zE297);
              }
              uint64_t z2zE312;
              {
                uint64_t z2zE309;
                {
                  bool z2zE298;
                  z2zE298 = zcap.zpermit_load_cap;
                  z2zE309 = sailgen_bool_to_bits(z2zE298);
                }
                uint64_t z2zE310;
                {
                  uint64_t z2zE307;
                  {
                    bool z2zE299;
                    z2zE299 = zcap.zpermit_store;
                    z2zE307 = sailgen_bool_to_bits(z2zE299);
                  }
                  uint64_t z2zE308;
                  {
                    uint64_t z2zE305;
                    {
                      bool z2zE300;
                      z2zE300 = zcap.zpermit_load;
                      z2zE305 = sailgen_bool_to_bits(z2zE300);
                    }
                    uint64_t z2zE306;
                    {
                      uint64_t z2zE303;
                      {
                        bool z2zE301;
                        z2zE301 = zcap.zpermit_execute;
                        z2zE303 = sailgen_bool_to_bits(z2zE301);
                      }
                      uint64_t z2zE304;
                      {
                        bool z2zE302;
                        z2zE302 = zcap.zglobal;
                        z2zE304 = sailgen_bool_to_bits(z2zE302);
                      }
                      z2zE306 = (z2zE303 << 1) | z2zE304;
                    }
                    z2zE308 = (z2zE305 << 2) | z2zE306;
                  }
                  z2zE310 = (z2zE307 << 3) | z2zE308;
                }
                z2zE312 = (z2zE309 << 4) | z2zE310;
              }
              z2zE314 = (z2zE311 << 5) | z2zE312;
            }
            z2zE316 = (z2zE313 << 6) | z2zE314;
          }
          z2zE318 = (z2zE315 << 7) | z2zE316;
        }
        z2zE320 = (z2zE317 << 8) | z2zE318;
      }
      z2zE322 = (z2zE319 << 9) | z2zE320;
    }
    z2zE324 = (z2zE321 << 10) | z2zE322;
  }
  z8zE18 = (z2zE323 << 11) | z2zE324;
end_function_157: ;
  return z8zE18;
end_block_exception_158: ;

  return UINT64_C(0xdeadc0de);
}

struct zCapability zghz348;
struct zCapability zghz349;
struct zCapability zghz350;
lbits zghz351;
lbits zghz352;
sail_int zghz353;
lbits zghz354;
sail_int zghz355;
lbits zghz356;

void startup_sailgen_encCapabilityToCapability(void)
{



  CREATE(lbits)(&zghz351);
  CREATE(lbits)(&zghz352);
  CREATE(sail_int)(&zghz353);
  CREATE(lbits)(&zghz354);
  CREATE(sail_int)(&zghz355);
  CREATE(lbits)(&zghz356);
}

struct zCapability sailgen_encCapabilityToCapability(bool zt, struct zEncCapability zc)
{
  struct zCapability zghz348;
  bool zinternal_E;
  {
    uint64_t z2zE290;
    z2zE290 = zc.zinternal_E;
    zinternal_E = sailgen_bit_to_bool(z2zE290);
  }
  uint64_t zE;
  zE = UINT64_C(0b000000);
  uint64_t zBs;
  zBs = UINT64_C(0b00000000000000);
  uint64_t zT;
  zT = UINT64_C(0x000);
  uint64_t zlenMSBs;
  zlenMSBs = UINT64_C(0b00);
  unit z3zE95;
  if (zinternal_E) {
    uint64_t z2zE224;
    {
      uint64_t z2zE220;
      z2zE220 = zc.zT;
      int64_t z2zE221;
      z2zE221 = (zinternal_E_take_bits - INT64_C(1));
      z2zE224 = (safe_rshift(UINT64_MAX, 64 - 3) & (z2zE220 >> INT64_C(0)));
    }
    uint64_t z2zE225;
    {
      uint64_t z2zE222;
      z2zE222 = zc.zB;
      int64_t z2zE223;
      z2zE223 = (zinternal_E_take_bits - INT64_C(1));
      z2zE225 = (safe_rshift(UINT64_MAX, 64 - 3) & (z2zE222 >> INT64_C(0)));
    }
    zE = (z2zE224 << 3) | z2zE225;
    unit z3zE100;
    z3zE100 = UNIT;
    zlenMSBs = UINT64_C(0b01);
    unit z3zE99;
    z3zE99 = UNIT;
    uint64_t z2zE228;
    {
      uint64_t z2zE226;
      z2zE226 = zc.zT;
      int64_t z2zE227;
      z2zE227 = (zcap_mantissa_width - INT64_C(3));
      z2zE228 = (safe_rshift(UINT64_MAX, 64 - 9) & (z2zE226 >> INT64_C(3)));
    }
    uint64_t z2zE229;
    {
      RECREATE(sail_int)(&zghz355);
      CONVERT_OF(sail_int, mach_int)(&zghz355, zinternal_E_take_bits);
      RECREATE(lbits)(&zghz356);
      sailgen_zzeros_implicit(&zghz356, zghz355);
      z2zE229 = CONVERT_OF(fbits, lbits)(zghz356, true);
    }
    zT = (z2zE228 << 3) | z2zE229;
    unit z3zE98;
    z3zE98 = UNIT;
    uint64_t z2zE232;
    {
      uint64_t z2zE230;
      z2zE230 = zc.zB;
      int64_t z2zE231;
      z2zE231 = (zcap_mantissa_width - INT64_C(1));
      z2zE232 = (safe_rshift(UINT64_MAX, 64 - 11) & (z2zE230 >> INT64_C(3)));
    }
    uint64_t z2zE233;
    {
      RECREATE(sail_int)(&zghz353);
      CONVERT_OF(sail_int, mach_int)(&zghz353, zinternal_E_take_bits);
      RECREATE(lbits)(&zghz354);
      sailgen_zzeros_implicit(&zghz354, zghz353);
      z2zE233 = CONVERT_OF(fbits, lbits)(zghz354, true);
    }
    zBs = (z2zE232 << 3) | z2zE233;
    z3zE95 = UNIT;
  } else {
    zlenMSBs = UINT64_C(0b00);
    unit z3zE97;
    z3zE97 = UNIT;
    zT = zc.zT;
    unit z3zE96;
    z3zE96 = UNIT;
    zBs = zc.zB;
    z3zE95 = UNIT;
  }
  uint64_t zcarry_out;
  {
    bool z2zE289;
    {
      uint64_t z2zE288;
      {
        int64_t z2zE287;
        z2zE287 = (zcap_mantissa_width - INT64_C(3));
        z2zE288 = (safe_rshift(UINT64_MAX, 64 - 12) & (zBs >> INT64_C(0)));
      }
      {
        RECREATE(lbits)(&zghz351);
        CONVERT_OF(lbits, fbits)(&zghz351, zT, UINT64_C(12) , true);
        RECREATE(lbits)(&zghz352);
        CONVERT_OF(lbits, fbits)(&zghz352, z2zE288, UINT64_C(12) , true);
        z2zE289 = sailgen_z8operatorz0zI_uz9(zghz351, zghz352);
      }
    }
    if (z2zE289) {  zcarry_out = UINT64_C(0b01);  } else {  zcarry_out = UINT64_C(0b00);  }
  }
  uint64_t zTtop2;
  {
    uint64_t z2zE286;
    {
      uint64_t z2zE285;
      {
        int64_t z2zE283;
        z2zE283 = (zcap_mantissa_width - INT64_C(1));
        int64_t z2zE284;
        z2zE284 = (zcap_mantissa_width - INT64_C(2));
        z2zE285 = (safe_rshift(UINT64_MAX, 64 - 2) & (zBs >> z2zE284));
      }
      z2zE286 = ((z2zE285 + zlenMSBs) & UINT64_C(0b11));
    }
    zTtop2 = ((z2zE286 + zcarry_out) & UINT64_C(0b11));
  }
  struct zCapability zghz349;
  {
    uint64_t z2zE238;
    {
      bool z2zE234;
      z2zE234 = (zcap_uperms_width > INT64_C(0));
      uint64_t z2zE236;
      z2zE236 = zc.zperms;
      int64_t z2zE237;
      {
        int64_t z2zE235;
        z2zE235 = (zcap_hperms_width + zcap_uperms_width);
        z2zE237 = (z2zE235 - INT64_C(1));
      }
      z2zE238 = (safe_rshift(UINT64_MAX, 64 - 4) & (z2zE236 >> zcap_hperms_width));
    }
    bool z2zE241;
    {
      uint64_t z2zE240;
      {
        uint64_t z2zE239;
        z2zE239 = zc.zperms;
        z2zE240 = (UINT64_C(1) & (z2zE239 >> INT64_C(11)));
      }
      z2zE241 = sailgen_bit_to_bool(z2zE240);
    }
    bool z2zE244;
    {
      uint64_t z2zE243;
      {
        uint64_t z2zE242;
        z2zE242 = zc.zperms;
        z2zE243 = (UINT64_C(1) & (z2zE242 >> INT64_C(10)));
      }
      z2zE244 = sailgen_bit_to_bool(z2zE243);
    }
    bool z2zE247;
    {
      uint64_t z2zE246;
      {
        uint64_t z2zE245;
        z2zE245 = zc.zperms;
        z2zE246 = (UINT64_C(1) & (z2zE245 >> INT64_C(9)));
      }
      z2zE247 = sailgen_bit_to_bool(z2zE246);
    }
    bool z2zE250;
    {
      uint64_t z2zE249;
      {
        uint64_t z2zE248;
        z2zE248 = zc.zperms;
        z2zE249 = (UINT64_C(1) & (z2zE248 >> INT64_C(8)));
      }
      z2zE250 = sailgen_bit_to_bool(z2zE249);
    }
    bool z2zE253;
    {
      uint64_t z2zE252;
      {
        uint64_t z2zE251;
        z2zE251 = zc.zperms;
        z2zE252 = (UINT64_C(1) & (z2zE251 >> INT64_C(7)));
      }
      z2zE253 = sailgen_bit_to_bool(z2zE252);
    }
    bool z2zE256;
    {
      uint64_t z2zE255;
      {
        uint64_t z2zE254;
        z2zE254 = zc.zperms;
        z2zE255 = (UINT64_C(1) & (z2zE254 >> INT64_C(6)));
      }
      z2zE256 = sailgen_bit_to_bool(z2zE255);
    }
    bool z2zE259;
    {
      uint64_t z2zE258;
      {
        uint64_t z2zE257;
        z2zE257 = zc.zperms;
        z2zE258 = (UINT64_C(1) & (z2zE257 >> INT64_C(5)));
      }
      z2zE259 = sailgen_bit_to_bool(z2zE258);
    }
    bool z2zE262;
    {
      uint64_t z2zE261;
      {
        uint64_t z2zE260;
        z2zE260 = zc.zperms;
        z2zE261 = (UINT64_C(1) & (z2zE260 >> INT64_C(4)));
      }
      z2zE262 = sailgen_bit_to_bool(z2zE261);
    }
    bool z2zE265;
    {
      uint64_t z2zE264;
      {
        uint64_t z2zE263;
        z2zE263 = zc.zperms;
        z2zE264 = (UINT64_C(1) & (z2zE263 >> INT64_C(3)));
      }
      z2zE265 = sailgen_bit_to_bool(z2zE264);
    }
    bool z2zE268;
    {
      uint64_t z2zE267;
      {
        uint64_t z2zE266;
        z2zE266 = zc.zperms;
        z2zE267 = (UINT64_C(1) & (z2zE266 >> INT64_C(2)));
      }
      z2zE268 = sailgen_bit_to_bool(z2zE267);
    }
    bool z2zE271;
    {
      uint64_t z2zE270;
      {
        uint64_t z2zE269;
        z2zE269 = zc.zperms;
        z2zE270 = (UINT64_C(1) & (z2zE269 >> INT64_C(1)));
      }
      z2zE271 = sailgen_bit_to_bool(z2zE270);
    }
    bool z2zE274;
    {
      uint64_t z2zE273;
      {
        uint64_t z2zE272;
        z2zE272 = zc.zperms;
        z2zE273 = (UINT64_C(1) & (z2zE272 >> INT64_C(0)));
      }
      z2zE274 = sailgen_bit_to_bool(z2zE273);
    }
    uint64_t z2zE275;
    z2zE275 = zc.zreserved;
    bool z2zE278;
    {
      uint64_t z2zE277;
      {
        uint64_t z2zE276;
        z2zE276 = zc.zflags;
        z2zE277 = (UINT64_C(1) & (z2zE276 >> INT64_C(0)));
      }
      z2zE278 = sailgen_bit_to_bool(z2zE277);
    }
    uint64_t z2zE279;
    z2zE279 = (zTtop2 << 12) | zT;
    uint64_t z2zE280;
    z2zE280 = zc.zotype;
    uint64_t z2zE281;
    z2zE281 = zc.zaddress;
    struct zCapability zghz350;
    zghz350.zB = zBs;
    zghz350.zE = zE;
    zghz350.zT = z2zE279;
    zghz350.zaccess_system_regs = z2zE244;
    zghz350.zaddress = z2zE281;
    zghz350.zflag_cap_mode = z2zE278;
    zghz350.zglobal = z2zE274;
    zghz350.zinternal_E = zinternal_E;
    zghz350.zotype = z2zE280;
    zghz350.zpermit_cinvoke = z2zE250;
    zghz350.zpermit_execute = z2zE271;
    zghz350.zpermit_load = z2zE268;
    zghz350.zpermit_load_cap = z2zE262;
    zghz350.zpermit_seal = z2zE253;
    zghz350.zpermit_set_CID = z2zE241;
    zghz350.zpermit_store = z2zE265;
    zghz350.zpermit_store_cap = z2zE259;
    zghz350.zpermit_store_local_cap = z2zE256;
    zghz350.zpermit_unseal = z2zE247;
    zghz350.zreserved = z2zE275;
    zghz350.ztag = zt;
    zghz350.zuperms = z2zE238;
    zghz349 = zghz350;
  }
  zghz348 = zghz349;
  goto cleanup_154;
  /* unreachable after return */
  goto end_cleanup_155;
cleanup_154: ;
  goto end_function_153;
end_cleanup_155: ;
end_function_153: ;
  return zghz348;
end_block_exception_156: ;
  struct zCapability z8zE49 = { .zB = UINT64_C(0xdeadc0de), .zE = UINT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaccess_system_regs = false, .zaddress = UINT64_C(0xdeadc0de), .zflag_cap_mode = false, .zglobal = false, .zinternal_E = false, .zotype = UINT64_C(0xdeadc0de), .zpermit_cinvoke = false, .zpermit_execute = false, .zpermit_load = false, .zpermit_load_cap = false, .zpermit_seal = false, .zpermit_set_CID = false, .zpermit_store = false, .zpermit_store_cap = false, .zpermit_store_local_cap = false, .zpermit_unseal = false, .zreserved = UINT64_C(0xdeadc0de), .ztag = false, .zuperms = UINT64_C(0xdeadc0de) };
  return z8zE49;
}



void finish_sailgen_encCapabilityToCapability(void)
{
  KILL(lbits)(&zghz356);
  KILL(sail_int)(&zghz355);
  KILL(lbits)(&zghz354);
  KILL(sail_int)(&zghz353);
  KILL(lbits)(&zghz352);
  KILL(lbits)(&zghz351);
}

struct zCapability zghz357;
struct zEncCapability zghz358;

void startup_sailgen_capBitsToCapability(void)
{


}

struct zCapability sailgen_capBitsToCapability(bool zt, lbits zc)
{
  struct zCapability zghz357;
  struct zEncCapability zghz358;
  zghz358 = sailgen_capBitsToEncCapability(zc);
  zghz357 = sailgen_encCapabilityToCapability(zt, zghz358);
end_function_151: ;
  return zghz357;
end_block_exception_152: ;
  struct zCapability z8zE50 = { .zB = UINT64_C(0xdeadc0de), .zE = UINT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaccess_system_regs = false, .zaddress = UINT64_C(0xdeadc0de), .zflag_cap_mode = false, .zglobal = false, .zinternal_E = false, .zotype = UINT64_C(0xdeadc0de), .zpermit_cinvoke = false, .zpermit_execute = false, .zpermit_load = false, .zpermit_load_cap = false, .zpermit_seal = false, .zpermit_set_CID = false, .zpermit_store = false, .zpermit_store_cap = false, .zpermit_store_local_cap = false, .zpermit_unseal = false, .zreserved = UINT64_C(0xdeadc0de), .ztag = false, .zuperms = UINT64_C(0xdeadc0de) };
  return z8zE50;
}



void finish_sailgen_capBitsToCapability(void)
{
}

struct zEncCapability zghz359;
struct zEncCapability zghz360;
struct zEncCapability zghz361;
sail_int zghz362;
sail_int zghz363;
sail_int zghz364;

void startup_sailgen_capToEncCap(void)
{



  CREATE(sail_int)(&zghz362);
  CREATE(sail_int)(&zghz363);
  CREATE(sail_int)(&zghz364);
}

struct zEncCapability sailgen_capToEncCap(struct zCapability zcap)
{
  struct zEncCapability zghz359;
  uint64_t zt_hi;
  {
    uint64_t z2zE217;
    z2zE217 = zcap.zT;
    int64_t z2zE218;
    z2zE218 = (zcap_mantissa_width - INT64_C(3));
    zt_hi = (safe_rshift(UINT64_MAX, 64 - 9) & (z2zE217 >> zinternal_E_take_bits));
  }
  uint64_t zt_lo;
  {
    uint64_t z2zE215;
    z2zE215 = zcap.zT;
    int64_t z2zE216;
    z2zE216 = (zinternal_E_take_bits - INT64_C(1));
    zt_lo = (safe_rshift(UINT64_MAX, 64 - 3) & (z2zE215 >> INT64_C(0)));
  }
  uint64_t zb_hi;
  {
    uint64_t z2zE213;
    z2zE213 = zcap.zB;
    int64_t z2zE214;
    z2zE214 = (zcap_mantissa_width - INT64_C(1));
    zb_hi = (safe_rshift(UINT64_MAX, 64 - 11) & (z2zE213 >> zinternal_E_take_bits));
  }
  uint64_t zb_lo;
  {
    uint64_t z2zE211;
    z2zE211 = zcap.zB;
    int64_t z2zE212;
    z2zE212 = (zinternal_E_take_bits - INT64_C(1));
    zb_lo = (safe_rshift(UINT64_MAX, 64 - 3) & (z2zE211 >> INT64_C(0)));
  }
  bool z2zE191;
  z2zE191 = zcap.zinternal_E;
  unit z3zE92;
  if (z2zE191) {
    uint64_t z2zE193;
    z2zE193 = zcap.zE;
    int64_t z2zE194;
    {
      int64_t z2zE192;
      {
        RECREATE(sail_int)(&zghz362);
        CONVERT_OF(sail_int, mach_int)(&zghz362, INT64_C(2));
        RECREATE(sail_int)(&zghz363);
        CONVERT_OF(sail_int, mach_int)(&zghz363, zinternal_E_take_bits);
        RECREATE(sail_int)(&zghz364);
        mult_int(&zghz364, zghz362, zghz363);
        z2zE192 = CONVERT_OF(mach_int, sail_int)(zghz364);
      }
      z2zE194 = (z2zE192 - INT64_C(1));
    }
    zt_lo = (safe_rshift(UINT64_MAX, 64 - 3) & (z2zE193 >> zinternal_E_take_bits));
    unit z3zE93;
    z3zE93 = UNIT;
    uint64_t z2zE195;
    z2zE195 = zcap.zE;
    int64_t z2zE196;
    z2zE196 = (zinternal_E_take_bits - INT64_C(1));
    zb_lo = (safe_rshift(UINT64_MAX, 64 - 3) & (z2zE195 >> INT64_C(0)));
    z3zE92 = UNIT;
  } else {  z3zE92 = UNIT;  }
  struct zEncCapability zghz360;
  {
    uint64_t z2zE199;
    {
      uint64_t z2zE197;
      z2zE197 = zcap.zuperms;
      uint64_t z2zE198;
      z2zE198 = sailgen_getCapHardPerms(zcap);
      z2zE199 = (z2zE197 << 12) | z2zE198;
    }
    uint64_t z2zE200;
    z2zE200 = zcap.zreserved;
    uint64_t z2zE202;
    {
      bool z2zE201;
      z2zE201 = zcap.zflag_cap_mode;
      z2zE202 = sailgen_bool_to_bits(z2zE201);
    }
    uint64_t z2zE203;
    z2zE203 = zcap.zotype;
    uint64_t z2zE206;
    {
      uint64_t z2zE205;
      {
        bool z2zE204;
        z2zE204 = zcap.zinternal_E;
        z2zE205 = sailgen_bool_to_bits(z2zE204);
      }
      z2zE206 = (UINT64_C(1) & (z2zE205 >> INT64_C(0)));
    }
    uint64_t z2zE207;
    z2zE207 = (zt_hi << 3) | zt_lo;
    uint64_t z2zE208;
    z2zE208 = (zb_hi << 3) | zb_lo;
    uint64_t z2zE209;
    z2zE209 = zcap.zaddress;
    struct zEncCapability zghz361;
    zghz361.zB = z2zE208;
    zghz361.zT = z2zE207;
    zghz361.zaddress = z2zE209;
    zghz361.zflags = z2zE202;
    zghz361.zinternal_E = z2zE206;
    zghz361.zotype = z2zE203;
    zghz361.zperms = z2zE199;
    zghz361.zreserved = z2zE200;
    zghz360 = zghz361;
  }
  zghz359 = zghz360;
  goto cleanup_148;
  /* unreachable after return */
  goto end_cleanup_149;
cleanup_148: ;
  goto end_function_147;
end_cleanup_149: ;
end_function_147: ;
  return zghz359;
end_block_exception_150: ;
  struct zEncCapability z8zE51 = { .zB = UINT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zflags = UINT64_C(0), .zinternal_E = UINT64_C(0), .zotype = UINT64_C(0xdeadc0de), .zperms = UINT64_C(0xdeadc0de), .zreserved = UINT64_C(0xdeadc0de) };
  return z8zE51;
}



void finish_sailgen_capToEncCap(void)
{
  KILL(sail_int)(&zghz364);
  KILL(sail_int)(&zghz363);
  KILL(sail_int)(&zghz362);
}

struct zEncCapability zghz365;

void startup_sailgen_capToBits(void)
{
}

void sailgen_capToBits(lbits *z8zE22, struct zCapability zcap)
{
  struct zEncCapability zghz365;
  zghz365 = sailgen_capToEncCap(zcap);
  sailgen_encCapToBits((*(&z8zE22)), zghz365);
end_function_145: ;
  goto end_function_203;
end_block_exception_146: ;
  goto end_function_203;
end_function_203: ;
}



void finish_sailgen_capToBits(void)
{
}

void create_letbind_27(void) {    CREATE(lbits)(&znull_cap_bits);

  lbits z3zE29;
  CREATE(lbits)(&z3zE29);
  sailgen_capToBits(&z3zE29, znull_cap);
  COPY(lbits)(&znull_cap_bits, z3zE29);
  KILL(lbits)(&z3zE29);
let_end_50: ;
}
void kill_letbind_27(void) {    KILL(lbits)(&znull_cap_bits);
}

lbits zghz366;

void startup_sailgen_capToMemBits(void)
{    CREATE(lbits)(&zghz366);
}

void sailgen_capToMemBits(lbits *z8zE23, struct zCapability zcap)
{
  RECREATE(lbits)(&zghz366);
  sailgen_capToBits(&zghz366, zcap);
  xor_bits((*(&z8zE23)), zghz366, znull_cap_bits);
end_function_143: ;
  goto end_function_202;
end_block_exception_144: ;
  goto end_function_202;
end_function_202: ;
}



void finish_sailgen_capToMemBits(void)
{    KILL(lbits)(&zghz366);
}

struct zCapability zghz367;
lbits zghz368;

void startup_sailgen_memBitsToCapability(void)
{

  CREATE(lbits)(&zghz368);
}

struct zCapability sailgen_memBitsToCapability(bool ztag, lbits zb)
{
  struct zCapability zghz367;
  RECREATE(lbits)(&zghz368);
  xor_bits(&zghz368, zb, znull_cap_bits);
  zghz367 = sailgen_capBitsToCapability(ztag, zghz368);
end_function_141: ;
  return zghz367;
end_block_exception_142: ;
  struct zCapability z8zE52 = { .zB = UINT64_C(0xdeadc0de), .zE = UINT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaccess_system_regs = false, .zaddress = UINT64_C(0xdeadc0de), .zflag_cap_mode = false, .zglobal = false, .zinternal_E = false, .zotype = UINT64_C(0xdeadc0de), .zpermit_cinvoke = false, .zpermit_execute = false, .zpermit_load = false, .zpermit_load_cap = false, .zpermit_seal = false, .zpermit_set_CID = false, .zpermit_store = false, .zpermit_store_cap = false, .zpermit_store_local_cap = false, .zpermit_unseal = false, .zreserved = UINT64_C(0xdeadc0de), .ztag = false, .zuperms = UINT64_C(0xdeadc0de) };
  return z8zE52;
}



void finish_sailgen_memBitsToCapability(void)
{    KILL(lbits)(&zghz368);
}

lbits zghz369;
lbits zghz370;
sail_int zghz371;
sail_int zghz372;
lbits zghz373;
sail_int zghz374;
sail_int zghz375;
lbits zghz376;
sail_int zghz377;
sail_int zghz378;
sail_int zghz379;
lbits zghz380;
sail_int zghz381;
lbits zghz382;
sail_int zghz383;
lbits zghz384;
lbits zghz385;
lbits zghz386;
lbits zghz387;
sail_int zghz388;
lbits zghz389;
lbits zghz390;
sail_int zghz391;
lbits zghz392;
lbits zghz393;
sail_int zghz394;
lbits zghz395;
lbits zghz396;
lbits zghz397;
lbits zghz398;
sail_int zghz399;
lbits zghz3100;
lbits zghz3101;
sail_int zghz3102;
lbits zghz3103;
lbits zghz3104;
sail_int zghz3105;
lbits zghz3106;
lbits zghz3107;
lbits zghz3108;
lbits zghz3109;
lbits zghz3110;
lbits zghz3111;
lbits zghz3112;
lbits zghz3113;
sail_int zghz3114;
lbits zghz3115;
lbits zghz3116;
sail_int zghz3117;
lbits zghz3118;
lbits zghz3119;
sail_int zghz3120;
lbits zghz3121;
lbits zghz3122;
sail_int zghz3123;
lbits zghz3124;
sail_int zghz3125;
sail_int zghz3126;
sail_int zghz3127;
lbits zghz3128;
sail_int zghz3129;

void startup_sailgen_getCapBoundsBits(void)
{
  CREATE(lbits)(&zghz369);
  CREATE(lbits)(&zghz370);
  CREATE(sail_int)(&zghz371);
  CREATE(sail_int)(&zghz372);
  CREATE(lbits)(&zghz373);
  CREATE(sail_int)(&zghz374);
  CREATE(sail_int)(&zghz375);
  CREATE(lbits)(&zghz376);
  CREATE(sail_int)(&zghz377);
  CREATE(sail_int)(&zghz378);
  CREATE(sail_int)(&zghz379);
  CREATE(lbits)(&zghz380);
  CREATE(sail_int)(&zghz381);
  CREATE(lbits)(&zghz382);
  CREATE(sail_int)(&zghz383);
  CREATE(lbits)(&zghz384);
  CREATE(lbits)(&zghz385);
  CREATE(lbits)(&zghz386);
  CREATE(lbits)(&zghz387);
  CREATE(sail_int)(&zghz388);
  CREATE(lbits)(&zghz389);
  CREATE(lbits)(&zghz390);
  CREATE(sail_int)(&zghz391);
  CREATE(lbits)(&zghz392);
  CREATE(lbits)(&zghz393);
  CREATE(sail_int)(&zghz394);
  CREATE(lbits)(&zghz395);
  CREATE(lbits)(&zghz396);
  CREATE(lbits)(&zghz397);
  CREATE(lbits)(&zghz398);
  CREATE(sail_int)(&zghz399);
  CREATE(lbits)(&zghz3100);
  CREATE(lbits)(&zghz3101);
  CREATE(sail_int)(&zghz3102);
  CREATE(lbits)(&zghz3103);
  CREATE(lbits)(&zghz3104);
  CREATE(sail_int)(&zghz3105);
  CREATE(lbits)(&zghz3106);
  CREATE(lbits)(&zghz3107);
  CREATE(lbits)(&zghz3108);
  CREATE(lbits)(&zghz3109);
  CREATE(lbits)(&zghz3110);
  CREATE(lbits)(&zghz3111);
  CREATE(lbits)(&zghz3112);
  CREATE(lbits)(&zghz3113);
  CREATE(sail_int)(&zghz3114);
  CREATE(lbits)(&zghz3115);
  CREATE(lbits)(&zghz3116);
  CREATE(sail_int)(&zghz3117);
  CREATE(lbits)(&zghz3118);
  CREATE(lbits)(&zghz3119);
  CREATE(sail_int)(&zghz3120);
  CREATE(lbits)(&zghz3121);
  CREATE(lbits)(&zghz3122);
  CREATE(sail_int)(&zghz3123);
  CREATE(lbits)(&zghz3124);
  CREATE(sail_int)(&zghz3125);
  CREATE(sail_int)(&zghz3126);
  CREATE(sail_int)(&zghz3127);
  CREATE(lbits)(&zghz3128);
  CREATE(sail_int)(&zghz3129);
}

void sailgen_getCapBoundsBits(struct ztuple_z8z5bv64zCz0z5bvz9 *z8zE25, struct zCapability zc)
{
  int64_t zE;
  {
    int64_t z2zE187;
    {
      uint64_t z2zE186;
      z2zE186 = zc.zE;
      {
        RECREATE(lbits)(&zghz3128);
        CONVERT_OF(lbits, fbits)(&zghz3128, z2zE186, UINT64_C(6) , true);
        RECREATE(sail_int)(&zghz3129);
        sail_unsigned(&zghz3129, zghz3128);
        z2zE187 = CONVERT_OF(mach_int, sail_int)(zghz3129);
      }
    }
    {
      RECREATE(sail_int)(&zghz3125);
      CONVERT_OF(sail_int, mach_int)(&zghz3125, zcap_max_E);
      RECREATE(sail_int)(&zghz3126);
      CONVERT_OF(sail_int, mach_int)(&zghz3126, z2zE187);
      RECREATE(sail_int)(&zghz3127);
      min_int(&zghz3127, zghz3125, zghz3126);
      zE = CONVERT_OF(mach_int, sail_int)(zghz3127);
    }
  }
  uint64_t za;
  za = zc.zaddress;
  uint64_t za3;
  {
    uint64_t z2zE185;
    {
      int64_t z2zE184;
      {
        int64_t z2zE183;
        z2zE183 = (zE + zcap_mantissa_width);
        z2zE184 = (z2zE183 - INT64_C(3));
      }
      {
        RECREATE(lbits)(&zghz3122);
        CONVERT_OF(lbits, fbits)(&zghz3122, za, UINT64_C(64) , true);
        RECREATE(sail_int)(&zghz3123);
        CONVERT_OF(sail_int, mach_int)(&zghz3123, z2zE184);
        RECREATE(lbits)(&zghz3124);
        shiftr(&zghz3124, zghz3122, zghz3123);
        z2zE185 = CONVERT_OF(fbits, lbits)(zghz3124, true);
      }
    }
    {
      RECREATE(lbits)(&zghz3119);
      CONVERT_OF(lbits, fbits)(&zghz3119, z2zE185, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3120);
      CONVERT_OF(sail_int, mach_int)(&zghz3120, INT64_C(3));
      RECREATE(lbits)(&zghz3121);
      sail_truncate(&zghz3121, zghz3119, zghz3120);
      za3 = CONVERT_OF(fbits, lbits)(zghz3121, true);
    }
  }
  uint64_t zB3;
  {
    uint64_t z2zE182;
    z2zE182 = zc.zB;
    {
      RECREATE(lbits)(&zghz3116);
      CONVERT_OF(lbits, fbits)(&zghz3116, z2zE182, UINT64_C(14) , true);
      RECREATE(sail_int)(&zghz3117);
      CONVERT_OF(sail_int, mach_int)(&zghz3117, INT64_C(3));
      RECREATE(lbits)(&zghz3118);
      sail_truncateLSB(&zghz3118, zghz3116, zghz3117);
      zB3 = CONVERT_OF(fbits, lbits)(zghz3118, true);
    }
  }
  uint64_t zT3;
  {
    uint64_t z2zE181;
    z2zE181 = zc.zT;
    {
      RECREATE(lbits)(&zghz3113);
      CONVERT_OF(lbits, fbits)(&zghz3113, z2zE181, UINT64_C(14) , true);
      RECREATE(sail_int)(&zghz3114);
      CONVERT_OF(sail_int, mach_int)(&zghz3114, INT64_C(3));
      RECREATE(lbits)(&zghz3115);
      sail_truncateLSB(&zghz3115, zghz3113, zghz3114);
      zT3 = CONVERT_OF(fbits, lbits)(zghz3115, true);
    }
  }
  uint64_t zR3;
  zR3 = ((zB3 - UINT64_C(0b001)) & UINT64_C(0b111));
  int64_t zaHi;
  {
    bool z2zE180;
    {
      RECREATE(lbits)(&zghz3111);
      CONVERT_OF(lbits, fbits)(&zghz3111, za3, UINT64_C(3) , true);
      RECREATE(lbits)(&zghz3112);
      CONVERT_OF(lbits, fbits)(&zghz3112, zR3, UINT64_C(3) , true);
      z2zE180 = sailgen_z8operatorz0zI_uz9(zghz3111, zghz3112);
    }
    if (z2zE180) {  zaHi = INT64_C(1);  } else {  zaHi = INT64_C(0);  }
  }
  int64_t zbHi;
  {
    bool z2zE179;
    {
      RECREATE(lbits)(&zghz3109);
      CONVERT_OF(lbits, fbits)(&zghz3109, zB3, UINT64_C(3) , true);
      RECREATE(lbits)(&zghz3110);
      CONVERT_OF(lbits, fbits)(&zghz3110, zR3, UINT64_C(3) , true);
      z2zE179 = sailgen_z8operatorz0zI_uz9(zghz3109, zghz3110);
    }
    if (z2zE179) {  zbHi = INT64_C(1);  } else {  zbHi = INT64_C(0);  }
  }
  int64_t ztHi;
  {
    bool z2zE178;
    {
      RECREATE(lbits)(&zghz3107);
      CONVERT_OF(lbits, fbits)(&zghz3107, zT3, UINT64_C(3) , true);
      RECREATE(lbits)(&zghz3108);
      CONVERT_OF(lbits, fbits)(&zghz3108, zR3, UINT64_C(3) , true);
      z2zE178 = sailgen_z8operatorz0zI_uz9(zghz3107, zghz3108);
    }
    if (z2zE178) {  ztHi = INT64_C(1);  } else {  ztHi = INT64_C(0);  }
  }
  int64_t zcorrection_base;
  zcorrection_base = (zbHi - zaHi);
  int64_t zcorrection_top;
  zcorrection_top = (ztHi - zaHi);
  uint64_t za_top;
  {
    int64_t z2zE177;
    z2zE177 = (zE + zcap_mantissa_width);
    {
      RECREATE(lbits)(&zghz3104);
      CONVERT_OF(lbits, fbits)(&zghz3104, za, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3105);
      CONVERT_OF(sail_int, mach_int)(&zghz3105, z2zE177);
      RECREATE(lbits)(&zghz3106);
      shiftr(&zghz3106, zghz3104, zghz3105);
      za_top = CONVERT_OF(fbits, lbits)(zghz3106, true);
    }
  }
  RECREATE(lbits)(&zghz369);
  {
    RECREATE(lbits)(&zghz393);
    {
      uint64_t z2zE174;
      {
        RECREATE(lbits)(&zghz3101);
        CONVERT_OF(lbits, fbits)(&zghz3101, za_top, UINT64_C(64) , true);
        RECREATE(sail_int)(&zghz3102);
        CONVERT_OF(sail_int, mach_int)(&zghz3102, zcorrection_base);
        RECREATE(lbits)(&zghz3103);
        add_bits_int(&zghz3103, zghz3101, zghz3102);
        z2zE174 = CONVERT_OF(fbits, lbits)(zghz3103, true);
      }
      RECREATE(lbits)(&zghz395);
      {
        uint64_t z2zE172;
        z2zE172 = zc.zB;
        sbits z2zE173;
        {
          RECREATE(sail_int)(&zghz399);
          CONVERT_OF(sail_int, mach_int)(&zghz399, zE);
          RECREATE(lbits)(&zghz3100);
          sailgen_zzeros_implicit(&zghz3100, zghz399);
          z2zE173 = CONVERT_OF(sbits, lbits)(zghz3100, true);
        }
        {
          RECREATE(lbits)(&zghz397);
          CONVERT_OF(lbits, fbits)(&zghz397, z2zE172, UINT64_C(14) , true);
          RECREATE(lbits)(&zghz398);
          CONVERT_OF(lbits, sbits)(&zghz398, z2zE173, true);
          append(&zghz395, zghz397, zghz398);
        }
      }
      {
        RECREATE(lbits)(&zghz396);
        CONVERT_OF(lbits, fbits)(&zghz396, z2zE174, UINT64_C(64) , true);
        append(&zghz393, zghz396, zghz395);
      }
    }
    {
      RECREATE(sail_int)(&zghz394);
      CONVERT_OF(sail_int, mach_int)(&zghz394, zcap_len_width);
      sail_truncate(&zghz369, zghz393, zghz394);
    }
  }
  RECREATE(lbits)(&zghz370);
  {
    RECREATE(lbits)(&zghz382);
    {
      uint64_t z2zE169;
      {
        RECREATE(lbits)(&zghz390);
        CONVERT_OF(lbits, fbits)(&zghz390, za_top, UINT64_C(64) , true);
        RECREATE(sail_int)(&zghz391);
        CONVERT_OF(sail_int, mach_int)(&zghz391, zcorrection_top);
        RECREATE(lbits)(&zghz392);
        add_bits_int(&zghz392, zghz390, zghz391);
        z2zE169 = CONVERT_OF(fbits, lbits)(zghz392, true);
      }
      RECREATE(lbits)(&zghz384);
      {
        uint64_t z2zE167;
        z2zE167 = zc.zT;
        sbits z2zE168;
        {
          RECREATE(sail_int)(&zghz388);
          CONVERT_OF(sail_int, mach_int)(&zghz388, zE);
          RECREATE(lbits)(&zghz389);
          sailgen_zzeros_implicit(&zghz389, zghz388);
          z2zE168 = CONVERT_OF(sbits, lbits)(zghz389, true);
        }
        {
          RECREATE(lbits)(&zghz386);
          CONVERT_OF(lbits, fbits)(&zghz386, z2zE167, UINT64_C(14) , true);
          RECREATE(lbits)(&zghz387);
          CONVERT_OF(lbits, sbits)(&zghz387, z2zE168, true);
          append(&zghz384, zghz386, zghz387);
        }
      }
      {
        RECREATE(lbits)(&zghz385);
        CONVERT_OF(lbits, fbits)(&zghz385, z2zE169, UINT64_C(64) , true);
        append(&zghz382, zghz385, zghz384);
      }
    }
    {
      RECREATE(sail_int)(&zghz383);
      CONVERT_OF(sail_int, mach_int)(&zghz383, zcap_len_width);
      sail_truncate(&zghz370, zghz382, zghz383);
    }
  }
  uint64_t zbase2;
  {
    uint64_t z2zE166;
    {
      uint64_t z2zE165;
      {
        int64_t z2zE164;
        z2zE164 = (zcap_addr_width - INT64_C(1));
        {
          RECREATE(sail_int)(&zghz381);
          CONVERT_OF(sail_int, mach_int)(&zghz381, z2zE164);
          z2zE165 = bitvector_access(zghz369, zghz381);
        }
      }
      uint64_t z3zE88;
      z3zE88 = UINT64_C(0b0);
      z3zE88 = update_fbits(z3zE88, INT64_C(0), z2zE165);
      z2zE166 = z3zE88;
    }
    zbase2 = (UINT64_C(0b0) << 1) | z2zE166;
  }
  uint64_t ztop2;
  {
    int64_t z2zE163;
    z2zE163 = (zcap_addr_width - INT64_C(1));
    {
      RECREATE(sail_int)(&zghz378);
      CONVERT_OF(sail_int, mach_int)(&zghz378, zcap_addr_width);
      RECREATE(sail_int)(&zghz379);
      CONVERT_OF(sail_int, mach_int)(&zghz379, z2zE163);
      RECREATE(lbits)(&zghz380);
      vector_subrange_lbits(&zghz380, zghz370, zghz378, zghz379);
      ztop2 = CONVERT_OF(fbits, lbits)(zghz380, true);
    }
  }
  bool z2zE158;
  {
    bool z2zE157;
    {
      int64_t z2zE154;
      z2zE154 = (zcap_max_E - INT64_C(1));
      z2zE157 = (zE < z2zE154);
    }
    bool z3zE89;
    if (z2zE157) {
      int64_t z2zE156;
      {
        uint64_t z2zE155;
        z2zE155 = ((ztop2 - zbase2) & UINT64_C(0b11));
        {
          RECREATE(lbits)(&zghz376);
          CONVERT_OF(lbits, fbits)(&zghz376, z2zE155, UINT64_C(2) , true);
          RECREATE(sail_int)(&zghz377);
          sail_unsigned(&zghz377, zghz376);
          z2zE156 = CONVERT_OF(mach_int, sail_int)(zghz377);
        }
      }
      z3zE89 = (z2zE156 > INT64_C(1));
    } else {  z3zE89 = false;  }
    z2zE158 = z3zE89;
  }
  unit z3zE90;
  if (z2zE158) {
    uint64_t z2zE160;
    {
      uint64_t z2zE159;
      {
        RECREATE(sail_int)(&zghz375);
        CONVERT_OF(sail_int, mach_int)(&zghz375, zcap_addr_width);
        z2zE159 = bitvector_access(zghz370, zghz375);
      }
      z2zE160 = (~(z2zE159) & UINT64_C(0b1));
    }
    {
      RECREATE(sail_int)(&zghz374);
      CONVERT_OF(sail_int, mach_int)(&zghz374, zcap_addr_width);
      update_lbits(&zghz370, zghz370, zghz374, z2zE160);
    }
    z3zE90 = UNIT;
  } else {  z3zE90 = UNIT;  }
  uint64_t z2zE162;
  {
    int64_t z2zE161;
    z2zE161 = (zcap_addr_width - INT64_C(1));
    {
      RECREATE(sail_int)(&zghz371);
      CONVERT_OF(sail_int, mach_int)(&zghz371, z2zE161);
      RECREATE(sail_int)(&zghz372);
      CONVERT_OF(sail_int, mach_int)(&zghz372, INT64_C(0));
      RECREATE(lbits)(&zghz373);
      vector_subrange_lbits(&zghz373, zghz369, zghz371, zghz372);
      z2zE162 = CONVERT_OF(fbits, lbits)(zghz373, true);
    }
  }
  struct ztuple_z8z5bv64zCz0z5bvz9 z3zE91;
  CREATE(ztuple_z8z5bv64zCz0z5bvz9)(&z3zE91);
  z3zE91.ztup0 = z2zE162;
  COPY(lbits)(&((&z3zE91)->ztup1), zghz370);
  COPY(ztuple_z8z5bv64zCz0z5bvz9)((*(&z8zE25)), z3zE91);
  KILL(ztuple_z8z5bv64zCz0z5bvz9)(&z3zE91);
end_function_139: ;
  goto end_function_201;
end_block_exception_140: ;
  goto end_function_201;
end_function_201: ;
}



void finish_sailgen_getCapBoundsBits(void)
{
  KILL(sail_int)(&zghz3129);
  KILL(lbits)(&zghz3128);
  KILL(sail_int)(&zghz3127);
  KILL(sail_int)(&zghz3126);
  KILL(sail_int)(&zghz3125);
  KILL(lbits)(&zghz3124);
  KILL(sail_int)(&zghz3123);
  KILL(lbits)(&zghz3122);
  KILL(lbits)(&zghz3121);
  KILL(sail_int)(&zghz3120);
  KILL(lbits)(&zghz3119);
  KILL(lbits)(&zghz3118);
  KILL(sail_int)(&zghz3117);
  KILL(lbits)(&zghz3116);
  KILL(lbits)(&zghz3115);
  KILL(sail_int)(&zghz3114);
  KILL(lbits)(&zghz3113);
  KILL(lbits)(&zghz3112);
  KILL(lbits)(&zghz3111);
  KILL(lbits)(&zghz3110);
  KILL(lbits)(&zghz3109);
  KILL(lbits)(&zghz3108);
  KILL(lbits)(&zghz3107);
  KILL(lbits)(&zghz3106);
  KILL(sail_int)(&zghz3105);
  KILL(lbits)(&zghz3104);
  KILL(lbits)(&zghz3103);
  KILL(sail_int)(&zghz3102);
  KILL(lbits)(&zghz3101);
  KILL(lbits)(&zghz3100);
  KILL(sail_int)(&zghz399);
  KILL(lbits)(&zghz398);
  KILL(lbits)(&zghz397);
  KILL(lbits)(&zghz396);
  KILL(lbits)(&zghz395);
  KILL(sail_int)(&zghz394);
  KILL(lbits)(&zghz393);
  KILL(lbits)(&zghz392);
  KILL(sail_int)(&zghz391);
  KILL(lbits)(&zghz390);
  KILL(lbits)(&zghz389);
  KILL(sail_int)(&zghz388);
  KILL(lbits)(&zghz387);
  KILL(lbits)(&zghz386);
  KILL(lbits)(&zghz385);
  KILL(lbits)(&zghz384);
  KILL(sail_int)(&zghz383);
  KILL(lbits)(&zghz382);
  KILL(sail_int)(&zghz381);
  KILL(lbits)(&zghz380);
  KILL(sail_int)(&zghz379);
  KILL(sail_int)(&zghz378);
  KILL(sail_int)(&zghz377);
  KILL(lbits)(&zghz376);
  KILL(sail_int)(&zghz375);
  KILL(sail_int)(&zghz374);
  KILL(lbits)(&zghz373);
  KILL(sail_int)(&zghz372);
  KILL(sail_int)(&zghz371);
  KILL(lbits)(&zghz370);
  KILL(lbits)(&zghz369);
}

lbits zghz3130;
sail_int zghz3131;
sail_int zghz3132;
lbits zghz3133;

void startup_sailgen_getCapBounds(void)
{
  CREATE(lbits)(&zghz3130);
  CREATE(sail_int)(&zghz3131);
  CREATE(sail_int)(&zghz3132);
  CREATE(lbits)(&zghz3133);
}

void sailgen_getCapBounds(struct ztuple_z8z5izCz0z5iz9 *z8zE26, struct zCapability zcap)
{
  struct ztuple_z8z5bv64zCz0z5bvz9 z2zE151;
  CREATE(ztuple_z8z5bv64zCz0z5bvz9)(&z2zE151);
  sailgen_getCapBoundsBits(&z2zE151, zcap);
  struct ztuple_z8z5izCz0z5iz9 z3zE85;
  CREATE(ztuple_z8z5izCz0z5iz9)(&z3zE85);
  {
    uint64_t zbase;
    zbase = z2zE151.ztup0;
    RECREATE(lbits)(&zghz3130);
    COPY(lbits)(&zghz3130, z2zE151.ztup1);
    RECREATE(sail_int)(&zghz3131);
    {
      RECREATE(lbits)(&zghz3133);
      CONVERT_OF(lbits, fbits)(&zghz3133, zbase, UINT64_C(64) , true);
      sail_unsigned(&zghz3131, zghz3133);
    }
    RECREATE(sail_int)(&zghz3132);
    sail_unsigned(&zghz3132, zghz3130);
    COPY(sail_int)(&((&z3zE85)->ztup0), zghz3131);
    COPY(sail_int)(&((&z3zE85)->ztup1), zghz3132);
    goto finish_match_135;
  }
case_136: ;
  sail_match_failure("getCapBounds");
finish_match_135: ;
  COPY(ztuple_z8z5izCz0z5iz9)((*(&z8zE26)), z3zE85);
  KILL(ztuple_z8z5izCz0z5iz9)(&z3zE85);
  KILL(ztuple_z8z5bv64zCz0z5bvz9)(&z2zE151);
end_function_137: ;
  goto end_function_200;
end_block_exception_138: ;
  goto end_function_200;
end_function_200: ;
}



void finish_sailgen_getCapBounds(void)
{
  KILL(lbits)(&zghz3133);
  KILL(sail_int)(&zghz3132);
  KILL(sail_int)(&zghz3131);
  KILL(lbits)(&zghz3130);
}

lbits zghz3134;
lbits zghz3135;
struct zCapability zghz3136;
struct zCapability zghz3137;
sail_int zghz3138;
sail_int zghz3139;
lbits zghz3140;
lbits zghz3141;
sail_int zghz3142;
sail_int zghz3143;
lbits zghz3144;
sail_int zghz3145;
lbits zghz3146;
lbits zghz3147;
sail_int zghz3148;
lbits zghz3149;
sail_int zghz3150;
lbits zghz3151;
sail_int zghz3152;
lbits zghz3153;
lbits zghz3154;
sail_int zghz3155;
lbits zghz3156;
lbits zghz3157;
sail_int zghz3158;
lbits zghz3159;
sail_int zghz3160;
lbits zghz3161;
sail_int zghz3162;
lbits zghz3163;
sail_int zghz3164;
lbits zghz3165;
sail_int zghz3166;
lbits zghz3167;
lbits zghz3168;
sail_int zghz3169;
lbits zghz3170;
sail_int zghz3171;
lbits zghz3172;
sail_int zghz3173;
lbits zghz3174;
lbits zghz3175;
sail_int zghz3176;
lbits zghz3177;
sail_int zghz3178;
lbits zghz3179;
lbits zghz3180;
sail_int zghz3181;
lbits zghz3182;
sail_int zghz3183;
sail_int zghz3184;
sail_int zghz3185;
sail_int zghz3186;
sail_int zghz3187;
sail_int zghz3188;
lbits zghz3189;
sail_int zghz3190;
sail_int zghz3191;
sail_int zghz3192;
lbits zghz3193;
lbits zghz3194;
lbits zghz3195;

void startup_sailgen_setCapBounds(void)
{
  CREATE(lbits)(&zghz3134);
  CREATE(lbits)(&zghz3135);


  CREATE(sail_int)(&zghz3138);
  CREATE(sail_int)(&zghz3139);
  CREATE(lbits)(&zghz3140);
  CREATE(lbits)(&zghz3141);
  CREATE(sail_int)(&zghz3142);
  CREATE(sail_int)(&zghz3143);
  CREATE(lbits)(&zghz3144);
  CREATE(sail_int)(&zghz3145);
  CREATE(lbits)(&zghz3146);
  CREATE(lbits)(&zghz3147);
  CREATE(sail_int)(&zghz3148);
  CREATE(lbits)(&zghz3149);
  CREATE(sail_int)(&zghz3150);
  CREATE(lbits)(&zghz3151);
  CREATE(sail_int)(&zghz3152);
  CREATE(lbits)(&zghz3153);
  CREATE(lbits)(&zghz3154);
  CREATE(sail_int)(&zghz3155);
  CREATE(lbits)(&zghz3156);
  CREATE(lbits)(&zghz3157);
  CREATE(sail_int)(&zghz3158);
  CREATE(lbits)(&zghz3159);
  CREATE(sail_int)(&zghz3160);
  CREATE(lbits)(&zghz3161);
  CREATE(sail_int)(&zghz3162);
  CREATE(lbits)(&zghz3163);
  CREATE(sail_int)(&zghz3164);
  CREATE(lbits)(&zghz3165);
  CREATE(sail_int)(&zghz3166);
  CREATE(lbits)(&zghz3167);
  CREATE(lbits)(&zghz3168);
  CREATE(sail_int)(&zghz3169);
  CREATE(lbits)(&zghz3170);
  CREATE(sail_int)(&zghz3171);
  CREATE(lbits)(&zghz3172);
  CREATE(sail_int)(&zghz3173);
  CREATE(lbits)(&zghz3174);
  CREATE(lbits)(&zghz3175);
  CREATE(sail_int)(&zghz3176);
  CREATE(lbits)(&zghz3177);
  CREATE(sail_int)(&zghz3178);
  CREATE(lbits)(&zghz3179);
  CREATE(lbits)(&zghz3180);
  CREATE(sail_int)(&zghz3181);
  CREATE(lbits)(&zghz3182);
  CREATE(sail_int)(&zghz3183);
  CREATE(sail_int)(&zghz3184);
  CREATE(sail_int)(&zghz3185);
  CREATE(sail_int)(&zghz3186);
  CREATE(sail_int)(&zghz3187);
  CREATE(sail_int)(&zghz3188);
  CREATE(lbits)(&zghz3189);
  CREATE(sail_int)(&zghz3190);
  CREATE(sail_int)(&zghz3191);
  CREATE(sail_int)(&zghz3192);
  CREATE(lbits)(&zghz3193);
  CREATE(lbits)(&zghz3194);
  CREATE(lbits)(&zghz3195);
}

struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 sailgen_setCapBounds(struct zCapability zcap, uint64_t zbase, lbits ztop)
{
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE27;
  RECREATE(lbits)(&zghz3134);
  {
    RECREATE(lbits)(&zghz3194);
    CONVERT_OF(lbits, fbits)(&zghz3194, UINT64_C(0b0), UINT64_C(1) , true);
    RECREATE(lbits)(&zghz3195);
    CONVERT_OF(lbits, fbits)(&zghz3195, zbase, UINT64_C(64) , true);
    append(&zghz3134, zghz3194, zghz3195);
  }
  RECREATE(lbits)(&zghz3135);
  sub_bits(&zghz3135, ztop, zghz3134);
  int64_t ze;
  {
    int64_t z2zE150;
    {
      uint64_t z2zE149;
      {
        int64_t z2zE148;
        z2zE148 = (zcap_mantissa_width - INT64_C(1));
        {
          RECREATE(sail_int)(&zghz3191);
          CONVERT_OF(sail_int, mach_int)(&zghz3191, zcap_addr_width);
          RECREATE(sail_int)(&zghz3192);
          CONVERT_OF(sail_int, mach_int)(&zghz3192, z2zE148);
          RECREATE(lbits)(&zghz3193);
          vector_subrange_lbits(&zghz3193, zghz3135, zghz3191, zghz3192);
          z2zE149 = CONVERT_OF(fbits, lbits)(zghz3193, true);
        }
      }
      {
        RECREATE(lbits)(&zghz3189);
        CONVERT_OF(lbits, fbits)(&zghz3189, z2zE149, UINT64_C(52) , true);
        RECREATE(sail_int)(&zghz3190);
        count_leading_zeros(&zghz3190, zghz3189);
        z2zE150 = CONVERT_OF(mach_int, sail_int)(zghz3190);
      }
    }
    {
      RECREATE(sail_int)(&zghz3186);
      CONVERT_OF(sail_int, mach_int)(&zghz3186, zcap_max_E);
      RECREATE(sail_int)(&zghz3187);
      CONVERT_OF(sail_int, mach_int)(&zghz3187, z2zE150);
      RECREATE(sail_int)(&zghz3188);
      sub_int(&zghz3188, zghz3186, zghz3187);
      ze = CONVERT_OF(mach_int, sail_int)(zghz3188);
    }
  }
  bool zie;
  {
    bool z2zE147;
    {
      RECREATE(sail_int)(&zghz3184);
      CONVERT_OF(sail_int, mach_int)(&zghz3184, ze);
      RECREATE(sail_int)(&zghz3185);
      CONVERT_OF(sail_int, mach_int)(&zghz3185, INT64_C(0));
      z2zE147 = sailgen_neq_int(zghz3184, zghz3185);
    }
    bool z3zE69;
    if (z2zE147) {  z3zE69 = true;  } else {
      uint64_t z2zE146;
      {
        int64_t z2zE145;
        z2zE145 = (zcap_mantissa_width - INT64_C(2));
        {
          RECREATE(sail_int)(&zghz3183);
          CONVERT_OF(sail_int, mach_int)(&zghz3183, z2zE145);
          z2zE146 = bitvector_access(zghz3135, zghz3183);
        }
      }
      z3zE69 = (z2zE146 == UINT64_C(0b1));
    }
    zie = z3zE69;
  }
  uint64_t zBbits;
  {
    RECREATE(lbits)(&zghz3180);
    CONVERT_OF(lbits, fbits)(&zghz3180, zbase, UINT64_C(64) , true);
    RECREATE(sail_int)(&zghz3181);
    CONVERT_OF(sail_int, mach_int)(&zghz3181, zcap_mantissa_width);
    RECREATE(lbits)(&zghz3182);
    sail_truncate(&zghz3182, zghz3180, zghz3181);
    zBbits = CONVERT_OF(fbits, lbits)(zghz3182, true);
  }
  uint64_t zTbits;
  {
    RECREATE(sail_int)(&zghz3178);
    CONVERT_OF(sail_int, mach_int)(&zghz3178, zcap_mantissa_width);
    RECREATE(lbits)(&zghz3179);
    sail_truncate(&zghz3179, ztop, zghz3178);
    zTbits = CONVERT_OF(fbits, lbits)(zghz3179, true);
  }
  bool zlostSignificantTop;
  zlostSignificantTop = false;
  bool zlostSignificantBase;
  zlostSignificantBase = false;
  bool zincE;
  zincE = false;
  unit z3zE70;
  if (zie) {
    uint64_t zB_ie;
    {
      uint64_t z2zE140;
      {
        int64_t z2zE139;
        z2zE139 = (ze + INT64_C(3));
        {
          RECREATE(lbits)(&zghz3175);
          CONVERT_OF(lbits, fbits)(&zghz3175, zbase, UINT64_C(64) , true);
          RECREATE(sail_int)(&zghz3176);
          CONVERT_OF(sail_int, mach_int)(&zghz3176, z2zE139);
          RECREATE(lbits)(&zghz3177);
          shiftr(&zghz3177, zghz3175, zghz3176);
          z2zE140 = CONVERT_OF(fbits, lbits)(zghz3177, true);
        }
      }
      int64_t z2zE141;
      z2zE141 = (zcap_mantissa_width - INT64_C(3));
      {
        RECREATE(lbits)(&zghz3172);
        CONVERT_OF(lbits, fbits)(&zghz3172, z2zE140, UINT64_C(64) , true);
        RECREATE(sail_int)(&zghz3173);
        CONVERT_OF(sail_int, mach_int)(&zghz3173, z2zE141);
        RECREATE(lbits)(&zghz3174);
        sail_truncate(&zghz3174, zghz3172, zghz3173);
        zB_ie = CONVERT_OF(fbits, lbits)(zghz3174, true);
      }
    }
    uint64_t zT_ie;
    {
      RECREATE(lbits)(&zghz3168);
      {
        int64_t z2zE136;
        z2zE136 = (ze + INT64_C(3));
        {
          RECREATE(sail_int)(&zghz3171);
          CONVERT_OF(sail_int, mach_int)(&zghz3171, z2zE136);
          shiftr(&zghz3168, ztop, zghz3171);
        }
      }
      int64_t z2zE138;
      z2zE138 = (zcap_mantissa_width - INT64_C(3));
      {
        RECREATE(sail_int)(&zghz3169);
        CONVERT_OF(sail_int, mach_int)(&zghz3169, z2zE138);
        RECREATE(lbits)(&zghz3170);
        sail_truncate(&zghz3170, zghz3168, zghz3169);
        zT_ie = CONVERT_OF(fbits, lbits)(zghz3170, true);
      }
    }
    RECREATE(lbits)(&zghz3141);
    {
      sbits z2zE135;
      {
        int64_t z2zE134;
        z2zE134 = (ze + INT64_C(3));
        {
          RECREATE(sail_int)(&zghz3166);
          CONVERT_OF(sail_int, mach_int)(&zghz3166, z2zE134);
          RECREATE(lbits)(&zghz3167);
          sailgen_ones(&zghz3167, zghz3166);
          z2zE135 = CONVERT_OF(sbits, lbits)(zghz3167, true);
        }
      }
      {
        RECREATE(sail_int)(&zghz3164);
        CONVERT_OF(sail_int, mach_int)(&zghz3164, INT64_C(65));
        RECREATE(lbits)(&zghz3165);
        CONVERT_OF(lbits, sbits)(&zghz3165, z2zE135, true);
        sailgen_zzero_extend(&zghz3141, zghz3164, zghz3165);
      }
    }
    RECREATE(sail_int)(&zghz3142);
    {
      RECREATE(lbits)(&zghz3163);
      and_bits(&zghz3163, zghz3134, zghz3141);
      sail_unsigned(&zghz3142, zghz3163);
    }
    {
      RECREATE(sail_int)(&zghz3162);
      CONVERT_OF(sail_int, mach_int)(&zghz3162, INT64_C(0));
      zlostSignificantBase = sailgen_neq_int(zghz3142, zghz3162);
    }
    unit z3zE73;
    z3zE73 = UNIT;
    RECREATE(sail_int)(&zghz3143);
    {
      RECREATE(lbits)(&zghz3161);
      and_bits(&zghz3161, ztop, zghz3141);
      sail_unsigned(&zghz3143, zghz3161);
    }
    {
      RECREATE(sail_int)(&zghz3160);
      CONVERT_OF(sail_int, mach_int)(&zghz3160, INT64_C(0));
      zlostSignificantTop = sailgen_neq_int(zghz3143, zghz3160);
    }
    unit z3zE72;
    z3zE72 = UNIT;
    unit z3zE71;
    if (zlostSignificantTop) {
      {
        RECREATE(lbits)(&zghz3157);
        CONVERT_OF(lbits, fbits)(&zghz3157, zT_ie, UINT64_C(11) , true);
        RECREATE(sail_int)(&zghz3158);
        CONVERT_OF(sail_int, mach_int)(&zghz3158, INT64_C(1));
        RECREATE(lbits)(&zghz3159);
        add_bits_int(&zghz3159, zghz3157, zghz3158);
        zT_ie = CONVERT_OF(fbits, lbits)(zghz3159, true);
      }
      z3zE71 = UNIT;
    } else {  z3zE71 = UNIT;  }
    uint64_t zlen_ie;
    zlen_ie = ((zT_ie - zB_ie) & UINT64_C(0b11111111111));
    bool z2zE124;
    {
      uint64_t z2zE123;
      {
        int64_t z2zE122;
        z2zE122 = (zcap_mantissa_width - INT64_C(4));
        z2zE123 = (UINT64_C(1) & (zlen_ie >> z2zE122));
      }
      z2zE124 = (z2zE123 == UINT64_C(0b1));
    }
    unit z3zE75;
    if (z2zE124) {
      zincE = true;
      unit z3zE81;
      z3zE81 = UNIT;
      bool z3zE76;
      if (zlostSignificantBase) {  z3zE76 = true;  } else {
        uint64_t z2zE125;
        z2zE125 = (UINT64_C(1) & (zB_ie >> INT64_C(0)));
        z3zE76 = (z2zE125 == UINT64_C(0b1));
      }
      zlostSignificantBase = z3zE76;
      unit z3zE80;
      z3zE80 = UNIT;
      bool z3zE77;
      if (zlostSignificantTop) {  z3zE77 = true;  } else {
        uint64_t z2zE126;
        z2zE126 = (UINT64_C(1) & (zT_ie >> INT64_C(0)));
        z3zE77 = (z2zE126 == UINT64_C(0b1));
      }
      zlostSignificantTop = z3zE77;
      unit z3zE79;
      z3zE79 = UNIT;
      uint64_t z2zE128;
      {
        int64_t z2zE127;
        z2zE127 = (ze + INT64_C(4));
        {
          RECREATE(lbits)(&zghz3154);
          CONVERT_OF(lbits, fbits)(&zghz3154, zbase, UINT64_C(64) , true);
          RECREATE(sail_int)(&zghz3155);
          CONVERT_OF(sail_int, mach_int)(&zghz3155, z2zE127);
          RECREATE(lbits)(&zghz3156);
          shiftr(&zghz3156, zghz3154, zghz3155);
          z2zE128 = CONVERT_OF(fbits, lbits)(zghz3156, true);
        }
      }
      int64_t z2zE129;
      z2zE129 = (zcap_mantissa_width - INT64_C(3));
      {
        RECREATE(lbits)(&zghz3151);
        CONVERT_OF(lbits, fbits)(&zghz3151, z2zE128, UINT64_C(64) , true);
        RECREATE(sail_int)(&zghz3152);
        CONVERT_OF(sail_int, mach_int)(&zghz3152, z2zE129);
        RECREATE(lbits)(&zghz3153);
        sail_truncate(&zghz3153, zghz3151, zghz3152);
        zB_ie = CONVERT_OF(fbits, lbits)(zghz3153, true);
      }
      unit z3zE78;
      z3zE78 = UNIT;
      int64_t zincT;
      if (zlostSignificantTop) {  zincT = INT64_C(1);  } else {  zincT = INT64_C(0);  }
      uint64_t z2zE133;
      {
        RECREATE(lbits)(&zghz3147);
        {
          int64_t z2zE130;
          z2zE130 = (ze + INT64_C(4));
          {
            RECREATE(sail_int)(&zghz3150);
            CONVERT_OF(sail_int, mach_int)(&zghz3150, z2zE130);
            shiftr(&zghz3147, ztop, zghz3150);
          }
        }
        int64_t z2zE132;
        z2zE132 = (zcap_mantissa_width - INT64_C(3));
        {
          RECREATE(sail_int)(&zghz3148);
          CONVERT_OF(sail_int, mach_int)(&zghz3148, z2zE132);
          RECREATE(lbits)(&zghz3149);
          sail_truncate(&zghz3149, zghz3147, zghz3148);
          z2zE133 = CONVERT_OF(fbits, lbits)(zghz3149, true);
        }
      }
      {
        RECREATE(lbits)(&zghz3144);
        CONVERT_OF(lbits, fbits)(&zghz3144, z2zE133, UINT64_C(11) , true);
        RECREATE(sail_int)(&zghz3145);
        CONVERT_OF(sail_int, mach_int)(&zghz3145, zincT);
        RECREATE(lbits)(&zghz3146);
        add_bits_int(&zghz3146, zghz3144, zghz3145);
        zT_ie = CONVERT_OF(fbits, lbits)(zghz3146, true);
      }
      z3zE75 = UNIT;
    } else {  z3zE75 = UNIT;  }
    zBbits = (zB_ie << 3) | UINT64_C(0b000);
    unit z3zE74;
    z3zE74 = UNIT;
    zTbits = (zT_ie << 3) | UINT64_C(0b000);
    z3zE70 = UNIT;
  } else {  z3zE70 = UNIT;  }
  struct zCapability zghz3136;
  {
    uint64_t z2zE144;
    {
      int64_t z2zE143;
      if (zincE) {  z2zE143 = (ze + INT64_C(1));  } else {  z2zE143 = ze;  }
      {
        RECREATE(sail_int)(&zghz3138);
        CONVERT_OF(sail_int, mach_int)(&zghz3138, INT64_C(6));
        RECREATE(sail_int)(&zghz3139);
        CONVERT_OF(sail_int, mach_int)(&zghz3139, z2zE143);
        RECREATE(lbits)(&zghz3140);
        sailgen_to_bits(&zghz3140, zghz3138, zghz3139);
        z2zE144 = CONVERT_OF(fbits, lbits)(zghz3140, true);
      }
    }
    struct zCapability zghz3137;
    zghz3137 = zcap;
    zghz3137.zB = zBbits;
    zghz3137.zE = z2zE144;
    zghz3137.zT = zTbits;
    zghz3137.zaddress = zbase;
    zghz3137.zinternal_E = zie;
    zghz3136 = zghz3137;
  }
  bool zexact;
  {
    bool z2zE142;
    {
      bool z3zE83;
      if (zlostSignificantBase) {  z3zE83 = true;  } else {  z3zE83 = zlostSignificantTop;  }
      z2zE142 = z3zE83;
    }
    zexact = sailgen_not(z2zE142);
  }
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z3zE84;
  z3zE84.ztup0 = zexact;
  z3zE84.ztup1 = zghz3136;
  z8zE27 = z3zE84;
end_function_133: ;
  return z8zE27;
end_block_exception_134: ;
  struct zCapability z8zE54 = { .zB = UINT64_C(0xdeadc0de), .zE = UINT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaccess_system_regs = false, .zaddress = UINT64_C(0xdeadc0de), .zflag_cap_mode = false, .zglobal = false, .zinternal_E = false, .zotype = UINT64_C(0xdeadc0de), .zpermit_cinvoke = false, .zpermit_execute = false, .zpermit_load = false, .zpermit_load_cap = false, .zpermit_seal = false, .zpermit_set_CID = false, .zpermit_store = false, .zpermit_store_cap = false, .zpermit_store_local_cap = false, .zpermit_unseal = false, .zreserved = UINT64_C(0xdeadc0de), .ztag = false, .zuperms = UINT64_C(0xdeadc0de) };
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE53 = { .ztup0 = false, .ztup1 = z8zE54 };
  return z8zE53;
}



void finish_sailgen_setCapBounds(void)
{
  KILL(lbits)(&zghz3195);
  KILL(lbits)(&zghz3194);
  KILL(lbits)(&zghz3193);
  KILL(sail_int)(&zghz3192);
  KILL(sail_int)(&zghz3191);
  KILL(sail_int)(&zghz3190);
  KILL(lbits)(&zghz3189);
  KILL(sail_int)(&zghz3188);
  KILL(sail_int)(&zghz3187);
  KILL(sail_int)(&zghz3186);
  KILL(sail_int)(&zghz3185);
  KILL(sail_int)(&zghz3184);
  KILL(sail_int)(&zghz3183);
  KILL(lbits)(&zghz3182);
  KILL(sail_int)(&zghz3181);
  KILL(lbits)(&zghz3180);
  KILL(lbits)(&zghz3179);
  KILL(sail_int)(&zghz3178);
  KILL(lbits)(&zghz3177);
  KILL(sail_int)(&zghz3176);
  KILL(lbits)(&zghz3175);
  KILL(lbits)(&zghz3174);
  KILL(sail_int)(&zghz3173);
  KILL(lbits)(&zghz3172);
  KILL(sail_int)(&zghz3171);
  KILL(lbits)(&zghz3170);
  KILL(sail_int)(&zghz3169);
  KILL(lbits)(&zghz3168);
  KILL(lbits)(&zghz3167);
  KILL(sail_int)(&zghz3166);
  KILL(lbits)(&zghz3165);
  KILL(sail_int)(&zghz3164);
  KILL(lbits)(&zghz3163);
  KILL(sail_int)(&zghz3162);
  KILL(lbits)(&zghz3161);
  KILL(sail_int)(&zghz3160);
  KILL(lbits)(&zghz3159);
  KILL(sail_int)(&zghz3158);
  KILL(lbits)(&zghz3157);
  KILL(lbits)(&zghz3156);
  KILL(sail_int)(&zghz3155);
  KILL(lbits)(&zghz3154);
  KILL(lbits)(&zghz3153);
  KILL(sail_int)(&zghz3152);
  KILL(lbits)(&zghz3151);
  KILL(sail_int)(&zghz3150);
  KILL(lbits)(&zghz3149);
  KILL(sail_int)(&zghz3148);
  KILL(lbits)(&zghz3147);
  KILL(lbits)(&zghz3146);
  KILL(sail_int)(&zghz3145);
  KILL(lbits)(&zghz3144);
  KILL(sail_int)(&zghz3143);
  KILL(sail_int)(&zghz3142);
  KILL(lbits)(&zghz3141);
  KILL(lbits)(&zghz3140);
  KILL(sail_int)(&zghz3139);
  KILL(sail_int)(&zghz3138);
  KILL(lbits)(&zghz3135);
  KILL(lbits)(&zghz3134);
}

sail_int zghz3196;
lbits zghz3197;
lbits zghz3198;

void startup_sailgen_getCapPerms(void)
{
  CREATE(sail_int)(&zghz3196);
  CREATE(lbits)(&zghz3197);
  CREATE(lbits)(&zghz3198);
}

uint64_t sailgen_getCapPerms(struct zCapability zcap)
{
  uint64_t z8zE28;
  uint64_t zperms;
  {
    uint64_t z2zE117;
    z2zE117 = sailgen_getCapHardPerms(zcap);
    {
      RECREATE(sail_int)(&zghz3196);
      CONVERT_OF(sail_int, mach_int)(&zghz3196, INT64_C(15));
      RECREATE(lbits)(&zghz3197);
      CONVERT_OF(lbits, fbits)(&zghz3197, z2zE117, UINT64_C(12) , true);
      RECREATE(lbits)(&zghz3198);
      sailgen_zzero_extend(&zghz3198, zghz3196, zghz3197);
      zperms = CONVERT_OF(fbits, lbits)(zghz3198, true);
    }
  }
  uint64_t z2zE116;
  z2zE116 = zcap.zuperms;
  z8zE28 = (z2zE116 << 15) | zperms;
end_function_131: ;
  return z8zE28;
end_block_exception_132: ;

  return UINT64_C(0xdeadc0de);
}



void finish_sailgen_getCapPerms(void)
{
  KILL(lbits)(&zghz3198);
  KILL(lbits)(&zghz3197);
  KILL(sail_int)(&zghz3196);
}

struct zCapability zghz3199;
struct zCapability zghz3200;
lbits zghz3201;
sail_int zghz3202;
lbits zghz3203;
lbits zghz3204;
sail_int zghz3205;
lbits zghz3206;

void startup_sailgen_setCapPerms(void)
{


  CREATE(lbits)(&zghz3201);
  CREATE(sail_int)(&zghz3202);
  CREATE(lbits)(&zghz3203);
  CREATE(lbits)(&zghz3204);
  CREATE(sail_int)(&zghz3205);
  CREATE(lbits)(&zghz3206);
}

struct zCapability sailgen_setCapPerms(struct zCapability zcap, uint64_t zperms)
{
  struct zCapability zghz3199;
  uint64_t z2zE91;
  {
    uint64_t z2zE90;
    {
      RECREATE(lbits)(&zghz3204);
      CONVERT_OF(lbits, fbits)(&zghz3204, zperms, UINT64_C(19) , true);
      RECREATE(sail_int)(&zghz3205);
      CONVERT_OF(sail_int, mach_int)(&zghz3205, zcap_uperms_shift);
      RECREATE(lbits)(&zghz3206);
      shiftr(&zghz3206, zghz3204, zghz3205);
      z2zE90 = CONVERT_OF(fbits, lbits)(zghz3206, true);
    }
    {
      RECREATE(lbits)(&zghz3201);
      CONVERT_OF(lbits, fbits)(&zghz3201, z2zE90, UINT64_C(19) , true);
      RECREATE(sail_int)(&zghz3202);
      CONVERT_OF(sail_int, mach_int)(&zghz3202, zcap_uperms_width);
      RECREATE(lbits)(&zghz3203);
      sail_truncate(&zghz3203, zghz3201, zghz3202);
      z2zE91 = CONVERT_OF(fbits, lbits)(zghz3203, true);
    }
  }
  bool z2zE93;
  {
    uint64_t z2zE92;
    z2zE92 = (UINT64_C(1) & (zperms >> INT64_C(11)));
    z2zE93 = sailgen_bit_to_bool(z2zE92);
  }
  bool z2zE95;
  {
    uint64_t z2zE94;
    z2zE94 = (UINT64_C(1) & (zperms >> INT64_C(10)));
    z2zE95 = sailgen_bit_to_bool(z2zE94);
  }
  bool z2zE97;
  {
    uint64_t z2zE96;
    z2zE96 = (UINT64_C(1) & (zperms >> INT64_C(9)));
    z2zE97 = sailgen_bit_to_bool(z2zE96);
  }
  bool z2zE99;
  {
    uint64_t z2zE98;
    z2zE98 = (UINT64_C(1) & (zperms >> INT64_C(8)));
    z2zE99 = sailgen_bit_to_bool(z2zE98);
  }
  bool z2zE101;
  {
    uint64_t z2zE100;
    z2zE100 = (UINT64_C(1) & (zperms >> INT64_C(7)));
    z2zE101 = sailgen_bit_to_bool(z2zE100);
  }
  bool z2zE103;
  {
    uint64_t z2zE102;
    z2zE102 = (UINT64_C(1) & (zperms >> INT64_C(6)));
    z2zE103 = sailgen_bit_to_bool(z2zE102);
  }
  bool z2zE105;
  {
    uint64_t z2zE104;
    z2zE104 = (UINT64_C(1) & (zperms >> INT64_C(5)));
    z2zE105 = sailgen_bit_to_bool(z2zE104);
  }
  bool z2zE107;
  {
    uint64_t z2zE106;
    z2zE106 = (UINT64_C(1) & (zperms >> INT64_C(4)));
    z2zE107 = sailgen_bit_to_bool(z2zE106);
  }
  bool z2zE109;
  {
    uint64_t z2zE108;
    z2zE108 = (UINT64_C(1) & (zperms >> INT64_C(3)));
    z2zE109 = sailgen_bit_to_bool(z2zE108);
  }
  bool z2zE111;
  {
    uint64_t z2zE110;
    z2zE110 = (UINT64_C(1) & (zperms >> INT64_C(2)));
    z2zE111 = sailgen_bit_to_bool(z2zE110);
  }
  bool z2zE113;
  {
    uint64_t z2zE112;
    z2zE112 = (UINT64_C(1) & (zperms >> INT64_C(1)));
    z2zE113 = sailgen_bit_to_bool(z2zE112);
  }
  bool z2zE115;
  {
    uint64_t z2zE114;
    z2zE114 = (UINT64_C(1) & (zperms >> INT64_C(0)));
    z2zE115 = sailgen_bit_to_bool(z2zE114);
  }
  struct zCapability zghz3200;
  zghz3200 = zcap;
  zghz3200.zaccess_system_regs = z2zE95;
  zghz3200.zglobal = z2zE115;
  zghz3200.zpermit_cinvoke = z2zE99;
  zghz3200.zpermit_execute = z2zE113;
  zghz3200.zpermit_load = z2zE111;
  zghz3200.zpermit_load_cap = z2zE107;
  zghz3200.zpermit_seal = z2zE101;
  zghz3200.zpermit_set_CID = z2zE93;
  zghz3200.zpermit_store = z2zE109;
  zghz3200.zpermit_store_cap = z2zE105;
  zghz3200.zpermit_store_local_cap = z2zE103;
  zghz3200.zpermit_unseal = z2zE97;
  zghz3200.zuperms = z2zE91;
  zghz3199 = zghz3200;
end_function_129: ;
  return zghz3199;
end_block_exception_130: ;
  struct zCapability z8zE55 = { .zB = UINT64_C(0xdeadc0de), .zE = UINT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaccess_system_regs = false, .zaddress = UINT64_C(0xdeadc0de), .zflag_cap_mode = false, .zglobal = false, .zinternal_E = false, .zotype = UINT64_C(0xdeadc0de), .zpermit_cinvoke = false, .zpermit_execute = false, .zpermit_load = false, .zpermit_load_cap = false, .zpermit_seal = false, .zpermit_set_CID = false, .zpermit_store = false, .zpermit_store_cap = false, .zpermit_store_local_cap = false, .zpermit_unseal = false, .zreserved = UINT64_C(0xdeadc0de), .ztag = false, .zuperms = UINT64_C(0xdeadc0de) };
  return z8zE55;
}



void finish_sailgen_setCapPerms(void)
{
  KILL(lbits)(&zghz3206);
  KILL(sail_int)(&zghz3205);
  KILL(lbits)(&zghz3204);
  KILL(lbits)(&zghz3203);
  KILL(sail_int)(&zghz3202);
  KILL(lbits)(&zghz3201);
}

uint64_t sailgen_getCapFlags(struct zCapability zcap)
{
  uint64_t z8zE30;
  bool z2zE89;
  z2zE89 = zcap.zflag_cap_mode;
  z8zE30 = sailgen_bool_to_bits(z2zE89);
end_function_127: ;
  return z8zE30;
end_block_exception_128: ;

  return UINT64_C(0);
}

sail_int zghz3207;
sail_int zghz3208;
lbits zghz3209;
sail_int zghz3210;

void startup_sailgen_isCapSealed(void)
{
  CREATE(sail_int)(&zghz3207);
  CREATE(sail_int)(&zghz3208);
  CREATE(lbits)(&zghz3209);
  CREATE(sail_int)(&zghz3210);
}

bool sailgen_isCapSealed(struct zCapability zcap)
{
  bool z8zE31;
  int64_t z2zE88;
  {
    uint64_t z2zE87;
    z2zE87 = zcap.zotype;
    {
      RECREATE(lbits)(&zghz3209);
      CONVERT_OF(lbits, fbits)(&zghz3209, z2zE87, UINT64_C(18) , true);
      RECREATE(sail_int)(&zghz3210);
      sail_signed(&zghz3210, zghz3209);
      z2zE88 = CONVERT_OF(mach_int, sail_int)(zghz3210);
    }
  }
  {
    RECREATE(sail_int)(&zghz3207);
    CONVERT_OF(sail_int, mach_int)(&zghz3207, z2zE88);
    RECREATE(sail_int)(&zghz3208);
    CONVERT_OF(sail_int, mach_int)(&zghz3208, zotype_unsealed);
    z8zE31 = sailgen_neq_int(zghz3207, zghz3208);
  }
end_function_125: ;
  return z8zE31;
end_block_exception_126: ;

  return false;
}



void finish_sailgen_isCapSealed(void)
{
  KILL(sail_int)(&zghz3210);
  KILL(lbits)(&zghz3209);
  KILL(sail_int)(&zghz3208);
  KILL(sail_int)(&zghz3207);
}

lbits zghz3211;
sail_int zghz3212;

void startup_sailgen_hasReservedOType(void)
{
  CREATE(lbits)(&zghz3211);
  CREATE(sail_int)(&zghz3212);
}

bool sailgen_hasReservedOType(struct zCapability zcap)
{
  bool z8zE32;
  int64_t z2zE86;
  {
    uint64_t z2zE85;
    z2zE85 = zcap.zotype;
    {
      RECREATE(lbits)(&zghz3211);
      CONVERT_OF(lbits, fbits)(&zghz3211, z2zE85, UINT64_C(18) , true);
      RECREATE(sail_int)(&zghz3212);
      sail_unsigned(&zghz3212, zghz3211);
      z2zE86 = CONVERT_OF(mach_int, sail_int)(zghz3212);
    }
  }
  z8zE32 = (z2zE86 > zcap_max_otype);
end_function_123: ;
  return z8zE32;
end_block_exception_124: ;

  return false;
}



void finish_sailgen_hasReservedOType(void)
{
  KILL(sail_int)(&zghz3212);
  KILL(lbits)(&zghz3211);
}

uint64_t sailgen_getCapBaseBits(struct zCapability zc)
{
  uint64_t z8zE33;
  struct ztuple_z8z5bv64zCz0z5bvz9 z2zE84;
  CREATE(ztuple_z8z5bv64zCz0z5bvz9)(&z2zE84);
  sailgen_getCapBoundsBits(&z2zE84, zc);
  uint64_t z3zE66;
  {
    uint64_t zbase;
    zbase = z2zE84.ztup0;
    z3zE66 = zbase;
    goto finish_match_119;
  }
case_120: ;
  sail_match_failure("getCapBaseBits");
finish_match_119: ;
  z8zE33 = z3zE66;
  KILL(ztuple_z8z5bv64zCz0z5bvz9)(&z2zE84);
end_function_121: ;
  return z8zE33;
end_block_exception_122: ;

  return UINT64_C(0xdeadc0de);
}

sail_int zghz3213;
sail_int zghz3214;
sail_int zghz3215;
sail_int zghz3216;
sail_int zghz3217;
sail_int zghz3218;

void startup_sailgen_getCapLength(void)
{
  CREATE(sail_int)(&zghz3213);
  CREATE(sail_int)(&zghz3214);
  CREATE(sail_int)(&zghz3215);
  CREATE(sail_int)(&zghz3216);
  CREATE(sail_int)(&zghz3217);
  CREATE(sail_int)(&zghz3218);
}

void sailgen_getCapLength(sail_int *z8zE34, struct zCapability zc)
{
  struct ztuple_z8z5izCz0z5iz9 z2zE78;
  CREATE(ztuple_z8z5izCz0z5iz9)(&z2zE78);
  sailgen_getCapBounds(&z2zE78, zc);
  RECREATE(sail_int)(&zghz3213);
  {
    RECREATE(sail_int)(&zghz3214);
    COPY(sail_int)(&zghz3214, z2zE78.ztup0);
    RECREATE(sail_int)(&zghz3215);
    COPY(sail_int)(&zghz3215, z2zE78.ztup1);
    bool z2zE81;
    {
      bool z2zE80;
      {
        bool z2zE79;
        z2zE79 = zc.ztag;
        z2zE80 = sailgen_not(z2zE79);
      }
      bool z3zE63;
      if (z2zE80) {  z3zE63 = true;  } else {  z3zE63 = gteq(zghz3215, zghz3214);  }
      z2zE81 = z3zE63;
    }
    unit z3zE64;
    z3zE64 = sail_assert(z2zE81, "src/cheri_cap_common.sail:453.40-453.41");
    RECREATE(sail_int)(&zghz3216);
    sub_int(&zghz3216, zghz3215, zghz3214);
    RECREATE(sail_int)(&zghz3217);
    {
      RECREATE(sail_int)(&zghz3218);
      CONVERT_OF(sail_int, mach_int)(&zghz3218, zcap_len_width);
      pow2(&zghz3217, zghz3218);
    }
    emod_int(&zghz3213, zghz3216, zghz3217);
    goto finish_match_115;
  }
case_116: ;
  sail_match_failure("getCapLength");
finish_match_115: ;
  COPY(sail_int)((*(&z8zE34)), zghz3213);
  KILL(ztuple_z8z5izCz0z5iz9)(&z2zE78);
end_function_117: ;
  goto end_function_199;
end_block_exception_118: ;
  goto end_function_199;
end_function_199: ;
}



void finish_sailgen_getCapLength(void)
{
  KILL(sail_int)(&zghz3218);
  KILL(sail_int)(&zghz3217);
  KILL(sail_int)(&zghz3216);
  KILL(sail_int)(&zghz3215);
  KILL(sail_int)(&zghz3214);
  KILL(sail_int)(&zghz3213);
}

sail_int zghz3219;
sail_int zghz3220;
sail_int zghz3221;
sail_int zghz3222;
lbits zghz3223;

void startup_sailgen_inCapBounds(void)
{
  CREATE(sail_int)(&zghz3219);
  CREATE(sail_int)(&zghz3220);
  CREATE(sail_int)(&zghz3221);
  CREATE(sail_int)(&zghz3222);
  CREATE(lbits)(&zghz3223);
}

bool sailgen_inCapBounds(struct zCapability zcap, uint64_t zaddr, sail_int zsizze)
{
  bool z8zE35;
  struct ztuple_z8z5izCz0z5iz9 z2zE75;
  CREATE(ztuple_z8z5izCz0z5iz9)(&z2zE75);
  sailgen_getCapBounds(&z2zE75, zcap);
  bool z3zE59;
  {
    RECREATE(sail_int)(&zghz3219);
    COPY(sail_int)(&zghz3219, z2zE75.ztup0);
    RECREATE(sail_int)(&zghz3220);
    COPY(sail_int)(&zghz3220, z2zE75.ztup1);
    RECREATE(sail_int)(&zghz3221);
    {
      RECREATE(lbits)(&zghz3223);
      CONVERT_OF(lbits, fbits)(&zghz3223, zaddr, UINT64_C(64) , true);
      sail_unsigned(&zghz3221, zghz3223);
    }
    bool z2zE77;
    z2zE77 = gteq(zghz3221, zghz3219);
    bool z3zE60;
    if (z2zE77) {
      RECREATE(sail_int)(&zghz3222);
      add_int(&zghz3222, zghz3221, zsizze);
      z3zE60 = lteq(zghz3222, zghz3220);
    } else {  z3zE60 = false;  }
    z3zE59 = z3zE60;
    goto finish_match_111;
  }
case_112: ;
  sail_match_failure("inCapBounds");
finish_match_111: ;
  z8zE35 = z3zE59;
  KILL(ztuple_z8z5izCz0z5iz9)(&z2zE75);
end_function_113: ;
  return z8zE35;
end_block_exception_114: ;

  return false;
}



void finish_sailgen_inCapBounds(void)
{
  KILL(lbits)(&zghz3223);
  KILL(sail_int)(&zghz3222);
  KILL(sail_int)(&zghz3221);
  KILL(sail_int)(&zghz3220);
  KILL(sail_int)(&zghz3219);
}

struct zCapability zghz3224;
struct zCapability zghz3225;

void startup_sailgen_clearTagIf(void)
{


}

struct zCapability sailgen_clearTagIf(struct zCapability zcap, bool zcond)
{
  struct zCapability zghz3224;
  bool z2zE74;
  {
    bool z2zE73;
    z2zE73 = zcap.ztag;
    bool z3zE57;
    if (z2zE73) {  z3zE57 = sailgen_not(zcond);  } else {  z3zE57 = false;  }
    z2zE74 = z3zE57;
  }
  struct zCapability zghz3225;
  zghz3225 = zcap;
  zghz3225.ztag = z2zE74;
  zghz3224 = zghz3225;
end_function_109: ;
  return zghz3224;
end_block_exception_110: ;
  struct zCapability z8zE56 = { .zB = UINT64_C(0xdeadc0de), .zE = UINT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaccess_system_regs = false, .zaddress = UINT64_C(0xdeadc0de), .zflag_cap_mode = false, .zglobal = false, .zinternal_E = false, .zotype = UINT64_C(0xdeadc0de), .zpermit_cinvoke = false, .zpermit_execute = false, .zpermit_load = false, .zpermit_load_cap = false, .zpermit_seal = false, .zpermit_set_CID = false, .zpermit_store = false, .zpermit_store_cap = false, .zpermit_store_local_cap = false, .zpermit_unseal = false, .zreserved = UINT64_C(0xdeadc0de), .ztag = false, .zuperms = UINT64_C(0xdeadc0de) };
  return z8zE56;
}



void finish_sailgen_clearTagIf(void)
{
}

struct zCapability zghz3226;

void startup_sailgen_clearTagIfSealed(void)
{
}

struct zCapability sailgen_clearTagIfSealed(struct zCapability zcap)
{
  struct zCapability zghz3226;
  bool z2zE72;
  z2zE72 = sailgen_isCapSealed(zcap);
  zghz3226 = sailgen_clearTagIf(zcap, z2zE72);
end_function_107: ;
  return zghz3226;
end_block_exception_108: ;
  struct zCapability z8zE57 = { .zB = UINT64_C(0xdeadc0de), .zE = UINT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaccess_system_regs = false, .zaddress = UINT64_C(0xdeadc0de), .zflag_cap_mode = false, .zglobal = false, .zinternal_E = false, .zotype = UINT64_C(0xdeadc0de), .zpermit_cinvoke = false, .zpermit_execute = false, .zpermit_load = false, .zpermit_load_cap = false, .zpermit_seal = false, .zpermit_set_CID = false, .zpermit_store = false, .zpermit_store_cap = false, .zpermit_store_local_cap = false, .zpermit_unseal = false, .zreserved = UINT64_C(0xdeadc0de), .ztag = false, .zuperms = UINT64_C(0xdeadc0de) };
  return z8zE57;
}



void finish_sailgen_clearTagIfSealed(void)
{
}

sail_int zghz3227;
sail_int zghz3228;
sail_int zghz3229;
sail_int zghz3230;

void startup_sailgen_capBoundsEqual(void)
{
  CREATE(sail_int)(&zghz3227);
  CREATE(sail_int)(&zghz3228);
  CREATE(sail_int)(&zghz3229);
  CREATE(sail_int)(&zghz3230);
}

bool sailgen_capBoundsEqual(struct zCapability zc1, struct zCapability zc2)
{
  bool z8zE38;
  struct ztuple_z8z5izCz0z5iz9 z2zE69;
  CREATE(ztuple_z8z5izCz0z5iz9)(&z2zE69);
  sailgen_getCapBounds(&z2zE69, zc1);
  bool z3zE52;
  {
    RECREATE(sail_int)(&zghz3227);
    COPY(sail_int)(&zghz3227, z2zE69.ztup0);
    RECREATE(sail_int)(&zghz3228);
    COPY(sail_int)(&zghz3228, z2zE69.ztup1);
    struct ztuple_z8z5izCz0z5iz9 z2zE70;
    CREATE(ztuple_z8z5izCz0z5iz9)(&z2zE70);
    sailgen_getCapBounds(&z2zE70, zc2);
    bool z3zE53;
    {
      RECREATE(sail_int)(&zghz3229);
      COPY(sail_int)(&zghz3229, z2zE70.ztup0);
      RECREATE(sail_int)(&zghz3230);
      COPY(sail_int)(&zghz3230, z2zE70.ztup1);
      bool z2zE71;
      z2zE71 = eq_int(zghz3227, zghz3229);
      bool z3zE54;
      if (z2zE71) {  z3zE54 = eq_int(zghz3228, zghz3230);  } else {  z3zE54 = false;  }
      z3zE53 = z3zE54;
      goto finish_match_103;
    }
  case_104: ;
    sail_match_failure("capBoundsEqual");
  finish_match_103: ;
    z3zE52 = z3zE53;
    KILL(ztuple_z8z5izCz0z5iz9)(&z2zE70);
    goto finish_match_101;
  }
case_102: ;
  sail_match_failure("capBoundsEqual");
finish_match_101: ;
  z8zE38 = z3zE52;
  KILL(ztuple_z8z5izCz0z5iz9)(&z2zE69);
end_function_105: ;
  return z8zE38;
end_block_exception_106: ;

  return false;
}



void finish_sailgen_capBoundsEqual(void)
{
  KILL(sail_int)(&zghz3230);
  KILL(sail_int)(&zghz3229);
  KILL(sail_int)(&zghz3228);
  KILL(sail_int)(&zghz3227);
}

struct zCapability zghz3231;
struct zCapability zghz3232;

void startup_sailgen_setCapAddr(void)
{


}

struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 sailgen_setCapAddr(struct zCapability zc, uint64_t zaddr)
{
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE39;
  struct zCapability zghz3231;
  {
    struct zCapability zghz3232;
    zghz3232 = zc;
    zghz3232.zaddress = zaddr;
    zghz3231 = zghz3232;
  }
  bool zrepresentable;
  zrepresentable = sailgen_capBoundsEqual(zc, zghz3231);
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z3zE51;
  z3zE51.ztup0 = zrepresentable;
  z3zE51.ztup1 = zghz3231;
  z8zE39 = z3zE51;
end_function_99: ;
  return z8zE39;
end_block_exception_100: ;
  struct zCapability z8zE59 = { .zB = UINT64_C(0xdeadc0de), .zE = UINT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaccess_system_regs = false, .zaddress = UINT64_C(0xdeadc0de), .zflag_cap_mode = false, .zglobal = false, .zinternal_E = false, .zotype = UINT64_C(0xdeadc0de), .zpermit_cinvoke = false, .zpermit_execute = false, .zpermit_load = false, .zpermit_load_cap = false, .zpermit_seal = false, .zpermit_set_CID = false, .zpermit_store = false, .zpermit_store_cap = false, .zpermit_store_local_cap = false, .zpermit_unseal = false, .zreserved = UINT64_C(0xdeadc0de), .ztag = false, .zuperms = UINT64_C(0xdeadc0de) };
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE58 = { .ztup0 = false, .ztup1 = z8zE59 };
  return z8zE58;
}



void finish_sailgen_setCapAddr(void)
{
}

lbits zghz3233;
lbits zghz3234;
lbits zghz3235;
lbits zghz3236;
lbits zghz3237;
sail_int zghz3238;
lbits zghz3239;
sail_int zghz3240;
lbits zghz3241;
lbits zghz3242;
sail_int zghz3243;
lbits zghz3244;
lbits zghz3245;
sail_int zghz3246;
lbits zghz3247;
lbits zghz3248;
sail_int zghz3249;
lbits zghz3250;
lbits zghz3251;
sail_int zghz3252;
lbits zghz3253;
lbits zghz3254;
sail_int zghz3255;
lbits zghz3256;
lbits zghz3257;
sail_int zghz3258;
lbits zghz3259;
sail_int zghz3260;
lbits zghz3261;
lbits zghz3262;
sail_int zghz3263;

void startup_sailgen_fastRepCheck(void)
{
  CREATE(lbits)(&zghz3233);
  CREATE(lbits)(&zghz3234);
  CREATE(lbits)(&zghz3235);
  CREATE(lbits)(&zghz3236);
  CREATE(lbits)(&zghz3237);
  CREATE(sail_int)(&zghz3238);
  CREATE(lbits)(&zghz3239);
  CREATE(sail_int)(&zghz3240);
  CREATE(lbits)(&zghz3241);
  CREATE(lbits)(&zghz3242);
  CREATE(sail_int)(&zghz3243);
  CREATE(lbits)(&zghz3244);
  CREATE(lbits)(&zghz3245);
  CREATE(sail_int)(&zghz3246);
  CREATE(lbits)(&zghz3247);
  CREATE(lbits)(&zghz3248);
  CREATE(sail_int)(&zghz3249);
  CREATE(lbits)(&zghz3250);
  CREATE(lbits)(&zghz3251);
  CREATE(sail_int)(&zghz3252);
  CREATE(lbits)(&zghz3253);
  CREATE(lbits)(&zghz3254);
  CREATE(sail_int)(&zghz3255);
  CREATE(lbits)(&zghz3256);
  CREATE(lbits)(&zghz3257);
  CREATE(sail_int)(&zghz3258);
  CREATE(lbits)(&zghz3259);
  CREATE(sail_int)(&zghz3260);
  CREATE(lbits)(&zghz3261);
  CREATE(lbits)(&zghz3262);
  CREATE(sail_int)(&zghz3263);
}

bool sailgen_fastRepCheck(struct zCapability zc, uint64_t zi)
{
  bool z8zE40;
  int64_t zE;
  {
    uint64_t z2zE68;
    z2zE68 = zc.zE;
    {
      RECREATE(lbits)(&zghz3262);
      CONVERT_OF(lbits, fbits)(&zghz3262, z2zE68, UINT64_C(6) , true);
      RECREATE(sail_int)(&zghz3263);
      sail_unsigned(&zghz3263, zghz3262);
      zE = CONVERT_OF(mach_int, sail_int)(zghz3263);
    }
  }
  bool z2zE56;
  {
    int64_t z2zE55;
    z2zE55 = (zcap_max_E - INT64_C(2));
    z2zE56 = (zE >= z2zE55);
  }
  if (z2zE56) {  z8zE40 = true;  } else {
    int64_t zi_top;
    {
      uint64_t z2zE67;
      {
        int64_t z2zE66;
        z2zE66 = (zE + zcap_mantissa_width);
        {
          RECREATE(lbits)(&zghz3259);
          CONVERT_OF(lbits, fbits)(&zghz3259, zi, UINT64_C(64) , true);
          RECREATE(sail_int)(&zghz3260);
          CONVERT_OF(sail_int, mach_int)(&zghz3260, z2zE66);
          RECREATE(lbits)(&zghz3261);
          arith_shiftr(&zghz3261, zghz3259, zghz3260);
          z2zE67 = CONVERT_OF(fbits, lbits)(zghz3261, true);
        }
      }
      {
        RECREATE(lbits)(&zghz3257);
        CONVERT_OF(lbits, fbits)(&zghz3257, z2zE67, UINT64_C(64) , true);
        RECREATE(sail_int)(&zghz3258);
        sail_signed(&zghz3258, zghz3257);
        zi_top = CONVERT_OF(mach_int, sail_int)(zghz3258);
      }
    }
    uint64_t zi_mid;
    {
      uint64_t z2zE65;
      {
        RECREATE(lbits)(&zghz3254);
        CONVERT_OF(lbits, fbits)(&zghz3254, zi, UINT64_C(64) , true);
        RECREATE(sail_int)(&zghz3255);
        CONVERT_OF(sail_int, mach_int)(&zghz3255, zE);
        RECREATE(lbits)(&zghz3256);
        shiftr(&zghz3256, zghz3254, zghz3255);
        z2zE65 = CONVERT_OF(fbits, lbits)(zghz3256, true);
      }
      {
        RECREATE(lbits)(&zghz3251);
        CONVERT_OF(lbits, fbits)(&zghz3251, z2zE65, UINT64_C(64) , true);
        RECREATE(sail_int)(&zghz3252);
        CONVERT_OF(sail_int, mach_int)(&zghz3252, zcap_mantissa_width);
        RECREATE(lbits)(&zghz3253);
        sail_truncate(&zghz3253, zghz3251, zghz3252);
        zi_mid = CONVERT_OF(fbits, lbits)(zghz3253, true);
      }
    }
    uint64_t za_mid;
    {
      uint64_t z2zE64;
      {
        uint64_t z2zE63;
        z2zE63 = zc.zaddress;
        {
          RECREATE(lbits)(&zghz3248);
          CONVERT_OF(lbits, fbits)(&zghz3248, z2zE63, UINT64_C(64) , true);
          RECREATE(sail_int)(&zghz3249);
          CONVERT_OF(sail_int, mach_int)(&zghz3249, zE);
          RECREATE(lbits)(&zghz3250);
          shiftr(&zghz3250, zghz3248, zghz3249);
          z2zE64 = CONVERT_OF(fbits, lbits)(zghz3250, true);
        }
      }
      {
        RECREATE(lbits)(&zghz3245);
        CONVERT_OF(lbits, fbits)(&zghz3245, z2zE64, UINT64_C(64) , true);
        RECREATE(sail_int)(&zghz3246);
        CONVERT_OF(sail_int, mach_int)(&zghz3246, zcap_mantissa_width);
        RECREATE(lbits)(&zghz3247);
        sail_truncate(&zghz3247, zghz3245, zghz3246);
        za_mid = CONVERT_OF(fbits, lbits)(zghz3247, true);
      }
    }
    uint64_t zB3;
    {
      uint64_t z2zE62;
      z2zE62 = zc.zB;
      {
        RECREATE(lbits)(&zghz3242);
        CONVERT_OF(lbits, fbits)(&zghz3242, z2zE62, UINT64_C(14) , true);
        RECREATE(sail_int)(&zghz3243);
        CONVERT_OF(sail_int, mach_int)(&zghz3243, INT64_C(3));
        RECREATE(lbits)(&zghz3244);
        sail_truncateLSB(&zghz3244, zghz3242, zghz3243);
        zB3 = CONVERT_OF(fbits, lbits)(zghz3244, true);
      }
    }
    uint64_t zR3;
    zR3 = ((zB3 - UINT64_C(0b001)) & UINT64_C(0b111));
    uint64_t zR;
    {
      uint64_t z2zE61;
      {
        int64_t z2zE60;
        z2zE60 = (zcap_mantissa_width - INT64_C(3));
        {
          RECREATE(sail_int)(&zghz3240);
          CONVERT_OF(sail_int, mach_int)(&zghz3240, z2zE60);
          RECREATE(lbits)(&zghz3241);
          sailgen_zzeros_implicit(&zghz3241, zghz3240);
          z2zE61 = CONVERT_OF(fbits, lbits)(zghz3241, true);
        }
      }
      zR = (zR3 << 11) | z2zE61;
    }
    uint64_t zdiff;
    zdiff = ((zR - za_mid) & UINT64_C(0b11111111111111));
    uint64_t zdiff1;
    {
      RECREATE(lbits)(&zghz3237);
      CONVERT_OF(lbits, fbits)(&zghz3237, zdiff, UINT64_C(14) , true);
      RECREATE(sail_int)(&zghz3238);
      CONVERT_OF(sail_int, mach_int)(&zghz3238, INT64_C(1));
      RECREATE(lbits)(&zghz3239);
      sub_bits_int(&zghz3239, zghz3237, zghz3238);
      zdiff1 = CONVERT_OF(fbits, lbits)(zghz3239, true);
    }
    bool z2zE57;
    z2zE57 = (zi_top == INT64_C(0));
    if (z2zE57) {
      {
        RECREATE(lbits)(&zghz3235);
        CONVERT_OF(lbits, fbits)(&zghz3235, zi_mid, UINT64_C(14) , true);
        RECREATE(lbits)(&zghz3236);
        CONVERT_OF(lbits, fbits)(&zghz3236, zdiff1, UINT64_C(14) , true);
        z8zE40 = sailgen_z8operatorz0zI_uz9(zghz3235, zghz3236);
      }
    } else {
      bool z2zE58;
      z2zE58 = (zi_top == INT64_C(-1));
      if (z2zE58) {
        bool z2zE59;
        {
          RECREATE(lbits)(&zghz3233);
          CONVERT_OF(lbits, fbits)(&zghz3233, zi_mid, UINT64_C(14) , true);
          RECREATE(lbits)(&zghz3234);
          CONVERT_OF(lbits, fbits)(&zghz3234, zdiff, UINT64_C(14) , true);
          z2zE59 = sailgen_z8operatorz0zKzJ_uz9(zghz3233, zghz3234);
        }
        bool z3zE49;
        if (z2zE59) {  z3zE49 = (zR != za_mid);  } else {  z3zE49 = false;  }
        z8zE40 = z3zE49;
      } else {  z8zE40 = false;  }
    }
  }
end_function_97: ;
  return z8zE40;
end_block_exception_98: ;

  return false;
}



void finish_sailgen_fastRepCheck(void)
{
  KILL(sail_int)(&zghz3263);
  KILL(lbits)(&zghz3262);
  KILL(lbits)(&zghz3261);
  KILL(sail_int)(&zghz3260);
  KILL(lbits)(&zghz3259);
  KILL(sail_int)(&zghz3258);
  KILL(lbits)(&zghz3257);
  KILL(lbits)(&zghz3256);
  KILL(sail_int)(&zghz3255);
  KILL(lbits)(&zghz3254);
  KILL(lbits)(&zghz3253);
  KILL(sail_int)(&zghz3252);
  KILL(lbits)(&zghz3251);
  KILL(lbits)(&zghz3250);
  KILL(sail_int)(&zghz3249);
  KILL(lbits)(&zghz3248);
  KILL(lbits)(&zghz3247);
  KILL(sail_int)(&zghz3246);
  KILL(lbits)(&zghz3245);
  KILL(lbits)(&zghz3244);
  KILL(sail_int)(&zghz3243);
  KILL(lbits)(&zghz3242);
  KILL(lbits)(&zghz3241);
  KILL(sail_int)(&zghz3240);
  KILL(lbits)(&zghz3239);
  KILL(sail_int)(&zghz3238);
  KILL(lbits)(&zghz3237);
  KILL(lbits)(&zghz3236);
  KILL(lbits)(&zghz3235);
  KILL(lbits)(&zghz3234);
  KILL(lbits)(&zghz3233);
}

sail_int zghz3264;
lbits zghz3265;
lbits zghz3266;
lbits zghz3267;
lbits zghz3268;
sail_int zghz3269;
lbits zghz3270;
lbits zghz3271;
sail_int zghz3272;
lbits zghz3273;
lbits zghz3274;
lbits zghz3275;
sail_int zghz3276;

void startup_sailgen_capToString(void)
{
  CREATE(sail_int)(&zghz3264);
  CREATE(lbits)(&zghz3265);
  CREATE(lbits)(&zghz3266);
  CREATE(lbits)(&zghz3267);
  CREATE(lbits)(&zghz3268);
  CREATE(sail_int)(&zghz3269);
  CREATE(lbits)(&zghz3270);
  CREATE(lbits)(&zghz3271);
  CREATE(sail_int)(&zghz3272);
  CREATE(lbits)(&zghz3273);
  CREATE(lbits)(&zghz3274);
  CREATE(lbits)(&zghz3275);
  CREATE(sail_int)(&zghz3276);
}

void sailgen_capToString(sail_string *z8zE41, struct zCapability zcap)
{
  RECREATE(sail_int)(&zghz3264);
  sailgen_getCapLength(&zghz3264, zcap);
  sail_string zlen_str;
  CREATE(sail_string)(&zlen_str);
  {
    RECREATE(lbits)(&zghz3275);
    {
      int64_t z2zE53;
      z2zE53 = (zcap_len_width + INT64_C(3));
      {
        RECREATE(sail_int)(&zghz3276);
        CONVERT_OF(sail_int, mach_int)(&zghz3276, z2zE53);
        sailgen_to_bits(&zghz3275, zghz3276, zghz3264);
      }
    }
    string_of_lbits(&zlen_str, zghz3275);
  }
  uint64_t zotype64;
  {
    bool z2zE50;
    z2zE50 = sailgen_hasReservedOType(zcap);
    if (z2zE50) {
      uint64_t z2zE51;
      z2zE51 = zcap.zotype;
      {
        RECREATE(sail_int)(&zghz3272);
        CONVERT_OF(sail_int, mach_int)(&zghz3272, INT64_C(64));
        RECREATE(lbits)(&zghz3273);
        CONVERT_OF(lbits, fbits)(&zghz3273, z2zE51, UINT64_C(18) , true);
        RECREATE(lbits)(&zghz3274);
        sailgen_sign_extend(&zghz3274, zghz3272, zghz3273);
        zotype64 = CONVERT_OF(fbits, lbits)(zghz3274, true);
      }
    } else {
      uint64_t z2zE52;
      z2zE52 = zcap.zotype;
      {
        RECREATE(sail_int)(&zghz3269);
        CONVERT_OF(sail_int, mach_int)(&zghz3269, INT64_C(64));
        RECREATE(lbits)(&zghz3270);
        CONVERT_OF(lbits, fbits)(&zghz3270, z2zE52, UINT64_C(18) , true);
        RECREATE(lbits)(&zghz3271);
        sailgen_zzero_extend(&zghz3271, zghz3269, zghz3270);
        zotype64 = CONVERT_OF(fbits, lbits)(zghz3271, true);
      }
    }
  }
  sail_string z2zE49;
  CREATE(sail_string)(&z2zE49);
  {
    sail_string z2zE47;
    CREATE(sail_string)(&z2zE47);
    {
      bool z2zE26;
      z2zE26 = zcap.ztag;
      if (z2zE26) {  COPY(sail_string)(&z2zE47, "1");  } else {  COPY(sail_string)(&z2zE47, "0");  }
    }
    sail_string z2zE48;
    CREATE(sail_string)(&z2zE48);
    {
      sail_string z2zE46;
      CREATE(sail_string)(&z2zE46);
      {
        sail_string z2zE44;
        CREATE(sail_string)(&z2zE44);
        {
          bool z2zE27;
          z2zE27 = sailgen_isCapSealed(zcap);
          if (z2zE27) {  COPY(sail_string)(&z2zE44, "1");  } else {  COPY(sail_string)(&z2zE44, "0");  }
        }
        sail_string z2zE45;
        CREATE(sail_string)(&z2zE45);
        {
          sail_string z2zE43;
          CREATE(sail_string)(&z2zE43);
          {
            sail_string z2zE41;
            CREATE(sail_string)(&z2zE41);
            {
              uint64_t z2zE29;
              {
                uint64_t z2zE28;
                z2zE28 = sailgen_getCapPerms(zcap);
                z2zE29 = (UINT64_C(0b0) << 19) | z2zE28;
              }
              {
                RECREATE(lbits)(&zghz3268);
                CONVERT_OF(lbits, fbits)(&zghz3268, z2zE29, UINT64_C(20) , true);
                string_of_lbits(&z2zE41, zghz3268);
              }
            }
            sail_string z2zE42;
            CREATE(sail_string)(&z2zE42);
            {
              sail_string z2zE40;
              CREATE(sail_string)(&z2zE40);
              {
                sail_string z2zE38;
                CREATE(sail_string)(&z2zE38);
                {
                  RECREATE(lbits)(&zghz3267);
                  CONVERT_OF(lbits, fbits)(&zghz3267, zotype64, UINT64_C(64) , true);
                  string_of_lbits(&z2zE38, zghz3267);
                }
                sail_string z2zE39;
                CREATE(sail_string)(&z2zE39);
                {
                  sail_string z2zE37;
                  CREATE(sail_string)(&z2zE37);
                  {
                    sail_string z2zE35;
                    CREATE(sail_string)(&z2zE35);
                    {
                      uint64_t z2zE30;
                      z2zE30 = zcap.zaddress;
                      {
                        RECREATE(lbits)(&zghz3266);
                        CONVERT_OF(lbits, fbits)(&zghz3266, z2zE30, UINT64_C(64) , true);
                        string_of_lbits(&z2zE35, zghz3266);
                      }
                    }
                    sail_string z2zE36;
                    CREATE(sail_string)(&z2zE36);
                    {
                      sail_string z2zE34;
                      CREATE(sail_string)(&z2zE34);
                      {
                        sail_string z2zE32;
                        CREATE(sail_string)(&z2zE32);
                        {
                          uint64_t z2zE31;
                          z2zE31 = sailgen_getCapBaseBits(zcap);
                          {
                            RECREATE(lbits)(&zghz3265);
                            CONVERT_OF(lbits, fbits)(&zghz3265, z2zE31, UINT64_C(64) , true);
                            string_of_lbits(&z2zE32, zghz3265);
                          }
                        }
                        sail_string z2zE33;
                        CREATE(sail_string)(&z2zE33);
                        concat_str(&z2zE33, " length:", zlen_str);
                        concat_str(&z2zE34, z2zE32, z2zE33);
                        KILL(sail_string)(&z2zE33);
                        KILL(sail_string)(&z2zE32);
                      }
                      concat_str(&z2zE36, " base:", z2zE34);
                      KILL(sail_string)(&z2zE34);
                    }
                    concat_str(&z2zE37, z2zE35, z2zE36);
                    KILL(sail_string)(&z2zE36);
                    KILL(sail_string)(&z2zE35);
                  }
                  concat_str(&z2zE39, " address:", z2zE37);
                  KILL(sail_string)(&z2zE37);
                }
                concat_str(&z2zE40, z2zE38, z2zE39);
                KILL(sail_string)(&z2zE39);
                KILL(sail_string)(&z2zE38);
              }
              concat_str(&z2zE42, " type:", z2zE40);
              KILL(sail_string)(&z2zE40);
            }
            concat_str(&z2zE43, z2zE41, z2zE42);
            KILL(sail_string)(&z2zE42);
            KILL(sail_string)(&z2zE41);
          }
          concat_str(&z2zE45, " perms:", z2zE43);
          KILL(sail_string)(&z2zE43);
        }
        concat_str(&z2zE46, z2zE44, z2zE45);
        KILL(sail_string)(&z2zE45);
        KILL(sail_string)(&z2zE44);
      }
      concat_str(&z2zE48, " s:", z2zE46);
      KILL(sail_string)(&z2zE46);
    }
    concat_str(&z2zE49, z2zE47, z2zE48);
    KILL(sail_string)(&z2zE48);
    KILL(sail_string)(&z2zE47);
  }
  concat_str((*(&z8zE41)), " t:", z2zE49);
  KILL(sail_string)(&z2zE49);
  KILL(sail_string)(&zlen_str);
end_function_95: ;
  goto end_function_198;
end_block_exception_96: ;
  goto end_function_198;
end_function_198: ;
}



void finish_sailgen_capToString(void)
{
  KILL(sail_int)(&zghz3276);
  KILL(lbits)(&zghz3275);
  KILL(lbits)(&zghz3274);
  KILL(lbits)(&zghz3273);
  KILL(sail_int)(&zghz3272);
  KILL(lbits)(&zghz3271);
  KILL(lbits)(&zghz3270);
  KILL(sail_int)(&zghz3269);
  KILL(lbits)(&zghz3268);
  KILL(lbits)(&zghz3267);
  KILL(lbits)(&zghz3266);
  KILL(lbits)(&zghz3265);
  KILL(sail_int)(&zghz3264);
}

struct zCapability zghz3277;
sail_int zghz3278;
lbits zghz3279;
sail_int zghz3280;
lbits zghz3281;
sail_int zghz3282;
sail_int zghz3283;
sail_int zghz3284;
lbits zghz3285;
sail_int zghz3286;
lbits zghz3287;
lbits zghz3288;
lbits zghz3289;

void startup_sailgen_getRepresentableAlignmentMask(void)
{

  CREATE(sail_int)(&zghz3278);
  CREATE(lbits)(&zghz3279);
  CREATE(sail_int)(&zghz3280);
  CREATE(lbits)(&zghz3281);
  CREATE(sail_int)(&zghz3282);
  CREATE(sail_int)(&zghz3283);
  CREATE(sail_int)(&zghz3284);
  CREATE(lbits)(&zghz3285);
  CREATE(sail_int)(&zghz3286);
  CREATE(lbits)(&zghz3287);
  CREATE(lbits)(&zghz3288);
  CREATE(lbits)(&zghz3289);
}

uint64_t sailgen_getRepresentableAlignmentMask(uint64_t zlen)
{
  uint64_t z8zE42;
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z2zE19;
  {
    RECREATE(lbits)(&zghz3287);
    {
      RECREATE(lbits)(&zghz3288);
      CONVERT_OF(lbits, fbits)(&zghz3288, UINT64_C(0b0), UINT64_C(1) , true);
      RECREATE(lbits)(&zghz3289);
      CONVERT_OF(lbits, fbits)(&zghz3289, zlen, UINT64_C(64) , true);
      append(&zghz3287, zghz3288, zghz3289);
    }
    z2zE19 = sailgen_setCapBounds(zdefault_cap, UINT64_C(0x0000000000000000), zghz3287);
  }
  uint64_t z3zE46;
  {
    bool zexact;
    zexact = z2zE19.ztup0;
    struct zCapability zghz3277;
    zghz3277 = z2zE19.ztup1;
    int64_t ze;
    {
      int64_t z2zE25;
      {
        uint64_t z2zE24;
        z2zE24 = zghz3277.zE;
        {
          RECREATE(lbits)(&zghz3285);
          CONVERT_OF(lbits, fbits)(&zghz3285, z2zE24, UINT64_C(6) , true);
          RECREATE(sail_int)(&zghz3286);
          sail_unsigned(&zghz3286, zghz3285);
          z2zE25 = CONVERT_OF(mach_int, sail_int)(zghz3286);
        }
      }
      {
        RECREATE(sail_int)(&zghz3282);
        CONVERT_OF(sail_int, mach_int)(&zghz3282, z2zE25);
        RECREATE(sail_int)(&zghz3283);
        CONVERT_OF(sail_int, mach_int)(&zghz3283, zcap_max_E);
        RECREATE(sail_int)(&zghz3284);
        min_int(&zghz3284, zghz3282, zghz3283);
        ze = CONVERT_OF(mach_int, sail_int)(zghz3284);
      }
    }
    int64_t zez7;
    {
      bool z2zE23;
      z2zE23 = zghz3277.zinternal_E;
      if (z2zE23) {  zez7 = (ze + zinternal_E_take_bits);  } else {  zez7 = INT64_C(0);  }
    }
    sbits z2zE21;
    {
      int64_t z2zE20;
      z2zE20 = (INT64_C(64) - zez7);
      {
        RECREATE(sail_int)(&zghz3280);
        CONVERT_OF(sail_int, mach_int)(&zghz3280, z2zE20);
        RECREATE(lbits)(&zghz3281);
        sailgen_ones(&zghz3281, zghz3280);
        z2zE21 = CONVERT_OF(sbits, lbits)(zghz3281, true);
      }
    }
    sbits z2zE22;
    {
      RECREATE(sail_int)(&zghz3278);
      CONVERT_OF(sail_int, mach_int)(&zghz3278, zez7);
      RECREATE(lbits)(&zghz3279);
      sailgen_zzeros_implicit(&zghz3279, zghz3278);
      z2zE22 = CONVERT_OF(sbits, lbits)(zghz3279, true);
    }
    uint64_t z3zE47;
    z3zE47 = CONVERT_OF(fbits, sbits)(append_ss(z2zE21, z2zE22), true);
    z3zE46 = z3zE47;
    goto finish_match_91;
  }
case_92: ;
  sail_match_failure("getRepresentableAlignmentMask");
finish_match_91: ;
  z8zE42 = z3zE46;
end_function_93: ;
  return z8zE42;
end_block_exception_94: ;

  return UINT64_C(0xdeadc0de);
}



void finish_sailgen_getRepresentableAlignmentMask(void)
{
  KILL(lbits)(&zghz3289);
  KILL(lbits)(&zghz3288);
  KILL(lbits)(&zghz3287);
  KILL(sail_int)(&zghz3286);
  KILL(lbits)(&zghz3285);
  KILL(sail_int)(&zghz3284);
  KILL(sail_int)(&zghz3283);
  KILL(sail_int)(&zghz3282);
  KILL(lbits)(&zghz3281);
  KILL(sail_int)(&zghz3280);
  KILL(lbits)(&zghz3279);
  KILL(sail_int)(&zghz3278);
}

uint64_t sailgen_getRepresentableLength(uint64_t zlen)
{
  uint64_t z8zE43;
  uint64_t zm;
  zm = sailgen_getRepresentableAlignmentMask(zlen);
  uint64_t z2zE17;
  {
    uint64_t z2zE16;
    z2zE16 = (~(zm) & UINT64_C(0xFFFFFFFFFFFFFFFF));
    z2zE17 = ((zlen + z2zE16) & UINT64_C(0xFFFFFFFFFFFFFFFF));
  }
  z8zE43 = (z2zE17 & zm);
end_function_89: ;
  return z8zE43;
end_block_exception_90: ;

  return UINT64_C(0xdeadc0de);
}

lbits zghz3290;
struct zCapability zghz3291;
struct zCapability zghz3292;
struct zCapability zghz3293;
sail_int zghz3294;
lbits zghz3295;
sail_int zghz3296;
lbits zghz3297;

void startup_sailgen_doCSetBounds(void)
{
  CREATE(lbits)(&zghz3290);



  CREATE(sail_int)(&zghz3294);
  CREATE(lbits)(&zghz3295);
  CREATE(sail_int)(&zghz3296);
  CREATE(lbits)(&zghz3297);
}

struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 sailgen_doCSetBounds(struct zCapability zinput, lbits zreq_len)
{
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE44;
  uint64_t znewBase;
  znewBase = zinput.zaddress;
  RECREATE(lbits)(&zghz3290);
  {
    RECREATE(lbits)(&zghz3295);
    {
      RECREATE(sail_int)(&zghz3296);
      CONVERT_OF(sail_int, mach_int)(&zghz3296, INT64_C(65));
      RECREATE(lbits)(&zghz3297);
      CONVERT_OF(lbits, fbits)(&zghz3297, znewBase, UINT64_C(64) , true);
      sailgen_zzero_extend(&zghz3295, zghz3296, zghz3297);
    }
    add_bits(&zghz3290, zghz3295, zreq_len);
  }
  bool zinBounds;
  {
    RECREATE(sail_int)(&zghz3294);
    sail_unsigned(&zghz3294, zreq_len);
    zinBounds = sailgen_inCapBounds(zinput, znewBase, zghz3294);
  }
  struct zCapability zghz3291;
  zghz3291 = sailgen_clearTagIfSealed(zinput);
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z2zE11;
  z2zE11 = sailgen_setCapBounds(zghz3291, znewBase, zghz3290);
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z3zE43;
  {
    bool zexact;
    zexact = z2zE11.ztup0;
    struct zCapability zghz3292;
    zghz3292 = z2zE11.ztup1;
    struct zCapability zghz3293;
    {
      bool z2zE12;
      z2zE12 = sailgen_not(zinBounds);
      zghz3293 = sailgen_clearTagIf(zghz3292, z2zE12);
    }
    struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z3zE44;
    z3zE44.ztup0 = zexact;
    z3zE44.ztup1 = zghz3293;
    z3zE43 = z3zE44;
    goto finish_match_85;
  }
case_86: ;
  sail_match_failure("doCSetBounds");
finish_match_85: ;
  z8zE44 = z3zE43;
end_function_87: ;
  return z8zE44;
end_block_exception_88: ;
  struct zCapability z8zE61 = { .zB = UINT64_C(0xdeadc0de), .zE = UINT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaccess_system_regs = false, .zaddress = UINT64_C(0xdeadc0de), .zflag_cap_mode = false, .zglobal = false, .zinternal_E = false, .zotype = UINT64_C(0xdeadc0de), .zpermit_cinvoke = false, .zpermit_execute = false, .zpermit_load = false, .zpermit_load_cap = false, .zpermit_seal = false, .zpermit_set_CID = false, .zpermit_store = false, .zpermit_store_cap = false, .zpermit_store_local_cap = false, .zpermit_unseal = false, .zreserved = UINT64_C(0xdeadc0de), .ztag = false, .zuperms = UINT64_C(0xdeadc0de) };
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE60 = { .ztup0 = false, .ztup1 = z8zE61 };
  return z8zE60;
}



void finish_sailgen_doCSetBounds(void)
{
  KILL(lbits)(&zghz3297);
  KILL(sail_int)(&zghz3296);
  KILL(lbits)(&zghz3295);
  KILL(sail_int)(&zghz3294);
  KILL(lbits)(&zghz3290);
}

lbits zghz3298;
lbits zghz3299;
struct zCapability zghz3300;
struct zCapability zghz3301;
struct zCapability zghz3302;
struct zCapability zghz3303;
sail_int zghz3304;
sail_int zghz3305;
struct zCapability zghz3306;

void startup_sailgen_main(void)
{
  CREATE(lbits)(&zghz3298);
  CREATE(lbits)(&zghz3299);




  CREATE(sail_int)(&zghz3304);
  CREATE(sail_int)(&zghz3305);

}

unit sailgen_main(unit z3zE35)
{
  unit z8zE45;
  zTestCap = znull_cap;
  unit z3zE36;
  z3zE36 = UNIT;
  RECREATE(lbits)(&zghz3298);
  sailgen_capToBits(&zghz3298, zTestCap);
  RECREATE(lbits)(&zghz3299);
  sailgen_capToMemBits(&zghz3299, zTestCap);
  struct zCapability zghz3300;
  {
    bool z2zE10;
    z2zE10 = zTestCap.ztag;
    zghz3300 = sailgen_capBitsToCapability(z2zE10, zghz3298);
  }
  struct zCapability zghz3301;
  {
    bool z2zE9;
    z2zE9 = zTestCap.ztag;
    zghz3301 = sailgen_memBitsToCapability(z2zE9, zghz3299);
  }
  bool zrep;
  zrep = sailgen_fastRepCheck(zTestCap, zTestAddr);
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z2zE6;
  z2zE6 = sailgen_doCSetBounds(zTestCap, zTestLen);
  unit z3zE37;
  {
    bool zexact;
    zexact = z2zE6.ztup0;
    struct zCapability zghz3302;
    zghz3302 = z2zE6.ztup1;
    struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z2zE7;
    z2zE7 = sailgen_setCapAddr(zTestCap, zTestAddr);
    unit z3zE38;
    {
      bool zrepresentable;
      zrepresentable = z2zE7.ztup0;
      struct zCapability zghz3303;
      zghz3303 = z2zE7.ztup1;
      struct ztuple_z8z5izCz0z5iz9 z2zE8;
      CREATE(ztuple_z8z5izCz0z5iz9)(&z2zE8);
      sailgen_getCapBounds(&z2zE8, zTestCap);
      unit z3zE39;
      {
        RECREATE(sail_int)(&zghz3304);
        COPY(sail_int)(&zghz3304, z2zE8.ztup0);
        RECREATE(sail_int)(&zghz3305);
        COPY(sail_int)(&zghz3305, z2zE8.ztup1);
        uint64_t zflags;
        zflags = sailgen_getCapFlags(zTestCap);
        struct zCapability zghz3306;
        zghz3306 = sailgen_setCapPerms(zTestCap, UINT64_C(0b1111111111111111111));
        sail_string zcap_str;
        CREATE(sail_string)(&zcap_str);
        sailgen_capToString(&zcap_str, zTestCap);
        uint64_t zlen;
        zlen = sailgen_getRepresentableLength(zTestAddr);
        uint64_t zmask;
        zmask = sailgen_getRepresentableAlignmentMask(zTestAddr);
        z3zE39 = UNIT;
        KILL(sail_string)(&zcap_str);
        goto finish_match_81;
      }
    case_82: ;
      sail_match_failure("main");
    finish_match_81: ;
      z3zE38 = z3zE39;
      KILL(ztuple_z8z5izCz0z5iz9)(&z2zE8);
      goto finish_match_79;
    }
  case_80: ;
    sail_match_failure("main");
  finish_match_79: ;
    z3zE37 = z3zE38;
    goto finish_match_77;
  }
case_78: ;
  sail_match_failure("main");
finish_match_77: ;
  z8zE45 = z3zE37;
end_function_83: ;
  return z8zE45;
end_block_exception_84: ;

  return UNIT;
}



void finish_sailgen_main(void)
{
  KILL(sail_int)(&zghz3305);
  KILL(sail_int)(&zghz3304);
  KILL(lbits)(&zghz3299);
  KILL(lbits)(&zghz3298);
}

struct zCapability zghz3307;
lbits zghz3308;

void startup_sailgen_initializze_registers(void)
{

  CREATE(lbits)(&zghz3308);
}

unit sailgen_initializze_registers(unit z3zE30)
{
  unit z8zE46;
  struct zCapability zghz3307;
  zghz3307.zB = UINT64_C(0b00000000000000);
  zghz3307.zE = UINT64_C(0b000000);
  zghz3307.zT = UINT64_C(0b00000000000000);
  zghz3307.zaccess_system_regs = false;
  zghz3307.zaddress = UINT64_C(0x0000000000000000);
  zghz3307.zflag_cap_mode = false;
  zghz3307.zglobal = false;
  zghz3307.zinternal_E = false;
  zghz3307.zotype = UINT64_C(0b000000000000000000);
  zghz3307.zpermit_cinvoke = false;
  zghz3307.zpermit_execute = false;
  zghz3307.zpermit_load = false;
  zghz3307.zpermit_load_cap = false;
  zghz3307.zpermit_seal = false;
  zghz3307.zpermit_set_CID = false;
  zghz3307.zpermit_store = false;
  zghz3307.zpermit_store_cap = false;
  zghz3307.zpermit_store_local_cap = false;
  zghz3307.zpermit_unseal = false;
  zghz3307.zreserved = UINT64_C(0b00);
  zghz3307.ztag = false;
  zghz3307.zuperms = UINT64_C(0x0);
  zTestCap = zghz3307;
  unit z3zE33;
  z3zE33 = UNIT;
  zTestAddr = UINT64_C(0x0000000000000000);
  unit z3zE32;
  z3zE32 = UNIT;
  RECREATE(lbits)(&zghz3308);
  CONVERT_OF(lbits, fbits)(&zghz3308, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3308, zghz3308, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zTestLen, zghz3308);
  z8zE46 = UNIT;
end_function_75: ;
  return z8zE46;
end_block_exception_76: ;

  return UNIT;
}



void finish_sailgen_initializze_registers(void)
{    KILL(lbits)(&zghz3308);
}

void model_init(void)
{
  setup_rts();
  current_exception = sail_new(struct zexception);
  CREATE(zexception)(current_exception);
  throw_location = sail_new(sail_string);
  CREATE(sail_string)(throw_location);
  startup_sailgen_sail_ones();
  startup_sailgen_to_bits();
  startup_sailgen_z8operatorz0zI_uz9();
  startup_sailgen_z8operatorz0zKzJ_uz9();
  startup_sailgen_MAX();
  startup_sailgen_capBitsToEncCapability();
  startup_sailgen_encCapToBits();
  startup_sailgen_undefined_Capability();
  startup_sailgen_encCapabilityToCapability();
  startup_sailgen_capBitsToCapability();
  startup_sailgen_capToEncCap();
  startup_sailgen_capToBits();
  startup_sailgen_capToMemBits();
  startup_sailgen_memBitsToCapability();
  startup_sailgen_getCapBoundsBits();
  startup_sailgen_getCapBounds();
  startup_sailgen_setCapBounds();
  startup_sailgen_getCapPerms();
  startup_sailgen_setCapPerms();
  startup_sailgen_isCapSealed();
  startup_sailgen_hasReservedOType();
  startup_sailgen_getCapLength();
  startup_sailgen_inCapBounds();
  startup_sailgen_clearTagIf();
  startup_sailgen_clearTagIfSealed();
  startup_sailgen_capBoundsEqual();
  startup_sailgen_setCapAddr();
  startup_sailgen_fastRepCheck();
  startup_sailgen_capToString();
  startup_sailgen_getRepresentableAlignmentMask();
  startup_sailgen_doCSetBounds();
  startup_sailgen_main();
  startup_sailgen_initializze_registers();
  create_letbind_0();
  create_letbind_1();
  create_letbind_2();
  create_letbind_3();
  create_letbind_4();
  create_letbind_5();
  create_letbind_6();
  create_letbind_7();
  create_letbind_8();
  create_letbind_9();
  create_letbind_10();
  create_letbind_11();
  create_letbind_12();
  create_letbind_13();
  create_letbind_14();
  create_letbind_15();
  create_letbind_16();
  create_letbind_17();
  create_letbind_18();
  create_letbind_19();
  create_letbind_20();
  create_letbind_21();
  create_letbind_22();
  create_letbind_23();
  create_letbind_24();
  create_letbind_25();
  create_letbind_26();
  create_letbind_27();
  CREATE(lbits)(&zTestLen);
  sailgen_initializze_registers(UNIT);
}

void model_fini(void)
{
  KILL(lbits)(&zTestLen);
  kill_letbind_27();
  kill_letbind_26();
  kill_letbind_25();
  kill_letbind_24();
  kill_letbind_23();
  kill_letbind_22();
  kill_letbind_21();
  kill_letbind_20();
  kill_letbind_19();
  kill_letbind_18();
  kill_letbind_17();
  kill_letbind_16();
  kill_letbind_15();
  kill_letbind_14();
  kill_letbind_13();
  kill_letbind_12();
  kill_letbind_11();
  kill_letbind_10();
  kill_letbind_9();
  kill_letbind_8();
  kill_letbind_7();
  kill_letbind_6();
  kill_letbind_5();
  kill_letbind_4();
  kill_letbind_3();
  kill_letbind_2();
  kill_letbind_1();
  kill_letbind_0();
  finish_sailgen_sail_ones();
  finish_sailgen_to_bits();
  finish_sailgen_z8operatorz0zI_uz9();
  finish_sailgen_z8operatorz0zKzJ_uz9();
  finish_sailgen_MAX();
  finish_sailgen_capBitsToEncCapability();
  finish_sailgen_encCapToBits();
  finish_sailgen_undefined_Capability();
  finish_sailgen_encCapabilityToCapability();
  finish_sailgen_capBitsToCapability();
  finish_sailgen_capToEncCap();
  finish_sailgen_capToBits();
  finish_sailgen_capToMemBits();
  finish_sailgen_memBitsToCapability();
  finish_sailgen_getCapBoundsBits();
  finish_sailgen_getCapBounds();
  finish_sailgen_setCapBounds();
  finish_sailgen_getCapPerms();
  finish_sailgen_setCapPerms();
  finish_sailgen_isCapSealed();
  finish_sailgen_hasReservedOType();
  finish_sailgen_getCapLength();
  finish_sailgen_inCapBounds();
  finish_sailgen_clearTagIf();
  finish_sailgen_clearTagIfSealed();
  finish_sailgen_capBoundsEqual();
  finish_sailgen_setCapAddr();
  finish_sailgen_fastRepCheck();
  finish_sailgen_capToString();
  finish_sailgen_getRepresentableAlignmentMask();
  finish_sailgen_doCSetBounds();
  finish_sailgen_main();
  finish_sailgen_initializze_registers();
  cleanup_rts();
  if (have_exception) {fprintf(stderr, "Exiting due to uncaught exception: %s\n", *throw_location);}
  KILL(zexception)(current_exception);
  sail_free(current_exception);
  KILL(sail_string)(throw_location);
  sail_free(throw_location);
  if (have_exception) {exit(EXIT_FAILURE);}
}



void model_pre_exit()
{
}

int model_main(int argc, char *argv[])
{
  model_init();
  if (process_arguments(argc, argv)) exit(EXIT_FAILURE);
  sailgen_main(UNIT);
  model_fini();
  model_pre_exit();
  return EXIT_SUCCESS;
}

void model_test(void)
{
  for (size_t i = 0; i < SAIL_TEST_COUNT; ++i) {
    model_init();
    printf("Testing %s\n", SAIL_TEST_NAMES[i]);
    SAIL_TESTS[i](UNIT);
    printf("Pass\n");
    model_fini();
  }
}



#ifdef __cplusplus
}
#endif
