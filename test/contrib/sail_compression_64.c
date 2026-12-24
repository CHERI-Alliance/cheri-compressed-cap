#include "sail.h"
#include "sail_config.h"
#include "rts.h"
#include "elf.h"
#ifdef __cplusplus
extern "C" {
#endif
void (*sail_rts_set_coverage_file)(const char *) = NULL;
#include "sail_compression_64.h"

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

static void COPY(ztuple_z8z5bv32zCz0z5bv33z9)(struct ztuple_z8z5bv32zCz0z5bv33z9 *rop, const struct ztuple_z8z5bv32zCz0z5bv33z9 op) {
  rop->ztup0 = op.ztup0;
  rop->ztup1 = op.ztup1;
}

static bool EQUAL(ztuple_z8z5bv32zCz0z5bv33z9)(struct ztuple_z8z5bv32zCz0z5bv33z9 op1, struct ztuple_z8z5bv32zCz0z5bv33z9 op2) {
  return EQUAL(fbits)(op1.ztup0, op2.ztup0) && EQUAL(fbits)(op1.ztup1, op2.ztup1);
}

static void COPY(ztuple_z8z5i64zCz0z5i64z9)(struct ztuple_z8z5i64zCz0z5i64z9 *rop, const struct ztuple_z8z5i64zCz0z5i64z9 op) {
  rop->ztup0 = op.ztup0;
  rop->ztup1 = op.ztup1;
}

static bool EQUAL(ztuple_z8z5i64zCz0z5i64z9)(struct ztuple_z8z5i64zCz0z5i64z9 op1, struct ztuple_z8z5i64zCz0z5i64z9 op2) {
  return EQUAL(mach_int)(op1.ztup0, op2.ztup0) && EQUAL(mach_int)(op1.ztup1, op2.ztup1);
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


int64_t zcap_max_addr;


int64_t zcap_max_otype;


int64_t zcap_uperms_shift;


int64_t zcap_perms_width;


int64_t zcap_max_E;


uint64_t zcap_reset_E;


uint64_t zcap_reset_T;


struct zCapability znull_cap;


struct zCapability zdefault_cap;


uint64_t znull_cap_bits;


// register zTestCap
struct zCapability zTestCap;

// register zTestAddr
uint64_t zTestAddr;

// register zTestLen
uint64_t zTestLen;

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
  bool z2zE355;
  z2zE355 = eq_int(zx, zy);
  z8zE0 = not(z2zE355);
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
  goto end_function_205;
end_block_exception_193: ;
  goto end_function_205;
end_function_205: ;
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
  goto end_function_204;
end_block_exception_189: ;
  goto end_function_204;
end_function_204: ;
}

void sailgen_zzero_extend(lbits *z8zE5, sail_int zm, lbits zv)
{
  zero_extend((*(&z8zE5)), zv, zm);
end_function_186: ;
  goto end_function_203;
end_block_exception_187: ;
  goto end_function_203;
end_function_203: ;
}

void sailgen_zzeros_implicit(lbits *z8zE6, sail_int zn)
{
  zeros((*(&z8zE6)), zn);
end_function_184: ;
  goto end_function_202;
end_block_exception_185: ;
  goto end_function_202;
end_function_202: ;
}

void sailgen_ones(lbits *z8zE7, sail_int zn)
{
  sailgen_sail_ones((*(&z8zE7)), zn);
end_function_182: ;
  goto end_function_201;
end_block_exception_183: ;
  goto end_function_201;
end_function_201: ;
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
  uint64_t z2zE352;
  z2zE352 = sailgen_bool_to_bit(zx);
  uint64_t z3zE108;
  z3zE108 = UINT64_C(0b0);
  z3zE108 = update_fbits(z3zE108, INT64_C(0), z2zE352);
  z8zE9 = z3zE108;
end_function_178: ;
  return z8zE9;
end_block_exception_179: ;

  return UINT64_C(0);
}

bool sailgen_bit_to_bool(uint64_t zb)
{
  bool z8zE10;
  bool z3zE105;
  {
    uint64_t zp0z3;
    zp0z3 = zb;
    bool z3zE107;
    z3zE107 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE107)) {  goto case_175;  }
    z3zE105 = true;
    goto finish_match_173;
  }
case_175: ;
  {
    z3zE105 = false;
    goto finish_match_173;
  }
case_174: ;
finish_match_173: ;
  z8zE10 = z3zE105;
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
  goto end_function_200;
end_block_exception_172: ;
  goto end_function_200;
end_function_200: ;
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
  goto end_function_199;
end_block_exception_166: ;
  goto end_function_199;
end_function_199: ;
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
  z3zE5 = INT64_C(8);
  zcap_sizze = z3zE5;
let_end_20: ;
}
void kill_letbind_5(void) {
}

void create_letbind_6(void) {

  int64_t z3zE6;
  z3zE6 = INT64_C(3);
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
  z3zE8 = INT64_C(0);
  zcap_uperms_width = z3zE8;
let_end_23: ;
}
void kill_letbind_8(void) {
}

void create_letbind_9(void) {

  int64_t z3zE9;
  z3zE9 = INT64_C(4);
  zcap_otype_width = z3zE9;
let_end_24: ;
}
void kill_letbind_9(void) {
}

void create_letbind_10(void) {

  int64_t z3zE10;
  z3zE10 = INT64_C(0);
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
  z3zE12 = INT64_C(8);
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
  z3zE14 = INT64_C(32);
  zcap_addr_width = z3zE14;
let_end_29: ;
}
void kill_letbind_14(void) {
}

void create_letbind_15(void) {

  int64_t z3zE15;
  z3zE15 = INT64_C(33);
  zcap_len_width = z3zE15;
let_end_30: ;
}
void kill_letbind_15(void) {
}

void create_letbind_16(void) {

  int64_t z3zE16;
  z3zE16 = INT64_C(8);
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

void startup_sailgen_capBitsToEncCapability(void)
{


}

struct zEncCapability sailgen_capBitsToEncCapability(uint64_t zc)
{
  struct zEncCapability zghz38;
  uint64_t z2zE340;
  z2zE340 = (safe_rshift(UINT64_MAX, 64 - 12) & (zc >> INT64_C(52)));
  uint64_t z2zE341;
  z2zE341 = (safe_rshift(UINT64_MAX, 64 - 1) & (zc >> INT64_C(51)));
  uint64_t z2zE342;
  z2zE342 = (safe_rshift(UINT64_MAX, 64 - 4) & (zc >> INT64_C(47)));
  uint64_t z2zE343;
  z2zE343 = (UINT64_C(1) & (zc >> INT64_C(46)));
  uint64_t z2zE344;
  z2zE344 = (safe_rshift(UINT64_MAX, 64 - 6) & (zc >> INT64_C(40)));
  uint64_t z2zE345;
  z2zE345 = (safe_rshift(UINT64_MAX, 64 - 8) & (zc >> INT64_C(32)));
  uint64_t z2zE346;
  z2zE346 = (safe_rshift(UINT64_MAX, 64 - 32) & (zc >> INT64_C(0)));
  struct zEncCapability zghz39;
  zghz39.zB = z2zE345;
  zghz39.zT = z2zE344;
  zghz39.zaddress = z2zE346;
  zghz39.zflags = z2zE341;
  zghz39.zinternal_E = z2zE343;
  zghz39.zotype = z2zE342;
  zghz39.zperms = z2zE340;
  zghz39.zreserved = UINT64_C(0);
  zghz38 = zghz39;
end_function_163: ;
  return zghz38;
end_block_exception_164: ;
  struct zEncCapability z8zE47 = { .zB = UINT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zflags = UINT64_C(0), .zinternal_E = UINT64_C(0), .zotype = UINT64_C(0xdeadc0de), .zperms = UINT64_C(0xdeadc0de), .zreserved = UINT64_C(0xdeadc0de) };
  return z8zE47;
}



void finish_sailgen_capBitsToEncCapability(void)
{
}

uint64_t sailgen_encCapToBits(struct zEncCapability zcap)
{
  uint64_t z8zE16;
  uint64_t z2zE338;
  z2zE338 = zcap.zperms;
  uint64_t z2zE339;
  {
    uint64_t z2zE336;
    z2zE336 = zcap.zreserved;
    uint64_t z2zE337;
    {
      uint64_t z2zE334;
      z2zE334 = zcap.zflags;
      uint64_t z2zE335;
      {
        uint64_t z2zE332;
        z2zE332 = zcap.zotype;
        uint64_t z2zE333;
        {
          uint64_t z2zE330;
          {
            uint64_t z2zE325;
            z2zE325 = zcap.zinternal_E;
            uint64_t z3zE103;
            z3zE103 = UINT64_C(0b0);
            z3zE103 = update_fbits(z3zE103, INT64_C(0), z2zE325);
            z2zE330 = z3zE103;
          }
          uint64_t z2zE331;
          {
            uint64_t z2zE328;
            z2zE328 = zcap.zT;
            uint64_t z2zE329;
            {
              uint64_t z2zE326;
              z2zE326 = zcap.zB;
              uint64_t z2zE327;
              z2zE327 = zcap.zaddress;
              z2zE329 = (z2zE326 << 32) | z2zE327;
            }
            z2zE331 = (z2zE328 << 40) | z2zE329;
          }
          z2zE333 = (z2zE330 << 46) | z2zE331;
        }
        z2zE335 = (z2zE332 << 47) | z2zE333;
      }
      z2zE337 = (z2zE334 << 51) | z2zE335;
    }
    z2zE339 = z2zE337;
  }
  z8zE16 = (z2zE338 << 52) | z2zE339;
end_function_161: ;
  return z8zE16;
end_block_exception_162: ;

  return UINT64_C(0xdeadc0de);
}

void create_letbind_18(void) {

  int64_t z3zE18;
  {
    sail_int z3zE111;
    CREATE(sail_int)(&z3zE111);
    CONVERT_OF(sail_int, mach_int)(&z3zE111, zcap_addr_width);
    sail_int z3zE112;
    CREATE(sail_int)(&z3zE112);
    sailgen_MAX(&z3zE112, z3zE111);
    z3zE18 = CONVERT_OF(mach_int, sail_int)(z3zE112);
    KILL(sail_int)(&z3zE112);
    KILL(sail_int)(&z3zE111);
  }
  zcap_max_addr = z3zE18;
let_end_35: ;
}
void kill_letbind_18(void) {
}

void create_letbind_19(void) {

  int64_t z3zE19;
  int64_t z2zE0;
  {
    sail_int z3zE113;
    CREATE(sail_int)(&z3zE113);
    CONVERT_OF(sail_int, mach_int)(&z3zE113, zcap_otype_width);
    sail_int z3zE114;
    CREATE(sail_int)(&z3zE114);
    sailgen_MAX(&z3zE114, z3zE113);
    z2zE0 = CONVERT_OF(mach_int, sail_int)(z3zE114);
    KILL(sail_int)(&z3zE114);
    KILL(sail_int)(&z3zE113);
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
  z3zE21 = INT64_C(15);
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
    sail_int z3zE115;
    CREATE(sail_int)(&z3zE115);
    CONVERT_OF(sail_int, mach_int)(&z3zE115, zcap_E_width);
    sail_int z3zE116;
    CREATE(sail_int)(&z3zE116);
    CONVERT_OF(sail_int, mach_int)(&z3zE116, zcap_max_E);
    lbits z3zE117;
    CREATE(lbits)(&z3zE117);
    sailgen_to_bits(&z3zE117, z3zE115, z3zE116);
    z3zE23 = CONVERT_OF(fbits, lbits)(z3zE117, true);
    KILL(lbits)(&z3zE117);
    KILL(sail_int)(&z3zE116);
    KILL(sail_int)(&z3zE115);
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
      sail_int z3zE118;
      CREATE(sail_int)(&z3zE118);
      CONVERT_OF(sail_int, mach_int)(&z3zE118, z2zE2);
      lbits z3zE119;
      CREATE(lbits)(&z3zE119);
      sailgen_zzeros_implicit(&z3zE119, z3zE118);
      z2zE3 = CONVERT_OF(fbits, lbits)(z3zE119, true);
      KILL(lbits)(&z3zE119);
      KILL(sail_int)(&z3zE118);
    }
  }
  z3zE24 = (UINT64_C(0b01) << 6) | z2zE3;
  zcap_reset_T = z3zE24;
let_end_41: ;
}
void kill_letbind_24(void) {
}

struct zCapability zghz310;
struct zCapability zghz311;

void startup_sailgen_undefined_Capability(void)
{


}

struct zCapability sailgen_undefined_Capability(unit z3zE101)
{
  struct zCapability zghz310;
  struct zCapability zghz311;
  zghz311.zB = UINT64_C(0x00);
  zghz311.zE = UINT64_C(0b000000);
  zghz311.zT = UINT64_C(0x00);
  zghz311.zaccess_system_regs = false;
  zghz311.zaddress = UINT64_C(0x00000000);
  zghz311.zflag_cap_mode = false;
  zghz311.zglobal = false;
  zghz311.zinternal_E = false;
  zghz311.zotype = UINT64_C(0x0);
  zghz311.zpermit_cinvoke = false;
  zghz311.zpermit_execute = false;
  zghz311.zpermit_load = false;
  zghz311.zpermit_load_cap = false;
  zghz311.zpermit_seal = false;
  zghz311.zpermit_set_CID = false;
  zghz311.zpermit_store = false;
  zghz311.zpermit_store_cap = false;
  zghz311.zpermit_store_local_cap = false;
  zghz311.zpermit_unseal = false;
  zghz311.zreserved = UINT64_C(0);
  zghz311.ztag = false;
  zghz311.zuperms = UINT64_C(0);
  zghz310 = zghz311;
end_function_159: ;
  return zghz310;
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
    sail_int z3zE120;
    CREATE(sail_int)(&z3zE120);
    CONVERT_OF(sail_int, mach_int)(&z3zE120, zcap_otype_width);
    sail_int z3zE121;
    CREATE(sail_int)(&z3zE121);
    CONVERT_OF(sail_int, mach_int)(&z3zE121, zotype_unsealed);
    lbits z3zE122;
    CREATE(lbits)(&z3zE122);
    sailgen_to_bits(&z3zE122, z3zE120, z3zE121);
    z2zE4 = CONVERT_OF(fbits, lbits)(z3zE122, true);
    KILL(lbits)(&z3zE122);
    KILL(sail_int)(&z3zE121);
    KILL(sail_int)(&z3zE120);
  }
  struct zCapability z3zE25;
  z3zE25.zB = UINT64_C(0x00);
  z3zE25.zE = zcap_reset_E;
  z3zE25.zT = zcap_reset_T;
  z3zE25.zaccess_system_regs = false;
  z3zE25.zaddress = UINT64_C(0x00000000);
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
  z3zE25.zreserved = UINT64_C(0);
  z3zE25.ztag = false;
  z3zE25.zuperms = UINT64_C(0);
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
    sail_int z3zE123;
    CREATE(sail_int)(&z3zE123);
    CONVERT_OF(sail_int, mach_int)(&z3zE123, zcap_otype_width);
    sail_int z3zE124;
    CREATE(sail_int)(&z3zE124);
    CONVERT_OF(sail_int, mach_int)(&z3zE124, zotype_unsealed);
    lbits z3zE125;
    CREATE(lbits)(&z3zE125);
    sailgen_to_bits(&z3zE125, z3zE123, z3zE124);
    z2zE5 = CONVERT_OF(fbits, lbits)(z3zE125, true);
    KILL(lbits)(&z3zE125);
    KILL(sail_int)(&z3zE124);
    KILL(sail_int)(&z3zE123);
  }
  struct zCapability z3zE27;
  z3zE27.zB = UINT64_C(0x00);
  z3zE27.zE = zcap_reset_E;
  z3zE27.zT = zcap_reset_T;
  z3zE27.zaccess_system_regs = true;
  z3zE27.zaddress = UINT64_C(0x00000000);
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
  z3zE27.zreserved = UINT64_C(0);
  z3zE27.ztag = true;
  z3zE27.zuperms = UINT64_C(0);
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

struct zCapability zghz312;
struct zCapability zghz313;
struct zCapability zghz314;
lbits zghz315;
lbits zghz316;
sail_int zghz317;
lbits zghz318;
sail_int zghz319;
lbits zghz320;

void startup_sailgen_encCapabilityToCapability(void)
{



  CREATE(lbits)(&zghz315);
  CREATE(lbits)(&zghz316);
  CREATE(sail_int)(&zghz317);
  CREATE(lbits)(&zghz318);
  CREATE(sail_int)(&zghz319);
  CREATE(lbits)(&zghz320);
}

struct zCapability sailgen_encCapabilityToCapability(bool zt, struct zEncCapability zc)
{
  struct zCapability zghz312;
  bool zinternal_E;
  {
    uint64_t z2zE290;
    z2zE290 = zc.zinternal_E;
    zinternal_E = sailgen_bit_to_bool(z2zE290);
  }
  uint64_t zE;
  zE = UINT64_C(0b000000);
  uint64_t zBs;
  zBs = UINT64_C(0x00);
  uint64_t zT;
  zT = UINT64_C(0b000000);
  uint64_t zlenMSBs;
  zlenMSBs = UINT64_C(0b00);
  unit z3zE94;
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
    unit z3zE99;
    z3zE99 = UNIT;
    zlenMSBs = UINT64_C(0b01);
    unit z3zE98;
    z3zE98 = UNIT;
    uint64_t z2zE228;
    {
      uint64_t z2zE226;
      z2zE226 = zc.zT;
      int64_t z2zE227;
      z2zE227 = (zcap_mantissa_width - INT64_C(3));
      z2zE228 = (safe_rshift(UINT64_MAX, 64 - 3) & (z2zE226 >> INT64_C(3)));
    }
    uint64_t z2zE229;
    {
      RECREATE(sail_int)(&zghz319);
      CONVERT_OF(sail_int, mach_int)(&zghz319, zinternal_E_take_bits);
      RECREATE(lbits)(&zghz320);
      sailgen_zzeros_implicit(&zghz320, zghz319);
      z2zE229 = CONVERT_OF(fbits, lbits)(zghz320, true);
    }
    zT = (z2zE228 << 3) | z2zE229;
    unit z3zE97;
    z3zE97 = UNIT;
    uint64_t z2zE232;
    {
      uint64_t z2zE230;
      z2zE230 = zc.zB;
      int64_t z2zE231;
      z2zE231 = (zcap_mantissa_width - INT64_C(1));
      z2zE232 = (safe_rshift(UINT64_MAX, 64 - 5) & (z2zE230 >> INT64_C(3)));
    }
    uint64_t z2zE233;
    {
      RECREATE(sail_int)(&zghz317);
      CONVERT_OF(sail_int, mach_int)(&zghz317, zinternal_E_take_bits);
      RECREATE(lbits)(&zghz318);
      sailgen_zzeros_implicit(&zghz318, zghz317);
      z2zE233 = CONVERT_OF(fbits, lbits)(zghz318, true);
    }
    zBs = (z2zE232 << 3) | z2zE233;
    z3zE94 = UNIT;
  } else {
    zlenMSBs = UINT64_C(0b00);
    unit z3zE96;
    z3zE96 = UNIT;
    zT = zc.zT;
    unit z3zE95;
    z3zE95 = UNIT;
    zBs = zc.zB;
    z3zE94 = UNIT;
  }
  uint64_t zcarry_out;
  {
    bool z2zE289;
    {
      uint64_t z2zE288;
      {
        int64_t z2zE287;
        z2zE287 = (zcap_mantissa_width - INT64_C(3));
        z2zE288 = (safe_rshift(UINT64_MAX, 64 - 6) & (zBs >> INT64_C(0)));
      }
      {
        RECREATE(lbits)(&zghz315);
        CONVERT_OF(lbits, fbits)(&zghz315, zT, UINT64_C(6) , true);
        RECREATE(lbits)(&zghz316);
        CONVERT_OF(lbits, fbits)(&zghz316, z2zE288, UINT64_C(6) , true);
        z2zE289 = sailgen_z8operatorz0zI_uz9(zghz315, zghz316);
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
  struct zCapability zghz313;
  {
    uint64_t z2zE238;
    {
      bool z2zE234;
      z2zE234 = (zcap_uperms_width > INT64_C(0));
      z2zE238 = UINT64_C(0);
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
    z2zE279 = (zTtop2 << 6) | zT;
    uint64_t z2zE280;
    z2zE280 = zc.zotype;
    uint64_t z2zE281;
    z2zE281 = zc.zaddress;
    struct zCapability zghz314;
    zghz314.zB = zBs;
    zghz314.zE = zE;
    zghz314.zT = z2zE279;
    zghz314.zaccess_system_regs = z2zE244;
    zghz314.zaddress = z2zE281;
    zghz314.zflag_cap_mode = z2zE278;
    zghz314.zglobal = z2zE274;
    zghz314.zinternal_E = zinternal_E;
    zghz314.zotype = z2zE280;
    zghz314.zpermit_cinvoke = z2zE250;
    zghz314.zpermit_execute = z2zE271;
    zghz314.zpermit_load = z2zE268;
    zghz314.zpermit_load_cap = z2zE262;
    zghz314.zpermit_seal = z2zE253;
    zghz314.zpermit_set_CID = z2zE241;
    zghz314.zpermit_store = z2zE265;
    zghz314.zpermit_store_cap = z2zE259;
    zghz314.zpermit_store_local_cap = z2zE256;
    zghz314.zpermit_unseal = z2zE247;
    zghz314.zreserved = z2zE275;
    zghz314.ztag = zt;
    zghz314.zuperms = z2zE238;
    zghz313 = zghz314;
  }
  zghz312 = zghz313;
  goto cleanup_154;
  /* unreachable after return */
  goto end_cleanup_155;
cleanup_154: ;
  goto end_function_153;
end_cleanup_155: ;
end_function_153: ;
  return zghz312;
end_block_exception_156: ;
  struct zCapability z8zE49 = { .zB = UINT64_C(0xdeadc0de), .zE = UINT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaccess_system_regs = false, .zaddress = UINT64_C(0xdeadc0de), .zflag_cap_mode = false, .zglobal = false, .zinternal_E = false, .zotype = UINT64_C(0xdeadc0de), .zpermit_cinvoke = false, .zpermit_execute = false, .zpermit_load = false, .zpermit_load_cap = false, .zpermit_seal = false, .zpermit_set_CID = false, .zpermit_store = false, .zpermit_store_cap = false, .zpermit_store_local_cap = false, .zpermit_unseal = false, .zreserved = UINT64_C(0xdeadc0de), .ztag = false, .zuperms = UINT64_C(0xdeadc0de) };
  return z8zE49;
}



void finish_sailgen_encCapabilityToCapability(void)
{
  KILL(lbits)(&zghz320);
  KILL(sail_int)(&zghz319);
  KILL(lbits)(&zghz318);
  KILL(sail_int)(&zghz317);
  KILL(lbits)(&zghz316);
  KILL(lbits)(&zghz315);
}

struct zCapability zghz321;
struct zEncCapability zghz322;

void startup_sailgen_capBitsToCapability(void)
{


}

struct zCapability sailgen_capBitsToCapability(bool zt, uint64_t zc)
{
  struct zCapability zghz321;
  struct zEncCapability zghz322;
  zghz322 = sailgen_capBitsToEncCapability(zc);
  zghz321 = sailgen_encCapabilityToCapability(zt, zghz322);
end_function_151: ;
  return zghz321;
end_block_exception_152: ;
  struct zCapability z8zE50 = { .zB = UINT64_C(0xdeadc0de), .zE = UINT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaccess_system_regs = false, .zaddress = UINT64_C(0xdeadc0de), .zflag_cap_mode = false, .zglobal = false, .zinternal_E = false, .zotype = UINT64_C(0xdeadc0de), .zpermit_cinvoke = false, .zpermit_execute = false, .zpermit_load = false, .zpermit_load_cap = false, .zpermit_seal = false, .zpermit_set_CID = false, .zpermit_store = false, .zpermit_store_cap = false, .zpermit_store_local_cap = false, .zpermit_unseal = false, .zreserved = UINT64_C(0xdeadc0de), .ztag = false, .zuperms = UINT64_C(0xdeadc0de) };
  return z8zE50;
}



void finish_sailgen_capBitsToCapability(void)
{
}

struct zEncCapability zghz323;
struct zEncCapability zghz324;
struct zEncCapability zghz325;
sail_int zghz326;
sail_int zghz327;
sail_int zghz328;

void startup_sailgen_capToEncCap(void)
{



  CREATE(sail_int)(&zghz326);
  CREATE(sail_int)(&zghz327);
  CREATE(sail_int)(&zghz328);
}

struct zEncCapability sailgen_capToEncCap(struct zCapability zcap)
{
  struct zEncCapability zghz323;
  uint64_t zt_hi;
  {
    uint64_t z2zE217;
    z2zE217 = zcap.zT;
    int64_t z2zE218;
    z2zE218 = (zcap_mantissa_width - INT64_C(3));
    zt_hi = (safe_rshift(UINT64_MAX, 64 - 3) & (z2zE217 >> zinternal_E_take_bits));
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
    zb_hi = (safe_rshift(UINT64_MAX, 64 - 5) & (z2zE213 >> zinternal_E_take_bits));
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
  unit z3zE91;
  if (z2zE191) {
    uint64_t z2zE193;
    z2zE193 = zcap.zE;
    int64_t z2zE194;
    {
      int64_t z2zE192;
      {
        RECREATE(sail_int)(&zghz326);
        CONVERT_OF(sail_int, mach_int)(&zghz326, INT64_C(2));
        RECREATE(sail_int)(&zghz327);
        CONVERT_OF(sail_int, mach_int)(&zghz327, zinternal_E_take_bits);
        RECREATE(sail_int)(&zghz328);
        mult_int(&zghz328, zghz326, zghz327);
        z2zE192 = CONVERT_OF(mach_int, sail_int)(zghz328);
      }
      z2zE194 = (z2zE192 - INT64_C(1));
    }
    zt_lo = (safe_rshift(UINT64_MAX, 64 - 3) & (z2zE193 >> zinternal_E_take_bits));
    unit z3zE92;
    z3zE92 = UNIT;
    uint64_t z2zE195;
    z2zE195 = zcap.zE;
    int64_t z2zE196;
    z2zE196 = (zinternal_E_take_bits - INT64_C(1));
    zb_lo = (safe_rshift(UINT64_MAX, 64 - 3) & (z2zE195 >> INT64_C(0)));
    z3zE91 = UNIT;
  } else {  z3zE91 = UNIT;  }
  struct zEncCapability zghz324;
  {
    uint64_t z2zE199;
    {
      uint64_t z2zE197;
      z2zE197 = zcap.zuperms;
      uint64_t z2zE198;
      z2zE198 = sailgen_getCapHardPerms(zcap);
      z2zE199 = z2zE198;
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
    struct zEncCapability zghz325;
    zghz325.zB = z2zE208;
    zghz325.zT = z2zE207;
    zghz325.zaddress = z2zE209;
    zghz325.zflags = z2zE202;
    zghz325.zinternal_E = z2zE206;
    zghz325.zotype = z2zE203;
    zghz325.zperms = z2zE199;
    zghz325.zreserved = z2zE200;
    zghz324 = zghz325;
  }
  zghz323 = zghz324;
  goto cleanup_148;
  /* unreachable after return */
  goto end_cleanup_149;
cleanup_148: ;
  goto end_function_147;
end_cleanup_149: ;
end_function_147: ;
  return zghz323;
end_block_exception_150: ;
  struct zEncCapability z8zE51 = { .zB = UINT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zflags = UINT64_C(0), .zinternal_E = UINT64_C(0), .zotype = UINT64_C(0xdeadc0de), .zperms = UINT64_C(0xdeadc0de), .zreserved = UINT64_C(0xdeadc0de) };
  return z8zE51;
}



void finish_sailgen_capToEncCap(void)
{
  KILL(sail_int)(&zghz328);
  KILL(sail_int)(&zghz327);
  KILL(sail_int)(&zghz326);
}

struct zEncCapability zghz329;

void startup_sailgen_capToBits(void)
{
}

uint64_t sailgen_capToBits(struct zCapability zcap)
{
  uint64_t z8zE22;
  struct zEncCapability zghz329;
  zghz329 = sailgen_capToEncCap(zcap);
  z8zE22 = sailgen_encCapToBits(zghz329);
end_function_145: ;
  return z8zE22;
end_block_exception_146: ;

  return UINT64_C(0xdeadc0de);
}



void finish_sailgen_capToBits(void)
{
}

void create_letbind_27(void) {

  uint64_t z3zE29;
  z3zE29 = sailgen_capToBits(znull_cap);
  znull_cap_bits = z3zE29;
let_end_50: ;
}
void kill_letbind_27(void) {
}

uint64_t sailgen_capToMemBits(struct zCapability zcap)
{
  uint64_t z8zE23;
  uint64_t z2zE189;
  z2zE189 = sailgen_capToBits(zcap);
  z8zE23 = (z2zE189 ^ znull_cap_bits);
end_function_143: ;
  return z8zE23;
end_block_exception_144: ;

  return UINT64_C(0xdeadc0de);
}

struct zCapability zghz330;

void startup_sailgen_memBitsToCapability(void)
{
}

struct zCapability sailgen_memBitsToCapability(bool ztag, uint64_t zb)
{
  struct zCapability zghz330;
  uint64_t z2zE188;
  z2zE188 = (zb ^ znull_cap_bits);
  zghz330 = sailgen_capBitsToCapability(ztag, z2zE188);
end_function_141: ;
  return zghz330;
end_block_exception_142: ;
  struct zCapability z8zE52 = { .zB = UINT64_C(0xdeadc0de), .zE = UINT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaccess_system_regs = false, .zaddress = UINT64_C(0xdeadc0de), .zflag_cap_mode = false, .zglobal = false, .zinternal_E = false, .zotype = UINT64_C(0xdeadc0de), .zpermit_cinvoke = false, .zpermit_execute = false, .zpermit_load = false, .zpermit_load_cap = false, .zpermit_seal = false, .zpermit_set_CID = false, .zpermit_store = false, .zpermit_store_cap = false, .zpermit_store_local_cap = false, .zpermit_unseal = false, .zreserved = UINT64_C(0xdeadc0de), .ztag = false, .zuperms = UINT64_C(0xdeadc0de) };
  return z8zE52;
}



void finish_sailgen_memBitsToCapability(void)
{
}

lbits zghz331;
sail_int zghz332;
lbits zghz333;
lbits zghz334;
sail_int zghz335;
lbits zghz336;
sail_int zghz337;
lbits zghz338;
lbits zghz339;
lbits zghz340;
sail_int zghz341;
lbits zghz342;
lbits zghz343;
sail_int zghz344;
lbits zghz345;
lbits zghz346;
sail_int zghz347;
lbits zghz348;
lbits zghz349;
lbits zghz350;
sail_int zghz351;
lbits zghz352;
lbits zghz353;
sail_int zghz354;
lbits zghz355;
lbits zghz356;
sail_int zghz357;
lbits zghz358;
lbits zghz359;
lbits zghz360;
lbits zghz361;
lbits zghz362;
lbits zghz363;
lbits zghz364;
lbits zghz365;
sail_int zghz366;
lbits zghz367;
lbits zghz368;
sail_int zghz369;
lbits zghz370;
lbits zghz371;
sail_int zghz372;
lbits zghz373;
lbits zghz374;
sail_int zghz375;
lbits zghz376;
sail_int zghz377;
sail_int zghz378;
sail_int zghz379;
lbits zghz380;
sail_int zghz381;

void startup_sailgen_getCapBoundsBits(void)
{
  CREATE(lbits)(&zghz331);
  CREATE(sail_int)(&zghz332);
  CREATE(lbits)(&zghz333);
  CREATE(lbits)(&zghz334);
  CREATE(sail_int)(&zghz335);
  CREATE(lbits)(&zghz336);
  CREATE(sail_int)(&zghz337);
  CREATE(lbits)(&zghz338);
  CREATE(lbits)(&zghz339);
  CREATE(lbits)(&zghz340);
  CREATE(sail_int)(&zghz341);
  CREATE(lbits)(&zghz342);
  CREATE(lbits)(&zghz343);
  CREATE(sail_int)(&zghz344);
  CREATE(lbits)(&zghz345);
  CREATE(lbits)(&zghz346);
  CREATE(sail_int)(&zghz347);
  CREATE(lbits)(&zghz348);
  CREATE(lbits)(&zghz349);
  CREATE(lbits)(&zghz350);
  CREATE(sail_int)(&zghz351);
  CREATE(lbits)(&zghz352);
  CREATE(lbits)(&zghz353);
  CREATE(sail_int)(&zghz354);
  CREATE(lbits)(&zghz355);
  CREATE(lbits)(&zghz356);
  CREATE(sail_int)(&zghz357);
  CREATE(lbits)(&zghz358);
  CREATE(lbits)(&zghz359);
  CREATE(lbits)(&zghz360);
  CREATE(lbits)(&zghz361);
  CREATE(lbits)(&zghz362);
  CREATE(lbits)(&zghz363);
  CREATE(lbits)(&zghz364);
  CREATE(lbits)(&zghz365);
  CREATE(sail_int)(&zghz366);
  CREATE(lbits)(&zghz367);
  CREATE(lbits)(&zghz368);
  CREATE(sail_int)(&zghz369);
  CREATE(lbits)(&zghz370);
  CREATE(lbits)(&zghz371);
  CREATE(sail_int)(&zghz372);
  CREATE(lbits)(&zghz373);
  CREATE(lbits)(&zghz374);
  CREATE(sail_int)(&zghz375);
  CREATE(lbits)(&zghz376);
  CREATE(sail_int)(&zghz377);
  CREATE(sail_int)(&zghz378);
  CREATE(sail_int)(&zghz379);
  CREATE(lbits)(&zghz380);
  CREATE(sail_int)(&zghz381);
}

struct ztuple_z8z5bv32zCz0z5bv33z9 sailgen_getCapBoundsBits(struct zCapability zc)
{
  struct ztuple_z8z5bv32zCz0z5bv33z9 z8zE25;
  int64_t zE;
  {
    int64_t z2zE187;
    {
      uint64_t z2zE186;
      z2zE186 = zc.zE;
      {
        RECREATE(lbits)(&zghz380);
        CONVERT_OF(lbits, fbits)(&zghz380, z2zE186, UINT64_C(6) , true);
        RECREATE(sail_int)(&zghz381);
        sail_unsigned(&zghz381, zghz380);
        z2zE187 = CONVERT_OF(mach_int, sail_int)(zghz381);
      }
    }
    {
      RECREATE(sail_int)(&zghz377);
      CONVERT_OF(sail_int, mach_int)(&zghz377, zcap_max_E);
      RECREATE(sail_int)(&zghz378);
      CONVERT_OF(sail_int, mach_int)(&zghz378, z2zE187);
      RECREATE(sail_int)(&zghz379);
      min_int(&zghz379, zghz377, zghz378);
      zE = CONVERT_OF(mach_int, sail_int)(zghz379);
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
        RECREATE(lbits)(&zghz374);
        CONVERT_OF(lbits, fbits)(&zghz374, za, UINT64_C(32) , true);
        RECREATE(sail_int)(&zghz375);
        CONVERT_OF(sail_int, mach_int)(&zghz375, z2zE184);
        RECREATE(lbits)(&zghz376);
        shiftr(&zghz376, zghz374, zghz375);
        z2zE185 = CONVERT_OF(fbits, lbits)(zghz376, true);
      }
    }
    {
      RECREATE(lbits)(&zghz371);
      CONVERT_OF(lbits, fbits)(&zghz371, z2zE185, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz372);
      CONVERT_OF(sail_int, mach_int)(&zghz372, INT64_C(3));
      RECREATE(lbits)(&zghz373);
      sail_truncate(&zghz373, zghz371, zghz372);
      za3 = CONVERT_OF(fbits, lbits)(zghz373, true);
    }
  }
  uint64_t zB3;
  {
    uint64_t z2zE182;
    z2zE182 = zc.zB;
    {
      RECREATE(lbits)(&zghz368);
      CONVERT_OF(lbits, fbits)(&zghz368, z2zE182, UINT64_C(8) , true);
      RECREATE(sail_int)(&zghz369);
      CONVERT_OF(sail_int, mach_int)(&zghz369, INT64_C(3));
      RECREATE(lbits)(&zghz370);
      sail_truncateLSB(&zghz370, zghz368, zghz369);
      zB3 = CONVERT_OF(fbits, lbits)(zghz370, true);
    }
  }
  uint64_t zT3;
  {
    uint64_t z2zE181;
    z2zE181 = zc.zT;
    {
      RECREATE(lbits)(&zghz365);
      CONVERT_OF(lbits, fbits)(&zghz365, z2zE181, UINT64_C(8) , true);
      RECREATE(sail_int)(&zghz366);
      CONVERT_OF(sail_int, mach_int)(&zghz366, INT64_C(3));
      RECREATE(lbits)(&zghz367);
      sail_truncateLSB(&zghz367, zghz365, zghz366);
      zT3 = CONVERT_OF(fbits, lbits)(zghz367, true);
    }
  }
  uint64_t zR3;
  zR3 = ((zB3 - UINT64_C(0b001)) & UINT64_C(0b111));
  int64_t zaHi;
  {
    bool z2zE180;
    {
      RECREATE(lbits)(&zghz363);
      CONVERT_OF(lbits, fbits)(&zghz363, za3, UINT64_C(3) , true);
      RECREATE(lbits)(&zghz364);
      CONVERT_OF(lbits, fbits)(&zghz364, zR3, UINT64_C(3) , true);
      z2zE180 = sailgen_z8operatorz0zI_uz9(zghz363, zghz364);
    }
    if (z2zE180) {  zaHi = INT64_C(1);  } else {  zaHi = INT64_C(0);  }
  }
  int64_t zbHi;
  {
    bool z2zE179;
    {
      RECREATE(lbits)(&zghz361);
      CONVERT_OF(lbits, fbits)(&zghz361, zB3, UINT64_C(3) , true);
      RECREATE(lbits)(&zghz362);
      CONVERT_OF(lbits, fbits)(&zghz362, zR3, UINT64_C(3) , true);
      z2zE179 = sailgen_z8operatorz0zI_uz9(zghz361, zghz362);
    }
    if (z2zE179) {  zbHi = INT64_C(1);  } else {  zbHi = INT64_C(0);  }
  }
  int64_t ztHi;
  {
    bool z2zE178;
    {
      RECREATE(lbits)(&zghz359);
      CONVERT_OF(lbits, fbits)(&zghz359, zT3, UINT64_C(3) , true);
      RECREATE(lbits)(&zghz360);
      CONVERT_OF(lbits, fbits)(&zghz360, zR3, UINT64_C(3) , true);
      z2zE178 = sailgen_z8operatorz0zI_uz9(zghz359, zghz360);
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
      RECREATE(lbits)(&zghz356);
      CONVERT_OF(lbits, fbits)(&zghz356, za, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz357);
      CONVERT_OF(sail_int, mach_int)(&zghz357, z2zE177);
      RECREATE(lbits)(&zghz358);
      shiftr(&zghz358, zghz356, zghz357);
      za_top = CONVERT_OF(fbits, lbits)(zghz358, true);
    }
  }
  uint64_t zbase;
  {
    RECREATE(lbits)(&zghz346);
    {
      uint64_t z2zE174;
      {
        RECREATE(lbits)(&zghz353);
        CONVERT_OF(lbits, fbits)(&zghz353, za_top, UINT64_C(32) , true);
        RECREATE(sail_int)(&zghz354);
        CONVERT_OF(sail_int, mach_int)(&zghz354, zcorrection_base);
        RECREATE(lbits)(&zghz355);
        add_bits_int(&zghz355, zghz353, zghz354);
        z2zE174 = CONVERT_OF(fbits, lbits)(zghz355, true);
      }
      sbits z2zE175;
      {
        uint64_t z2zE172;
        z2zE172 = zc.zB;
        sbits z2zE173;
        {
          RECREATE(sail_int)(&zghz351);
          CONVERT_OF(sail_int, mach_int)(&zghz351, zE);
          RECREATE(lbits)(&zghz352);
          sailgen_zzeros_implicit(&zghz352, zghz351);
          z2zE173 = CONVERT_OF(sbits, lbits)(zghz352, true);
        }
        z2zE175 = append_fs(z2zE172, 8, z2zE173);
      }
      {
        RECREATE(lbits)(&zghz349);
        CONVERT_OF(lbits, fbits)(&zghz349, z2zE174, UINT64_C(32) , true);
        RECREATE(lbits)(&zghz350);
        CONVERT_OF(lbits, sbits)(&zghz350, z2zE175, true);
        append(&zghz346, zghz349, zghz350);
      }
    }
    {
      RECREATE(sail_int)(&zghz347);
      CONVERT_OF(sail_int, mach_int)(&zghz347, zcap_len_width);
      RECREATE(lbits)(&zghz348);
      sail_truncate(&zghz348, zghz346, zghz347);
      zbase = CONVERT_OF(fbits, lbits)(zghz348, true);
    }
  }
  uint64_t ztop;
  {
    RECREATE(lbits)(&zghz336);
    {
      uint64_t z2zE169;
      {
        RECREATE(lbits)(&zghz343);
        CONVERT_OF(lbits, fbits)(&zghz343, za_top, UINT64_C(32) , true);
        RECREATE(sail_int)(&zghz344);
        CONVERT_OF(sail_int, mach_int)(&zghz344, zcorrection_top);
        RECREATE(lbits)(&zghz345);
        add_bits_int(&zghz345, zghz343, zghz344);
        z2zE169 = CONVERT_OF(fbits, lbits)(zghz345, true);
      }
      sbits z2zE170;
      {
        uint64_t z2zE167;
        z2zE167 = zc.zT;
        sbits z2zE168;
        {
          RECREATE(sail_int)(&zghz341);
          CONVERT_OF(sail_int, mach_int)(&zghz341, zE);
          RECREATE(lbits)(&zghz342);
          sailgen_zzeros_implicit(&zghz342, zghz341);
          z2zE168 = CONVERT_OF(sbits, lbits)(zghz342, true);
        }
        z2zE170 = append_fs(z2zE167, 8, z2zE168);
      }
      {
        RECREATE(lbits)(&zghz339);
        CONVERT_OF(lbits, fbits)(&zghz339, z2zE169, UINT64_C(32) , true);
        RECREATE(lbits)(&zghz340);
        CONVERT_OF(lbits, sbits)(&zghz340, z2zE170, true);
        append(&zghz336, zghz339, zghz340);
      }
    }
    {
      RECREATE(sail_int)(&zghz337);
      CONVERT_OF(sail_int, mach_int)(&zghz337, zcap_len_width);
      RECREATE(lbits)(&zghz338);
      sail_truncate(&zghz338, zghz336, zghz337);
      ztop = CONVERT_OF(fbits, lbits)(zghz338, true);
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
        z2zE165 = (UINT64_C(1) & (zbase >> z2zE164));
      }
      uint64_t z3zE87;
      z3zE87 = UINT64_C(0b0);
      z3zE87 = update_fbits(z3zE87, INT64_C(0), z2zE165);
      z2zE166 = z3zE87;
    }
    zbase2 = (UINT64_C(0b0) << 1) | z2zE166;
  }
  uint64_t ztop2;
  {
    int64_t z2zE163;
    z2zE163 = (zcap_addr_width - INT64_C(1));
    ztop2 = (safe_rshift(UINT64_MAX, 64 - 2) & (ztop >> z2zE163));
  }
  bool z2zE158;
  {
    bool z2zE157;
    {
      int64_t z2zE154;
      z2zE154 = (zcap_max_E - INT64_C(1));
      z2zE157 = (zE < z2zE154);
    }
    bool z3zE88;
    if (z2zE157) {
      int64_t z2zE156;
      {
        uint64_t z2zE155;
        z2zE155 = ((ztop2 - zbase2) & UINT64_C(0b11));
        {
          RECREATE(lbits)(&zghz334);
          CONVERT_OF(lbits, fbits)(&zghz334, z2zE155, UINT64_C(2) , true);
          RECREATE(sail_int)(&zghz335);
          sail_unsigned(&zghz335, zghz334);
          z2zE156 = CONVERT_OF(mach_int, sail_int)(zghz335);
        }
      }
      z3zE88 = (z2zE156 > INT64_C(1));
    } else {  z3zE88 = false;  }
    z2zE158 = z3zE88;
  }
  unit z3zE89;
  if (z2zE158) {
    uint64_t z2zE160;
    {
      uint64_t z2zE159;
      z2zE159 = (UINT64_C(1) & (ztop >> zcap_addr_width));
      z2zE160 = (~(z2zE159) & UINT64_C(0b1));
    }
    {
      RECREATE(lbits)(&zghz331);
      CONVERT_OF(lbits, fbits)(&zghz331, ztop, UINT64_C(33) , true);
      RECREATE(sail_int)(&zghz332);
      CONVERT_OF(sail_int, mach_int)(&zghz332, zcap_addr_width);
      RECREATE(lbits)(&zghz333);
      update_lbits(&zghz333, zghz331, zghz332, z2zE160);
      ztop = CONVERT_OF(fbits, lbits)(zghz333, true);
    }
    z3zE89 = UNIT;
  } else {  z3zE89 = UNIT;  }
  uint64_t z2zE162;
  {
    int64_t z2zE161;
    z2zE161 = (zcap_addr_width - INT64_C(1));
    z2zE162 = (safe_rshift(UINT64_MAX, 64 - 32) & (zbase >> INT64_C(0)));
  }
  struct ztuple_z8z5bv32zCz0z5bv33z9 z3zE90;
  z3zE90.ztup0 = z2zE162;
  z3zE90.ztup1 = ztop;
  z8zE25 = z3zE90;
end_function_139: ;
  return z8zE25;
end_block_exception_140: ;
  struct ztuple_z8z5bv32zCz0z5bv33z9 z8zE53 = { .ztup0 = UINT64_C(0xdeadc0de), .ztup1 = UINT64_C(0xdeadc0de) };
  return z8zE53;
}



void finish_sailgen_getCapBoundsBits(void)
{
  KILL(sail_int)(&zghz381);
  KILL(lbits)(&zghz380);
  KILL(sail_int)(&zghz379);
  KILL(sail_int)(&zghz378);
  KILL(sail_int)(&zghz377);
  KILL(lbits)(&zghz376);
  KILL(sail_int)(&zghz375);
  KILL(lbits)(&zghz374);
  KILL(lbits)(&zghz373);
  KILL(sail_int)(&zghz372);
  KILL(lbits)(&zghz371);
  KILL(lbits)(&zghz370);
  KILL(sail_int)(&zghz369);
  KILL(lbits)(&zghz368);
  KILL(lbits)(&zghz367);
  KILL(sail_int)(&zghz366);
  KILL(lbits)(&zghz365);
  KILL(lbits)(&zghz364);
  KILL(lbits)(&zghz363);
  KILL(lbits)(&zghz362);
  KILL(lbits)(&zghz361);
  KILL(lbits)(&zghz360);
  KILL(lbits)(&zghz359);
  KILL(lbits)(&zghz358);
  KILL(sail_int)(&zghz357);
  KILL(lbits)(&zghz356);
  KILL(lbits)(&zghz355);
  KILL(sail_int)(&zghz354);
  KILL(lbits)(&zghz353);
  KILL(lbits)(&zghz352);
  KILL(sail_int)(&zghz351);
  KILL(lbits)(&zghz350);
  KILL(lbits)(&zghz349);
  KILL(lbits)(&zghz348);
  KILL(sail_int)(&zghz347);
  KILL(lbits)(&zghz346);
  KILL(lbits)(&zghz345);
  KILL(sail_int)(&zghz344);
  KILL(lbits)(&zghz343);
  KILL(lbits)(&zghz342);
  KILL(sail_int)(&zghz341);
  KILL(lbits)(&zghz340);
  KILL(lbits)(&zghz339);
  KILL(lbits)(&zghz338);
  KILL(sail_int)(&zghz337);
  KILL(lbits)(&zghz336);
  KILL(sail_int)(&zghz335);
  KILL(lbits)(&zghz334);
  KILL(lbits)(&zghz333);
  KILL(sail_int)(&zghz332);
  KILL(lbits)(&zghz331);
}

lbits zghz382;
sail_int zghz383;
lbits zghz384;
sail_int zghz385;

void startup_sailgen_getCapBounds(void)
{
  CREATE(lbits)(&zghz382);
  CREATE(sail_int)(&zghz383);
  CREATE(lbits)(&zghz384);
  CREATE(sail_int)(&zghz385);
}

struct ztuple_z8z5i64zCz0z5i64z9 sailgen_getCapBounds(struct zCapability zcap)
{
  struct ztuple_z8z5i64zCz0z5i64z9 z8zE26;
  struct ztuple_z8z5bv32zCz0z5bv33z9 z2zE151;
  z2zE151 = sailgen_getCapBoundsBits(zcap);
  struct ztuple_z8z5i64zCz0z5i64z9 z3zE84;
  {
    uint64_t zbase;
    zbase = z2zE151.ztup0;
    uint64_t ztop;
    ztop = z2zE151.ztup1;
    int64_t z2zE152;
    {
      RECREATE(lbits)(&zghz384);
      CONVERT_OF(lbits, fbits)(&zghz384, zbase, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz385);
      sail_unsigned(&zghz385, zghz384);
      z2zE152 = CONVERT_OF(mach_int, sail_int)(zghz385);
    }
    int64_t z2zE153;
    {
      RECREATE(lbits)(&zghz382);
      CONVERT_OF(lbits, fbits)(&zghz382, ztop, UINT64_C(33) , true);
      RECREATE(sail_int)(&zghz383);
      sail_unsigned(&zghz383, zghz382);
      z2zE153 = CONVERT_OF(mach_int, sail_int)(zghz383);
    }
    struct ztuple_z8z5i64zCz0z5i64z9 z3zE85;
    z3zE85.ztup0 = z2zE152;
    z3zE85.ztup1 = z2zE153;
    z3zE84 = z3zE85;
    goto finish_match_135;
  }
case_136: ;
  sail_match_failure("getCapBounds");
finish_match_135: ;
  z8zE26 = z3zE84;
end_function_137: ;
  return z8zE26;
end_block_exception_138: ;
  struct ztuple_z8z5i64zCz0z5i64z9 z8zE54 = { .ztup0 = INT64_C(0xdeadc0de), .ztup1 = INT64_C(0xdeadc0de) };
  return z8zE54;
}



void finish_sailgen_getCapBounds(void)
{
  KILL(sail_int)(&zghz385);
  KILL(lbits)(&zghz384);
  KILL(sail_int)(&zghz383);
  KILL(lbits)(&zghz382);
}

struct zCapability zghz386;
struct zCapability zghz387;
sail_int zghz388;
sail_int zghz389;
lbits zghz390;
lbits zghz391;
sail_int zghz392;
lbits zghz393;
lbits zghz394;
sail_int zghz395;
lbits zghz396;
lbits zghz397;
sail_int zghz398;
lbits zghz399;
lbits zghz3100;
sail_int zghz3101;
lbits zghz3102;
lbits zghz3103;
sail_int zghz3104;
lbits zghz3105;
lbits zghz3106;
sail_int zghz3107;
lbits zghz3108;
sail_int zghz3109;
sail_int zghz3110;
lbits zghz3111;
sail_int zghz3112;
sail_int zghz3113;
sail_int zghz3114;
lbits zghz3115;
sail_int zghz3116;
sail_int zghz3117;
lbits zghz3118;
lbits zghz3119;
sail_int zghz3120;
lbits zghz3121;
lbits zghz3122;
sail_int zghz3123;
lbits zghz3124;
lbits zghz3125;
sail_int zghz3126;
lbits zghz3127;
lbits zghz3128;
sail_int zghz3129;
lbits zghz3130;
lbits zghz3131;
sail_int zghz3132;
lbits zghz3133;
lbits zghz3134;
sail_int zghz3135;
lbits zghz3136;
lbits zghz3137;
sail_int zghz3138;
lbits zghz3139;
sail_int zghz3140;
sail_int zghz3141;
sail_int zghz3142;
sail_int zghz3143;
sail_int zghz3144;
lbits zghz3145;
sail_int zghz3146;

void startup_sailgen_setCapBounds(void)
{


  CREATE(sail_int)(&zghz388);
  CREATE(sail_int)(&zghz389);
  CREATE(lbits)(&zghz390);
  CREATE(lbits)(&zghz391);
  CREATE(sail_int)(&zghz392);
  CREATE(lbits)(&zghz393);
  CREATE(lbits)(&zghz394);
  CREATE(sail_int)(&zghz395);
  CREATE(lbits)(&zghz396);
  CREATE(lbits)(&zghz397);
  CREATE(sail_int)(&zghz398);
  CREATE(lbits)(&zghz399);
  CREATE(lbits)(&zghz3100);
  CREATE(sail_int)(&zghz3101);
  CREATE(lbits)(&zghz3102);
  CREATE(lbits)(&zghz3103);
  CREATE(sail_int)(&zghz3104);
  CREATE(lbits)(&zghz3105);
  CREATE(lbits)(&zghz3106);
  CREATE(sail_int)(&zghz3107);
  CREATE(lbits)(&zghz3108);
  CREATE(sail_int)(&zghz3109);
  CREATE(sail_int)(&zghz3110);
  CREATE(lbits)(&zghz3111);
  CREATE(sail_int)(&zghz3112);
  CREATE(sail_int)(&zghz3113);
  CREATE(sail_int)(&zghz3114);
  CREATE(lbits)(&zghz3115);
  CREATE(sail_int)(&zghz3116);
  CREATE(sail_int)(&zghz3117);
  CREATE(lbits)(&zghz3118);
  CREATE(lbits)(&zghz3119);
  CREATE(sail_int)(&zghz3120);
  CREATE(lbits)(&zghz3121);
  CREATE(lbits)(&zghz3122);
  CREATE(sail_int)(&zghz3123);
  CREATE(lbits)(&zghz3124);
  CREATE(lbits)(&zghz3125);
  CREATE(sail_int)(&zghz3126);
  CREATE(lbits)(&zghz3127);
  CREATE(lbits)(&zghz3128);
  CREATE(sail_int)(&zghz3129);
  CREATE(lbits)(&zghz3130);
  CREATE(lbits)(&zghz3131);
  CREATE(sail_int)(&zghz3132);
  CREATE(lbits)(&zghz3133);
  CREATE(lbits)(&zghz3134);
  CREATE(sail_int)(&zghz3135);
  CREATE(lbits)(&zghz3136);
  CREATE(lbits)(&zghz3137);
  CREATE(sail_int)(&zghz3138);
  CREATE(lbits)(&zghz3139);
  CREATE(sail_int)(&zghz3140);
  CREATE(sail_int)(&zghz3141);
  CREATE(sail_int)(&zghz3142);
  CREATE(sail_int)(&zghz3143);
  CREATE(sail_int)(&zghz3144);
  CREATE(lbits)(&zghz3145);
  CREATE(sail_int)(&zghz3146);
}

struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 sailgen_setCapBounds(struct zCapability zcap, uint64_t zbase, uint64_t ztop)
{
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE27;
  uint64_t zext_base;
  zext_base = (UINT64_C(0b0) << 32) | zbase;
  uint64_t zlength;
  zlength = ((ztop - zext_base) & UINT64_C(0b111111111111111111111111111111111));
  int64_t ze;
  {
    int64_t z2zE150;
    {
      uint64_t z2zE149;
      {
        int64_t z2zE148;
        z2zE148 = (zcap_mantissa_width - INT64_C(1));
        z2zE149 = (safe_rshift(UINT64_MAX, 64 - 26) & (zlength >> z2zE148));
      }
      {
        RECREATE(lbits)(&zghz3145);
        CONVERT_OF(lbits, fbits)(&zghz3145, z2zE149, UINT64_C(26) , true);
        RECREATE(sail_int)(&zghz3146);
        count_leading_zeros(&zghz3146, zghz3145);
        z2zE150 = CONVERT_OF(mach_int, sail_int)(zghz3146);
      }
    }
    {
      RECREATE(sail_int)(&zghz3142);
      CONVERT_OF(sail_int, mach_int)(&zghz3142, zcap_max_E);
      RECREATE(sail_int)(&zghz3143);
      CONVERT_OF(sail_int, mach_int)(&zghz3143, z2zE150);
      RECREATE(sail_int)(&zghz3144);
      sub_int(&zghz3144, zghz3142, zghz3143);
      ze = CONVERT_OF(mach_int, sail_int)(zghz3144);
    }
  }
  bool zie;
  {
    bool z2zE147;
    {
      RECREATE(sail_int)(&zghz3140);
      CONVERT_OF(sail_int, mach_int)(&zghz3140, ze);
      RECREATE(sail_int)(&zghz3141);
      CONVERT_OF(sail_int, mach_int)(&zghz3141, INT64_C(0));
      z2zE147 = sailgen_neq_int(zghz3140, zghz3141);
    }
    bool z3zE68;
    if (z2zE147) {  z3zE68 = true;  } else {
      uint64_t z2zE146;
      {
        int64_t z2zE145;
        z2zE145 = (zcap_mantissa_width - INT64_C(2));
        z2zE146 = (UINT64_C(1) & (zlength >> z2zE145));
      }
      z3zE68 = (z2zE146 == UINT64_C(0b1));
    }
    zie = z3zE68;
  }
  uint64_t zBbits;
  {
    RECREATE(lbits)(&zghz3137);
    CONVERT_OF(lbits, fbits)(&zghz3137, zbase, UINT64_C(32) , true);
    RECREATE(sail_int)(&zghz3138);
    CONVERT_OF(sail_int, mach_int)(&zghz3138, zcap_mantissa_width);
    RECREATE(lbits)(&zghz3139);
    sail_truncate(&zghz3139, zghz3137, zghz3138);
    zBbits = CONVERT_OF(fbits, lbits)(zghz3139, true);
  }
  uint64_t zTbits;
  {
    RECREATE(lbits)(&zghz3134);
    CONVERT_OF(lbits, fbits)(&zghz3134, ztop, UINT64_C(33) , true);
    RECREATE(sail_int)(&zghz3135);
    CONVERT_OF(sail_int, mach_int)(&zghz3135, zcap_mantissa_width);
    RECREATE(lbits)(&zghz3136);
    sail_truncate(&zghz3136, zghz3134, zghz3135);
    zTbits = CONVERT_OF(fbits, lbits)(zghz3136, true);
  }
  bool zlostSignificantTop;
  zlostSignificantTop = false;
  bool zlostSignificantBase;
  zlostSignificantBase = false;
  bool zincE;
  zincE = false;
  unit z3zE69;
  if (zie) {
    uint64_t zB_ie;
    {
      uint64_t z2zE140;
      {
        int64_t z2zE139;
        z2zE139 = (ze + INT64_C(3));
        {
          RECREATE(lbits)(&zghz3131);
          CONVERT_OF(lbits, fbits)(&zghz3131, zbase, UINT64_C(32) , true);
          RECREATE(sail_int)(&zghz3132);
          CONVERT_OF(sail_int, mach_int)(&zghz3132, z2zE139);
          RECREATE(lbits)(&zghz3133);
          shiftr(&zghz3133, zghz3131, zghz3132);
          z2zE140 = CONVERT_OF(fbits, lbits)(zghz3133, true);
        }
      }
      int64_t z2zE141;
      z2zE141 = (zcap_mantissa_width - INT64_C(3));
      {
        RECREATE(lbits)(&zghz3128);
        CONVERT_OF(lbits, fbits)(&zghz3128, z2zE140, UINT64_C(32) , true);
        RECREATE(sail_int)(&zghz3129);
        CONVERT_OF(sail_int, mach_int)(&zghz3129, z2zE141);
        RECREATE(lbits)(&zghz3130);
        sail_truncate(&zghz3130, zghz3128, zghz3129);
        zB_ie = CONVERT_OF(fbits, lbits)(zghz3130, true);
      }
    }
    uint64_t zT_ie;
    {
      uint64_t z2zE137;
      {
        int64_t z2zE136;
        z2zE136 = (ze + INT64_C(3));
        {
          RECREATE(lbits)(&zghz3125);
          CONVERT_OF(lbits, fbits)(&zghz3125, ztop, UINT64_C(33) , true);
          RECREATE(sail_int)(&zghz3126);
          CONVERT_OF(sail_int, mach_int)(&zghz3126, z2zE136);
          RECREATE(lbits)(&zghz3127);
          shiftr(&zghz3127, zghz3125, zghz3126);
          z2zE137 = CONVERT_OF(fbits, lbits)(zghz3127, true);
        }
      }
      int64_t z2zE138;
      z2zE138 = (zcap_mantissa_width - INT64_C(3));
      {
        RECREATE(lbits)(&zghz3122);
        CONVERT_OF(lbits, fbits)(&zghz3122, z2zE137, UINT64_C(33) , true);
        RECREATE(sail_int)(&zghz3123);
        CONVERT_OF(sail_int, mach_int)(&zghz3123, z2zE138);
        RECREATE(lbits)(&zghz3124);
        sail_truncate(&zghz3124, zghz3122, zghz3123);
        zT_ie = CONVERT_OF(fbits, lbits)(zghz3124, true);
      }
    }
    uint64_t zmaskLo;
    {
      sbits z2zE135;
      {
        int64_t z2zE134;
        z2zE134 = (ze + INT64_C(3));
        {
          RECREATE(sail_int)(&zghz3120);
          CONVERT_OF(sail_int, mach_int)(&zghz3120, z2zE134);
          RECREATE(lbits)(&zghz3121);
          sailgen_ones(&zghz3121, zghz3120);
          z2zE135 = CONVERT_OF(sbits, lbits)(zghz3121, true);
        }
      }
      {
        RECREATE(sail_int)(&zghz3117);
        CONVERT_OF(sail_int, mach_int)(&zghz3117, INT64_C(33));
        RECREATE(lbits)(&zghz3118);
        CONVERT_OF(lbits, sbits)(&zghz3118, z2zE135, true);
        RECREATE(lbits)(&zghz3119);
        sailgen_zzero_extend(&zghz3119, zghz3117, zghz3118);
        zmaskLo = CONVERT_OF(fbits, lbits)(zghz3119, true);
      }
    }
    int64_t z2zE119;
    {
      uint64_t z2zE118;
      z2zE118 = (zext_base & zmaskLo);
      {
        RECREATE(lbits)(&zghz3115);
        CONVERT_OF(lbits, fbits)(&zghz3115, z2zE118, UINT64_C(33) , true);
        RECREATE(sail_int)(&zghz3116);
        sail_unsigned(&zghz3116, zghz3115);
        z2zE119 = CONVERT_OF(mach_int, sail_int)(zghz3116);
      }
    }
    {
      RECREATE(sail_int)(&zghz3113);
      CONVERT_OF(sail_int, mach_int)(&zghz3113, z2zE119);
      RECREATE(sail_int)(&zghz3114);
      CONVERT_OF(sail_int, mach_int)(&zghz3114, INT64_C(0));
      zlostSignificantBase = sailgen_neq_int(zghz3113, zghz3114);
    }
    unit z3zE72;
    z3zE72 = UNIT;
    int64_t z2zE121;
    {
      uint64_t z2zE120;
      z2zE120 = (ztop & zmaskLo);
      {
        RECREATE(lbits)(&zghz3111);
        CONVERT_OF(lbits, fbits)(&zghz3111, z2zE120, UINT64_C(33) , true);
        RECREATE(sail_int)(&zghz3112);
        sail_unsigned(&zghz3112, zghz3111);
        z2zE121 = CONVERT_OF(mach_int, sail_int)(zghz3112);
      }
    }
    {
      RECREATE(sail_int)(&zghz3109);
      CONVERT_OF(sail_int, mach_int)(&zghz3109, z2zE121);
      RECREATE(sail_int)(&zghz3110);
      CONVERT_OF(sail_int, mach_int)(&zghz3110, INT64_C(0));
      zlostSignificantTop = sailgen_neq_int(zghz3109, zghz3110);
    }
    unit z3zE71;
    z3zE71 = UNIT;
    unit z3zE70;
    if (zlostSignificantTop) {
      {
        RECREATE(lbits)(&zghz3106);
        CONVERT_OF(lbits, fbits)(&zghz3106, zT_ie, UINT64_C(5) , true);
        RECREATE(sail_int)(&zghz3107);
        CONVERT_OF(sail_int, mach_int)(&zghz3107, INT64_C(1));
        RECREATE(lbits)(&zghz3108);
        add_bits_int(&zghz3108, zghz3106, zghz3107);
        zT_ie = CONVERT_OF(fbits, lbits)(zghz3108, true);
      }
      z3zE70 = UNIT;
    } else {  z3zE70 = UNIT;  }
    uint64_t zlen_ie;
    zlen_ie = ((zT_ie - zB_ie) & UINT64_C(0b11111));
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
    unit z3zE74;
    if (z2zE124) {
      zincE = true;
      unit z3zE80;
      z3zE80 = UNIT;
      bool z3zE75;
      if (zlostSignificantBase) {  z3zE75 = true;  } else {
        uint64_t z2zE125;
        z2zE125 = (UINT64_C(1) & (zB_ie >> INT64_C(0)));
        z3zE75 = (z2zE125 == UINT64_C(0b1));
      }
      zlostSignificantBase = z3zE75;
      unit z3zE79;
      z3zE79 = UNIT;
      bool z3zE76;
      if (zlostSignificantTop) {  z3zE76 = true;  } else {
        uint64_t z2zE126;
        z2zE126 = (UINT64_C(1) & (zT_ie >> INT64_C(0)));
        z3zE76 = (z2zE126 == UINT64_C(0b1));
      }
      zlostSignificantTop = z3zE76;
      unit z3zE78;
      z3zE78 = UNIT;
      uint64_t z2zE128;
      {
        int64_t z2zE127;
        z2zE127 = (ze + INT64_C(4));
        {
          RECREATE(lbits)(&zghz3103);
          CONVERT_OF(lbits, fbits)(&zghz3103, zbase, UINT64_C(32) , true);
          RECREATE(sail_int)(&zghz3104);
          CONVERT_OF(sail_int, mach_int)(&zghz3104, z2zE127);
          RECREATE(lbits)(&zghz3105);
          shiftr(&zghz3105, zghz3103, zghz3104);
          z2zE128 = CONVERT_OF(fbits, lbits)(zghz3105, true);
        }
      }
      int64_t z2zE129;
      z2zE129 = (zcap_mantissa_width - INT64_C(3));
      {
        RECREATE(lbits)(&zghz3100);
        CONVERT_OF(lbits, fbits)(&zghz3100, z2zE128, UINT64_C(32) , true);
        RECREATE(sail_int)(&zghz3101);
        CONVERT_OF(sail_int, mach_int)(&zghz3101, z2zE129);
        RECREATE(lbits)(&zghz3102);
        sail_truncate(&zghz3102, zghz3100, zghz3101);
        zB_ie = CONVERT_OF(fbits, lbits)(zghz3102, true);
      }
      unit z3zE77;
      z3zE77 = UNIT;
      int64_t zincT;
      if (zlostSignificantTop) {  zincT = INT64_C(1);  } else {  zincT = INT64_C(0);  }
      uint64_t z2zE133;
      {
        uint64_t z2zE131;
        {
          int64_t z2zE130;
          z2zE130 = (ze + INT64_C(4));
          {
            RECREATE(lbits)(&zghz397);
            CONVERT_OF(lbits, fbits)(&zghz397, ztop, UINT64_C(33) , true);
            RECREATE(sail_int)(&zghz398);
            CONVERT_OF(sail_int, mach_int)(&zghz398, z2zE130);
            RECREATE(lbits)(&zghz399);
            shiftr(&zghz399, zghz397, zghz398);
            z2zE131 = CONVERT_OF(fbits, lbits)(zghz399, true);
          }
        }
        int64_t z2zE132;
        z2zE132 = (zcap_mantissa_width - INT64_C(3));
        {
          RECREATE(lbits)(&zghz394);
          CONVERT_OF(lbits, fbits)(&zghz394, z2zE131, UINT64_C(33) , true);
          RECREATE(sail_int)(&zghz395);
          CONVERT_OF(sail_int, mach_int)(&zghz395, z2zE132);
          RECREATE(lbits)(&zghz396);
          sail_truncate(&zghz396, zghz394, zghz395);
          z2zE133 = CONVERT_OF(fbits, lbits)(zghz396, true);
        }
      }
      {
        RECREATE(lbits)(&zghz391);
        CONVERT_OF(lbits, fbits)(&zghz391, z2zE133, UINT64_C(5) , true);
        RECREATE(sail_int)(&zghz392);
        CONVERT_OF(sail_int, mach_int)(&zghz392, zincT);
        RECREATE(lbits)(&zghz393);
        add_bits_int(&zghz393, zghz391, zghz392);
        zT_ie = CONVERT_OF(fbits, lbits)(zghz393, true);
      }
      z3zE74 = UNIT;
    } else {  z3zE74 = UNIT;  }
    zBbits = (zB_ie << 3) | UINT64_C(0b000);
    unit z3zE73;
    z3zE73 = UNIT;
    zTbits = (zT_ie << 3) | UINT64_C(0b000);
    z3zE69 = UNIT;
  } else {  z3zE69 = UNIT;  }
  struct zCapability zghz386;
  {
    uint64_t z2zE144;
    {
      int64_t z2zE143;
      if (zincE) {  z2zE143 = (ze + INT64_C(1));  } else {  z2zE143 = ze;  }
      {
        RECREATE(sail_int)(&zghz388);
        CONVERT_OF(sail_int, mach_int)(&zghz388, INT64_C(6));
        RECREATE(sail_int)(&zghz389);
        CONVERT_OF(sail_int, mach_int)(&zghz389, z2zE143);
        RECREATE(lbits)(&zghz390);
        sailgen_to_bits(&zghz390, zghz388, zghz389);
        z2zE144 = CONVERT_OF(fbits, lbits)(zghz390, true);
      }
    }
    struct zCapability zghz387;
    zghz387 = zcap;
    zghz387.zB = zBbits;
    zghz387.zE = z2zE144;
    zghz387.zT = zTbits;
    zghz387.zaddress = zbase;
    zghz387.zinternal_E = zie;
    zghz386 = zghz387;
  }
  bool zexact;
  {
    bool z2zE142;
    {
      bool z3zE82;
      if (zlostSignificantBase) {  z3zE82 = true;  } else {  z3zE82 = zlostSignificantTop;  }
      z2zE142 = z3zE82;
    }
    zexact = sailgen_not(z2zE142);
  }
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z3zE83;
  z3zE83.ztup0 = zexact;
  z3zE83.ztup1 = zghz386;
  z8zE27 = z3zE83;
end_function_133: ;
  return z8zE27;
end_block_exception_134: ;
  struct zCapability z8zE56 = { .zB = UINT64_C(0xdeadc0de), .zE = UINT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaccess_system_regs = false, .zaddress = UINT64_C(0xdeadc0de), .zflag_cap_mode = false, .zglobal = false, .zinternal_E = false, .zotype = UINT64_C(0xdeadc0de), .zpermit_cinvoke = false, .zpermit_execute = false, .zpermit_load = false, .zpermit_load_cap = false, .zpermit_seal = false, .zpermit_set_CID = false, .zpermit_store = false, .zpermit_store_cap = false, .zpermit_store_local_cap = false, .zpermit_unseal = false, .zreserved = UINT64_C(0xdeadc0de), .ztag = false, .zuperms = UINT64_C(0xdeadc0de) };
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE55 = { .ztup0 = false, .ztup1 = z8zE56 };
  return z8zE55;
}



void finish_sailgen_setCapBounds(void)
{
  KILL(sail_int)(&zghz3146);
  KILL(lbits)(&zghz3145);
  KILL(sail_int)(&zghz3144);
  KILL(sail_int)(&zghz3143);
  KILL(sail_int)(&zghz3142);
  KILL(sail_int)(&zghz3141);
  KILL(sail_int)(&zghz3140);
  KILL(lbits)(&zghz3139);
  KILL(sail_int)(&zghz3138);
  KILL(lbits)(&zghz3137);
  KILL(lbits)(&zghz3136);
  KILL(sail_int)(&zghz3135);
  KILL(lbits)(&zghz3134);
  KILL(lbits)(&zghz3133);
  KILL(sail_int)(&zghz3132);
  KILL(lbits)(&zghz3131);
  KILL(lbits)(&zghz3130);
  KILL(sail_int)(&zghz3129);
  KILL(lbits)(&zghz3128);
  KILL(lbits)(&zghz3127);
  KILL(sail_int)(&zghz3126);
  KILL(lbits)(&zghz3125);
  KILL(lbits)(&zghz3124);
  KILL(sail_int)(&zghz3123);
  KILL(lbits)(&zghz3122);
  KILL(lbits)(&zghz3121);
  KILL(sail_int)(&zghz3120);
  KILL(lbits)(&zghz3119);
  KILL(lbits)(&zghz3118);
  KILL(sail_int)(&zghz3117);
  KILL(sail_int)(&zghz3116);
  KILL(lbits)(&zghz3115);
  KILL(sail_int)(&zghz3114);
  KILL(sail_int)(&zghz3113);
  KILL(sail_int)(&zghz3112);
  KILL(lbits)(&zghz3111);
  KILL(sail_int)(&zghz3110);
  KILL(sail_int)(&zghz3109);
  KILL(lbits)(&zghz3108);
  KILL(sail_int)(&zghz3107);
  KILL(lbits)(&zghz3106);
  KILL(lbits)(&zghz3105);
  KILL(sail_int)(&zghz3104);
  KILL(lbits)(&zghz3103);
  KILL(lbits)(&zghz3102);
  KILL(sail_int)(&zghz3101);
  KILL(lbits)(&zghz3100);
  KILL(lbits)(&zghz399);
  KILL(sail_int)(&zghz398);
  KILL(lbits)(&zghz397);
  KILL(lbits)(&zghz396);
  KILL(sail_int)(&zghz395);
  KILL(lbits)(&zghz394);
  KILL(lbits)(&zghz393);
  KILL(sail_int)(&zghz392);
  KILL(lbits)(&zghz391);
  KILL(lbits)(&zghz390);
  KILL(sail_int)(&zghz389);
  KILL(sail_int)(&zghz388);
}

sail_int zghz3147;
lbits zghz3148;
lbits zghz3149;

void startup_sailgen_getCapPerms(void)
{
  CREATE(sail_int)(&zghz3147);
  CREATE(lbits)(&zghz3148);
  CREATE(lbits)(&zghz3149);
}

uint64_t sailgen_getCapPerms(struct zCapability zcap)
{
  uint64_t z8zE28;
  uint64_t zperms;
  {
    uint64_t z2zE117;
    z2zE117 = sailgen_getCapHardPerms(zcap);
    {
      RECREATE(sail_int)(&zghz3147);
      CONVERT_OF(sail_int, mach_int)(&zghz3147, INT64_C(15));
      RECREATE(lbits)(&zghz3148);
      CONVERT_OF(lbits, fbits)(&zghz3148, z2zE117, UINT64_C(12) , true);
      RECREATE(lbits)(&zghz3149);
      sailgen_zzero_extend(&zghz3149, zghz3147, zghz3148);
      zperms = CONVERT_OF(fbits, lbits)(zghz3149, true);
    }
  }
  uint64_t z2zE116;
  z2zE116 = zcap.zuperms;
  z8zE28 = zperms;
end_function_131: ;
  return z8zE28;
end_block_exception_132: ;

  return UINT64_C(0xdeadc0de);
}



void finish_sailgen_getCapPerms(void)
{
  KILL(lbits)(&zghz3149);
  KILL(lbits)(&zghz3148);
  KILL(sail_int)(&zghz3147);
}

struct zCapability zghz3150;
struct zCapability zghz3151;
lbits zghz3152;
sail_int zghz3153;
lbits zghz3154;
lbits zghz3155;
sail_int zghz3156;
lbits zghz3157;

void startup_sailgen_setCapPerms(void)
{


  CREATE(lbits)(&zghz3152);
  CREATE(sail_int)(&zghz3153);
  CREATE(lbits)(&zghz3154);
  CREATE(lbits)(&zghz3155);
  CREATE(sail_int)(&zghz3156);
  CREATE(lbits)(&zghz3157);
}

struct zCapability sailgen_setCapPerms(struct zCapability zcap, uint64_t zperms)
{
  struct zCapability zghz3150;
  uint64_t z2zE91;
  {
    uint64_t z2zE90;
    {
      RECREATE(lbits)(&zghz3155);
      CONVERT_OF(lbits, fbits)(&zghz3155, zperms, UINT64_C(15) , true);
      RECREATE(sail_int)(&zghz3156);
      CONVERT_OF(sail_int, mach_int)(&zghz3156, zcap_uperms_shift);
      RECREATE(lbits)(&zghz3157);
      shiftr(&zghz3157, zghz3155, zghz3156);
      z2zE90 = CONVERT_OF(fbits, lbits)(zghz3157, true);
    }
    {
      RECREATE(lbits)(&zghz3152);
      CONVERT_OF(lbits, fbits)(&zghz3152, z2zE90, UINT64_C(15) , true);
      RECREATE(sail_int)(&zghz3153);
      CONVERT_OF(sail_int, mach_int)(&zghz3153, zcap_uperms_width);
      RECREATE(lbits)(&zghz3154);
      sail_truncate(&zghz3154, zghz3152, zghz3153);
      z2zE91 = CONVERT_OF(fbits, lbits)(zghz3154, true);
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
  struct zCapability zghz3151;
  zghz3151 = zcap;
  zghz3151.zaccess_system_regs = z2zE95;
  zghz3151.zglobal = z2zE115;
  zghz3151.zpermit_cinvoke = z2zE99;
  zghz3151.zpermit_execute = z2zE113;
  zghz3151.zpermit_load = z2zE111;
  zghz3151.zpermit_load_cap = z2zE107;
  zghz3151.zpermit_seal = z2zE101;
  zghz3151.zpermit_set_CID = z2zE93;
  zghz3151.zpermit_store = z2zE109;
  zghz3151.zpermit_store_cap = z2zE105;
  zghz3151.zpermit_store_local_cap = z2zE103;
  zghz3151.zpermit_unseal = z2zE97;
  zghz3151.zuperms = z2zE91;
  zghz3150 = zghz3151;
end_function_129: ;
  return zghz3150;
end_block_exception_130: ;
  struct zCapability z8zE57 = { .zB = UINT64_C(0xdeadc0de), .zE = UINT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaccess_system_regs = false, .zaddress = UINT64_C(0xdeadc0de), .zflag_cap_mode = false, .zglobal = false, .zinternal_E = false, .zotype = UINT64_C(0xdeadc0de), .zpermit_cinvoke = false, .zpermit_execute = false, .zpermit_load = false, .zpermit_load_cap = false, .zpermit_seal = false, .zpermit_set_CID = false, .zpermit_store = false, .zpermit_store_cap = false, .zpermit_store_local_cap = false, .zpermit_unseal = false, .zreserved = UINT64_C(0xdeadc0de), .ztag = false, .zuperms = UINT64_C(0xdeadc0de) };
  return z8zE57;
}



void finish_sailgen_setCapPerms(void)
{
  KILL(lbits)(&zghz3157);
  KILL(sail_int)(&zghz3156);
  KILL(lbits)(&zghz3155);
  KILL(lbits)(&zghz3154);
  KILL(sail_int)(&zghz3153);
  KILL(lbits)(&zghz3152);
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

sail_int zghz3158;
sail_int zghz3159;
lbits zghz3160;
sail_int zghz3161;

void startup_sailgen_isCapSealed(void)
{
  CREATE(sail_int)(&zghz3158);
  CREATE(sail_int)(&zghz3159);
  CREATE(lbits)(&zghz3160);
  CREATE(sail_int)(&zghz3161);
}

bool sailgen_isCapSealed(struct zCapability zcap)
{
  bool z8zE31;
  int64_t z2zE88;
  {
    uint64_t z2zE87;
    z2zE87 = zcap.zotype;
    {
      RECREATE(lbits)(&zghz3160);
      CONVERT_OF(lbits, fbits)(&zghz3160, z2zE87, UINT64_C(4) , true);
      RECREATE(sail_int)(&zghz3161);
      sail_signed(&zghz3161, zghz3160);
      z2zE88 = CONVERT_OF(mach_int, sail_int)(zghz3161);
    }
  }
  {
    RECREATE(sail_int)(&zghz3158);
    CONVERT_OF(sail_int, mach_int)(&zghz3158, z2zE88);
    RECREATE(sail_int)(&zghz3159);
    CONVERT_OF(sail_int, mach_int)(&zghz3159, zotype_unsealed);
    z8zE31 = sailgen_neq_int(zghz3158, zghz3159);
  }
end_function_125: ;
  return z8zE31;
end_block_exception_126: ;

  return false;
}



void finish_sailgen_isCapSealed(void)
{
  KILL(sail_int)(&zghz3161);
  KILL(lbits)(&zghz3160);
  KILL(sail_int)(&zghz3159);
  KILL(sail_int)(&zghz3158);
}

lbits zghz3162;
sail_int zghz3163;

void startup_sailgen_hasReservedOType(void)
{
  CREATE(lbits)(&zghz3162);
  CREATE(sail_int)(&zghz3163);
}

bool sailgen_hasReservedOType(struct zCapability zcap)
{
  bool z8zE32;
  int64_t z2zE86;
  {
    uint64_t z2zE85;
    z2zE85 = zcap.zotype;
    {
      RECREATE(lbits)(&zghz3162);
      CONVERT_OF(lbits, fbits)(&zghz3162, z2zE85, UINT64_C(4) , true);
      RECREATE(sail_int)(&zghz3163);
      sail_unsigned(&zghz3163, zghz3162);
      z2zE86 = CONVERT_OF(mach_int, sail_int)(zghz3163);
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
  KILL(sail_int)(&zghz3163);
  KILL(lbits)(&zghz3162);
}

uint64_t sailgen_getCapBaseBits(struct zCapability zc)
{
  uint64_t z8zE33;
  struct ztuple_z8z5bv32zCz0z5bv33z9 z2zE84;
  z2zE84 = sailgen_getCapBoundsBits(zc);
  uint64_t z3zE65;
  {
    uint64_t zbase;
    zbase = z2zE84.ztup0;
    z3zE65 = zbase;
    goto finish_match_119;
  }
case_120: ;
  sail_match_failure("getCapBaseBits");
finish_match_119: ;
  z8zE33 = z3zE65;
end_function_121: ;
  return z8zE33;
end_block_exception_122: ;

  return UINT64_C(0xdeadc0de);
}

sail_int zghz3164;
sail_int zghz3165;
sail_int zghz3166;
sail_int zghz3167;
sail_int zghz3168;
sail_int zghz3169;
sail_int zghz3170;
sail_int zghz3171;
sail_int zghz3172;
sail_int zghz3173;

void startup_sailgen_getCapLength(void)
{
  CREATE(sail_int)(&zghz3164);
  CREATE(sail_int)(&zghz3165);
  CREATE(sail_int)(&zghz3166);
  CREATE(sail_int)(&zghz3167);
  CREATE(sail_int)(&zghz3168);
  CREATE(sail_int)(&zghz3169);
  CREATE(sail_int)(&zghz3170);
  CREATE(sail_int)(&zghz3171);
  CREATE(sail_int)(&zghz3172);
  CREATE(sail_int)(&zghz3173);
}

int64_t sailgen_getCapLength(struct zCapability zc)
{
  int64_t z8zE34;
  struct ztuple_z8z5i64zCz0z5i64z9 z2zE78;
  z2zE78 = sailgen_getCapBounds(zc);
  int64_t z3zE61;
  {
    int64_t zbase;
    zbase = z2zE78.ztup0;
    int64_t ztop;
    ztop = z2zE78.ztup1;
    bool z2zE81;
    {
      bool z2zE80;
      {
        bool z2zE79;
        z2zE79 = zc.ztag;
        z2zE80 = sailgen_not(z2zE79);
      }
      bool z3zE62;
      if (z2zE80) {  z3zE62 = true;  } else {
        {
          RECREATE(sail_int)(&zghz3172);
          CONVERT_OF(sail_int, mach_int)(&zghz3172, ztop);
          RECREATE(sail_int)(&zghz3173);
          CONVERT_OF(sail_int, mach_int)(&zghz3173, zbase);
          z3zE62 = gteq(zghz3172, zghz3173);
        }
      }
      z2zE81 = z3zE62;
    }
    unit z3zE63;
    z3zE63 = sail_assert(z2zE81, "src/cheri_cap_common.sail:453.40-453.41");
    int64_t z2zE82;
    {
      RECREATE(sail_int)(&zghz3169);
      CONVERT_OF(sail_int, mach_int)(&zghz3169, ztop);
      RECREATE(sail_int)(&zghz3170);
      CONVERT_OF(sail_int, mach_int)(&zghz3170, zbase);
      RECREATE(sail_int)(&zghz3171);
      sub_int(&zghz3171, zghz3169, zghz3170);
      z2zE82 = CONVERT_OF(mach_int, sail_int)(zghz3171);
    }
    int64_t z2zE83;
    {
      RECREATE(sail_int)(&zghz3167);
      CONVERT_OF(sail_int, mach_int)(&zghz3167, zcap_len_width);
      RECREATE(sail_int)(&zghz3168);
      pow2(&zghz3168, zghz3167);
      z2zE83 = CONVERT_OF(mach_int, sail_int)(zghz3168);
    }
    {
      RECREATE(sail_int)(&zghz3164);
      CONVERT_OF(sail_int, mach_int)(&zghz3164, z2zE82);
      RECREATE(sail_int)(&zghz3165);
      CONVERT_OF(sail_int, mach_int)(&zghz3165, z2zE83);
      RECREATE(sail_int)(&zghz3166);
      emod_int(&zghz3166, zghz3164, zghz3165);
      z3zE61 = CONVERT_OF(mach_int, sail_int)(zghz3166);
    }
    goto finish_match_115;
  }
case_116: ;
  sail_match_failure("getCapLength");
finish_match_115: ;
  z8zE34 = z3zE61;
end_function_117: ;
  return z8zE34;
end_block_exception_118: ;

  return INT64_C(0xdeadc0de);
}



void finish_sailgen_getCapLength(void)
{
  KILL(sail_int)(&zghz3173);
  KILL(sail_int)(&zghz3172);
  KILL(sail_int)(&zghz3171);
  KILL(sail_int)(&zghz3170);
  KILL(sail_int)(&zghz3169);
  KILL(sail_int)(&zghz3168);
  KILL(sail_int)(&zghz3167);
  KILL(sail_int)(&zghz3166);
  KILL(sail_int)(&zghz3165);
  KILL(sail_int)(&zghz3164);
}

sail_int zghz3174;
sail_int zghz3175;
sail_int zghz3176;
sail_int zghz3177;
lbits zghz3178;
sail_int zghz3179;

void startup_sailgen_inCapBounds(void)
{
  CREATE(sail_int)(&zghz3174);
  CREATE(sail_int)(&zghz3175);
  CREATE(sail_int)(&zghz3176);
  CREATE(sail_int)(&zghz3177);
  CREATE(lbits)(&zghz3178);
  CREATE(sail_int)(&zghz3179);
}

bool sailgen_inCapBounds(struct zCapability zcap, uint64_t zaddr, int64_t zsizze)
{
  bool z8zE35;
  struct ztuple_z8z5i64zCz0z5i64z9 z2zE75;
  z2zE75 = sailgen_getCapBounds(zcap);
  bool z3zE58;
  {
    int64_t zbase;
    zbase = z2zE75.ztup0;
    int64_t ztop;
    ztop = z2zE75.ztup1;
    int64_t za;
    {
      RECREATE(lbits)(&zghz3178);
      CONVERT_OF(lbits, fbits)(&zghz3178, zaddr, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz3179);
      sail_unsigned(&zghz3179, zghz3178);
      za = CONVERT_OF(mach_int, sail_int)(zghz3179);
    }
    bool z2zE77;
    {
      RECREATE(sail_int)(&zghz3176);
      CONVERT_OF(sail_int, mach_int)(&zghz3176, za);
      RECREATE(sail_int)(&zghz3177);
      CONVERT_OF(sail_int, mach_int)(&zghz3177, zbase);
      z2zE77 = gteq(zghz3176, zghz3177);
    }
    bool z3zE59;
    if (z2zE77) {
      int64_t z2zE76;
      z2zE76 = (za + zsizze);
      {
        RECREATE(sail_int)(&zghz3174);
        CONVERT_OF(sail_int, mach_int)(&zghz3174, z2zE76);
        RECREATE(sail_int)(&zghz3175);
        CONVERT_OF(sail_int, mach_int)(&zghz3175, ztop);
        z3zE59 = lteq(zghz3174, zghz3175);
      }
    } else {  z3zE59 = false;  }
    z3zE58 = z3zE59;
    goto finish_match_111;
  }
case_112: ;
  sail_match_failure("inCapBounds");
finish_match_111: ;
  z8zE35 = z3zE58;
end_function_113: ;
  return z8zE35;
end_block_exception_114: ;

  return false;
}



void finish_sailgen_inCapBounds(void)
{
  KILL(sail_int)(&zghz3179);
  KILL(lbits)(&zghz3178);
  KILL(sail_int)(&zghz3177);
  KILL(sail_int)(&zghz3176);
  KILL(sail_int)(&zghz3175);
  KILL(sail_int)(&zghz3174);
}

struct zCapability zghz3180;
struct zCapability zghz3181;

void startup_sailgen_clearTagIf(void)
{


}

struct zCapability sailgen_clearTagIf(struct zCapability zcap, bool zcond)
{
  struct zCapability zghz3180;
  bool z2zE74;
  {
    bool z2zE73;
    z2zE73 = zcap.ztag;
    bool z3zE56;
    if (z2zE73) {  z3zE56 = sailgen_not(zcond);  } else {  z3zE56 = false;  }
    z2zE74 = z3zE56;
  }
  struct zCapability zghz3181;
  zghz3181 = zcap;
  zghz3181.ztag = z2zE74;
  zghz3180 = zghz3181;
end_function_109: ;
  return zghz3180;
end_block_exception_110: ;
  struct zCapability z8zE58 = { .zB = UINT64_C(0xdeadc0de), .zE = UINT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaccess_system_regs = false, .zaddress = UINT64_C(0xdeadc0de), .zflag_cap_mode = false, .zglobal = false, .zinternal_E = false, .zotype = UINT64_C(0xdeadc0de), .zpermit_cinvoke = false, .zpermit_execute = false, .zpermit_load = false, .zpermit_load_cap = false, .zpermit_seal = false, .zpermit_set_CID = false, .zpermit_store = false, .zpermit_store_cap = false, .zpermit_store_local_cap = false, .zpermit_unseal = false, .zreserved = UINT64_C(0xdeadc0de), .ztag = false, .zuperms = UINT64_C(0xdeadc0de) };
  return z8zE58;
}



void finish_sailgen_clearTagIf(void)
{
}

struct zCapability zghz3182;

void startup_sailgen_clearTagIfSealed(void)
{
}

struct zCapability sailgen_clearTagIfSealed(struct zCapability zcap)
{
  struct zCapability zghz3182;
  bool z2zE72;
  z2zE72 = sailgen_isCapSealed(zcap);
  zghz3182 = sailgen_clearTagIf(zcap, z2zE72);
end_function_107: ;
  return zghz3182;
end_block_exception_108: ;
  struct zCapability z8zE59 = { .zB = UINT64_C(0xdeadc0de), .zE = UINT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaccess_system_regs = false, .zaddress = UINT64_C(0xdeadc0de), .zflag_cap_mode = false, .zglobal = false, .zinternal_E = false, .zotype = UINT64_C(0xdeadc0de), .zpermit_cinvoke = false, .zpermit_execute = false, .zpermit_load = false, .zpermit_load_cap = false, .zpermit_seal = false, .zpermit_set_CID = false, .zpermit_store = false, .zpermit_store_cap = false, .zpermit_store_local_cap = false, .zpermit_unseal = false, .zreserved = UINT64_C(0xdeadc0de), .ztag = false, .zuperms = UINT64_C(0xdeadc0de) };
  return z8zE59;
}



void finish_sailgen_clearTagIfSealed(void)
{
}

sail_int zghz3183;
sail_int zghz3184;
sail_int zghz3185;
sail_int zghz3186;

void startup_sailgen_capBoundsEqual(void)
{
  CREATE(sail_int)(&zghz3183);
  CREATE(sail_int)(&zghz3184);
  CREATE(sail_int)(&zghz3185);
  CREATE(sail_int)(&zghz3186);
}

bool sailgen_capBoundsEqual(struct zCapability zc1, struct zCapability zc2)
{
  bool z8zE38;
  struct ztuple_z8z5i64zCz0z5i64z9 z2zE69;
  z2zE69 = sailgen_getCapBounds(zc1);
  bool z3zE51;
  {
    int64_t zbase1;
    zbase1 = z2zE69.ztup0;
    int64_t ztop1;
    ztop1 = z2zE69.ztup1;
    struct ztuple_z8z5i64zCz0z5i64z9 z2zE70;
    z2zE70 = sailgen_getCapBounds(zc2);
    bool z3zE52;
    {
      int64_t zbase2;
      zbase2 = z2zE70.ztup0;
      int64_t ztop2;
      ztop2 = z2zE70.ztup1;
      bool z2zE71;
      {
        RECREATE(sail_int)(&zghz3185);
        CONVERT_OF(sail_int, mach_int)(&zghz3185, zbase1);
        RECREATE(sail_int)(&zghz3186);
        CONVERT_OF(sail_int, mach_int)(&zghz3186, zbase2);
        z2zE71 = eq_int(zghz3185, zghz3186);
      }
      bool z3zE53;
      if (z2zE71) {
        {
          RECREATE(sail_int)(&zghz3183);
          CONVERT_OF(sail_int, mach_int)(&zghz3183, ztop1);
          RECREATE(sail_int)(&zghz3184);
          CONVERT_OF(sail_int, mach_int)(&zghz3184, ztop2);
          z3zE53 = eq_int(zghz3183, zghz3184);
        }
      } else {  z3zE53 = false;  }
      z3zE52 = z3zE53;
      goto finish_match_103;
    }
  case_104: ;
    sail_match_failure("capBoundsEqual");
  finish_match_103: ;
    z3zE51 = z3zE52;
    goto finish_match_101;
  }
case_102: ;
  sail_match_failure("capBoundsEqual");
finish_match_101: ;
  z8zE38 = z3zE51;
end_function_105: ;
  return z8zE38;
end_block_exception_106: ;

  return false;
}



void finish_sailgen_capBoundsEqual(void)
{
  KILL(sail_int)(&zghz3186);
  KILL(sail_int)(&zghz3185);
  KILL(sail_int)(&zghz3184);
  KILL(sail_int)(&zghz3183);
}

struct zCapability zghz3187;
struct zCapability zghz3188;

void startup_sailgen_setCapAddr(void)
{


}

struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 sailgen_setCapAddr(struct zCapability zc, uint64_t zaddr)
{
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE39;
  struct zCapability zghz3187;
  {
    struct zCapability zghz3188;
    zghz3188 = zc;
    zghz3188.zaddress = zaddr;
    zghz3187 = zghz3188;
  }
  bool zrepresentable;
  zrepresentable = sailgen_capBoundsEqual(zc, zghz3187);
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z3zE50;
  z3zE50.ztup0 = zrepresentable;
  z3zE50.ztup1 = zghz3187;
  z8zE39 = z3zE50;
end_function_99: ;
  return z8zE39;
end_block_exception_100: ;
  struct zCapability z8zE61 = { .zB = UINT64_C(0xdeadc0de), .zE = UINT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaccess_system_regs = false, .zaddress = UINT64_C(0xdeadc0de), .zflag_cap_mode = false, .zglobal = false, .zinternal_E = false, .zotype = UINT64_C(0xdeadc0de), .zpermit_cinvoke = false, .zpermit_execute = false, .zpermit_load = false, .zpermit_load_cap = false, .zpermit_seal = false, .zpermit_set_CID = false, .zpermit_store = false, .zpermit_store_cap = false, .zpermit_store_local_cap = false, .zpermit_unseal = false, .zreserved = UINT64_C(0xdeadc0de), .ztag = false, .zuperms = UINT64_C(0xdeadc0de) };
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE60 = { .ztup0 = false, .ztup1 = z8zE61 };
  return z8zE60;
}



void finish_sailgen_setCapAddr(void)
{
}

lbits zghz3189;
lbits zghz3190;
lbits zghz3191;
lbits zghz3192;
lbits zghz3193;
sail_int zghz3194;
lbits zghz3195;
sail_int zghz3196;
lbits zghz3197;
lbits zghz3198;
sail_int zghz3199;
lbits zghz3200;
lbits zghz3201;
sail_int zghz3202;
lbits zghz3203;
lbits zghz3204;
sail_int zghz3205;
lbits zghz3206;
lbits zghz3207;
sail_int zghz3208;
lbits zghz3209;
lbits zghz3210;
sail_int zghz3211;
lbits zghz3212;
lbits zghz3213;
sail_int zghz3214;
lbits zghz3215;
sail_int zghz3216;
lbits zghz3217;
lbits zghz3218;
sail_int zghz3219;

void startup_sailgen_fastRepCheck(void)
{
  CREATE(lbits)(&zghz3189);
  CREATE(lbits)(&zghz3190);
  CREATE(lbits)(&zghz3191);
  CREATE(lbits)(&zghz3192);
  CREATE(lbits)(&zghz3193);
  CREATE(sail_int)(&zghz3194);
  CREATE(lbits)(&zghz3195);
  CREATE(sail_int)(&zghz3196);
  CREATE(lbits)(&zghz3197);
  CREATE(lbits)(&zghz3198);
  CREATE(sail_int)(&zghz3199);
  CREATE(lbits)(&zghz3200);
  CREATE(lbits)(&zghz3201);
  CREATE(sail_int)(&zghz3202);
  CREATE(lbits)(&zghz3203);
  CREATE(lbits)(&zghz3204);
  CREATE(sail_int)(&zghz3205);
  CREATE(lbits)(&zghz3206);
  CREATE(lbits)(&zghz3207);
  CREATE(sail_int)(&zghz3208);
  CREATE(lbits)(&zghz3209);
  CREATE(lbits)(&zghz3210);
  CREATE(sail_int)(&zghz3211);
  CREATE(lbits)(&zghz3212);
  CREATE(lbits)(&zghz3213);
  CREATE(sail_int)(&zghz3214);
  CREATE(lbits)(&zghz3215);
  CREATE(sail_int)(&zghz3216);
  CREATE(lbits)(&zghz3217);
  CREATE(lbits)(&zghz3218);
  CREATE(sail_int)(&zghz3219);
}

bool sailgen_fastRepCheck(struct zCapability zc, uint64_t zi)
{
  bool z8zE40;
  int64_t zE;
  {
    uint64_t z2zE68;
    z2zE68 = zc.zE;
    {
      RECREATE(lbits)(&zghz3218);
      CONVERT_OF(lbits, fbits)(&zghz3218, z2zE68, UINT64_C(6) , true);
      RECREATE(sail_int)(&zghz3219);
      sail_unsigned(&zghz3219, zghz3218);
      zE = CONVERT_OF(mach_int, sail_int)(zghz3219);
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
          RECREATE(lbits)(&zghz3215);
          CONVERT_OF(lbits, fbits)(&zghz3215, zi, UINT64_C(32) , true);
          RECREATE(sail_int)(&zghz3216);
          CONVERT_OF(sail_int, mach_int)(&zghz3216, z2zE66);
          RECREATE(lbits)(&zghz3217);
          arith_shiftr(&zghz3217, zghz3215, zghz3216);
          z2zE67 = CONVERT_OF(fbits, lbits)(zghz3217, true);
        }
      }
      {
        RECREATE(lbits)(&zghz3213);
        CONVERT_OF(lbits, fbits)(&zghz3213, z2zE67, UINT64_C(32) , true);
        RECREATE(sail_int)(&zghz3214);
        sail_signed(&zghz3214, zghz3213);
        zi_top = CONVERT_OF(mach_int, sail_int)(zghz3214);
      }
    }
    uint64_t zi_mid;
    {
      uint64_t z2zE65;
      {
        RECREATE(lbits)(&zghz3210);
        CONVERT_OF(lbits, fbits)(&zghz3210, zi, UINT64_C(32) , true);
        RECREATE(sail_int)(&zghz3211);
        CONVERT_OF(sail_int, mach_int)(&zghz3211, zE);
        RECREATE(lbits)(&zghz3212);
        shiftr(&zghz3212, zghz3210, zghz3211);
        z2zE65 = CONVERT_OF(fbits, lbits)(zghz3212, true);
      }
      {
        RECREATE(lbits)(&zghz3207);
        CONVERT_OF(lbits, fbits)(&zghz3207, z2zE65, UINT64_C(32) , true);
        RECREATE(sail_int)(&zghz3208);
        CONVERT_OF(sail_int, mach_int)(&zghz3208, zcap_mantissa_width);
        RECREATE(lbits)(&zghz3209);
        sail_truncate(&zghz3209, zghz3207, zghz3208);
        zi_mid = CONVERT_OF(fbits, lbits)(zghz3209, true);
      }
    }
    uint64_t za_mid;
    {
      uint64_t z2zE64;
      {
        uint64_t z2zE63;
        z2zE63 = zc.zaddress;
        {
          RECREATE(lbits)(&zghz3204);
          CONVERT_OF(lbits, fbits)(&zghz3204, z2zE63, UINT64_C(32) , true);
          RECREATE(sail_int)(&zghz3205);
          CONVERT_OF(sail_int, mach_int)(&zghz3205, zE);
          RECREATE(lbits)(&zghz3206);
          shiftr(&zghz3206, zghz3204, zghz3205);
          z2zE64 = CONVERT_OF(fbits, lbits)(zghz3206, true);
        }
      }
      {
        RECREATE(lbits)(&zghz3201);
        CONVERT_OF(lbits, fbits)(&zghz3201, z2zE64, UINT64_C(32) , true);
        RECREATE(sail_int)(&zghz3202);
        CONVERT_OF(sail_int, mach_int)(&zghz3202, zcap_mantissa_width);
        RECREATE(lbits)(&zghz3203);
        sail_truncate(&zghz3203, zghz3201, zghz3202);
        za_mid = CONVERT_OF(fbits, lbits)(zghz3203, true);
      }
    }
    uint64_t zB3;
    {
      uint64_t z2zE62;
      z2zE62 = zc.zB;
      {
        RECREATE(lbits)(&zghz3198);
        CONVERT_OF(lbits, fbits)(&zghz3198, z2zE62, UINT64_C(8) , true);
        RECREATE(sail_int)(&zghz3199);
        CONVERT_OF(sail_int, mach_int)(&zghz3199, INT64_C(3));
        RECREATE(lbits)(&zghz3200);
        sail_truncateLSB(&zghz3200, zghz3198, zghz3199);
        zB3 = CONVERT_OF(fbits, lbits)(zghz3200, true);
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
          RECREATE(sail_int)(&zghz3196);
          CONVERT_OF(sail_int, mach_int)(&zghz3196, z2zE60);
          RECREATE(lbits)(&zghz3197);
          sailgen_zzeros_implicit(&zghz3197, zghz3196);
          z2zE61 = CONVERT_OF(fbits, lbits)(zghz3197, true);
        }
      }
      zR = (zR3 << 5) | z2zE61;
    }
    uint64_t zdiff;
    zdiff = ((zR - za_mid) & UINT64_C(0xFF));
    uint64_t zdiff1;
    {
      RECREATE(lbits)(&zghz3193);
      CONVERT_OF(lbits, fbits)(&zghz3193, zdiff, UINT64_C(8) , true);
      RECREATE(sail_int)(&zghz3194);
      CONVERT_OF(sail_int, mach_int)(&zghz3194, INT64_C(1));
      RECREATE(lbits)(&zghz3195);
      sub_bits_int(&zghz3195, zghz3193, zghz3194);
      zdiff1 = CONVERT_OF(fbits, lbits)(zghz3195, true);
    }
    bool z2zE57;
    z2zE57 = (zi_top == INT64_C(0));
    if (z2zE57) {
      {
        RECREATE(lbits)(&zghz3191);
        CONVERT_OF(lbits, fbits)(&zghz3191, zi_mid, UINT64_C(8) , true);
        RECREATE(lbits)(&zghz3192);
        CONVERT_OF(lbits, fbits)(&zghz3192, zdiff1, UINT64_C(8) , true);
        z8zE40 = sailgen_z8operatorz0zI_uz9(zghz3191, zghz3192);
      }
    } else {
      bool z2zE58;
      z2zE58 = (zi_top == INT64_C(-1));
      if (z2zE58) {
        bool z2zE59;
        {
          RECREATE(lbits)(&zghz3189);
          CONVERT_OF(lbits, fbits)(&zghz3189, zi_mid, UINT64_C(8) , true);
          RECREATE(lbits)(&zghz3190);
          CONVERT_OF(lbits, fbits)(&zghz3190, zdiff, UINT64_C(8) , true);
          z2zE59 = sailgen_z8operatorz0zKzJ_uz9(zghz3189, zghz3190);
        }
        bool z3zE48;
        if (z2zE59) {  z3zE48 = (zR != za_mid);  } else {  z3zE48 = false;  }
        z8zE40 = z3zE48;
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
  KILL(sail_int)(&zghz3219);
  KILL(lbits)(&zghz3218);
  KILL(lbits)(&zghz3217);
  KILL(sail_int)(&zghz3216);
  KILL(lbits)(&zghz3215);
  KILL(sail_int)(&zghz3214);
  KILL(lbits)(&zghz3213);
  KILL(lbits)(&zghz3212);
  KILL(sail_int)(&zghz3211);
  KILL(lbits)(&zghz3210);
  KILL(lbits)(&zghz3209);
  KILL(sail_int)(&zghz3208);
  KILL(lbits)(&zghz3207);
  KILL(lbits)(&zghz3206);
  KILL(sail_int)(&zghz3205);
  KILL(lbits)(&zghz3204);
  KILL(lbits)(&zghz3203);
  KILL(sail_int)(&zghz3202);
  KILL(lbits)(&zghz3201);
  KILL(lbits)(&zghz3200);
  KILL(sail_int)(&zghz3199);
  KILL(lbits)(&zghz3198);
  KILL(lbits)(&zghz3197);
  KILL(sail_int)(&zghz3196);
  KILL(lbits)(&zghz3195);
  KILL(sail_int)(&zghz3194);
  KILL(lbits)(&zghz3193);
  KILL(lbits)(&zghz3192);
  KILL(lbits)(&zghz3191);
  KILL(lbits)(&zghz3190);
  KILL(lbits)(&zghz3189);
}

lbits zghz3220;
lbits zghz3221;
lbits zghz3222;
lbits zghz3223;
sail_int zghz3224;
lbits zghz3225;
lbits zghz3226;
sail_int zghz3227;
lbits zghz3228;
lbits zghz3229;
lbits zghz3230;
sail_int zghz3231;
sail_int zghz3232;
lbits zghz3233;

void startup_sailgen_capToString(void)
{
  CREATE(lbits)(&zghz3220);
  CREATE(lbits)(&zghz3221);
  CREATE(lbits)(&zghz3222);
  CREATE(lbits)(&zghz3223);
  CREATE(sail_int)(&zghz3224);
  CREATE(lbits)(&zghz3225);
  CREATE(lbits)(&zghz3226);
  CREATE(sail_int)(&zghz3227);
  CREATE(lbits)(&zghz3228);
  CREATE(lbits)(&zghz3229);
  CREATE(lbits)(&zghz3230);
  CREATE(sail_int)(&zghz3231);
  CREATE(sail_int)(&zghz3232);
  CREATE(lbits)(&zghz3233);
}

void sailgen_capToString(sail_string *z8zE41, struct zCapability zcap)
{
  int64_t zlen;
  zlen = sailgen_getCapLength(zcap);
  sail_string zlen_str;
  CREATE(sail_string)(&zlen_str);
  {
    uint64_t z2zE54;
    {
      int64_t z2zE53;
      z2zE53 = (zcap_len_width + INT64_C(3));
      {
        RECREATE(sail_int)(&zghz3231);
        CONVERT_OF(sail_int, mach_int)(&zghz3231, z2zE53);
        RECREATE(sail_int)(&zghz3232);
        CONVERT_OF(sail_int, mach_int)(&zghz3232, zlen);
        RECREATE(lbits)(&zghz3233);
        sailgen_to_bits(&zghz3233, zghz3231, zghz3232);
        z2zE54 = CONVERT_OF(fbits, lbits)(zghz3233, true);
      }
    }
    {
      RECREATE(lbits)(&zghz3230);
      CONVERT_OF(lbits, fbits)(&zghz3230, z2zE54, UINT64_C(36) , true);
      string_of_lbits(&zlen_str, zghz3230);
    }
  }
  uint64_t zotype64;
  {
    bool z2zE50;
    z2zE50 = sailgen_hasReservedOType(zcap);
    if (z2zE50) {
      uint64_t z2zE51;
      z2zE51 = zcap.zotype;
      {
        RECREATE(sail_int)(&zghz3227);
        CONVERT_OF(sail_int, mach_int)(&zghz3227, INT64_C(32));
        RECREATE(lbits)(&zghz3228);
        CONVERT_OF(lbits, fbits)(&zghz3228, z2zE51, UINT64_C(4) , true);
        RECREATE(lbits)(&zghz3229);
        sailgen_sign_extend(&zghz3229, zghz3227, zghz3228);
        zotype64 = CONVERT_OF(fbits, lbits)(zghz3229, true);
      }
    } else {
      uint64_t z2zE52;
      z2zE52 = zcap.zotype;
      {
        RECREATE(sail_int)(&zghz3224);
        CONVERT_OF(sail_int, mach_int)(&zghz3224, INT64_C(32));
        RECREATE(lbits)(&zghz3225);
        CONVERT_OF(lbits, fbits)(&zghz3225, z2zE52, UINT64_C(4) , true);
        RECREATE(lbits)(&zghz3226);
        sailgen_zzero_extend(&zghz3226, zghz3224, zghz3225);
        zotype64 = CONVERT_OF(fbits, lbits)(zghz3226, true);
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
                z2zE29 = (UINT64_C(0b0) << 15) | z2zE28;
              }
              {
                RECREATE(lbits)(&zghz3223);
                CONVERT_OF(lbits, fbits)(&zghz3223, z2zE29, UINT64_C(16) , true);
                string_of_lbits(&z2zE41, zghz3223);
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
                  RECREATE(lbits)(&zghz3222);
                  CONVERT_OF(lbits, fbits)(&zghz3222, zotype64, UINT64_C(32) , true);
                  string_of_lbits(&z2zE38, zghz3222);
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
                        RECREATE(lbits)(&zghz3221);
                        CONVERT_OF(lbits, fbits)(&zghz3221, z2zE30, UINT64_C(32) , true);
                        string_of_lbits(&z2zE35, zghz3221);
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
                            RECREATE(lbits)(&zghz3220);
                            CONVERT_OF(lbits, fbits)(&zghz3220, z2zE31, UINT64_C(32) , true);
                            string_of_lbits(&z2zE32, zghz3220);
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
  KILL(lbits)(&zghz3233);
  KILL(sail_int)(&zghz3232);
  KILL(sail_int)(&zghz3231);
  KILL(lbits)(&zghz3230);
  KILL(lbits)(&zghz3229);
  KILL(lbits)(&zghz3228);
  KILL(sail_int)(&zghz3227);
  KILL(lbits)(&zghz3226);
  KILL(lbits)(&zghz3225);
  KILL(sail_int)(&zghz3224);
  KILL(lbits)(&zghz3223);
  KILL(lbits)(&zghz3222);
  KILL(lbits)(&zghz3221);
  KILL(lbits)(&zghz3220);
}

struct zCapability zghz3234;
sail_int zghz3235;
lbits zghz3236;
sail_int zghz3237;
lbits zghz3238;
sail_int zghz3239;
sail_int zghz3240;
sail_int zghz3241;
lbits zghz3242;
sail_int zghz3243;

void startup_sailgen_getRepresentableAlignmentMask(void)
{

  CREATE(sail_int)(&zghz3235);
  CREATE(lbits)(&zghz3236);
  CREATE(sail_int)(&zghz3237);
  CREATE(lbits)(&zghz3238);
  CREATE(sail_int)(&zghz3239);
  CREATE(sail_int)(&zghz3240);
  CREATE(sail_int)(&zghz3241);
  CREATE(lbits)(&zghz3242);
  CREATE(sail_int)(&zghz3243);
}

uint64_t sailgen_getRepresentableAlignmentMask(uint64_t zlen)
{
  uint64_t z8zE42;
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z2zE19;
  {
    uint64_t z2zE18;
    z2zE18 = (UINT64_C(0b0) << 32) | zlen;
    z2zE19 = sailgen_setCapBounds(zdefault_cap, UINT64_C(0x00000000), z2zE18);
  }
  uint64_t z3zE45;
  {
    bool zexact;
    zexact = z2zE19.ztup0;
    struct zCapability zghz3234;
    zghz3234 = z2zE19.ztup1;
    int64_t ze;
    {
      int64_t z2zE25;
      {
        uint64_t z2zE24;
        z2zE24 = zghz3234.zE;
        {
          RECREATE(lbits)(&zghz3242);
          CONVERT_OF(lbits, fbits)(&zghz3242, z2zE24, UINT64_C(6) , true);
          RECREATE(sail_int)(&zghz3243);
          sail_unsigned(&zghz3243, zghz3242);
          z2zE25 = CONVERT_OF(mach_int, sail_int)(zghz3243);
        }
      }
      {
        RECREATE(sail_int)(&zghz3239);
        CONVERT_OF(sail_int, mach_int)(&zghz3239, z2zE25);
        RECREATE(sail_int)(&zghz3240);
        CONVERT_OF(sail_int, mach_int)(&zghz3240, zcap_max_E);
        RECREATE(sail_int)(&zghz3241);
        min_int(&zghz3241, zghz3239, zghz3240);
        ze = CONVERT_OF(mach_int, sail_int)(zghz3241);
      }
    }
    int64_t zez7;
    {
      bool z2zE23;
      z2zE23 = zghz3234.zinternal_E;
      if (z2zE23) {  zez7 = (ze + zinternal_E_take_bits);  } else {  zez7 = INT64_C(0);  }
    }
    sbits z2zE21;
    {
      int64_t z2zE20;
      z2zE20 = (INT64_C(32) - zez7);
      {
        RECREATE(sail_int)(&zghz3237);
        CONVERT_OF(sail_int, mach_int)(&zghz3237, z2zE20);
        RECREATE(lbits)(&zghz3238);
        sailgen_ones(&zghz3238, zghz3237);
        z2zE21 = CONVERT_OF(sbits, lbits)(zghz3238, true);
      }
    }
    sbits z2zE22;
    {
      RECREATE(sail_int)(&zghz3235);
      CONVERT_OF(sail_int, mach_int)(&zghz3235, zez7);
      RECREATE(lbits)(&zghz3236);
      sailgen_zzeros_implicit(&zghz3236, zghz3235);
      z2zE22 = CONVERT_OF(sbits, lbits)(zghz3236, true);
    }
    uint64_t z3zE46;
    z3zE46 = CONVERT_OF(fbits, sbits)(append_ss(z2zE21, z2zE22), true);
    z3zE45 = z3zE46;
    goto finish_match_91;
  }
case_92: ;
  sail_match_failure("getRepresentableAlignmentMask");
finish_match_91: ;
  z8zE42 = z3zE45;
end_function_93: ;
  return z8zE42;
end_block_exception_94: ;

  return UINT64_C(0xdeadc0de);
}



void finish_sailgen_getRepresentableAlignmentMask(void)
{
  KILL(sail_int)(&zghz3243);
  KILL(lbits)(&zghz3242);
  KILL(sail_int)(&zghz3241);
  KILL(sail_int)(&zghz3240);
  KILL(sail_int)(&zghz3239);
  KILL(lbits)(&zghz3238);
  KILL(sail_int)(&zghz3237);
  KILL(lbits)(&zghz3236);
  KILL(sail_int)(&zghz3235);
}

uint64_t sailgen_getRepresentableLength(uint64_t zlen)
{
  uint64_t z8zE43;
  uint64_t zm;
  zm = sailgen_getRepresentableAlignmentMask(zlen);
  uint64_t z2zE17;
  {
    uint64_t z2zE16;
    z2zE16 = (~(zm) & UINT64_C(0xFFFFFFFF));
    z2zE17 = ((zlen + z2zE16) & UINT64_C(0xFFFFFFFF));
  }
  z8zE43 = (z2zE17 & zm);
end_function_89: ;
  return z8zE43;
end_block_exception_90: ;

  return UINT64_C(0xdeadc0de);
}

struct zCapability zghz3244;
struct zCapability zghz3245;
struct zCapability zghz3246;
lbits zghz3247;
sail_int zghz3248;
sail_int zghz3249;
lbits zghz3250;
lbits zghz3251;

void startup_sailgen_doCSetBounds(void)
{



  CREATE(lbits)(&zghz3247);
  CREATE(sail_int)(&zghz3248);
  CREATE(sail_int)(&zghz3249);
  CREATE(lbits)(&zghz3250);
  CREATE(lbits)(&zghz3251);
}

struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 sailgen_doCSetBounds(struct zCapability zinput, uint64_t zreq_len)
{
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE44;
  uint64_t znewBase;
  znewBase = zinput.zaddress;
  uint64_t znewTop;
  {
    uint64_t z2zE15;
    {
      RECREATE(sail_int)(&zghz3249);
      CONVERT_OF(sail_int, mach_int)(&zghz3249, INT64_C(33));
      RECREATE(lbits)(&zghz3250);
      CONVERT_OF(lbits, fbits)(&zghz3250, znewBase, UINT64_C(32) , true);
      RECREATE(lbits)(&zghz3251);
      sailgen_zzero_extend(&zghz3251, zghz3249, zghz3250);
      z2zE15 = CONVERT_OF(fbits, lbits)(zghz3251, true);
    }
    znewTop = ((z2zE15 + zreq_len) & UINT64_C(0b111111111111111111111111111111111));
  }
  bool zinBounds;
  {
    int64_t z2zE14;
    {
      RECREATE(lbits)(&zghz3247);
      CONVERT_OF(lbits, fbits)(&zghz3247, zreq_len, UINT64_C(33) , true);
      RECREATE(sail_int)(&zghz3248);
      sail_unsigned(&zghz3248, zghz3247);
      z2zE14 = CONVERT_OF(mach_int, sail_int)(zghz3248);
    }
    zinBounds = sailgen_inCapBounds(zinput, znewBase, z2zE14);
  }
  struct zCapability zghz3244;
  zghz3244 = sailgen_clearTagIfSealed(zinput);
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z2zE11;
  z2zE11 = sailgen_setCapBounds(zghz3244, znewBase, znewTop);
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z3zE42;
  {
    bool zexact;
    zexact = z2zE11.ztup0;
    struct zCapability zghz3245;
    zghz3245 = z2zE11.ztup1;
    struct zCapability zghz3246;
    {
      bool z2zE12;
      z2zE12 = sailgen_not(zinBounds);
      zghz3246 = sailgen_clearTagIf(zghz3245, z2zE12);
    }
    struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z3zE43;
    z3zE43.ztup0 = zexact;
    z3zE43.ztup1 = zghz3246;
    z3zE42 = z3zE43;
    goto finish_match_85;
  }
case_86: ;
  sail_match_failure("doCSetBounds");
finish_match_85: ;
  z8zE44 = z3zE42;
end_function_87: ;
  return z8zE44;
end_block_exception_88: ;
  struct zCapability z8zE63 = { .zB = UINT64_C(0xdeadc0de), .zE = UINT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaccess_system_regs = false, .zaddress = UINT64_C(0xdeadc0de), .zflag_cap_mode = false, .zglobal = false, .zinternal_E = false, .zotype = UINT64_C(0xdeadc0de), .zpermit_cinvoke = false, .zpermit_execute = false, .zpermit_load = false, .zpermit_load_cap = false, .zpermit_seal = false, .zpermit_set_CID = false, .zpermit_store = false, .zpermit_store_cap = false, .zpermit_store_local_cap = false, .zpermit_unseal = false, .zreserved = UINT64_C(0xdeadc0de), .ztag = false, .zuperms = UINT64_C(0xdeadc0de) };
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE62 = { .ztup0 = false, .ztup1 = z8zE63 };
  return z8zE62;
}



void finish_sailgen_doCSetBounds(void)
{
  KILL(lbits)(&zghz3251);
  KILL(lbits)(&zghz3250);
  KILL(sail_int)(&zghz3249);
  KILL(sail_int)(&zghz3248);
  KILL(lbits)(&zghz3247);
}

struct zCapability zghz3252;
struct zCapability zghz3253;
struct zCapability zghz3254;
struct zCapability zghz3255;
struct zCapability zghz3256;

void startup_sailgen_main(void)
{





}

unit sailgen_main(unit z3zE34)
{
  unit z8zE45;
  zTestCap = znull_cap;
  unit z3zE35;
  z3zE35 = UNIT;
  uint64_t zbits1;
  zbits1 = sailgen_capToBits(zTestCap);
  uint64_t zbits2;
  zbits2 = sailgen_capToMemBits(zTestCap);
  struct zCapability zghz3252;
  {
    bool z2zE10;
    z2zE10 = zTestCap.ztag;
    zghz3252 = sailgen_capBitsToCapability(z2zE10, zbits1);
  }
  struct zCapability zghz3253;
  {
    bool z2zE9;
    z2zE9 = zTestCap.ztag;
    zghz3253 = sailgen_memBitsToCapability(z2zE9, zbits2);
  }
  bool zrep;
  zrep = sailgen_fastRepCheck(zTestCap, zTestAddr);
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z2zE6;
  z2zE6 = sailgen_doCSetBounds(zTestCap, zTestLen);
  unit z3zE36;
  {
    bool zexact;
    zexact = z2zE6.ztup0;
    struct zCapability zghz3254;
    zghz3254 = z2zE6.ztup1;
    struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z2zE7;
    z2zE7 = sailgen_setCapAddr(zTestCap, zTestAddr);
    unit z3zE37;
    {
      bool zrepresentable;
      zrepresentable = z2zE7.ztup0;
      struct zCapability zghz3255;
      zghz3255 = z2zE7.ztup1;
      struct ztuple_z8z5i64zCz0z5i64z9 z2zE8;
      z2zE8 = sailgen_getCapBounds(zTestCap);
      unit z3zE38;
      {
        int64_t zbase;
        zbase = z2zE8.ztup0;
        int64_t ztop;
        ztop = z2zE8.ztup1;
        uint64_t zflags;
        zflags = sailgen_getCapFlags(zTestCap);
        struct zCapability zghz3256;
        zghz3256 = sailgen_setCapPerms(zTestCap, UINT64_C(0b111111111111111));
        sail_string zcap_str;
        CREATE(sail_string)(&zcap_str);
        sailgen_capToString(&zcap_str, zTestCap);
        uint64_t zlen;
        zlen = sailgen_getRepresentableLength(zTestAddr);
        uint64_t zmask;
        zmask = sailgen_getRepresentableAlignmentMask(zTestAddr);
        z3zE38 = UNIT;
        KILL(sail_string)(&zcap_str);
        goto finish_match_81;
      }
    case_82: ;
      sail_match_failure("main");
    finish_match_81: ;
      z3zE37 = z3zE38;
      goto finish_match_79;
    }
  case_80: ;
    sail_match_failure("main");
  finish_match_79: ;
    z3zE36 = z3zE37;
    goto finish_match_77;
  }
case_78: ;
  sail_match_failure("main");
finish_match_77: ;
  z8zE45 = z3zE36;
end_function_83: ;
  return z8zE45;
end_block_exception_84: ;

  return UNIT;
}



void finish_sailgen_main(void)
{
}

struct zCapability zghz3257;

void startup_sailgen_initializze_registers(void)
{
}

unit sailgen_initializze_registers(unit z3zE30)
{
  unit z8zE46;
  struct zCapability zghz3257;
  zghz3257.zB = UINT64_C(0x00);
  zghz3257.zE = UINT64_C(0b000000);
  zghz3257.zT = UINT64_C(0x00);
  zghz3257.zaccess_system_regs = false;
  zghz3257.zaddress = UINT64_C(0x00000000);
  zghz3257.zflag_cap_mode = false;
  zghz3257.zglobal = false;
  zghz3257.zinternal_E = false;
  zghz3257.zotype = UINT64_C(0x0);
  zghz3257.zpermit_cinvoke = false;
  zghz3257.zpermit_execute = false;
  zghz3257.zpermit_load = false;
  zghz3257.zpermit_load_cap = false;
  zghz3257.zpermit_seal = false;
  zghz3257.zpermit_set_CID = false;
  zghz3257.zpermit_store = false;
  zghz3257.zpermit_store_cap = false;
  zghz3257.zpermit_store_local_cap = false;
  zghz3257.zpermit_unseal = false;
  zghz3257.zreserved = UINT64_C(0);
  zghz3257.ztag = false;
  zghz3257.zuperms = UINT64_C(0);
  zTestCap = zghz3257;
  unit z3zE33;
  z3zE33 = UNIT;
  zTestAddr = UINT64_C(0x00000000);
  unit z3zE32;
  z3zE32 = UNIT;
  zTestLen = UINT64_C(0b000000000000000000000000000000000);
  z8zE46 = UNIT;
end_function_75: ;
  return z8zE46;
end_block_exception_76: ;

  return UNIT;
}



void finish_sailgen_initializze_registers(void)
{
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
  startup_sailgen_undefined_Capability();
  startup_sailgen_encCapabilityToCapability();
  startup_sailgen_capBitsToCapability();
  startup_sailgen_capToEncCap();
  startup_sailgen_capToBits();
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
  sailgen_initializze_registers(UNIT);
}

void model_fini(void)
{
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
  finish_sailgen_undefined_Capability();
  finish_sailgen_encCapabilityToCapability();
  finish_sailgen_capBitsToCapability();
  finish_sailgen_capToEncCap();
  finish_sailgen_capToBits();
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
