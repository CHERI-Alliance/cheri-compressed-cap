#include "sail.h"
#include "sail_config.h"
#include "rts.h"
#include "elf.h"
#ifdef __cplusplus
extern "C" {
#endif
void (*sail_rts_set_coverage_file)(const char *) = NULL;
#include "sail_compression_128m.h"

static bool EQUAL(zwrite_kind)(enum zwrite_kind op1, enum zwrite_kind op2) {
  return op1 == op2;
}

static enum zwrite_kind UNDEFINED(zwrite_kind)(unit u) { return zWrite_plain; }

static bool EQUAL(ztrans_kind)(enum ztrans_kind op1, enum ztrans_kind op2) {
  return op1 == op2;
}

static enum ztrans_kind UNDEFINED(ztrans_kind)(unit u) { return zTransaction_start; }

static bool EQUAL(zsignal)(enum zsignal op1, enum zsignal op2) {
  return op1 == op2;
}

static enum zsignal UNDEFINED(zsignal)(unit u) { return zLOW; }

static bool EQUAL(zread_kind)(enum zread_kind op1, enum zread_kind op2) {
  return op1 == op2;
}

static enum zread_kind UNDEFINED(zread_kind)(unit u) { return zRead_plain; }

static void CREATE(zexception)(struct zexception *op) {
  op->kind = Kind_zError_ConstrainedUnpredictable;
}

static void RECREATE(zexception)(struct zexception *op) {

}

static void KILL(zexception)(struct zexception *op) {
  switch (op->kind) {
  case Kind_zError_ImplementationDefined: {
    KILL(sail_string)(&op->variants.zError_ImplementationDefined);
    break;
  }
  case Kind_zError_See: {
    KILL(sail_string)(&op->variants.zError_See);
    break;
  }
  default: break;
  }
}

static void COPY(zexception)(struct zexception *rop, struct zexception op) {
  switch (rop->kind) {
  case Kind_zError_ImplementationDefined: {
    KILL(sail_string)(&rop->variants.zError_ImplementationDefined);
    break;
  }
  case Kind_zError_See: {
    KILL(sail_string)(&rop->variants.zError_See);
    break;
  }
  default: break;
  };
  rop->kind = op.kind;
  switch (op.kind) {
  case Kind_zError_ConstrainedUnpredictable: {
    rop->variants.zError_ConstrainedUnpredictable = op.variants.zError_ConstrainedUnpredictable;
    break;
  }
  case Kind_zError_ExceptionTaken: {
    rop->variants.zError_ExceptionTaken = op.variants.zError_ExceptionTaken;
    break;
  }
  case Kind_zError_ImplementationDefined: {
    CREATE(sail_string)(&rop->variants.zError_ImplementationDefined); COPY(sail_string)(&rop->variants.zError_ImplementationDefined, op.variants.zError_ImplementationDefined);
    break;
  }
  case Kind_zError_ReservedEncoding: {
    rop->variants.zError_ReservedEncoding = op.variants.zError_ReservedEncoding;
    break;
  }
  case Kind_zError_SError: {
    rop->variants.zError_SError = op.variants.zError_SError;
    break;
  }
  case Kind_zError_See: {
    CREATE(sail_string)(&rop->variants.zError_See); COPY(sail_string)(&rop->variants.zError_See, op.variants.zError_See);
    break;
  }
  case Kind_zError_Undefined: {
    rop->variants.zError_Undefined = op.variants.zError_Undefined;
    break;
  }
  case Kind_zError_Unpredictable: {
    rop->variants.zError_Unpredictable = op.variants.zError_Unpredictable;
    break;
  }
  }
}

static bool EQUAL(zexception)(struct zexception op1, struct zexception op2) {
  if (op1.kind != op2.kind) {
    return false;
  }
  switch (op1.kind) {
  case Kind_zError_ConstrainedUnpredictable: {
    return EQUAL(unit)(op1.variants.zError_ConstrainedUnpredictable, op2.variants.zError_ConstrainedUnpredictable);
    break;
  }
  case Kind_zError_ExceptionTaken: {
    return EQUAL(unit)(op1.variants.zError_ExceptionTaken, op2.variants.zError_ExceptionTaken);
    break;
  }
  case Kind_zError_ImplementationDefined: {
    return EQUAL(sail_string)(op1.variants.zError_ImplementationDefined, op2.variants.zError_ImplementationDefined);
    break;
  }
  case Kind_zError_ReservedEncoding: {
    return EQUAL(unit)(op1.variants.zError_ReservedEncoding, op2.variants.zError_ReservedEncoding);
    break;
  }
  case Kind_zError_SError: {
    return EQUAL(unit)(op1.variants.zError_SError, op2.variants.zError_SError);
    break;
  }
  case Kind_zError_See: {
    return EQUAL(sail_string)(op1.variants.zError_See, op2.variants.zError_See);
    break;
  }
  case Kind_zError_Undefined: {
    return EQUAL(unit)(op1.variants.zError_Undefined, op2.variants.zError_Undefined);
    break;
  }
  case Kind_zError_Unpredictable: {
    return EQUAL(unit)(op1.variants.zError_Unpredictable, op2.variants.zError_Unpredictable);
    break;
  }
  }
  return false;
}

static void sailgen_Error_ConstrainedUnpredictable(struct zexception *rop, unit op) {
  switch (rop->kind) {
  case Kind_zError_ImplementationDefined: {
    KILL(sail_string)(&rop->variants.zError_ImplementationDefined);
    break;
  }
  case Kind_zError_See: {
    KILL(sail_string)(&rop->variants.zError_See);
    break;
  }
  default: break;
  }
  rop->kind = Kind_zError_ConstrainedUnpredictable;
  rop->variants.zError_ConstrainedUnpredictable = op;
}

static void sailgen_Error_ExceptionTaken(struct zexception *rop, unit op) {
  switch (rop->kind) {
  case Kind_zError_ImplementationDefined: {
    KILL(sail_string)(&rop->variants.zError_ImplementationDefined);
    break;
  }
  case Kind_zError_See: {
    KILL(sail_string)(&rop->variants.zError_See);
    break;
  }
  default: break;
  }
  rop->kind = Kind_zError_ExceptionTaken;
  rop->variants.zError_ExceptionTaken = op;
}

static void sailgen_Error_ImplementationDefined(struct zexception *rop, const_sail_string op) {
  switch (rop->kind) {
  case Kind_zError_ImplementationDefined: {
    KILL(sail_string)(&rop->variants.zError_ImplementationDefined);
    break;
  }
  case Kind_zError_See: {
    KILL(sail_string)(&rop->variants.zError_See);
    break;
  }
  default: break;
  }
  rop->kind = Kind_zError_ImplementationDefined;
  CREATE(sail_string)(&rop->variants.zError_ImplementationDefined);
  COPY(sail_string)(&rop->variants.zError_ImplementationDefined, op);
}

static void sailgen_Error_ReservedEncoding(struct zexception *rop, unit op) {
  switch (rop->kind) {
  case Kind_zError_ImplementationDefined: {
    KILL(sail_string)(&rop->variants.zError_ImplementationDefined);
    break;
  }
  case Kind_zError_See: {
    KILL(sail_string)(&rop->variants.zError_See);
    break;
  }
  default: break;
  }
  rop->kind = Kind_zError_ReservedEncoding;
  rop->variants.zError_ReservedEncoding = op;
}

static void sailgen_Error_SError(struct zexception *rop, unit op) {
  switch (rop->kind) {
  case Kind_zError_ImplementationDefined: {
    KILL(sail_string)(&rop->variants.zError_ImplementationDefined);
    break;
  }
  case Kind_zError_See: {
    KILL(sail_string)(&rop->variants.zError_See);
    break;
  }
  default: break;
  }
  rop->kind = Kind_zError_SError;
  rop->variants.zError_SError = op;
}

static void sailgen_Error_See(struct zexception *rop, const_sail_string op) {
  switch (rop->kind) {
  case Kind_zError_ImplementationDefined: {
    KILL(sail_string)(&rop->variants.zError_ImplementationDefined);
    break;
  }
  case Kind_zError_See: {
    KILL(sail_string)(&rop->variants.zError_See);
    break;
  }
  default: break;
  }
  rop->kind = Kind_zError_See;
  CREATE(sail_string)(&rop->variants.zError_See);
  COPY(sail_string)(&rop->variants.zError_See, op);
}

static void sailgen_Error_Undefined(struct zexception *rop, unit op) {
  switch (rop->kind) {
  case Kind_zError_ImplementationDefined: {
    KILL(sail_string)(&rop->variants.zError_ImplementationDefined);
    break;
  }
  case Kind_zError_See: {
    KILL(sail_string)(&rop->variants.zError_See);
    break;
  }
  default: break;
  }
  rop->kind = Kind_zError_Undefined;
  rop->variants.zError_Undefined = op;
}

static void sailgen_Error_Unpredictable(struct zexception *rop, unit op) {
  switch (rop->kind) {
  case Kind_zError_ImplementationDefined: {
    KILL(sail_string)(&rop->variants.zError_ImplementationDefined);
    break;
  }
  case Kind_zError_See: {
    KILL(sail_string)(&rop->variants.zError_See);
    break;
  }
  default: break;
  }
  rop->kind = Kind_zError_Unpredictable;
  rop->variants.zError_Unpredictable = op;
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

static bool EQUAL(z__InstrEnc)(enum z__InstrEnc op1, enum z__InstrEnc op2) {
  return op1 == op2;
}

static enum z__InstrEnc UNDEFINED(z__InstrEnc)(unit u) { return z__A64; }

static bool EQUAL(zVirtualAddressType)(enum zVirtualAddressType op1, enum zVirtualAddressType op2) {
  return op1 == op2;
}

static enum zVirtualAddressType UNDEFINED(zVirtualAddressType)(unit u) { return zVA_Bits64; }

static bool EQUAL(zVBitOp)(enum zVBitOp op1, enum zVBitOp op2) {
  return op1 == op2;
}

static enum zVBitOp UNDEFINED(zVBitOp)(unit u) { return zVBitOp_VBIF; }

static bool EQUAL(zUnpredictable)(enum zUnpredictable op1, enum zUnpredictable op2) {
  return op1 == op2;
}

static enum zUnpredictable UNDEFINED(zUnpredictable)(unit u) { return zUnpredictable_WBOVERLAPLD; }

static bool EQUAL(zSystemHintOp)(enum zSystemHintOp op1, enum zSystemHintOp op2) {
  return op1 == op2;
}

static enum zSystemHintOp UNDEFINED(zSystemHintOp)(unit u) { return zSystemHintOp_NOP; }

static bool EQUAL(zShiftType)(enum zShiftType op1, enum zShiftType op2) {
  return op1 == op2;
}

static enum zShiftType UNDEFINED(zShiftType)(unit u) { return zShiftType_LSL; }

static bool EQUAL(zReduceOp)(enum zReduceOp op1, enum zReduceOp op2) {
  return op1 == op2;
}

static enum zReduceOp UNDEFINED(zReduceOp)(unit u) { return zReduceOp_FMINNUM; }

static void COPY(zProcState)(struct zProcState *rop, const struct zProcState op) {
  rop->zA = op.zA;
  rop->zC = op.zC;
  rop->zC64 = op.zC64;
  rop->zD = op.zD;
  rop->zDIT = op.zDIT;
  rop->zE = op.zE;
  rop->zEL = op.zEL;
  rop->zF = op.zF;
  rop->zGE = op.zGE;
  rop->zI = op.zI;
  rop->zIL = op.zIL;
  rop->zIT = op.zIT;
  rop->zJ = op.zJ;
  rop->zM = op.zM;
  rop->zN = op.zN;
  rop->zPAN = op.zPAN;
  rop->zQ = op.zQ;
  rop->zSP = op.zSP;
  rop->zSS = op.zSS;
  rop->zSSBS = op.zSSBS;
  rop->zT = op.zT;
  rop->zTCO = op.zTCO;
  rop->zUAO = op.zUAO;
  rop->zV = op.zV;
  rop->zZ = op.zZ;
  rop->znRW = op.znRW;
}

static bool EQUAL(zProcState)(struct zProcState op1, struct zProcState op2) {
  return EQUAL(fbits)(op1.zA, op2.zA) && EQUAL(fbits)(op1.zC, op2.zC) && EQUAL(fbits)(op1.zC64, op2.zC64) && EQUAL(fbits)(op1.zD, op2.zD) && EQUAL(fbits)(op1.zDIT, op2.zDIT) && EQUAL(fbits)(op1.zE, op2.zE) && EQUAL(fbits)(op1.zEL, op2.zEL) && EQUAL(fbits)(op1.zF, op2.zF) && EQUAL(fbits)(op1.zGE, op2.zGE) && EQUAL(fbits)(op1.zI, op2.zI) && EQUAL(fbits)(op1.zIL, op2.zIL) && EQUAL(fbits)(op1.zIT, op2.zIT) && EQUAL(fbits)(op1.zJ, op2.zJ) && EQUAL(fbits)(op1.zM, op2.zM) && EQUAL(fbits)(op1.zN, op2.zN) && EQUAL(fbits)(op1.zPAN, op2.zPAN) && EQUAL(fbits)(op1.zQ, op2.zQ) && EQUAL(fbits)(op1.zSP, op2.zSP) && EQUAL(fbits)(op1.zSS, op2.zSS) && EQUAL(fbits)(op1.zSSBS, op2.zSSBS) && EQUAL(fbits)(op1.zT, op2.zT) && EQUAL(fbits)(op1.zTCO, op2.zTCO) && EQUAL(fbits)(op1.zUAO, op2.zUAO) && EQUAL(fbits)(op1.zV, op2.zV) && EQUAL(fbits)(op1.zZ, op2.zZ) && EQUAL(fbits)(op1.znRW, op2.znRW);
}

static bool EQUAL(zPrefetchHint)(enum zPrefetchHint op1, enum zPrefetchHint op2) {
  return op1 == op2;
}

static enum zPrefetchHint UNDEFINED(zPrefetchHint)(unit u) { return zPrefetch_READ; }

static bool EQUAL(zPSTATEField)(enum zPSTATEField op1, enum zPSTATEField op2) {
  return op1 == op2;
}

static enum zPSTATEField UNDEFINED(zPSTATEField)(unit u) { return zPSTATEField_DAIFSet; }

static bool EQUAL(zMoveWideOp)(enum zMoveWideOp op1, enum zMoveWideOp op2) {
  return op1 == op2;
}

static enum zMoveWideOp UNDEFINED(zMoveWideOp)(unit u) { return zMoveWideOp_N; }

static bool EQUAL(zMemType)(enum zMemType op1, enum zMemType op2) {
  return op1 == op2;
}

static enum zMemType UNDEFINED(zMemType)(unit u) { return zMemType_Normal; }

static bool EQUAL(zMemOp)(enum zMemOp op1, enum zMemOp op2) {
  return op1 == op2;
}

static enum zMemOp UNDEFINED(zMemOp)(unit u) { return zMemOp_LOAD; }

static bool EQUAL(zMemAtomicOp)(enum zMemAtomicOp op1, enum zMemAtomicOp op2) {
  return op1 == op2;
}

static enum zMemAtomicOp UNDEFINED(zMemAtomicOp)(unit u) { return zMemAtomicOp_ADD; }

static bool EQUAL(zMBReqTypes)(enum zMBReqTypes op1, enum zMBReqTypes op2) {
  return op1 == op2;
}

static enum zMBReqTypes UNDEFINED(zMBReqTypes)(unit u) { return zMBReqTypes_Reads; }

static bool EQUAL(zMBReqDomain)(enum zMBReqDomain op1, enum zMBReqDomain op2) {
  return op1 == op2;
}

static enum zMBReqDomain UNDEFINED(zMBReqDomain)(unit u) { return zMBReqDomain_Nonshareable; }

static bool EQUAL(zLogicalOp)(enum zLogicalOp op1, enum zLogicalOp op2) {
  return op1 == op2;
}

static enum zLogicalOp UNDEFINED(zLogicalOp)(unit u) { return zLogicalOp_AND; }

static bool EQUAL(zImmediateOp)(enum zImmediateOp op1, enum zImmediateOp op2) {
  return op1 == op2;
}

static enum zImmediateOp UNDEFINED(zImmediateOp)(unit u) { return zImmediateOp_MOVI; }

static bool EQUAL(zFault)(enum zFault op1, enum zFault op2) {
  return op1 == op2;
}

static enum zFault UNDEFINED(zFault)(unit u) { return zFault_None; }

static bool EQUAL(zFPUnaryOp)(enum zFPUnaryOp op1, enum zFPUnaryOp op2) {
  return op1 == op2;
}

static enum zFPUnaryOp UNDEFINED(zFPUnaryOp)(unit u) { return zFPUnaryOp_ABS; }

static bool EQUAL(zFPType)(enum zFPType op1, enum zFPType op2) {
  return op1 == op2;
}

static enum zFPType UNDEFINED(zFPType)(unit u) { return zFPType_Nonzzero; }

static bool EQUAL(zFPRounding)(enum zFPRounding op1, enum zFPRounding op2) {
  return op1 == op2;
}

static enum zFPRounding UNDEFINED(zFPRounding)(unit u) { return zFPRounding_TIEEVEN; }

static bool EQUAL(zFPMaxMinOp)(enum zFPMaxMinOp op1, enum zFPMaxMinOp op2) {
  return op1 == op2;
}

static enum zFPMaxMinOp UNDEFINED(zFPMaxMinOp)(unit u) { return zFPMaxMinOp_MAX; }

static bool EQUAL(zFPExc)(enum zFPExc op1, enum zFPExc op2) {
  return op1 == op2;
}

static enum zFPExc UNDEFINED(zFPExc)(unit u) { return zFPExc_InvalidOp; }

static bool EQUAL(zFPConvOp)(enum zFPConvOp op1, enum zFPConvOp op2) {
  return op1 == op2;
}

static enum zFPConvOp UNDEFINED(zFPConvOp)(unit u) { return zFPConvOp_CVT_FtoI; }

static bool EQUAL(zExtendType)(enum zExtendType op1, enum zExtendType op2) {
  return op1 == op2;
}

static enum zExtendType UNDEFINED(zExtendType)(unit u) { return zExtendType_SXTB; }

static bool EQUAL(zException)(enum zException op1, enum zException op2) {
  return op1 == op2;
}

static enum zException UNDEFINED(zException)(unit u) { return zException_Uncategorizzed; }

static bool EQUAL(zDeviceType)(enum zDeviceType op1, enum zDeviceType op2) {
  return op1 == op2;
}

static enum zDeviceType UNDEFINED(zDeviceType)(unit u) { return zDeviceType_GRE; }

static bool EQUAL(zCrossTriggerIn)(enum zCrossTriggerIn op1, enum zCrossTriggerIn op2) {
  return op1 == op2;
}

static enum zCrossTriggerIn UNDEFINED(zCrossTriggerIn)(unit u) { return zCrossTriggerIn_CrossHalt; }

static bool EQUAL(zCountOp)(enum zCountOp op1, enum zCountOp op2) {
  return op1 == op2;
}

static enum zCountOp UNDEFINED(zCountOp)(unit u) { return zCountOp_CLZ; }

static bool EQUAL(zConstraint)(enum zConstraint op1, enum zConstraint op2) {
  return op1 == op2;
}

static enum zConstraint UNDEFINED(zConstraint)(unit u) { return zConstraint_NONE; }

static bool EQUAL(zCompareOp)(enum zCompareOp op1, enum zCompareOp op2) {
  return op1 == op2;
}

static enum zCompareOp UNDEFINED(zCompareOp)(unit u) { return zCompareOp_GT; }

static bool EQUAL(zBranchType)(enum zBranchType op1, enum zBranchType op2) {
  return op1 == op2;
}

static enum zBranchType UNDEFINED(zBranchType)(unit u) { return zBranchType_DIRCALL; }

static bool EQUAL(zArchVersion)(enum zArchVersion op1, enum zArchVersion op2) {
  return op1 == op2;
}

static enum zArchVersion UNDEFINED(zArchVersion)(unit u) { return zARMv8p0; }

static bool EQUAL(zAccType)(enum zAccType op1, enum zAccType op2) {
  return op1 == op2;
}

static enum zAccType UNDEFINED(zAccType)(unit u) { return zAccType_NORMAL; }

static void COPY(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(struct ztuple_z8z5bvzCz0z5bvzCz0z5boolz9 *rop, const struct ztuple_z8z5bvzCz0z5bvzCz0z5boolz9 op) {
  COPY(lbits)(&rop->ztup0, op.ztup0);
  COPY(lbits)(&rop->ztup1, op.ztup1);
  rop->ztup2 = op.ztup2;
}

static void CREATE(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(struct ztuple_z8z5bvzCz0z5bvzCz0z5boolz9 *op) {
  CREATE(lbits)(&op->ztup0);
  CREATE(lbits)(&op->ztup1);
}

static void RECREATE(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(struct ztuple_z8z5bvzCz0z5bvzCz0z5boolz9 *op) {
  RECREATE(lbits)(&op->ztup0);
  RECREATE(lbits)(&op->ztup1);
}

static void KILL(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(struct ztuple_z8z5bvzCz0z5bvzCz0z5boolz9 *op) {
  KILL(lbits)(&op->ztup0);
  KILL(lbits)(&op->ztup1);
}

static bool EQUAL(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(struct ztuple_z8z5bvzCz0z5bvzCz0z5boolz9 op1, struct ztuple_z8z5bvzCz0z5bvzCz0z5boolz9 op2) {
  return EQUAL(lbits)(op1.ztup0, op2.ztup0) && EQUAL(lbits)(op1.ztup1, op2.ztup1) && EQUAL(bool)(op1.ztup2, op2.ztup2);
}

static void CREATE(zz5vecz8z5bv32z9)(zz5vecz8z5bv32z9 *rop) {
  rop->len = 0;
  rop->data = NULL;
}

static void KILL(zz5vecz8z5bv32z9)(zz5vecz8z5bv32z9 *rop) {
  if (rop->data != NULL) sail_free(rop->data);
}

static void vector_init_zz5vecz8z5bv32z9(zz5vecz8z5bv32z9 *vec, sail_int n, uint64_t elem) {
  KILL(zz5vecz8z5bv32z9)(vec);
  size_t m = (size_t)sail_int_get_ui(n);
  vec->len = m;
  vec->data = sail_new_array(uint64_t, m);
  for (size_t i = 0; i < m; i++) {
    (vec->data)[i] = elem;
  }
}

static void RECREATE(zz5vecz8z5bv32z9)(zz5vecz8z5bv32z9 *rop) {
  KILL(zz5vecz8z5bv32z9)(rop);
  CREATE(zz5vecz8z5bv32z9)(rop);
}

static void undefined_vector_zz5vecz8z5bv32z9(zz5vecz8z5bv32z9 *rop, sail_int len, uint64_t elem) {
  rop->len = sail_int_get_ui(len);
  rop->data = sail_new_array(uint64_t, rop->len);
  for (int i = 0; i < (rop->len); i++) {
    (rop->data)[i] = elem;
  }
}

static uint64_t vector_access_zz5vecz8z5bv32z9(zz5vecz8z5bv32z9 op, sail_int n) {
  int m = sail_int_get_ui(n);
  return op.data[m];
}

static uint64_t fast_vector_access_zz5vecz8z5bv32z9(zz5vecz8z5bv32z9 op, int64_t n) {
  return op.data[n];
}

static void COPY(zz5vecz8z5bv32z9)(zz5vecz8z5bv32z9 *rop, zz5vecz8z5bv32z9 op) {
  KILL(zz5vecz8z5bv32z9)(rop);
  rop->len = op.len;
  rop->data = sail_new_array(uint64_t, rop->len);
  for (int i = 0; i < op.len; i++) {
    (rop->data)[i] = op.data[i];
  }
}

static void vector_update_zz5vecz8z5bv32z9(zz5vecz8z5bv32z9 *rop, zz5vecz8z5bv32z9 op, sail_int n, uint64_t elem) {
  int m = sail_int_get_ui(n);
  if (rop->data == op.data) {
    rop->data[m] = elem;
  } else {
    COPY(zz5vecz8z5bv32z9)(rop, op);
    rop->data[m] = elem;
  }
}

static bool EQUAL(zz5vecz8z5bv32z9)(const zz5vecz8z5bv32z9 op1, const zz5vecz8z5bv32z9 op2) {
  if (op1.len != op2.len) return false;
  bool result = true;
  for (int i = 0; i < op1.len; i++) {
    result &= EQUAL(fbits)(op1.data[i], op2.data[i]);
  }
  return result;
}

static void length_zz5vecz8z5bv32z9(sail_int *rop, zz5vecz8z5bv32z9 op) {
  mpz_set_ui(*rop, (unsigned long int)(op.len));
}

static void internal_vector_update_zz5vecz8z5bv32z9(zz5vecz8z5bv32z9 *rop, zz5vecz8z5bv32z9 op, const int64_t n, uint64_t elem) {
  rop->data[n] = elem;
}

static void internal_vector_init_zz5vecz8z5bv32z9(zz5vecz8z5bv32z9 *rop, const int64_t len) {
  rop->len = len;
  rop->data = sail_new_array(uint64_t, len);
}

static void CREATE(zz5vecz8z5bv64z9)(zz5vecz8z5bv64z9 *rop) {
  rop->len = 0;
  rop->data = NULL;
}

static void KILL(zz5vecz8z5bv64z9)(zz5vecz8z5bv64z9 *rop) {
  if (rop->data != NULL) sail_free(rop->data);
}

static void vector_init_zz5vecz8z5bv64z9(zz5vecz8z5bv64z9 *vec, sail_int n, uint64_t elem) {
  KILL(zz5vecz8z5bv64z9)(vec);
  size_t m = (size_t)sail_int_get_ui(n);
  vec->len = m;
  vec->data = sail_new_array(uint64_t, m);
  for (size_t i = 0; i < m; i++) {
    (vec->data)[i] = elem;
  }
}

static void RECREATE(zz5vecz8z5bv64z9)(zz5vecz8z5bv64z9 *rop) {
  KILL(zz5vecz8z5bv64z9)(rop);
  CREATE(zz5vecz8z5bv64z9)(rop);
}

static void undefined_vector_zz5vecz8z5bv64z9(zz5vecz8z5bv64z9 *rop, sail_int len, uint64_t elem) {
  rop->len = sail_int_get_ui(len);
  rop->data = sail_new_array(uint64_t, rop->len);
  for (int i = 0; i < (rop->len); i++) {
    (rop->data)[i] = elem;
  }
}

static uint64_t vector_access_zz5vecz8z5bv64z9(zz5vecz8z5bv64z9 op, sail_int n) {
  int m = sail_int_get_ui(n);
  return op.data[m];
}

static uint64_t fast_vector_access_zz5vecz8z5bv64z9(zz5vecz8z5bv64z9 op, int64_t n) {
  return op.data[n];
}

static void COPY(zz5vecz8z5bv64z9)(zz5vecz8z5bv64z9 *rop, zz5vecz8z5bv64z9 op) {
  KILL(zz5vecz8z5bv64z9)(rop);
  rop->len = op.len;
  rop->data = sail_new_array(uint64_t, rop->len);
  for (int i = 0; i < op.len; i++) {
    (rop->data)[i] = op.data[i];
  }
}

static void vector_update_zz5vecz8z5bv64z9(zz5vecz8z5bv64z9 *rop, zz5vecz8z5bv64z9 op, sail_int n, uint64_t elem) {
  int m = sail_int_get_ui(n);
  if (rop->data == op.data) {
    rop->data[m] = elem;
  } else {
    COPY(zz5vecz8z5bv64z9)(rop, op);
    rop->data[m] = elem;
  }
}

static bool EQUAL(zz5vecz8z5bv64z9)(const zz5vecz8z5bv64z9 op1, const zz5vecz8z5bv64z9 op2) {
  if (op1.len != op2.len) return false;
  bool result = true;
  for (int i = 0; i < op1.len; i++) {
    result &= EQUAL(fbits)(op1.data[i], op2.data[i]);
  }
  return result;
}

static void length_zz5vecz8z5bv64z9(sail_int *rop, zz5vecz8z5bv64z9 op) {
  mpz_set_ui(*rop, (unsigned long int)(op.len));
}

static void internal_vector_update_zz5vecz8z5bv64z9(zz5vecz8z5bv64z9 *rop, zz5vecz8z5bv64z9 op, const int64_t n, uint64_t elem) {
  rop->data[n] = elem;
}

static void internal_vector_init_zz5vecz8z5bv64z9(zz5vecz8z5bv64z9 *rop, const int64_t len) {
  rop->len = len;
  rop->data = sail_new_array(uint64_t, len);
}

static void CREATE(zz5vecz8z5bvz9)(zz5vecz8z5bvz9 *rop) {
  rop->len = 0;
  rop->data = NULL;
}

static void KILL(zz5vecz8z5bvz9)(zz5vecz8z5bvz9 *rop) {
  for (int i = 0; i < (rop->len); i++) {
    KILL(lbits)((rop->data) + i);
  }
  if (rop->data != NULL) sail_free(rop->data);
}

static void vector_init_zz5vecz8z5bvz9(zz5vecz8z5bvz9 *vec, sail_int n, lbits elem) {
  KILL(zz5vecz8z5bvz9)(vec);
  size_t m = (size_t)sail_int_get_ui(n);
  vec->len = m;
  vec->data = sail_new_array(lbits, m);
  for (size_t i = 0; i < m; i++) {
    CREATE(lbits)((vec->data) + i);
    COPY(lbits)((vec->data) + i, elem);
  }
}

static void RECREATE(zz5vecz8z5bvz9)(zz5vecz8z5bvz9 *rop) {
  KILL(zz5vecz8z5bvz9)(rop);
  CREATE(zz5vecz8z5bvz9)(rop);
}

static void undefined_vector_zz5vecz8z5bvz9(zz5vecz8z5bvz9 *rop, sail_int len, lbits elem) {
  rop->len = sail_int_get_ui(len);
  rop->data = sail_new_array(lbits, rop->len);
  for (int i = 0; i < (rop->len); i++) {
    CREATE(lbits)((rop->data) + i);
    COPY(lbits)((rop->data) + i, elem);
  }
}

static void vector_access_zz5vecz8z5bvz9(lbits *rop, zz5vecz8z5bvz9 op, sail_int n) {
  int m = sail_int_get_ui(n);
  COPY(lbits)(rop, op.data[m]);
}

static void fast_vector_access_zz5vecz8z5bvz9(lbits *rop, zz5vecz8z5bvz9 op, int64_t n) {
  COPY(lbits)(rop, op.data[n]);
}

static void COPY(zz5vecz8z5bvz9)(zz5vecz8z5bvz9 *rop, zz5vecz8z5bvz9 op) {
  KILL(zz5vecz8z5bvz9)(rop);
  rop->len = op.len;
  rop->data = sail_new_array(lbits, rop->len);
  for (int i = 0; i < op.len; i++) {
    CREATE(lbits)((rop->data) + i);
    COPY(lbits)((rop->data) + i, op.data[i]);
  }
}

static void vector_update_zz5vecz8z5bvz9(zz5vecz8z5bvz9 *rop, zz5vecz8z5bvz9 op, sail_int n, lbits elem) {
  int m = sail_int_get_ui(n);
  if (rop->data == op.data) {
    COPY(lbits)((rop->data) + m, elem);
  } else {
    COPY(zz5vecz8z5bvz9)(rop, op);
    COPY(lbits)((rop->data) + m, elem);
  }
}

static bool EQUAL(zz5vecz8z5bvz9)(const zz5vecz8z5bvz9 op1, const zz5vecz8z5bvz9 op2) {
  if (op1.len != op2.len) return false;
  bool result = true;
  for (int i = 0; i < op1.len; i++) {
    result &= EQUAL(lbits)(op1.data[i], op2.data[i]);
  }
  return result;
}

static void length_zz5vecz8z5bvz9(sail_int *rop, zz5vecz8z5bvz9 op) {
  mpz_set_ui(*rop, (unsigned long int)(op.len));
}

static void internal_vector_update_zz5vecz8z5bvz9(zz5vecz8z5bvz9 *rop, zz5vecz8z5bvz9 op, const int64_t n, lbits elem) {
  COPY(lbits)((rop->data) + n, elem);
}

static void internal_vector_init_zz5vecz8z5bvz9(zz5vecz8z5bvz9 *rop, const int64_t len) {
  rop->len = len;
  rop->data = sail_new_array(lbits, len);
  for (int i = 0; i < len; i++) {
    CREATE(lbits)((rop->data) + i);
  }
}

struct zexception *current_exception = NULL;

bool have_exception = false;

sail_string *throw_location = NULL;

// register zSEE
sail_int zSEE;

// register zPCC
lbits zPCC;

// register zCNTHPS_CTL_EL2
uint64_t zCNTHPS_CTL_EL2;

// register zCNTHPS_CVAL_EL2
uint64_t zCNTHPS_CVAL_EL2;

// register zCNTHPS_TVAL_EL2
uint64_t zCNTHPS_TVAL_EL2;

// register zCNTHVS_CTL_EL2
uint64_t zCNTHVS_CTL_EL2;

// register zCNTHVS_CVAL_EL2
uint64_t zCNTHVS_CVAL_EL2;

// register zCNTHVS_TVAL_EL2
uint64_t zCNTHVS_TVAL_EL2;

uint64_t zEL1;


uint64_t zEL2;


uint64_t zEL3;


// register zSCR_EL3
uint64_t zSCR_EL3;

// register zHCR_EL2
uint64_t zHCR_EL2;

// register zPSTATE
struct zProcState zPSTATE;

uint64_t zEL0;


// register z_R00
lbits z_R00;

// register z_R01
lbits z_R01;

// register z_R02
lbits z_R02;

// register z_R03
lbits z_R03;

// register z_R04
lbits z_R04;

// register z_R05
lbits z_R05;

// register z_R06
lbits z_R06;

// register z_R07
lbits z_R07;

// register z_R08
lbits z_R08;

// register z_R09
lbits z_R09;

// register z_R10
lbits z_R10;

// register z_R11
lbits z_R11;

// register z_R12
lbits z_R12;

// register z_R13
lbits z_R13;

// register z_R14
lbits z_R14;

// register z_R15
lbits z_R15;

// register z_R16
lbits z_R16;

// register z_R17
lbits z_R17;

// register z_R18
lbits z_R18;

// register z_R19
lbits z_R19;

// register z_R20
lbits z_R20;

// register z_R21
lbits z_R21;

// register z_R22
lbits z_R22;

// register z_R23
lbits z_R23;

// register z_R24
lbits z_R24;

// register z_R25
lbits z_R25;

// register z_R26
lbits z_R26;

// register z_R27
lbits z_R27;

// register z_R28
lbits z_R28;

// register z_R29
lbits z_R29;

// register z_R30
lbits z_R30;

// register zESR_EL1
uint64_t zESR_EL1;

// register zESR_EL2
uint64_t zESR_EL2;

// register zESR_EL3
uint64_t zESR_EL3;

// register zFAR_EL1
uint64_t zFAR_EL1;

// register zFAR_EL2
uint64_t zFAR_EL2;

// register zFAR_EL3
uint64_t zFAR_EL3;

// register zHPFAR_EL2
uint64_t zHPFAR_EL2;

// register zTCR_EL1
uint64_t zTCR_EL1;

// register zTCR_EL2
uint64_t zTCR_EL2;

// register zTCR_EL3
uint64_t zTCR_EL3;

int64_t zCAP_FLAGS_LO_BIT;


int64_t zCAP_VALUE_HI_BIT;


int64_t zCAP_VALUE_LO_BIT;


int64_t zCAP_VALUE_NUM_BITS;


int64_t zCAP_BASE_HI_BIT;


int64_t zCAP_BASE_LO_BIT;


int64_t zCAP_MW;


int64_t zCAP_BASE_EXP_HI_BIT;


int64_t zCAP_LIMIT_EXP_HI_BIT;


int64_t zCAP_LIMIT_LO_BIT;


int64_t zCAP_IE_BIT;


int64_t zCAP_BOUND_NUM_BITS;


lbits zCAP_BOUND_MAX;


lbits zCAP_BOUND_MIN;


int64_t zCAP_MAX_ENCODEABLE_EXPONENT;


int64_t zCAP_MAX_EXPONENT;


int64_t zCAP_BASE_MANTISSA_LO_BIT;


int64_t zCAP_LIMIT_HI_BIT;


int64_t zCAP_LIMIT_MANTISSA_LO_BIT;


int64_t zCAP_TAG_BIT;


// register z_PC
uint64_t z_PC;

// register z__BranchTaken
bool z__BranchTaken;

int64_t zCAP_OTYPE_HI_BIT;


int64_t zCAP_OTYPE_LO_BIT;


int64_t zCAP_FLAGS_HI_BIT;


// register zCCTLR_EL0
uint64_t zCCTLR_EL0;

// register zCCTLR_EL1
uint64_t zCCTLR_EL1;

// register zCCTLR_EL2
uint64_t zCCTLR_EL2;

// register zCCTLR_EL3
uint64_t zCCTLR_EL3;

// register zELR_EL1
lbits zELR_EL1;

// register zELR_EL2
lbits zELR_EL2;

// register zELR_EL3
lbits zELR_EL3;

// register zVBAR_EL1
lbits zVBAR_EL1;

// register zVBAR_EL2
lbits zVBAR_EL2;

// register zVBAR_EL3
lbits zVBAR_EL3;

// register zCPACR_EL1
uint64_t zCPACR_EL1;

// register zCPTR_EL2
uint64_t zCPTR_EL2;

// register zCPTR_EL3
uint64_t zCPTR_EL3;

uint64_t zM32_Monitor;


uint64_t zCAP_PERM_EXECUTIVE;


int64_t zCAP_PERMS_HI_BIT;


int64_t zCAP_PERMS_LO_BIT;


int64_t zCAP_PERMS_NUM_BITS;


// register zEDSCR
uint64_t zEDSCR;

// register zSCTLR_EL1
uint64_t zSCTLR_EL1;

// register zSCTLR_EL2
uint64_t zSCTLR_EL2;

// register zSCTLR_EL3
uint64_t zSCTLR_EL3;

// register zSPSR_EL1
uint64_t zSPSR_EL1;

// register zSPSR_EL2
uint64_t zSPSR_EL2;

// register zSPSR_EL3
uint64_t zSPSR_EL3;

// register zACTLR_EL1
uint64_t zACTLR_EL1;

uint64_t zCAP_PERM_EXECUTE;


uint64_t zCAP_PERM_SYSTEM;


// register zACTLR_EL2
uint64_t zACTLR_EL2;

// register zACTLR_EL3
uint64_t zACTLR_EL3;

// register zAFSR0_EL1
uint64_t zAFSR0_EL1;

// register zAFSR0_EL2
uint64_t zAFSR0_EL2;

// register zAFSR0_EL3
uint64_t zAFSR0_EL3;

// register zAFSR1_EL1
uint64_t zAFSR1_EL1;

// register zAFSR1_EL2
uint64_t zAFSR1_EL2;

// register zAFSR1_EL3
uint64_t zAFSR1_EL3;

// register zAIDR_EL1
uint64_t zAIDR_EL1;

// register zAMAIR_EL1
uint64_t zAMAIR_EL1;

// register zAMAIR_EL2
uint64_t zAMAIR_EL2;

// register zAMAIR_EL3
uint64_t zAMAIR_EL3;

// register zCCSIDR_EL1
uint64_t zCCSIDR_EL1;

// register zCHCR_EL2
uint64_t zCHCR_EL2;

// register zCLIDR_EL1
uint64_t zCLIDR_EL1;

// register zCNTFRQ_EL0
uint64_t zCNTFRQ_EL0;

// register zCNTHCTL_EL2
uint64_t zCNTHCTL_EL2;

// register zCNTKCTL_EL1
uint64_t zCNTKCTL_EL1;

// register zCNTHP_CTL_EL2
uint64_t zCNTHP_CTL_EL2;

// register zCNTHP_CVAL_EL2
uint64_t zCNTHP_CVAL_EL2;

// register zCNTHP_TVAL_EL2
uint64_t zCNTHP_TVAL_EL2;

// register zCNTHV_CTL_EL2
uint64_t zCNTHV_CTL_EL2;

// register zCNTHV_CVAL_EL2
uint64_t zCNTHV_CVAL_EL2;

// register zCNTHV_TVAL_EL2
uint64_t zCNTHV_TVAL_EL2;

// register zCNTPCT_EL0
uint64_t zCNTPCT_EL0;

// register zCNTPS_CTL_EL1
uint64_t zCNTPS_CTL_EL1;

// register zCNTPS_CVAL_EL1
uint64_t zCNTPS_CVAL_EL1;

// register zCNTPS_TVAL_EL1
uint64_t zCNTPS_TVAL_EL1;

// register zCNTP_CTL_EL0
uint64_t zCNTP_CTL_EL0;

// register zCNTP_CVAL_EL0
uint64_t zCNTP_CVAL_EL0;

// register zCNTP_TVAL_EL0
uint64_t zCNTP_TVAL_EL0;

// register zCNTVCT_EL0
uint64_t zCNTVCT_EL0;

// register zCNTVOFF_EL2
uint64_t zCNTVOFF_EL2;

// register zCNTV_CTL_EL0
uint64_t zCNTV_CTL_EL0;

// register zCNTV_CVAL_EL0
uint64_t zCNTV_CVAL_EL0;

// register zCNTV_TVAL_EL0
uint64_t zCNTV_TVAL_EL0;

// register zCONTEXTIDR_EL1
uint64_t zCONTEXTIDR_EL1;

// register zCONTEXTIDR_EL2
uint64_t zCONTEXTIDR_EL2;

// register zCSCR_EL3
uint64_t zCSCR_EL3;

// register zCSSELR_EL1
uint64_t zCSSELR_EL1;

// register zCTR_EL0
uint64_t zCTR_EL0;

// register zDACR32_EL2
uint64_t zDACR32_EL2;

// register zDBGAUTHSTATUS_EL1
uint64_t zDBGAUTHSTATUS_EL1;

// register zMDCR_EL2
uint64_t zMDCR_EL2;

// register zMDCR_EL3
uint64_t zMDCR_EL3;

// register zDBGBCR_EL1
zz5vecz8z5bv32z9 zDBGBCR_EL1;

uint64_t zDebugHalt_SoftwareAccess;


// register zCDLR_EL0
lbits zCDLR_EL0;

// register zDSPSR_EL0
uint64_t zDSPSR_EL0;

// register zDBGEN
enum zsignal zDBGEN;

// register zSPIDEN
enum zsignal zSPIDEN;

// register zDBGPRCR_EL1
uint64_t zDBGPRCR_EL1;

// register zOSDLR_EL1
uint64_t zOSDLR_EL1;

// register zOSLSR_EL1
uint64_t zOSLSR_EL1;

// register zDBGBVR_EL1
zz5vecz8z5bv64z9 zDBGBVR_EL1;

// register zDBGCLAIMCLR_EL1
uint64_t zDBGCLAIMCLR_EL1;

// register zDBGCLAIMSET_EL1
uint64_t zDBGCLAIMSET_EL1;

// register zDBGDTRRX_EL0
uint64_t zDBGDTRRX_EL0;

// register zMDSCR_EL1
uint64_t zMDSCR_EL1;

// register zCDBGDTR_EL0
lbits zCDBGDTR_EL0;

// register zDBGVCR32_EL2
uint64_t zDBGVCR32_EL2;

// register zDBGWCR_EL1
zz5vecz8z5bv32z9 zDBGWCR_EL1;

// register zDBGWVR_EL1
zz5vecz8z5bv64z9 zDBGWVR_EL1;

// register zDCZID_EL0
uint64_t zDCZID_EL0;

// register zDISR_EL1
uint64_t zDISR_EL1;

// register zVDISR_EL2
uint64_t zVDISR_EL2;

// register zERRIDR_EL1
uint64_t zERRIDR_EL1;

// register zERRSELR_EL1
uint64_t zERRSELR_EL1;

// register zERXADDR_EL1
uint64_t zERXADDR_EL1;

// register zERXCTLR_EL1
uint64_t zERXCTLR_EL1;

// register zERXFR_EL1
uint64_t zERXFR_EL1;

// register zERXMISC0_EL1
uint64_t zERXMISC0_EL1;

// register zERXMISC1_EL1
uint64_t zERXMISC1_EL1;

// register zERXSTATUS_EL1
uint64_t zERXSTATUS_EL1;

// register zFPCR
uint64_t zFPCR;

// register zFPEXC32_EL2
uint64_t zFPEXC32_EL2;

// register zFPSR
uint64_t zFPSR;

// register zHACR_EL2
uint64_t zHACR_EL2;

// register zHSTR_EL2
uint64_t zHSTR_EL2;

// register zICC_AP0R_EL1
zz5vecz8z5bv32z9 zICC_AP0R_EL1;

// register zICC_SRE_EL1_NS
uint64_t zICC_SRE_EL1_NS;

// register zICC_SRE_EL1_S
uint64_t zICC_SRE_EL1_S;

// register zICC_SRE_EL2
uint64_t zICC_SRE_EL2;

// register zICC_SRE_EL3
uint64_t zICC_SRE_EL3;

// register zICH_HCR_EL2
uint64_t zICH_HCR_EL2;

// register zICV_AP0R_EL1
zz5vecz8z5bv32z9 zICV_AP0R_EL1;

// register zICC_AP1R_EL1
zz5vecz8z5bv32z9 zICC_AP1R_EL1;

// register zICC_AP1R_EL1_NS
zz5vecz8z5bv32z9 zICC_AP1R_EL1_NS;

// register zICC_AP1R_EL1_S
zz5vecz8z5bv32z9 zICC_AP1R_EL1_S;

// register zICV_AP1R_EL1
zz5vecz8z5bv32z9 zICV_AP1R_EL1;

// register zICC_BPR0_EL1
uint64_t zICC_BPR0_EL1;

// register zICV_BPR0_EL1
uint64_t zICV_BPR0_EL1;

// register zICC_BPR1_EL1_NS
uint64_t zICC_BPR1_EL1_NS;

// register zICC_BPR1_EL1_S
uint64_t zICC_BPR1_EL1_S;

// register zICV_BPR1_EL1
uint64_t zICV_BPR1_EL1;

// register zICC_CTLR_EL1_NS
uint64_t zICC_CTLR_EL1_NS;

// register zICC_CTLR_EL1_S
uint64_t zICC_CTLR_EL1_S;

// register zICV_CTLR_EL1
uint64_t zICV_CTLR_EL1;

// register zICC_CTLR_EL3
uint64_t zICC_CTLR_EL3;

// register zICC_HPPIR0_EL1
uint64_t zICC_HPPIR0_EL1;

// register zICV_HPPIR0_EL1
uint64_t zICV_HPPIR0_EL1;

// register zICC_HPPIR1_EL1
uint64_t zICC_HPPIR1_EL1;

// register zICV_HPPIR1_EL1
uint64_t zICV_HPPIR1_EL1;

// register zICC_IAR0_EL1
uint64_t zICC_IAR0_EL1;

// register zICV_IAR0_EL1
uint64_t zICV_IAR0_EL1;

// register zICC_IAR1_EL1
uint64_t zICC_IAR1_EL1;

// register zICV_IAR1_EL1
uint64_t zICV_IAR1_EL1;

// register zICC_IGRPEN0_EL1
uint64_t zICC_IGRPEN0_EL1;

// register zICV_IGRPEN0_EL1
uint64_t zICV_IGRPEN0_EL1;

// register zICC_IGRPEN1_EL1_NS
uint64_t zICC_IGRPEN1_EL1_NS;

// register zICC_IGRPEN1_EL1_S
uint64_t zICC_IGRPEN1_EL1_S;

// register zICV_IGRPEN1_EL1
uint64_t zICV_IGRPEN1_EL1;

// register zICC_IGRPEN1_EL3
uint64_t zICC_IGRPEN1_EL3;

// register zICC_PMR_EL1
uint64_t zICC_PMR_EL1;

// register zICV_PMR_EL1
uint64_t zICV_PMR_EL1;

// register zICC_RPR_EL1
uint64_t zICC_RPR_EL1;

// register zICV_RPR_EL1
uint64_t zICV_RPR_EL1;

// register zICH_AP0R_EL2
zz5vecz8z5bv32z9 zICH_AP0R_EL2;

// register zICH_AP1R_EL2
zz5vecz8z5bv32z9 zICH_AP1R_EL2;

// register zICH_EISR_EL2
uint64_t zICH_EISR_EL2;

// register zICH_ELRSR_EL2
uint64_t zICH_ELRSR_EL2;

// register zICH_LR_EL2
zz5vecz8z5bv64z9 zICH_LR_EL2;

// register zICH_MISR_EL2
uint64_t zICH_MISR_EL2;

// register zICH_VMCR_EL2
uint64_t zICH_VMCR_EL2;

// register zICH_VTR_EL2
uint64_t zICH_VTR_EL2;

// register zID_AA64AFR0_EL1
uint64_t zID_AA64AFR0_EL1;

// register zID_AA64AFR1_EL1
uint64_t zID_AA64AFR1_EL1;

// register zID_AA64DFR0_EL1
uint64_t zID_AA64DFR0_EL1;

// register zID_AA64DFR1_EL1
uint64_t zID_AA64DFR1_EL1;

// register zID_AA64ISAR0_EL1
uint64_t zID_AA64ISAR0_EL1;

// register zID_AA64ISAR1_EL1
uint64_t zID_AA64ISAR1_EL1;

// register zID_AA64MMFR0_EL1
uint64_t zID_AA64MMFR0_EL1;

// register zID_AA64MMFR1_EL1
uint64_t zID_AA64MMFR1_EL1;

// register zID_AA64MMFR2_EL1
uint64_t zID_AA64MMFR2_EL1;

// register zID_AA64PFR0_EL1
uint64_t zID_AA64PFR0_EL1;

// register zID_AA64PFR1_EL1
uint64_t zID_AA64PFR1_EL1;

// register zID_AA64ZFR0_EL1
uint64_t zID_AA64ZFR0_EL1;

// register zID_AFR0_EL1
uint64_t zID_AFR0_EL1;

// register zID_DFR0_EL1
uint64_t zID_DFR0_EL1;

// register zID_ISAR0_EL1
uint64_t zID_ISAR0_EL1;

// register zID_ISAR1_EL1
uint64_t zID_ISAR1_EL1;

// register zID_ISAR2_EL1
uint64_t zID_ISAR2_EL1;

// register zID_ISAR3_EL1
uint64_t zID_ISAR3_EL1;

// register zID_ISAR4_EL1
uint64_t zID_ISAR4_EL1;

// register zID_ISAR5_EL1
uint64_t zID_ISAR5_EL1;

// register zID_ISAR6_EL1
uint64_t zID_ISAR6_EL1;

// register zID_MMFR0_EL1
uint64_t zID_MMFR0_EL1;

// register zID_MMFR1_EL1
uint64_t zID_MMFR1_EL1;

// register zID_MMFR2_EL1
uint64_t zID_MMFR2_EL1;

// register zID_MMFR3_EL1
uint64_t zID_MMFR3_EL1;

// register zID_MMFR4_EL1
uint64_t zID_MMFR4_EL1;

// register zID_MMFR5_EL1
uint64_t zID_MMFR5_EL1;

// register zID_PFR0_EL1
uint64_t zID_PFR0_EL1;

// register zID_PFR1_EL1
uint64_t zID_PFR1_EL1;

// register zID_PFR2_EL1
uint64_t zID_PFR2_EL1;

// register zIFSR32_EL2
uint64_t zIFSR32_EL2;

// register zISR_EL1
uint64_t zISR_EL1;

// register zLORC_EL1
uint64_t zLORC_EL1;

// register zLOREA_EL1
uint64_t zLOREA_EL1;

// register zLORID_EL1
uint64_t zLORID_EL1;

// register zLORN_EL1
uint64_t zLORN_EL1;

// register zLORSA_EL1
uint64_t zLORSA_EL1;

// register zMAIR_EL1
uint64_t zMAIR_EL1;

// register zMAIR_EL2
uint64_t zMAIR_EL2;

// register zMAIR_EL3
uint64_t zMAIR_EL3;

// register zMDCCINT_EL1
uint64_t zMDCCINT_EL1;

// register zMDCCSR_EL0
uint64_t zMDCCSR_EL0;

// register zMDRAR_EL1
uint64_t zMDRAR_EL1;

// register zMIDR_EL1
uint64_t zMIDR_EL1;

// register zVPIDR_EL2
uint64_t zVPIDR_EL2;

// register zMPAM0_EL1
uint64_t zMPAM0_EL1;

// register zMPAM3_EL3
uint64_t zMPAM3_EL3;

// register z_MPAM2_EL2_0_62
uint64_t z_MPAM2_EL2_0_62;

// register z_MPAM1_EL1_0_62
uint64_t z_MPAM1_EL1_0_62;

// register zMPAMHCR_EL2
uint64_t zMPAMHCR_EL2;

// register zMPAMIDR_EL1
uint64_t zMPAMIDR_EL1;

// register zMPAMVPM0_EL2
uint64_t zMPAMVPM0_EL2;

// register zMPAMVPM1_EL2
uint64_t zMPAMVPM1_EL2;

// register zMPAMVPM2_EL2
uint64_t zMPAMVPM2_EL2;

// register zMPAMVPM3_EL2
uint64_t zMPAMVPM3_EL2;

// register zMPAMVPM4_EL2
uint64_t zMPAMVPM4_EL2;

// register zMPAMVPM5_EL2
uint64_t zMPAMVPM5_EL2;

// register zMPAMVPM6_EL2
uint64_t zMPAMVPM6_EL2;

// register zMPAMVPM7_EL2
uint64_t zMPAMVPM7_EL2;

// register zMPAMVPMV_EL2
uint64_t zMPAMVPMV_EL2;

// register zMPIDR_EL1
uint64_t zMPIDR_EL1;

// register zVMPIDR_EL2
uint64_t zVMPIDR_EL2;

// register zMVFR0_EL1
uint64_t zMVFR0_EL1;

// register zMVFR1_EL1
uint64_t zMVFR1_EL1;

// register zMVFR2_EL1
uint64_t zMVFR2_EL1;

// register zOSDTRRX_EL1
uint64_t zOSDTRRX_EL1;

// register zOSDTRTX_EL1
uint64_t zOSDTRTX_EL1;

// register zOSECCR_EL1
uint64_t zOSECCR_EL1;

// register zPAR_EL1
uint64_t zPAR_EL1;

// register zPMBIDR_EL1
uint64_t zPMBIDR_EL1;

// register zPMBLIMITR_EL1
uint64_t zPMBLIMITR_EL1;

// register zPMBPTR_EL1
uint64_t zPMBPTR_EL1;

// register zPMBSR_EL1
uint64_t zPMBSR_EL1;

// register zPMCCFILTR_EL0
uint64_t zPMCCFILTR_EL0;

// register zPMUSERENR_EL0
uint64_t zPMUSERENR_EL0;

// register zPMCCNTR_EL0
uint64_t zPMCCNTR_EL0;

// register zPMCEID0_EL0
uint64_t zPMCEID0_EL0;

// register zPMCEID1_EL0
uint64_t zPMCEID1_EL0;

// register zPMCNTENCLR_EL0
uint64_t zPMCNTENCLR_EL0;

// register zPMCNTENSET_EL0
uint64_t zPMCNTENSET_EL0;

// register zPMCR_EL0
uint64_t zPMCR_EL0;

// register zPMEVCNTR_EL0
zz5vecz8z5bv32z9 zPMEVCNTR_EL0;

// register zPMEVTYPER_EL0
zz5vecz8z5bv32z9 zPMEVTYPER_EL0;

// register zPMINTENCLR_EL1
uint64_t zPMINTENCLR_EL1;

// register zPMINTENSET_EL1
uint64_t zPMINTENSET_EL1;

// register zPMOVSCLR_EL0
uint64_t zPMOVSCLR_EL0;

// register zPMOVSSET_EL0
uint64_t zPMOVSSET_EL0;

// register zPMSCR_EL1
uint64_t zPMSCR_EL1;

// register zPMSCR_EL2
uint64_t zPMSCR_EL2;

// register zPMSELR_EL0
uint64_t zPMSELR_EL0;

// register zPMSEVFR_EL1
uint64_t zPMSEVFR_EL1;

// register zPMSFCR_EL1
uint64_t zPMSFCR_EL1;

// register zPMSICR_EL1
uint64_t zPMSICR_EL1;

// register zPMSIDR_EL1
uint64_t zPMSIDR_EL1;

// register zPMSIRR_EL1
uint64_t zPMSIRR_EL1;

// register zPMSLATFR_EL1
uint64_t zPMSLATFR_EL1;

// register zPMXEVCNTR_EL0
uint64_t zPMXEVCNTR_EL0;

// register zPMXEVTYPER_EL0
uint64_t zPMXEVTYPER_EL0;

// register zREVIDR_EL1
uint64_t zREVIDR_EL1;

// register zRMR_EL1
uint64_t zRMR_EL1;

// register zRMR_EL2
uint64_t zRMR_EL2;

// register zRMR_EL3
uint64_t zRMR_EL3;

// register zRSP_EL0
lbits zRSP_EL0;

// register zRTPIDR_EL0
lbits zRTPIDR_EL0;

// register zRVBAR_EL1
uint64_t zRVBAR_EL1;

// register zRVBAR_EL2
uint64_t zRVBAR_EL2;

// register zRVBAR_EL3
uint64_t zRVBAR_EL3;

// register zS3_op1_Cn_Cm_op2
uint64_t zS3_op1_Cn_Cm_op2;

// register zCID_EL0
lbits zCID_EL0;

// register zSCXTNUM_EL1
uint64_t zSCXTNUM_EL1;

// register zSCXTNUM_EL2
uint64_t zSCXTNUM_EL2;

// register zSCXTNUM_EL3
uint64_t zSCXTNUM_EL3;

// register zSDER32_EL3
uint64_t zSDER32_EL3;

// register zSPSR_abt
uint64_t zSPSR_abt;

// register zSPSR_fiq
uint64_t zSPSR_fiq;

// register zSPSR_irq
uint64_t zSPSR_irq;

// register zSPSR_und
uint64_t zSPSR_und;

// register zSP_EL0
lbits zSP_EL0;

// register zSP_EL1
lbits zSP_EL1;

// register zSP_EL2
lbits zSP_EL2;

// register zTPIDRRO_EL0
lbits zTPIDRRO_EL0;

// register zTPIDR_EL0
lbits zTPIDR_EL0;

// register zTPIDR_EL1
lbits zTPIDR_EL1;

// register zTPIDR_EL2
lbits zTPIDR_EL2;

// register zTPIDR_EL3
lbits zTPIDR_EL3;

// register zTTBR0_EL1
uint64_t zTTBR0_EL1;

// register zTTBR0_EL2
uint64_t zTTBR0_EL2;

// register zTTBR0_EL3
uint64_t zTTBR0_EL3;

// register zTTBR1_EL1
uint64_t zTTBR1_EL1;

// register zTTBR1_EL2
uint64_t zTTBR1_EL2;

// register zVSESR_EL2
uint64_t zVSESR_EL2;

// register zVTCR_EL2
uint64_t zVTCR_EL2;

// register zVTTBR_EL2
uint64_t zVTTBR_EL2;

// register zDDC_EL0
lbits zDDC_EL0;

// register zDDC_EL1
lbits zDDC_EL1;

// register zDDC_EL2
lbits zDDC_EL2;

// register zDDC_EL3
lbits zDDC_EL3;

// register zRDDC_EL0
lbits zRDDC_EL0;

// register zDBGDTRTX_EL0
uint64_t zDBGDTRTX_EL0;

// register zICC_ASGI1R_EL1
uint64_t zICC_ASGI1R_EL1;

// register zICC_DIR_EL1
uint64_t zICC_DIR_EL1;

// register zICV_DIR_EL1
uint64_t zICV_DIR_EL1;

// register zICC_EOIR0_EL1
uint64_t zICC_EOIR0_EL1;

// register zICV_EOIR0_EL1
uint64_t zICV_EOIR0_EL1;

// register zICC_EOIR1_EL1
uint64_t zICC_EOIR1_EL1;

// register zICV_EOIR1_EL1
uint64_t zICV_EOIR1_EL1;

// register zICC_SGI0R_EL1
uint64_t zICC_SGI0R_EL1;

// register zICC_SGI1R_EL1
uint64_t zICC_SGI1R_EL1;

// register zOSLAR_EL1
uint64_t zOSLAR_EL1;

// register zPMSWINC_EL0
uint64_t zPMSWINC_EL0;

uint64_t zMemAttr_NC;


uint64_t zMemAttr_WT;


uint64_t zMemAttr_WB;


uint64_t zMemHint_No;


uint64_t zMemHint_RA;


uint64_t zMemHint_RWA;


// register zEventRegister
uint64_t zEventRegister;

// register z_V
zz5vecz8z5bvz9 z_V;

uint64_t zDefaultPARTID;


uint64_t zDefaultPMG;


int64_t zCAPABILITY_DBYTES;


int64_t zLOG2_CAPABILITY_DBYTES;


uint64_t zDebugHalt_Breakpoint;


uint64_t zDebugHalt_Watchpoint;


uint64_t zDebugHalt_HaltInstruction;


uint64_t zCAP_NO_SEALING;


uint64_t zCAP_SEAL_TYPE_RB;


uint64_t zCAP_SEAL_TYPE_LPB;


uint64_t zCAP_SEAL_TYPE_LB;


int64_t zCAP_MAX_FIXED_SEAL_TYPE;


uint64_t zCAP_PERM_LOAD;


uint64_t zCAP_PERM_STORE;


uint64_t zCAP_PERM_LOAD_CAP;


uint64_t zCAP_PERM_STORE_CAP;


uint64_t zCAP_PERM_STORE_LOCAL;


uint64_t zCAP_PERM_SEAL;


uint64_t zCAP_PERM_UNSEAL;


uint64_t zCAP_PERM_BRANCH_SEALED_PAIR;


uint64_t zCAP_PERM_MUTABLE_LOAD;


uint64_t zCAP_PERM_GLOBAL;


uint64_t zCAP_PERM_NONE;


int64_t zCAP_OTYPE_NUM_BITS;


int64_t zCAP_LENGTH_NUM_BITS;


sail_int zCAP_MAX_OBJECT_TYPE;


// register z__saved_exception_level
uint64_t z__saved_exception_level;

// register z__CNTControlBase
uint64_t z__CNTControlBase;

// register z__highest_el_aarch32
bool z__highest_el_aarch32;

uint64_t z__exclusive_granule_sizze;


uint64_t zCFG_ID_AA64PFR0_EL1_MPAM;


// register zSP_EL3
lbits zSP_EL3;

int64_t zCAPABILITY_DBITS;


lbits zCMAX;


// register zTestCap
lbits zTestCap;

static const size_t SAIL_TEST_COUNT = 0;
static unit (*const SAIL_TESTS[1])(unit) = {
  NULL
};
static const char* const SAIL_TEST_NAMES[1] = {
  NULL
};

void sailgen___id(sail_int *z8zE0, sail_int zx)
{
  COPY(sail_int)((*(&z8zE0)), zx);
end_function_275: ;
  goto end_function_287;
end_block_exception_276: ;
  goto end_function_287;
end_function_287: ;
}

bool sailgen_neq_int(sail_int zx, sail_int zy)
{
  bool z8zE1;
  bool z2zE242;
  z2zE242 = eq_int(zx, zy);
  z8zE1 = not(z2zE242);
end_function_273: ;
  return z8zE1;
end_block_exception_274: ;

  return false;
}

lbits zghz30;

void startup_sailgen_sail_ones(void)
{    CREATE(lbits)(&zghz30);
}

void sailgen_sail_ones(lbits *z8zE3, sail_int zn)
{
  RECREATE(lbits)(&zghz30);
  zeros(&zghz30, zn);
  not_bits((*(&z8zE3)), zghz30);
end_function_269: ;
  goto end_function_286;
end_block_exception_270: ;
  goto end_function_286;
end_function_286: ;
}



void finish_sailgen_sail_ones(void)
{    KILL(lbits)(&zghz30);
}

sail_int zghz31;

void startup_sailgen_eq_bits_int(void)
{    CREATE(sail_int)(&zghz31);
}

bool sailgen_eq_bits_int(lbits zx, sail_int zy)
{
  bool z8zE4;
  RECREATE(sail_int)(&zghz31);
  sail_unsigned(&zghz31, zx);
  z8zE4 = eq_int(zghz31, zy);
end_function_267: ;
  return z8zE4;
end_block_exception_268: ;

  return false;
}



void finish_sailgen_eq_bits_int(void)
{    KILL(sail_int)(&zghz31);
}

void sailgen_Ones(lbits *z8zE5, sail_int zn)
{
  sailgen_sail_ones((*(&z8zE5)), zn);
end_function_265: ;
  goto end_function_285;
end_block_exception_266: ;
  goto end_function_285;
end_function_285: ;
}

void sailgen_Zeros(lbits *z8zE6, sail_int zn)
{
  zeros((*(&z8zE6)), zn);
end_function_263: ;
  goto end_function_284;
end_block_exception_264: ;
  goto end_function_284;
end_function_284: ;
}

uint64_t sailgen_Bit(uint64_t zb)
{
  uint64_t z8zE7;
  z8zE7 = (UINT64_C(1) & (zb >> INT64_C(0)));
end_function_261: ;
  return z8zE7;
end_block_exception_262: ;

  return UINT64_C(0);
}

sail_int zghz32;
sail_int zghz33;
sail_int zghz34;

void startup_sailgen_integer_subrange(void)
{
  CREATE(sail_int)(&zghz32);
  CREATE(sail_int)(&zghz33);
  CREATE(sail_int)(&zghz34);
}

void sailgen_integer_subrange(lbits *z8zE8, sail_int zi, sail_int zhi, sail_int zlo)
{
  RECREATE(sail_int)(&zghz32);
  {
    RECREATE(sail_int)(&zghz33);
    sub_int(&zghz33, zhi, zlo);
    {
      RECREATE(sail_int)(&zghz34);
      CONVERT_OF(sail_int, mach_int)(&zghz34, INT64_C(1));
      add_int(&zghz32, zghz33, zghz34);
    }
  }
  get_slice_int((*(&z8zE8)), zghz32, zi, zlo);
end_function_259: ;
  goto end_function_283;
end_block_exception_260: ;
  goto end_function_283;
end_function_283: ;
}



void finish_sailgen_integer_subrange(void)
{
  KILL(sail_int)(&zghz34);
  KILL(sail_int)(&zghz33);
  KILL(sail_int)(&zghz32);
}

void sailgen_Slice_int(lbits *z8zE9, sail_int zi, sail_int zl, sail_int zn)
{
  get_slice_int((*(&z8zE9)), zn, zi, zl);
end_function_257: ;
  goto end_function_282;
end_block_exception_258: ;
  goto end_function_282;
end_function_282: ;
}

enum zsignal sailgen_undefined_signal(unit z3zE667)
{
  enum zsignal z8zE10;
  z8zE10 = zLOW;
end_function_255: ;
  return z8zE10;
end_block_exception_256: ;

  return ((enum zsignal)0);
}

void create_letbind_0(void) {

  uint64_t z3zE0;
  z3zE0 = UINT64_C(0b01);
  zEL1 = z3zE0;
let_end_11: ;
}
void kill_letbind_0(void) {
}

void create_letbind_1(void) {

  uint64_t z3zE1;
  z3zE1 = UINT64_C(0b10);
  zEL2 = z3zE1;
let_end_12: ;
}
void kill_letbind_1(void) {
}

void create_letbind_2(void) {

  uint64_t z3zE2;
  z3zE2 = UINT64_C(0b11);
  zEL3 = z3zE2;
let_end_13: ;
}
void kill_letbind_2(void) {
}

struct zProcState zghz35;
struct zProcState zghz36;

void startup_sailgen_undefined_ProcState(void)
{


}

struct zProcState sailgen_undefined_ProcState(unit z3zE665)
{
  struct zProcState zghz35;
  struct zProcState zghz36;
  zghz36.zA = UINT64_C(0b0);
  zghz36.zC = UINT64_C(0b0);
  zghz36.zC64 = UINT64_C(0b0);
  zghz36.zD = UINT64_C(0b0);
  zghz36.zDIT = UINT64_C(0b0);
  zghz36.zE = UINT64_C(0b0);
  zghz36.zEL = UINT64_C(0b00);
  zghz36.zF = UINT64_C(0b0);
  zghz36.zGE = UINT64_C(0x0);
  zghz36.zI = UINT64_C(0b0);
  zghz36.zIL = UINT64_C(0b0);
  zghz36.zIT = UINT64_C(0x00);
  zghz36.zJ = UINT64_C(0b0);
  zghz36.zM = UINT64_C(0b00000);
  zghz36.zN = UINT64_C(0b0);
  zghz36.zPAN = UINT64_C(0b0);
  zghz36.zQ = UINT64_C(0b0);
  zghz36.zSP = UINT64_C(0b0);
  zghz36.zSS = UINT64_C(0b0);
  zghz36.zSSBS = UINT64_C(0b0);
  zghz36.zT = UINT64_C(0b0);
  zghz36.zTCO = UINT64_C(0b0);
  zghz36.zUAO = UINT64_C(0b0);
  zghz36.zV = UINT64_C(0b0);
  zghz36.zZ = UINT64_C(0b0);
  zghz36.znRW = UINT64_C(0b0);
  zghz35 = zghz36;
end_function_253: ;
  return zghz35;
end_block_exception_254: ;
  struct zProcState z8zE38 = { .zA = UINT64_C(0), .zC = UINT64_C(0), .zC64 = UINT64_C(0), .zD = UINT64_C(0), .zDIT = UINT64_C(0), .zE = UINT64_C(0), .zEL = UINT64_C(0xdeadc0de), .zF = UINT64_C(0), .zGE = UINT64_C(0xdeadc0de), .zI = UINT64_C(0), .zIL = UINT64_C(0), .zIT = UINT64_C(0xdeadc0de), .zJ = UINT64_C(0), .zM = UINT64_C(0xdeadc0de), .zN = UINT64_C(0), .zPAN = UINT64_C(0), .zQ = UINT64_C(0), .zSP = UINT64_C(0), .zSS = UINT64_C(0), .zSSBS = UINT64_C(0), .zT = UINT64_C(0), .zTCO = UINT64_C(0), .zUAO = UINT64_C(0), .zV = UINT64_C(0), .zZ = UINT64_C(0), .znRW = UINT64_C(0) };
  return z8zE38;
}



void finish_sailgen_undefined_ProcState(void)
{
}

void create_letbind_3(void) {

  uint64_t z3zE3;
  z3zE3 = UINT64_C(0b00);
  zEL0 = z3zE3;
let_end_15: ;
}
void kill_letbind_3(void) {
}

void create_letbind_4(void) {

  int64_t z3zE4;
  z3zE4 = INT64_C(56);
  zCAP_FLAGS_LO_BIT = z3zE4;
let_end_16: ;
}
void kill_letbind_4(void) {
}

void create_letbind_5(void) {

  int64_t z3zE5;
  z3zE5 = INT64_C(63);
  zCAP_VALUE_HI_BIT = z3zE5;
let_end_17: ;
}
void kill_letbind_5(void) {
}

void create_letbind_6(void) {

  int64_t z3zE6;
  z3zE6 = INT64_C(0);
  zCAP_VALUE_LO_BIT = z3zE6;
let_end_18: ;
}
void kill_letbind_6(void) {
}

void create_letbind_7(void) {

  int64_t z3zE7;
  int64_t z2zE0;
  z2zE0 = (zCAP_VALUE_HI_BIT - zCAP_VALUE_LO_BIT);
  z3zE7 = (z2zE0 + INT64_C(1));
  zCAP_VALUE_NUM_BITS = z3zE7;
let_end_19: ;
}
void kill_letbind_7(void) {
}

void create_letbind_8(void) {

  int64_t z3zE8;
  z3zE8 = INT64_C(79);
  zCAP_BASE_HI_BIT = z3zE8;
let_end_20: ;
}
void kill_letbind_8(void) {
}

void create_letbind_9(void) {

  int64_t z3zE9;
  z3zE9 = INT64_C(64);
  zCAP_BASE_LO_BIT = z3zE9;
let_end_21: ;
}
void kill_letbind_9(void) {
}

void create_letbind_10(void) {

  int64_t z3zE10;
  int64_t z2zE1;
  z2zE1 = (zCAP_BASE_HI_BIT - zCAP_BASE_LO_BIT);
  z3zE10 = (z2zE1 + INT64_C(1));
  zCAP_MW = z3zE10;
let_end_22: ;
}
void kill_letbind_10(void) {
}

sail_int zghz37;
sail_int zghz38;
sail_int zghz39;

void startup_sailgen_CapBoundsUsesValue(void)
{
  CREATE(sail_int)(&zghz37);
  CREATE(sail_int)(&zghz38);
  CREATE(sail_int)(&zghz39);
}

bool sailgen_CapBoundsUsesValue(sail_int zexp)
{
  bool z8zE12;
  bool z2zE236;
  {
    RECREATE(sail_int)(&zghz37);
    {
      RECREATE(sail_int)(&zghz39);
      CONVERT_OF(sail_int, mach_int)(&zghz39, zCAP_MW);
      add_int(&zghz37, zexp, zghz39);
    }
    {
      RECREATE(sail_int)(&zghz38);
      CONVERT_OF(sail_int, mach_int)(&zghz38, zCAP_VALUE_NUM_BITS);
      z2zE236 = lt(zghz37, zghz38);
    }
  }
  z8zE12 = z2zE236;
  goto cleanup_250;
  /* unreachable after return */
  goto end_cleanup_251;
cleanup_250: ;
  goto end_function_249;
end_cleanup_251: ;
end_function_249: ;
  return z8zE12;
end_block_exception_252: ;

  return false;
}



void finish_sailgen_CapBoundsUsesValue(void)
{
  KILL(sail_int)(&zghz39);
  KILL(sail_int)(&zghz38);
  KILL(sail_int)(&zghz37);
}

void create_letbind_11(void) {

  int64_t z3zE11;
  z3zE11 = INT64_C(66);
  zCAP_BASE_EXP_HI_BIT = z3zE11;
let_end_24: ;
}
void kill_letbind_11(void) {
}

void create_letbind_12(void) {

  int64_t z3zE12;
  z3zE12 = INT64_C(82);
  zCAP_LIMIT_EXP_HI_BIT = z3zE12;
let_end_25: ;
}
void kill_letbind_12(void) {
}

void create_letbind_13(void) {

  int64_t z3zE13;
  z3zE13 = INT64_C(80);
  zCAP_LIMIT_LO_BIT = z3zE13;
let_end_26: ;
}
void kill_letbind_13(void) {
}

void create_letbind_14(void) {

  int64_t z3zE14;
  z3zE14 = INT64_C(94);
  zCAP_IE_BIT = z3zE14;
let_end_27: ;
}
void kill_letbind_14(void) {
}

sail_int zghz310;

void startup_sailgen_CapIsInternalExponent(void)
{    CREATE(sail_int)(&zghz310);
}

bool sailgen_CapIsInternalExponent(lbits zc)
{
  bool z8zE13;
  bool z2zE234;
  {
    uint64_t z2zE233;
    {
      uint64_t z2zE232;
      {
        RECREATE(sail_int)(&zghz310);
        CONVERT_OF(sail_int, mach_int)(&zghz310, zCAP_IE_BIT);
        z2zE232 = bitvector_access(zc, zghz310);
      }
      uint64_t z3zE664;
      z3zE664 = UINT64_C(0b0);
      z3zE664 = update_fbits(z3zE664, INT64_C(0), z2zE232);
      z2zE233 = z3zE664;
    }
    z2zE234 = (z2zE233 == UINT64_C(0b0));
  }
  z8zE13 = z2zE234;
  goto cleanup_246;
  /* unreachable after return */
  goto end_cleanup_247;
cleanup_246: ;
  goto end_function_245;
end_cleanup_247: ;
end_function_245: ;
  return z8zE13;
end_block_exception_248: ;

  return false;
}



void finish_sailgen_CapIsInternalExponent(void)
{    KILL(sail_int)(&zghz310);
}

lbits zghz311;
sail_int zghz312;
sail_int zghz313;
sail_int zghz314;
lbits zghz315;
sail_int zghz316;
sail_int zghz317;
lbits zghz318;

void startup_sailgen_CapGetExponent(void)
{
  CREATE(lbits)(&zghz311);
  CREATE(sail_int)(&zghz312);
  CREATE(sail_int)(&zghz313);
  CREATE(sail_int)(&zghz314);
  CREATE(lbits)(&zghz315);
  CREATE(sail_int)(&zghz316);
  CREATE(sail_int)(&zghz317);
  CREATE(lbits)(&zghz318);
}

int64_t sailgen_CapGetExponent(lbits zc)
{
  int64_t z8zE14;
  bool z2zE227;
  z2zE227 = sailgen_CapIsInternalExponent(zc);
  if (z2zE227) {
    uint64_t znexp;
    {
      uint64_t z2zE230;
      {
        RECREATE(sail_int)(&zghz316);
        CONVERT_OF(sail_int, mach_int)(&zghz316, zCAP_LIMIT_EXP_HI_BIT);
        RECREATE(sail_int)(&zghz317);
        CONVERT_OF(sail_int, mach_int)(&zghz317, zCAP_LIMIT_LO_BIT);
        RECREATE(lbits)(&zghz318);
        vector_subrange_lbits(&zghz318, zc, zghz316, zghz317);
        z2zE230 = CONVERT_OF(fbits, lbits)(zghz318, true);
      }
      uint64_t z2zE231;
      {
        RECREATE(sail_int)(&zghz313);
        CONVERT_OF(sail_int, mach_int)(&zghz313, zCAP_BASE_EXP_HI_BIT);
        RECREATE(sail_int)(&zghz314);
        CONVERT_OF(sail_int, mach_int)(&zghz314, zCAP_BASE_LO_BIT);
        RECREATE(lbits)(&zghz315);
        vector_subrange_lbits(&zghz315, zc, zghz313, zghz314);
        z2zE231 = CONVERT_OF(fbits, lbits)(zghz315, true);
      }
      znexp = (z2zE230 << 3) | z2zE231;
    }
    int64_t z2zE229;
    {
      uint64_t z2zE228;
      z2zE228 = (~(znexp) & UINT64_C(0b111111));
      {
        RECREATE(lbits)(&zghz311);
        CONVERT_OF(lbits, fbits)(&zghz311, z2zE228, UINT64_C(6) , true);
        RECREATE(sail_int)(&zghz312);
        sail_unsigned(&zghz312, zghz311);
        z2zE229 = CONVERT_OF(mach_int, sail_int)(zghz312);
      }
    }
    z8zE14 = z2zE229;
    goto cleanup_242;
    /* unreachable after return */
    goto end_cleanup_243;
  cleanup_242: ;
    goto end_function_239;
  end_cleanup_243: ;
  } else {
    z8zE14 = INT64_C(0);
    goto cleanup_240;
    /* unreachable after return */
    goto end_cleanup_241;
  cleanup_240: ;
    goto end_function_239;
  end_cleanup_241: ;
  }
end_function_239: ;
  return z8zE14;
end_block_exception_244: ;

  return INT64_C(0xdeadc0de);
}



void finish_sailgen_CapGetExponent(void)
{
  KILL(lbits)(&zghz318);
  KILL(sail_int)(&zghz317);
  KILL(sail_int)(&zghz316);
  KILL(lbits)(&zghz315);
  KILL(sail_int)(&zghz314);
  KILL(sail_int)(&zghz313);
  KILL(sail_int)(&zghz312);
  KILL(lbits)(&zghz311);
}

sail_int zghz319;
sail_int zghz320;
lbits zghz321;

void startup_sailgen_CapGetValue(void)
{
  CREATE(sail_int)(&zghz319);
  CREATE(sail_int)(&zghz320);
  CREATE(lbits)(&zghz321);
}

uint64_t sailgen_CapGetValue(lbits zc)
{
  uint64_t z8zE15;
  uint64_t z2zE226;
  {
    RECREATE(sail_int)(&zghz319);
    CONVERT_OF(sail_int, mach_int)(&zghz319, zCAP_VALUE_HI_BIT);
    RECREATE(sail_int)(&zghz320);
    CONVERT_OF(sail_int, mach_int)(&zghz320, zCAP_VALUE_LO_BIT);
    RECREATE(lbits)(&zghz321);
    vector_subrange_lbits(&zghz321, zc, zghz319, zghz320);
    z2zE226 = CONVERT_OF(fbits, lbits)(zghz321, true);
  }
  z8zE15 = z2zE226;
  goto cleanup_236;
  /* unreachable after return */
  goto end_cleanup_237;
cleanup_236: ;
  goto end_function_235;
end_cleanup_237: ;
end_function_235: ;
  return z8zE15;
end_block_exception_238: ;

  return UINT64_C(0xdeadc0de);
}



void finish_sailgen_CapGetValue(void)
{
  KILL(lbits)(&zghz321);
  KILL(sail_int)(&zghz320);
  KILL(sail_int)(&zghz319);
}

void create_letbind_15(void) {

  int64_t z3zE15;
  z3zE15 = (zCAP_VALUE_NUM_BITS + INT64_C(1));
  zCAP_BOUND_NUM_BITS = z3zE15;
let_end_31: ;
}
void kill_letbind_15(void) {
}

void create_letbind_16(void) {    CREATE(lbits)(&zCAP_BOUND_MAX);

  lbits z3zE16;
  CREATE(lbits)(&z3zE16);
  sail_int z2zE2;
  CREATE(sail_int)(&z2zE2);
  {
    sail_int z3zE685;
    CREATE(sail_int)(&z3zE685);
    CONVERT_OF(sail_int, mach_int)(&z3zE685, INT64_C(1));
    sail_int z3zE686;
    CREATE(sail_int)(&z3zE686);
    CONVERT_OF(sail_int, mach_int)(&z3zE686, zCAP_VALUE_NUM_BITS);
    shl_int(&z2zE2, z3zE685, z3zE686);
    KILL(sail_int)(&z3zE686);
    KILL(sail_int)(&z3zE685);
  }
  {
    sail_int z3zE683;
    CREATE(sail_int)(&z3zE683);
    CONVERT_OF(sail_int, mach_int)(&z3zE683, INT64_C(0));
    sail_int z3zE684;
    CREATE(sail_int)(&z3zE684);
    CONVERT_OF(sail_int, mach_int)(&z3zE684, zCAP_BOUND_NUM_BITS);
    sailgen_Slice_int(&z3zE16, z2zE2, z3zE683, z3zE684);
    KILL(sail_int)(&z3zE684);
    KILL(sail_int)(&z3zE683);
  }
  KILL(sail_int)(&z2zE2);
  COPY(lbits)(&zCAP_BOUND_MAX, z3zE16);
  KILL(lbits)(&z3zE16);
let_end_32: ;
}
void kill_letbind_16(void) {    KILL(lbits)(&zCAP_BOUND_MAX);
}

void create_letbind_17(void) {    CREATE(lbits)(&zCAP_BOUND_MIN);

  lbits z3zE17;
  CREATE(lbits)(&z3zE17);
  {
    sail_int z3zE687;
    CREATE(sail_int)(&z3zE687);
    CONVERT_OF(sail_int, mach_int)(&z3zE687, INT64_C(0));
    sail_int z3zE688;
    CREATE(sail_int)(&z3zE688);
    CONVERT_OF(sail_int, mach_int)(&z3zE688, INT64_C(0));
    sail_int z3zE689;
    CREATE(sail_int)(&z3zE689);
    CONVERT_OF(sail_int, mach_int)(&z3zE689, zCAP_BOUND_NUM_BITS);
    sailgen_Slice_int(&z3zE17, z3zE687, z3zE688, z3zE689);
    KILL(sail_int)(&z3zE689);
    KILL(sail_int)(&z3zE688);
    KILL(sail_int)(&z3zE687);
  }
  COPY(lbits)(&zCAP_BOUND_MIN, z3zE17);
  KILL(lbits)(&z3zE17);
let_end_33: ;
}
void kill_letbind_17(void) {    KILL(lbits)(&zCAP_BOUND_MIN);
}

void create_letbind_18(void) {

  int64_t z3zE18;
  z3zE18 = INT64_C(63);
  zCAP_MAX_ENCODEABLE_EXPONENT = z3zE18;
let_end_34: ;
}
void kill_letbind_18(void) {
}

void create_letbind_19(void) {

  int64_t z3zE19;
  int64_t z2zE3;
  z2zE3 = (zCAP_VALUE_NUM_BITS - zCAP_MW);
  z3zE19 = (z2zE3 + INT64_C(2));
  zCAP_MAX_EXPONENT = z3zE19;
let_end_35: ;
}
void kill_letbind_19(void) {
}

uint64_t sailgen_CapBoundsAddress(uint64_t zaddress)
{
  uint64_t z8zE16;
  uint64_t z2zE225;
  {
    uint64_t z2zE224;
    {
      int64_t z2zE223;
      z2zE223 = (zCAP_FLAGS_LO_BIT - INT64_C(1));
      z2zE224 = (safe_rshift(UINT64_MAX, 64 - 56) & (zaddress >> INT64_C(0)));
    }
    z2zE225 = fast_sign_extend(z2zE224, 56, 64);
  }
  z8zE16 = z2zE225;
  goto cleanup_232;
  /* unreachable after return */
  goto end_cleanup_233;
cleanup_232: ;
  goto end_function_231;
end_cleanup_233: ;
end_function_231: ;
  return z8zE16;
end_block_exception_234: ;

  return UINT64_C(0xdeadc0de);
}

void create_letbind_20(void) {

  int64_t z3zE20;
  z3zE20 = INT64_C(67);
  zCAP_BASE_MANTISSA_LO_BIT = z3zE20;
let_end_37: ;
}
void kill_letbind_20(void) {
}

sail_int zghz322;
sail_int zghz323;
lbits zghz324;
sail_int zghz325;
sail_int zghz326;
lbits zghz327;

void startup_sailgen_CapGetBottom(void)
{
  CREATE(sail_int)(&zghz322);
  CREATE(sail_int)(&zghz323);
  CREATE(lbits)(&zghz324);
  CREATE(sail_int)(&zghz325);
  CREATE(sail_int)(&zghz326);
  CREATE(lbits)(&zghz327);
}

uint64_t sailgen_CapGetBottom(lbits zc)
{
  uint64_t z8zE17;
  bool z2zE219;
  z2zE219 = sailgen_CapIsInternalExponent(zc);
  if (z2zE219) {
    uint64_t z2zE221;
    {
      uint64_t z2zE220;
      {
        RECREATE(sail_int)(&zghz325);
        CONVERT_OF(sail_int, mach_int)(&zghz325, zCAP_BASE_HI_BIT);
        RECREATE(sail_int)(&zghz326);
        CONVERT_OF(sail_int, mach_int)(&zghz326, zCAP_BASE_MANTISSA_LO_BIT);
        RECREATE(lbits)(&zghz327);
        vector_subrange_lbits(&zghz327, zc, zghz325, zghz326);
        z2zE220 = CONVERT_OF(fbits, lbits)(zghz327, true);
      }
      z2zE221 = (z2zE220 << 3) | UINT64_C(0b000);
    }
    z8zE17 = z2zE221;
    goto cleanup_228;
    /* unreachable after return */
    goto end_cleanup_229;
  cleanup_228: ;
    goto end_function_225;
  end_cleanup_229: ;
  } else {
    uint64_t z2zE222;
    {
      RECREATE(sail_int)(&zghz322);
      CONVERT_OF(sail_int, mach_int)(&zghz322, zCAP_BASE_HI_BIT);
      RECREATE(sail_int)(&zghz323);
      CONVERT_OF(sail_int, mach_int)(&zghz323, zCAP_BASE_LO_BIT);
      RECREATE(lbits)(&zghz324);
      vector_subrange_lbits(&zghz324, zc, zghz322, zghz323);
      z2zE222 = CONVERT_OF(fbits, lbits)(zghz324, true);
    }
    z8zE17 = z2zE222;
    goto cleanup_226;
    /* unreachable after return */
    goto end_cleanup_227;
  cleanup_226: ;
    goto end_function_225;
  end_cleanup_227: ;
  }
end_function_225: ;
  return z8zE17;
end_block_exception_230: ;

  return UINT64_C(0xdeadc0de);
}



void finish_sailgen_CapGetBottom(void)
{
  KILL(lbits)(&zghz327);
  KILL(sail_int)(&zghz326);
  KILL(sail_int)(&zghz325);
  KILL(lbits)(&zghz324);
  KILL(sail_int)(&zghz323);
  KILL(sail_int)(&zghz322);
}

void create_letbind_21(void) {

  int64_t z3zE21;
  z3zE21 = INT64_C(93);
  zCAP_LIMIT_HI_BIT = z3zE21;
let_end_39: ;
}
void kill_letbind_21(void) {
}

void create_letbind_22(void) {

  int64_t z3zE22;
  z3zE22 = INT64_C(83);
  zCAP_LIMIT_MANTISSA_LO_BIT = z3zE22;
let_end_40: ;
}
void kill_letbind_22(void) {
}

sail_int zghz328;
sail_int zghz329;

void startup_sailgen_CapUnsignedLessThan(void)
{
  CREATE(sail_int)(&zghz328);
  CREATE(sail_int)(&zghz329);
}

bool sailgen_CapUnsignedLessThan(lbits za, lbits zb)
{
  bool z8zE18;
  bool z2zE218;
  {
    RECREATE(sail_int)(&zghz328);
    sail_unsigned(&zghz328, za);
    RECREATE(sail_int)(&zghz329);
    sail_unsigned(&zghz329, zb);
    z2zE218 = lt(zghz328, zghz329);
  }
  z8zE18 = z2zE218;
  goto cleanup_222;
  /* unreachable after return */
  goto end_cleanup_223;
cleanup_222: ;
  goto end_function_221;
end_cleanup_223: ;
end_function_221: ;
  return z8zE18;
end_block_exception_224: ;

  return false;
}



void finish_sailgen_CapUnsignedLessThan(void)
{
  KILL(sail_int)(&zghz329);
  KILL(sail_int)(&zghz328);
}

lbits zghz330;
sail_int zghz331;
sail_int zghz332;
lbits zghz333;
lbits zghz334;
lbits zghz335;
lbits zghz336;
sail_int zghz337;
sail_int zghz338;
lbits zghz339;
sail_int zghz340;
sail_int zghz341;
lbits zghz342;

void startup_sailgen_CapGetTop(void)
{
  CREATE(lbits)(&zghz330);
  CREATE(sail_int)(&zghz331);
  CREATE(sail_int)(&zghz332);
  CREATE(lbits)(&zghz333);
  CREATE(lbits)(&zghz334);
  CREATE(lbits)(&zghz335);
  CREATE(lbits)(&zghz336);
  CREATE(sail_int)(&zghz337);
  CREATE(sail_int)(&zghz338);
  CREATE(lbits)(&zghz339);
  CREATE(sail_int)(&zghz340);
  CREATE(sail_int)(&zghz341);
  CREATE(lbits)(&zghz342);
}

uint64_t sailgen_CapGetTop(lbits zc)
{
  uint64_t z8zE19;
  uint64_t zlmsb;
  zlmsb = UINT64_C(0b00);
  uint64_t zlcarry;
  zlcarry = UINT64_C(0b00);
  uint64_t zb;
  zb = sailgen_CapGetBottom(zc);
  uint64_t zt;
  zt = UINT64_C(0x0000);
  bool z2zE200;
  z2zE200 = sailgen_CapIsInternalExponent(zc);
  unit z3zE662;
  if (z2zE200) {
    zlmsb = UINT64_C(0b01);
    unit z3zE663;
    z3zE663 = UNIT;
    uint64_t z2zE202;
    {
      uint64_t z2zE201;
      {
        RECREATE(sail_int)(&zghz340);
        CONVERT_OF(sail_int, mach_int)(&zghz340, zCAP_LIMIT_HI_BIT);
        RECREATE(sail_int)(&zghz341);
        CONVERT_OF(sail_int, mach_int)(&zghz341, zCAP_LIMIT_MANTISSA_LO_BIT);
        RECREATE(lbits)(&zghz342);
        vector_subrange_lbits(&zghz342, zc, zghz340, zghz341);
        z2zE201 = CONVERT_OF(fbits, lbits)(zghz342, true);
      }
      z2zE202 = (UINT64_C(0b00) << 11) | z2zE201;
    }
    zt = (z2zE202 << 3) | UINT64_C(0b000);
    z3zE662 = UNIT;
  } else {
    uint64_t z2zE203;
    {
      RECREATE(sail_int)(&zghz337);
      CONVERT_OF(sail_int, mach_int)(&zghz337, zCAP_LIMIT_HI_BIT);
      RECREATE(sail_int)(&zghz338);
      CONVERT_OF(sail_int, mach_int)(&zghz338, zCAP_LIMIT_LO_BIT);
      RECREATE(lbits)(&zghz339);
      vector_subrange_lbits(&zghz339, zc, zghz337, zghz338);
      z2zE203 = CONVERT_OF(fbits, lbits)(zghz339, true);
    }
    zt = (UINT64_C(0b00) << 14) | z2zE203;
    z3zE662 = UNIT;
  }
  bool z2zE208;
  {
    uint64_t z2zE206;
    {
      int64_t z2zE204;
      z2zE204 = (zCAP_MW - INT64_C(3));
      z2zE206 = (safe_rshift(UINT64_MAX, 64 - 14) & (zt >> INT64_C(0)));
    }
    uint64_t z2zE207;
    {
      int64_t z2zE205;
      z2zE205 = (zCAP_MW - INT64_C(3));
      z2zE207 = (safe_rshift(UINT64_MAX, 64 - 14) & (zb >> INT64_C(0)));
    }
    {
      RECREATE(lbits)(&zghz335);
      CONVERT_OF(lbits, fbits)(&zghz335, z2zE206, UINT64_C(14) , true);
      RECREATE(lbits)(&zghz336);
      CONVERT_OF(lbits, fbits)(&zghz336, z2zE207, UINT64_C(14) , true);
      z2zE208 = sailgen_CapUnsignedLessThan(zghz335, zghz336);
    }
  }
  unit z3zE661;
  if (z2zE208) {
    zlcarry = UINT64_C(0b01);
    z3zE661 = UNIT;
  } else {  z3zE661 = UNIT;  }
  int64_t z2zE213;
  z2zE213 = (zCAP_MW - INT64_C(1));
  int64_t z2zE214;
  z2zE214 = (zCAP_MW - INT64_C(2));
  uint64_t z2zE215;
  {
    uint64_t z2zE212;
    {
      uint64_t z2zE211;
      {
        int64_t z2zE209;
        z2zE209 = (zCAP_MW - INT64_C(1));
        int64_t z2zE210;
        z2zE210 = (zCAP_MW - INT64_C(2));
        z2zE211 = (safe_rshift(UINT64_MAX, 64 - 2) & (zb >> z2zE210));
      }
      z2zE212 = ((z2zE211 + zlmsb) & UINT64_C(0b11));
    }
    z2zE215 = ((z2zE212 + zlcarry) & UINT64_C(0b11));
  }
  {
    RECREATE(lbits)(&zghz330);
    CONVERT_OF(lbits, fbits)(&zghz330, zt, UINT64_C(16) , true);
    RECREATE(sail_int)(&zghz331);
    CONVERT_OF(sail_int, mach_int)(&zghz331, z2zE213);
    RECREATE(sail_int)(&zghz332);
    CONVERT_OF(sail_int, mach_int)(&zghz332, z2zE214);
    RECREATE(lbits)(&zghz333);
    CONVERT_OF(lbits, fbits)(&zghz333, z2zE215, UINT64_C(2) , true);
    RECREATE(lbits)(&zghz334);
    vector_update_subrange_lbits(&zghz334, zghz330, zghz331, zghz332, zghz333);
    zt = CONVERT_OF(fbits, lbits)(zghz334, true);
  }
  unit z3zE660;
  z3zE660 = UNIT;
  z8zE19 = zt;
  goto cleanup_218;
  /* unreachable after return */
  goto end_cleanup_219;
cleanup_218: ;
  goto end_function_217;
end_cleanup_219: ;
end_function_217: ;
  return z8zE19;
end_block_exception_220: ;

  return UINT64_C(0xdeadc0de);
}



void finish_sailgen_CapGetTop(void)
{
  KILL(lbits)(&zghz342);
  KILL(sail_int)(&zghz341);
  KILL(sail_int)(&zghz340);
  KILL(lbits)(&zghz339);
  KILL(sail_int)(&zghz338);
  KILL(sail_int)(&zghz337);
  KILL(lbits)(&zghz336);
  KILL(lbits)(&zghz335);
  KILL(lbits)(&zghz334);
  KILL(lbits)(&zghz333);
  KILL(sail_int)(&zghz332);
  KILL(sail_int)(&zghz331);
  KILL(lbits)(&zghz330);
}

bool sailgen_CapIsExponentOutOfRange(lbits zc)
{
  bool z8zE20;
  int64_t z2zE197;
  z2zE197 = sailgen_CapGetExponent(zc);
  bool z3zE657;
  {
    int64_t zexp;
    zexp = z2zE197;
    bool z2zE199;
    {
      bool z2zE198;
      z2zE198 = (zexp > zCAP_MAX_EXPONENT);
      bool z3zE658;
      if (z2zE198) {  z3zE658 = (zexp < zCAP_MAX_ENCODEABLE_EXPONENT);  } else {  z3zE658 = false;  }
      z2zE199 = z3zE658;
    }
    z8zE20 = z2zE199;
    goto cleanup_214;
    /* unreachable after return */
    goto finish_match_211;
    goto end_cleanup_215;
  cleanup_214: ;
    goto end_function_213;
  end_cleanup_215: ;
  }
case_212: ;
  sail_match_failure("CapIsExponentOutOfRange");
finish_match_211: ;
  z8zE20 = z3zE657;
end_function_213: ;
  return z8zE20;
end_block_exception_216: ;

  return false;
}

sail_int zghz343;
sail_int zghz344;

void startup_sailgen_CapUnsignedGreaterThan(void)
{
  CREATE(sail_int)(&zghz343);
  CREATE(sail_int)(&zghz344);
}

bool sailgen_CapUnsignedGreaterThan(lbits za, lbits zb)
{
  bool z8zE21;
  bool z2zE196;
  {
    RECREATE(sail_int)(&zghz343);
    sail_unsigned(&zghz343, za);
    RECREATE(sail_int)(&zghz344);
    sail_unsigned(&zghz344, zb);
    z2zE196 = gt(zghz343, zghz344);
  }
  z8zE21 = z2zE196;
  goto cleanup_208;
  /* unreachable after return */
  goto end_cleanup_209;
cleanup_208: ;
  goto end_function_207;
end_cleanup_209: ;
end_function_207: ;
  return z8zE21;
end_block_exception_210: ;

  return false;
}



void finish_sailgen_CapUnsignedGreaterThan(void)
{
  KILL(sail_int)(&zghz344);
  KILL(sail_int)(&zghz343);
}

lbits zghz345;
lbits zghz346;
lbits zghz347;
lbits zghz348;
lbits zghz349;
sail_int zghz350;
sail_int zghz351;
lbits zghz352;
lbits zghz353;
sail_int zghz354;
sail_int zghz355;
lbits zghz356;
sail_int zghz357;
sail_int zghz358;
lbits zghz359;
lbits zghz360;
sail_int zghz361;
sail_int zghz362;
sail_int zghz363;
lbits zghz364;
sail_int zghz365;
sail_int zghz366;
lbits zghz367;
lbits zghz368;
sail_int zghz369;
lbits zghz370;
sail_int zghz371;
sail_int zghz372;
lbits zghz373;
lbits zghz374;
sail_int zghz375;
lbits zghz376;
sail_int zghz377;
sail_int zghz378;
lbits zghz379;
lbits zghz380;
lbits zghz381;
lbits zghz382;
lbits zghz383;
lbits zghz384;
lbits zghz385;
sail_int zghz386;
sail_int zghz387;
lbits zghz388;
lbits zghz389;
lbits zghz390;
sail_int zghz391;
sail_int zghz392;
lbits zghz393;
sail_int zghz394;
sail_int zghz395;
lbits zghz396;
sail_int zghz397;
sail_int zghz398;
sail_int zghz399;
sail_int zghz3100;
sail_int zghz3101;
lbits zghz3102;
sail_int zghz3103;
lbits zghz3104;
sail_int zghz3105;
sail_int zghz3106;
sail_int zghz3107;
lbits zghz3108;
sail_int zghz3109;
lbits zghz3110;
lbits zghz3111;
lbits zghz3112;

void startup_sailgen_CapGetBounds(void)
{
  CREATE(lbits)(&zghz345);
  CREATE(lbits)(&zghz346);
  CREATE(lbits)(&zghz347);
  CREATE(lbits)(&zghz348);
  CREATE(lbits)(&zghz349);
  CREATE(sail_int)(&zghz350);
  CREATE(sail_int)(&zghz351);
  CREATE(lbits)(&zghz352);
  CREATE(lbits)(&zghz353);
  CREATE(sail_int)(&zghz354);
  CREATE(sail_int)(&zghz355);
  CREATE(lbits)(&zghz356);
  CREATE(sail_int)(&zghz357);
  CREATE(sail_int)(&zghz358);
  CREATE(lbits)(&zghz359);
  CREATE(lbits)(&zghz360);
  CREATE(sail_int)(&zghz361);
  CREATE(sail_int)(&zghz362);
  CREATE(sail_int)(&zghz363);
  CREATE(lbits)(&zghz364);
  CREATE(sail_int)(&zghz365);
  CREATE(sail_int)(&zghz366);
  CREATE(lbits)(&zghz367);
  CREATE(lbits)(&zghz368);
  CREATE(sail_int)(&zghz369);
  CREATE(lbits)(&zghz370);
  CREATE(sail_int)(&zghz371);
  CREATE(sail_int)(&zghz372);
  CREATE(lbits)(&zghz373);
  CREATE(lbits)(&zghz374);
  CREATE(sail_int)(&zghz375);
  CREATE(lbits)(&zghz376);
  CREATE(sail_int)(&zghz377);
  CREATE(sail_int)(&zghz378);
  CREATE(lbits)(&zghz379);
  CREATE(lbits)(&zghz380);
  CREATE(lbits)(&zghz381);
  CREATE(lbits)(&zghz382);
  CREATE(lbits)(&zghz383);
  CREATE(lbits)(&zghz384);
  CREATE(lbits)(&zghz385);
  CREATE(sail_int)(&zghz386);
  CREATE(sail_int)(&zghz387);
  CREATE(lbits)(&zghz388);
  CREATE(lbits)(&zghz389);
  CREATE(lbits)(&zghz390);
  CREATE(sail_int)(&zghz391);
  CREATE(sail_int)(&zghz392);
  CREATE(lbits)(&zghz393);
  CREATE(sail_int)(&zghz394);
  CREATE(sail_int)(&zghz395);
  CREATE(lbits)(&zghz396);
  CREATE(sail_int)(&zghz397);
  CREATE(sail_int)(&zghz398);
  CREATE(sail_int)(&zghz399);
  CREATE(sail_int)(&zghz3100);
  CREATE(sail_int)(&zghz3101);
  CREATE(lbits)(&zghz3102);
  CREATE(sail_int)(&zghz3103);
  CREATE(lbits)(&zghz3104);
  CREATE(sail_int)(&zghz3105);
  CREATE(sail_int)(&zghz3106);
  CREATE(sail_int)(&zghz3107);
  CREATE(lbits)(&zghz3108);
  CREATE(sail_int)(&zghz3109);
  CREATE(lbits)(&zghz3110);
  CREATE(lbits)(&zghz3111);
  CREATE(lbits)(&zghz3112);
}

void sailgen_CapGetBounds(struct ztuple_z8z5bvzCz0z5bvzCz0z5boolz9 *z8zE22, lbits zc)
{
  int64_t z2zE144;
  z2zE144 = sailgen_CapGetExponent(zc);
  struct ztuple_z8z5bvzCz0z5bvzCz0z5boolz9 z3zE624;
  CREATE(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z3zE624);
  {
    int64_t zexp;
    zexp = z2zE144;
    bool z2zE145;
    z2zE145 = (zexp == zCAP_MAX_ENCODEABLE_EXPONENT);
    unit z3zE627;
    if (z2zE145) {
      struct ztuple_z8z5bvzCz0z5bvzCz0z5boolz9 z3zE628;
      CREATE(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z3zE628);
      COPY(lbits)(&((&z3zE628)->ztup0), zCAP_BOUND_MIN);
      COPY(lbits)(&((&z3zE628)->ztup1), zCAP_BOUND_MAX);
      z3zE628.ztup2 = true;
      COPY(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)((*(&z8zE22)), z3zE628);
      goto cleanup_204;
      /* unreachable after return */
      goto end_cleanup_205;
    cleanup_204: ;
      KILL(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z3zE624);
      KILL(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z3zE628);
      goto end_function_199;
    end_cleanup_205: ;
    } else {  z3zE627 = UNIT;  }
    bool z2zE146;
    z2zE146 = sailgen_CapIsExponentOutOfRange(zc);
    unit z3zE625;
    if (z2zE146) {
      struct ztuple_z8z5bvzCz0z5bvzCz0z5boolz9 z3zE626;
      CREATE(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z3zE626);
      COPY(lbits)(&((&z3zE626)->ztup0), zCAP_BOUND_MIN);
      COPY(lbits)(&((&z3zE626)->ztup1), zCAP_BOUND_MAX);
      z3zE626.ztup2 = false;
      COPY(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)((*(&z8zE22)), z3zE626);
      goto cleanup_202;
      /* unreachable after return */
      goto end_cleanup_203;
    cleanup_202: ;
      KILL(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z3zE624);
      KILL(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z3zE626);
      goto end_function_199;
    end_cleanup_203: ;
    } else {  z3zE625 = UNIT;  }
    RECREATE(lbits)(&zghz345);
    {
      RECREATE(lbits)(&zghz3112);
      CONVERT_OF(lbits, fbits)(&zghz3112, UINT64_C(0b00), UINT64_C(2) , true);
      append_64(&zghz3112, zghz3112, UINT64_C(0x0000000000000000));
      COPY(lbits)(&zghz345, zghz3112);
    }
    RECREATE(lbits)(&zghz346);
    {
      RECREATE(lbits)(&zghz3111);
      CONVERT_OF(lbits, fbits)(&zghz3111, UINT64_C(0b00), UINT64_C(2) , true);
      append_64(&zghz3111, zghz3111, UINT64_C(0x0000000000000000));
      COPY(lbits)(&zghz346, zghz3111);
    }
    uint64_t zbottom;
    zbottom = sailgen_CapGetBottom(zc);
    uint64_t ztop;
    ztop = sailgen_CapGetTop(zc);
    sbits z2zE147;
    {
      RECREATE(sail_int)(&zghz3109);
      CONVERT_OF(sail_int, mach_int)(&zghz3109, zexp);
      RECREATE(lbits)(&zghz3110);
      sailgen_Zeros(&zghz3110, zghz3109);
      z2zE147 = CONVERT_OF(sbits, lbits)(zghz3110, true);
    }
    {
      RECREATE(sail_int)(&zghz3105);
      CONVERT_OF(sail_int, mach_int)(&zghz3105, INT64_C(66));
      RECREATE(sail_int)(&zghz3106);
      CONVERT_OF(sail_int, mach_int)(&zghz3106, zexp);
      RECREATE(sail_int)(&zghz3107);
      CONVERT_OF(sail_int, mach_int)(&zghz3107, INT64_C(0));
      RECREATE(lbits)(&zghz3108);
      CONVERT_OF(lbits, sbits)(&zghz3108, z2zE147, true);
      set_slice(&zghz345, zghz3105, zghz3106, zghz345, zghz3107, zghz3108);
    }
    unit z3zE635;
    z3zE635 = UNIT;
    sbits z2zE148;
    {
      RECREATE(sail_int)(&zghz3103);
      CONVERT_OF(sail_int, mach_int)(&zghz3103, zexp);
      RECREATE(lbits)(&zghz3104);
      sailgen_Zeros(&zghz3104, zghz3103);
      z2zE148 = CONVERT_OF(sbits, lbits)(zghz3104, true);
    }
    {
      RECREATE(sail_int)(&zghz399);
      CONVERT_OF(sail_int, mach_int)(&zghz399, INT64_C(66));
      RECREATE(sail_int)(&zghz3100);
      CONVERT_OF(sail_int, mach_int)(&zghz3100, zexp);
      RECREATE(sail_int)(&zghz3101);
      CONVERT_OF(sail_int, mach_int)(&zghz3101, INT64_C(0));
      RECREATE(lbits)(&zghz3102);
      CONVERT_OF(lbits, sbits)(&zghz3102, z2zE148, true);
      set_slice(&zghz346, zghz399, zghz3100, zghz346, zghz3101, zghz3102);
    }
    unit z3zE634;
    z3zE634 = UNIT;
    bool z2zE152;
    {
      int64_t z2zE151;
      {
        int64_t z2zE150;
        {
          int64_t z2zE149;
          {
            RECREATE(sail_int)(&zghz397);
            CONVERT_OF(sail_int, mach_int)(&zghz397, zexp);
            RECREATE(sail_int)(&zghz398);
            sailgen___id(&zghz398, zghz397);
            z2zE149 = CONVERT_OF(mach_int, sail_int)(zghz398);
          }
          z2zE150 = (z2zE149 + INT64_C(16));
        }
        z2zE151 = (z2zE150 - INT64_C(1));
      }
      z2zE152 = (z2zE151 < INT64_C(66));
    }
    unit z3zE633;
    z3zE633 = sail_assert(z2zE152, "v8_base.sail:1391.41-1391.42");
    int64_t z2zE154;
    {
      int64_t z2zE153;
      z2zE153 = (zexp + zCAP_MW);
      z2zE154 = (z2zE153 - INT64_C(1));
    }
    {
      RECREATE(sail_int)(&zghz394);
      CONVERT_OF(sail_int, mach_int)(&zghz394, z2zE154);
      RECREATE(sail_int)(&zghz395);
      CONVERT_OF(sail_int, mach_int)(&zghz395, zexp);
      RECREATE(lbits)(&zghz396);
      CONVERT_OF(lbits, fbits)(&zghz396, zbottom, UINT64_C(16) , true);
      vector_update_subrange_lbits(&zghz345, zghz345, zghz394, zghz395, zghz396);
    }
    unit z3zE632;
    z3zE632 = UNIT;
    int64_t z2zE156;
    {
      int64_t z2zE155;
      z2zE155 = (zexp + zCAP_MW);
      z2zE156 = (z2zE155 - INT64_C(1));
    }
    {
      RECREATE(sail_int)(&zghz391);
      CONVERT_OF(sail_int, mach_int)(&zghz391, z2zE156);
      RECREATE(sail_int)(&zghz392);
      CONVERT_OF(sail_int, mach_int)(&zghz392, zexp);
      RECREATE(lbits)(&zghz393);
      CONVERT_OF(lbits, fbits)(&zghz393, ztop, UINT64_C(16) , true);
      vector_update_subrange_lbits(&zghz346, zghz346, zghz391, zghz392, zghz393);
    }
    unit z3zE631;
    z3zE631 = UNIT;
    RECREATE(lbits)(&zghz347);
    {
      uint64_t z2zE193;
      {
        uint64_t z2zE192;
        z2zE192 = sailgen_CapGetValue(zc);
        z2zE193 = sailgen_CapBoundsAddress(z2zE192);
      }
      {
        RECREATE(lbits)(&zghz389);
        CONVERT_OF(lbits, fbits)(&zghz389, UINT64_C(0b00), UINT64_C(2) , true);
        RECREATE(lbits)(&zghz390);
        CONVERT_OF(lbits, fbits)(&zghz390, z2zE193, UINT64_C(64) , true);
        append(&zghz347, zghz389, zghz390);
      }
    }
    uint64_t zA3;
    {
      int64_t z2zE190;
      {
        int64_t z2zE188;
        z2zE188 = (zexp + zCAP_MW);
        z2zE190 = (z2zE188 - INT64_C(1));
      }
      int64_t z2zE191;
      {
        int64_t z2zE189;
        z2zE189 = (zexp + zCAP_MW);
        z2zE191 = (z2zE189 - INT64_C(3));
      }
      {
        RECREATE(sail_int)(&zghz386);
        CONVERT_OF(sail_int, mach_int)(&zghz386, z2zE190);
        RECREATE(sail_int)(&zghz387);
        CONVERT_OF(sail_int, mach_int)(&zghz387, z2zE191);
        RECREATE(lbits)(&zghz388);
        vector_subrange_lbits(&zghz388, zghz347, zghz386, zghz387);
        zA3 = CONVERT_OF(fbits, lbits)(zghz388, true);
      }
    }
    uint64_t zB3;
    {
      int64_t z2zE186;
      z2zE186 = (zCAP_MW - INT64_C(1));
      int64_t z2zE187;
      z2zE187 = (zCAP_MW - INT64_C(3));
      zB3 = (safe_rshift(UINT64_MAX, 64 - 3) & (zbottom >> z2zE187));
    }
    uint64_t zT3;
    {
      int64_t z2zE184;
      z2zE184 = (zCAP_MW - INT64_C(1));
      int64_t z2zE185;
      z2zE185 = (zCAP_MW - INT64_C(3));
      zT3 = (safe_rshift(UINT64_MAX, 64 - 3) & (ztop >> z2zE185));
    }
    uint64_t zR3;
    zR3 = ((zB3 - UINT64_C(0b001)) & UINT64_C(0b111));
    int64_t zaHi;
    zaHi = INT64_C(0);
    bool z2zE157;
    {
      RECREATE(lbits)(&zghz384);
      CONVERT_OF(lbits, fbits)(&zghz384, zA3, UINT64_C(3) , true);
      RECREATE(lbits)(&zghz385);
      CONVERT_OF(lbits, fbits)(&zghz385, zR3, UINT64_C(3) , true);
      z2zE157 = sailgen_CapUnsignedLessThan(zghz384, zghz385);
    }
    unit z3zE636;
    if (z2zE157) {
      zaHi = INT64_C(1);
      z3zE636 = UNIT;
    } else {
      zaHi = INT64_C(0);
      z3zE636 = UNIT;
    }
    struct ztuple_z8z5bvzCz0z5bvzCz0z5boolz9 z3zE637;
    CREATE(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z3zE637);
    {
      int64_t z1zE16;
      z1zE16 = zaHi;
      int64_t zbHi;
      zbHi = INT64_C(0);
      bool z2zE158;
      {
        RECREATE(lbits)(&zghz382);
        CONVERT_OF(lbits, fbits)(&zghz382, zB3, UINT64_C(3) , true);
        RECREATE(lbits)(&zghz383);
        CONVERT_OF(lbits, fbits)(&zghz383, zR3, UINT64_C(3) , true);
        z2zE158 = sailgen_CapUnsignedLessThan(zghz382, zghz383);
      }
      unit z3zE638;
      if (z2zE158) {
        zbHi = INT64_C(1);
        z3zE638 = UNIT;
      } else {
        zbHi = INT64_C(0);
        z3zE638 = UNIT;
      }
      struct ztuple_z8z5bvzCz0z5bvzCz0z5boolz9 z3zE639;
      CREATE(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z3zE639);
      {
        int64_t z1zE17;
        z1zE17 = zbHi;
        int64_t ztHi;
        ztHi = INT64_C(0);
        bool z2zE159;
        {
          RECREATE(lbits)(&zghz380);
          CONVERT_OF(lbits, fbits)(&zghz380, zT3, UINT64_C(3) , true);
          RECREATE(lbits)(&zghz381);
          CONVERT_OF(lbits, fbits)(&zghz381, zR3, UINT64_C(3) , true);
          z2zE159 = sailgen_CapUnsignedLessThan(zghz380, zghz381);
        }
        unit z3zE640;
        if (z2zE159) {
          ztHi = INT64_C(1);
          z3zE640 = UNIT;
        } else {
          ztHi = INT64_C(0);
          z3zE640 = UNIT;
        }
        struct ztuple_z8z5bvzCz0z5bvzCz0z5boolz9 z3zE641;
        CREATE(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z3zE641);
        {
          int64_t z1zE18;
          z1zE18 = ztHi;
          int64_t z2zE160;
          z2zE160 = (z1zE17 - z1zE16);
          struct ztuple_z8z5bvzCz0z5bvzCz0z5boolz9 z3zE642;
          CREATE(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z3zE642);
          {
            int64_t zcorrection_base;
            zcorrection_base = z2zE160;
            int64_t z2zE161;
            z2zE161 = (z1zE18 - z1zE16);
            struct ztuple_z8z5bvzCz0z5bvzCz0z5boolz9 z3zE643;
            CREATE(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z3zE643);
            {
              int64_t zcorrection_limit;
              zcorrection_limit = z2zE161;
              bool z2zE164;
              {
                int64_t z2zE162;
                z2zE162 = (zexp + zCAP_MW);
                int64_t z2zE163;
                z2zE163 = (zCAP_MAX_EXPONENT + zCAP_MW);
                z2zE164 = (z2zE162 < z2zE163);
              }
              unit z3zE644;
              if (z2zE164) {
                sbits zatop;
                {
                  int64_t z2zE169;
                  z2zE169 = (zexp + zCAP_MW);
                  {
                    RECREATE(sail_int)(&zghz377);
                    CONVERT_OF(sail_int, mach_int)(&zghz377, INT64_C(65));
                    RECREATE(sail_int)(&zghz378);
                    CONVERT_OF(sail_int, mach_int)(&zghz378, z2zE169);
                    RECREATE(lbits)(&zghz379);
                    vector_subrange_lbits(&zghz379, zghz347, zghz377, zghz378);
                    zatop = CONVERT_OF(sbits, lbits)(zghz379, true);
                  }
                }
                int64_t z2zE165;
                z2zE165 = (zexp + zCAP_MW);
                sbits z2zE166;
                {
                  RECREATE(lbits)(&zghz374);
                  CONVERT_OF(lbits, sbits)(&zghz374, zatop, true);
                  RECREATE(sail_int)(&zghz375);
                  CONVERT_OF(sail_int, mach_int)(&zghz375, zcorrection_base);
                  RECREATE(lbits)(&zghz376);
                  add_bits_int(&zghz376, zghz374, zghz375);
                  z2zE166 = CONVERT_OF(sbits, lbits)(zghz376, true);
                }
                {
                  RECREATE(sail_int)(&zghz371);
                  CONVERT_OF(sail_int, mach_int)(&zghz371, INT64_C(65));
                  RECREATE(sail_int)(&zghz372);
                  CONVERT_OF(sail_int, mach_int)(&zghz372, z2zE165);
                  RECREATE(lbits)(&zghz373);
                  CONVERT_OF(lbits, sbits)(&zghz373, z2zE166, true);
                  vector_update_subrange_lbits(&zghz345, zghz345, zghz371, zghz372, zghz373);
                }
                unit z3zE645;
                z3zE645 = UNIT;
                int64_t z2zE167;
                z2zE167 = (zexp + zCAP_MW);
                sbits z2zE168;
                {
                  RECREATE(lbits)(&zghz368);
                  CONVERT_OF(lbits, sbits)(&zghz368, zatop, true);
                  RECREATE(sail_int)(&zghz369);
                  CONVERT_OF(sail_int, mach_int)(&zghz369, zcorrection_limit);
                  RECREATE(lbits)(&zghz370);
                  add_bits_int(&zghz370, zghz368, zghz369);
                  z2zE168 = CONVERT_OF(sbits, lbits)(zghz370, true);
                }
                {
                  RECREATE(sail_int)(&zghz365);
                  CONVERT_OF(sail_int, mach_int)(&zghz365, INT64_C(65));
                  RECREATE(sail_int)(&zghz366);
                  CONVERT_OF(sail_int, mach_int)(&zghz366, z2zE167);
                  RECREATE(lbits)(&zghz367);
                  CONVERT_OF(lbits, sbits)(&zghz367, z2zE168, true);
                  vector_update_subrange_lbits(&zghz346, zghz346, zghz365, zghz366, zghz367);
                }
                z3zE644 = UNIT;
              } else {  z3zE644 = UNIT;  }
              uint64_t zl2;
              {
                RECREATE(sail_int)(&zghz362);
                CONVERT_OF(sail_int, mach_int)(&zghz362, INT64_C(64));
                RECREATE(sail_int)(&zghz363);
                CONVERT_OF(sail_int, mach_int)(&zghz363, INT64_C(63));
                RECREATE(lbits)(&zghz364);
                vector_subrange_lbits(&zghz364, zghz346, zghz362, zghz363);
                zl2 = CONVERT_OF(fbits, lbits)(zghz364, true);
              }
              uint64_t zb2;
              {
                uint64_t z2zE183;
                {
                  uint64_t z2zE182;
                  {
                    RECREATE(sail_int)(&zghz361);
                    CONVERT_OF(sail_int, mach_int)(&zghz361, INT64_C(63));
                    z2zE182 = bitvector_access(zghz345, zghz361);
                  }
                  uint64_t z3zE646;
                  z3zE646 = UINT64_C(0b0);
                  z3zE646 = update_fbits(z3zE646, INT64_C(0), z2zE182);
                  z2zE183 = z3zE646;
                }
                zb2 = (UINT64_C(0b0) << 1) | z2zE183;
              }
              bool z2zE173;
              {
                bool z2zE172;
                {
                  int64_t z2zE170;
                  z2zE170 = (zCAP_MAX_EXPONENT - INT64_C(1));
                  z2zE172 = (zexp < z2zE170);
                }
                bool z3zE647;
                if (z2zE172) {
                  uint64_t z2zE171;
                  z2zE171 = ((zl2 - zb2) & UINT64_C(0b11));
                  {
                    RECREATE(lbits)(&zghz359);
                    CONVERT_OF(lbits, fbits)(&zghz359, z2zE171, UINT64_C(2) , true);
                    RECREATE(lbits)(&zghz360);
                    CONVERT_OF(lbits, fbits)(&zghz360, UINT64_C(0b01), UINT64_C(2) , true);
                    z3zE647 = sailgen_CapUnsignedGreaterThan(zghz359, zghz360);
                  }
                } else {  z3zE647 = false;  }
                z2zE173 = z3zE647;
              }
              unit z3zE648;
              if (z2zE173) {
                uint64_t z2zE177;
                {
                  uint64_t z2zE176;
                  {
                    uint64_t z2zE175;
                    {
                      uint64_t z2zE174;
                      {
                        RECREATE(sail_int)(&zghz358);
                        CONVERT_OF(sail_int, mach_int)(&zghz358, INT64_C(64));
                        z2zE174 = bitvector_access(zghz346, zghz358);
                      }
                      uint64_t z3zE649;
                      z3zE649 = UINT64_C(0b0);
                      z3zE649 = update_fbits(z3zE649, INT64_C(0), z2zE174);
                      z2zE175 = z3zE649;
                    }
                    z2zE176 = (~(z2zE175) & UINT64_C(0b1));
                  }
                  z2zE177 = sailgen_Bit(z2zE176);
                }
                {
                  RECREATE(sail_int)(&zghz357);
                  CONVERT_OF(sail_int, mach_int)(&zghz357, INT64_C(64));
                  update_lbits(&zghz346, zghz346, zghz357, z2zE177);
                }
                z3zE648 = UNIT;
              } else {  z3zE648 = UNIT;  }
              struct ztuple_z8z5bvzCz0z5bvzCz0z5boolz9 z2zE181;
              CREATE(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z2zE181);
              {
                RECREATE(lbits)(&zghz348);
                {
                  uint64_t z2zE178;
                  {
                    RECREATE(sail_int)(&zghz354);
                    CONVERT_OF(sail_int, mach_int)(&zghz354, INT64_C(63));
                    RECREATE(sail_int)(&zghz355);
                    CONVERT_OF(sail_int, mach_int)(&zghz355, INT64_C(0));
                    RECREATE(lbits)(&zghz356);
                    vector_subrange_lbits(&zghz356, zghz345, zghz354, zghz355);
                    z2zE178 = CONVERT_OF(fbits, lbits)(zghz356, true);
                  }
                  {
                    RECREATE(lbits)(&zghz352);
                    CONVERT_OF(lbits, fbits)(&zghz352, UINT64_C(0b0), UINT64_C(1) , true);
                    RECREATE(lbits)(&zghz353);
                    CONVERT_OF(lbits, fbits)(&zghz353, z2zE178, UINT64_C(64) , true);
                    append(&zghz348, zghz352, zghz353);
                  }
                }
                RECREATE(lbits)(&zghz349);
                {
                  RECREATE(sail_int)(&zghz350);
                  CONVERT_OF(sail_int, mach_int)(&zghz350, INT64_C(64));
                  RECREATE(sail_int)(&zghz351);
                  CONVERT_OF(sail_int, mach_int)(&zghz351, INT64_C(0));
                  vector_subrange_lbits(&zghz349, zghz346, zghz350, zghz351);
                }
                COPY(lbits)(&((&z2zE181)->ztup0), zghz348);
                COPY(lbits)(&((&z2zE181)->ztup1), zghz349);
                z2zE181.ztup2 = true;
              }
              COPY(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)((*(&z8zE22)), z2zE181);
              goto cleanup_200;
              /* unreachable after return */
              KILL(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z2zE181);
              goto finish_match_197;
              goto end_cleanup_201;
            cleanup_200: ;
              KILL(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z3zE624);
              KILL(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z3zE637);
              KILL(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z3zE639);
              KILL(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z3zE641);
              KILL(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z3zE642);
              KILL(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z3zE643);
              KILL(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z2zE181);
              goto end_function_199;
            end_cleanup_201: ;
            }
          case_198: ;
            sail_match_failure("CapGetBounds");
          finish_match_197: ;
            COPY(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z3zE642, z3zE643);
            KILL(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z3zE643);
            goto finish_match_195;
          }
        case_196: ;
          sail_match_failure("CapGetBounds");
        finish_match_195: ;
          COPY(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z3zE641, z3zE642);
          KILL(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z3zE642);
          goto finish_match_193;
        }
      case_194: ;
        sail_match_failure("CapGetBounds");
      finish_match_193: ;
        COPY(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z3zE639, z3zE641);
        KILL(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z3zE641);
        goto finish_match_191;
      }
    case_192: ;
      sail_match_failure("CapGetBounds");
    finish_match_191: ;
      COPY(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z3zE637, z3zE639);
      KILL(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z3zE639);
      goto finish_match_189;
    }
  case_190: ;
    sail_match_failure("CapGetBounds");
  finish_match_189: ;
    COPY(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z3zE624, z3zE637);
    KILL(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z3zE637);
    goto finish_match_187;
  }
case_188: ;
  sail_match_failure("CapGetBounds");
finish_match_187: ;
  COPY(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)((*(&z8zE22)), z3zE624);
  KILL(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z3zE624);
end_function_199: ;
  goto end_function_281;
end_block_exception_206: ;
  goto end_function_281;
end_function_281: ;
}



void finish_sailgen_CapGetBounds(void)
{
  KILL(lbits)(&zghz3112);
  KILL(lbits)(&zghz3111);
  KILL(lbits)(&zghz3110);
  KILL(sail_int)(&zghz3109);
  KILL(lbits)(&zghz3108);
  KILL(sail_int)(&zghz3107);
  KILL(sail_int)(&zghz3106);
  KILL(sail_int)(&zghz3105);
  KILL(lbits)(&zghz3104);
  KILL(sail_int)(&zghz3103);
  KILL(lbits)(&zghz3102);
  KILL(sail_int)(&zghz3101);
  KILL(sail_int)(&zghz3100);
  KILL(sail_int)(&zghz399);
  KILL(sail_int)(&zghz398);
  KILL(sail_int)(&zghz397);
  KILL(lbits)(&zghz396);
  KILL(sail_int)(&zghz395);
  KILL(sail_int)(&zghz394);
  KILL(lbits)(&zghz393);
  KILL(sail_int)(&zghz392);
  KILL(sail_int)(&zghz391);
  KILL(lbits)(&zghz390);
  KILL(lbits)(&zghz389);
  KILL(lbits)(&zghz388);
  KILL(sail_int)(&zghz387);
  KILL(sail_int)(&zghz386);
  KILL(lbits)(&zghz385);
  KILL(lbits)(&zghz384);
  KILL(lbits)(&zghz383);
  KILL(lbits)(&zghz382);
  KILL(lbits)(&zghz381);
  KILL(lbits)(&zghz380);
  KILL(lbits)(&zghz379);
  KILL(sail_int)(&zghz378);
  KILL(sail_int)(&zghz377);
  KILL(lbits)(&zghz376);
  KILL(sail_int)(&zghz375);
  KILL(lbits)(&zghz374);
  KILL(lbits)(&zghz373);
  KILL(sail_int)(&zghz372);
  KILL(sail_int)(&zghz371);
  KILL(lbits)(&zghz370);
  KILL(sail_int)(&zghz369);
  KILL(lbits)(&zghz368);
  KILL(lbits)(&zghz367);
  KILL(sail_int)(&zghz366);
  KILL(sail_int)(&zghz365);
  KILL(lbits)(&zghz364);
  KILL(sail_int)(&zghz363);
  KILL(sail_int)(&zghz362);
  KILL(sail_int)(&zghz361);
  KILL(lbits)(&zghz360);
  KILL(lbits)(&zghz359);
  KILL(sail_int)(&zghz358);
  KILL(sail_int)(&zghz357);
  KILL(lbits)(&zghz356);
  KILL(sail_int)(&zghz355);
  KILL(sail_int)(&zghz354);
  KILL(lbits)(&zghz353);
  KILL(lbits)(&zghz352);
  KILL(sail_int)(&zghz351);
  KILL(sail_int)(&zghz350);
  KILL(lbits)(&zghz349);
  KILL(lbits)(&zghz348);
  KILL(lbits)(&zghz347);
  KILL(lbits)(&zghz346);
  KILL(lbits)(&zghz345);
}

lbits zghz3113;
lbits zghz3114;
lbits zghz3115;
lbits zghz3116;
lbits zghz3117;
lbits zghz3118;
lbits zghz3119;
lbits zghz3120;
lbits zghz3121;
lbits zghz3122;
lbits zghz3123;
lbits zghz3124;

void startup_sailgen_CapBoundsEqual(void)
{
  CREATE(lbits)(&zghz3113);
  CREATE(lbits)(&zghz3114);
  CREATE(lbits)(&zghz3115);
  CREATE(lbits)(&zghz3116);
  CREATE(lbits)(&zghz3117);
  CREATE(lbits)(&zghz3118);
  CREATE(lbits)(&zghz3119);
  CREATE(lbits)(&zghz3120);
  CREATE(lbits)(&zghz3121);
  CREATE(lbits)(&zghz3122);
  CREATE(lbits)(&zghz3123);
  CREATE(lbits)(&zghz3124);
}

bool sailgen_CapBoundsEqual(lbits za, lbits zb)
{
  bool z8zE23;
  RECREATE(lbits)(&zghz3113);
  {
    RECREATE(lbits)(&zghz3124);
    CONVERT_OF(lbits, fbits)(&zghz3124, UINT64_C(0b0), UINT64_C(1) , true);
    append_64(&zghz3124, zghz3124, UINT64_C(0x0000000000000000));
    COPY(lbits)(&zghz3113, zghz3124);
  }
  RECREATE(lbits)(&zghz3114);
  {
    RECREATE(lbits)(&zghz3123);
    CONVERT_OF(lbits, fbits)(&zghz3123, UINT64_C(0b0), UINT64_C(1) , true);
    append_64(&zghz3123, zghz3123, UINT64_C(0x0000000000000000));
    COPY(lbits)(&zghz3114, zghz3123);
  }
  bool zavalid;
  zavalid = false;
  RECREATE(lbits)(&zghz3115);
  {
    RECREATE(lbits)(&zghz3122);
    CONVERT_OF(lbits, fbits)(&zghz3122, UINT64_C(0b0), UINT64_C(1) , true);
    append_64(&zghz3122, zghz3122, UINT64_C(0x0000000000000000));
    COPY(lbits)(&zghz3115, zghz3122);
  }
  RECREATE(lbits)(&zghz3116);
  {
    RECREATE(lbits)(&zghz3121);
    CONVERT_OF(lbits, fbits)(&zghz3121, UINT64_C(0b0), UINT64_C(1) , true);
    append_64(&zghz3121, zghz3121, UINT64_C(0x0000000000000000));
    COPY(lbits)(&zghz3116, zghz3121);
  }
  bool zbvalid;
  zbvalid = false;
  struct ztuple_z8z5bvzCz0z5bvzCz0z5boolz9 z2zE138;
  CREATE(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z2zE138);
  sailgen_CapGetBounds(&z2zE138, za);
  unit z3zE611;
  {
    RECREATE(lbits)(&zghz3119);
    COPY(lbits)(&zghz3119, z2zE138.ztup0);
    RECREATE(lbits)(&zghz3120);
    COPY(lbits)(&zghz3120, z2zE138.ztup1);
    bool ztup__2;
    ztup__2 = z2zE138.ztup2;
    COPY(lbits)(&zghz3113, zghz3119);
    unit z3zE613;
    z3zE613 = UNIT;
    COPY(lbits)(&zghz3114, zghz3120);
    unit z3zE612;
    z3zE612 = UNIT;
    zavalid = ztup__2;
    z3zE611 = UNIT;
    goto finish_match_179;
  }
case_180: ;
  sail_match_failure("CapBoundsEqual");
finish_match_179: ;
  unit z3zE620;
  z3zE620 = z3zE611;
  KILL(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z2zE138);
  struct ztuple_z8z5bvzCz0z5bvzCz0z5boolz9 z2zE139;
  CREATE(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z2zE139);
  sailgen_CapGetBounds(&z2zE139, zb);
  unit z3zE615;
  {
    RECREATE(lbits)(&zghz3117);
    COPY(lbits)(&zghz3117, z2zE139.ztup0);
    RECREATE(lbits)(&zghz3118);
    COPY(lbits)(&zghz3118, z2zE139.ztup1);
    bool zuz32;
    zuz32 = z2zE139.ztup2;
    COPY(lbits)(&zghz3115, zghz3117);
    unit z3zE617;
    z3zE617 = UNIT;
    COPY(lbits)(&zghz3116, zghz3118);
    unit z3zE616;
    z3zE616 = UNIT;
    zbvalid = zuz32;
    z3zE615 = UNIT;
    goto finish_match_181;
  }
case_182: ;
  sail_match_failure("CapBoundsEqual");
finish_match_181: ;
  unit z3zE619;
  z3zE619 = z3zE615;
  KILL(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z2zE139);
  bool z2zE143;
  {
    bool z2zE142;
    {
      bool z2zE141;
      {
        bool z2zE140;
        z2zE140 = eq_bits(zghz3113, zghz3115);
        bool z3zE621;
        if (z2zE140) {  z3zE621 = eq_bits(zghz3114, zghz3116);  } else {  z3zE621 = false;  }
        z2zE141 = z3zE621;
      }
      bool z3zE622;
      if (z2zE141) {  z3zE622 = zavalid;  } else {  z3zE622 = false;  }
      z2zE142 = z3zE622;
    }
    bool z3zE623;
    if (z2zE142) {  z3zE623 = zbvalid;  } else {  z3zE623 = false;  }
    z2zE143 = z3zE623;
  }
  z8zE23 = z2zE143;
  goto cleanup_184;
  /* unreachable after return */
  goto end_cleanup_185;
cleanup_184: ;
  goto end_function_183;
end_cleanup_185: ;
end_function_183: ;
  return z8zE23;
end_block_exception_186: ;

  return false;
}



void finish_sailgen_CapBoundsEqual(void)
{
  KILL(lbits)(&zghz3124);
  KILL(lbits)(&zghz3123);
  KILL(lbits)(&zghz3122);
  KILL(lbits)(&zghz3121);
  KILL(lbits)(&zghz3120);
  KILL(lbits)(&zghz3119);
  KILL(lbits)(&zghz3118);
  KILL(lbits)(&zghz3117);
  KILL(lbits)(&zghz3116);
  KILL(lbits)(&zghz3115);
  KILL(lbits)(&zghz3114);
  KILL(lbits)(&zghz3113);
}

lbits zghz3125;
sail_int zghz3126;
sail_int zghz3127;
lbits zghz3128;

void startup_sailgen_CapIsRepresentable(void)
{
  CREATE(lbits)(&zghz3125);
  CREATE(sail_int)(&zghz3126);
  CREATE(sail_int)(&zghz3127);
  CREATE(lbits)(&zghz3128);
}

bool sailgen_CapIsRepresentable(lbits zc, uint64_t zaddress)
{
  bool z8zE24;
  RECREATE(lbits)(&zghz3125);
  COPY(lbits)(&zghz3125, zc);
  {
    RECREATE(sail_int)(&zghz3126);
    CONVERT_OF(sail_int, mach_int)(&zghz3126, zCAP_VALUE_HI_BIT);
    RECREATE(sail_int)(&zghz3127);
    CONVERT_OF(sail_int, mach_int)(&zghz3127, zCAP_VALUE_LO_BIT);
    RECREATE(lbits)(&zghz3128);
    CONVERT_OF(lbits, fbits)(&zghz3128, zaddress, UINT64_C(64) , true);
    vector_update_subrange_lbits(&zghz3125, zghz3125, zghz3126, zghz3127, zghz3128);
  }
  unit z3zE606;
  z3zE606 = UNIT;
  bool z2zE137;
  z2zE137 = sailgen_CapBoundsEqual(zc, zghz3125);
  z8zE24 = z2zE137;
  goto cleanup_176;
  /* unreachable after return */
  goto end_cleanup_177;
cleanup_176: ;
  goto end_function_175;
end_cleanup_177: ;
end_function_175: ;
  return z8zE24;
end_block_exception_178: ;

  return false;
}



void finish_sailgen_CapIsRepresentable(void)
{
  KILL(lbits)(&zghz3128);
  KILL(sail_int)(&zghz3127);
  KILL(sail_int)(&zghz3126);
  KILL(lbits)(&zghz3125);
}

void create_letbind_23(void) {

  int64_t z3zE23;
  z3zE23 = INT64_C(128);
  zCAP_TAG_BIT = z3zE23;
let_end_48: ;
}
void kill_letbind_23(void) {
}

lbits zghz3129;
sail_int zghz3130;

void startup_sailgen_CapSetTag(void)
{
  CREATE(lbits)(&zghz3129);
  CREATE(sail_int)(&zghz3130);
}

void sailgen_CapSetTag(lbits *z8zE25, lbits zc, uint64_t zt)
{
  RECREATE(lbits)(&zghz3129);
  COPY(lbits)(&zghz3129, zc);
  uint64_t z2zE136;
  {
    uint64_t z2zE135;
    {
      uint64_t z2zE134;
      z2zE134 = (UINT64_C(1) & (zt >> INT64_C(0)));
      uint64_t z3zE604;
      z3zE604 = UINT64_C(0b0);
      z3zE604 = update_fbits(z3zE604, INT64_C(0), z2zE134);
      z2zE135 = z3zE604;
    }
    z2zE136 = sailgen_Bit(z2zE135);
  }
  {
    RECREATE(sail_int)(&zghz3130);
    CONVERT_OF(sail_int, mach_int)(&zghz3130, zCAP_TAG_BIT);
    update_lbits(&zghz3129, zghz3129, zghz3130, z2zE136);
  }
  unit z3zE605;
  z3zE605 = UNIT;
  COPY(lbits)((*(&z8zE25)), zghz3129);
  goto cleanup_172;
  /* unreachable after return */
  goto end_cleanup_173;
cleanup_172: ;
  goto end_function_171;
end_cleanup_173: ;
end_function_171: ;
  goto end_function_280;
end_block_exception_174: ;
  goto end_function_280;
end_function_280: ;
}



void finish_sailgen_CapSetTag(void)
{
  KILL(sail_int)(&zghz3130);
  KILL(lbits)(&zghz3129);
}

lbits zghz3131;

void startup_sailgen_CapWithTagClear(void)
{    CREATE(lbits)(&zghz3131);
}

void sailgen_CapWithTagClear(lbits *z8zE26, lbits zc)
{
  RECREATE(lbits)(&zghz3131);
  sailgen_CapSetTag(&zghz3131, zc, UINT64_C(0x0000000000000000));
  COPY(lbits)((*(&z8zE26)), zghz3131);
  goto cleanup_168;
  /* unreachable after return */
  goto end_cleanup_169;
cleanup_168: ;
  goto end_function_167;
end_cleanup_169: ;
end_function_167: ;
  goto end_function_279;
end_block_exception_170: ;
  goto end_function_279;
end_function_279: ;
}



void finish_sailgen_CapWithTagClear(void)
{    KILL(lbits)(&zghz3131);
}

void create_letbind_24(void) {

  int64_t z3zE24;
  z3zE24 = INT64_C(109);
  zCAP_OTYPE_HI_BIT = z3zE24;
let_end_51: ;
}
void kill_letbind_24(void) {
}

void create_letbind_25(void) {

  int64_t z3zE25;
  z3zE25 = INT64_C(95);
  zCAP_OTYPE_LO_BIT = z3zE25;
let_end_52: ;
}
void kill_letbind_25(void) {
}

sail_int zghz3132;
sail_int zghz3133;
lbits zghz3134;

void startup_sailgen_CapGetObjectType(void)
{
  CREATE(sail_int)(&zghz3132);
  CREATE(sail_int)(&zghz3133);
  CREATE(lbits)(&zghz3134);
}

uint64_t sailgen_CapGetObjectType(lbits zc)
{
  uint64_t z8zE27;
  uint64_t z2zE132;
  {
    uint64_t z2zE131;
    {
      RECREATE(sail_int)(&zghz3132);
      CONVERT_OF(sail_int, mach_int)(&zghz3132, zCAP_OTYPE_HI_BIT);
      RECREATE(sail_int)(&zghz3133);
      CONVERT_OF(sail_int, mach_int)(&zghz3133, zCAP_OTYPE_LO_BIT);
      RECREATE(lbits)(&zghz3134);
      vector_subrange_lbits(&zghz3134, zc, zghz3132, zghz3133);
      z2zE131 = CONVERT_OF(fbits, lbits)(zghz3134, true);
    }
    z2zE132 = z2zE131;
  }
  z8zE27 = z2zE132;
  goto cleanup_164;
  /* unreachable after return */
  goto end_cleanup_165;
cleanup_164: ;
  goto end_function_163;
end_cleanup_165: ;
end_function_163: ;
  return z8zE27;
end_block_exception_166: ;

  return UINT64_C(0xdeadc0de);
}



void finish_sailgen_CapGetObjectType(void)
{
  KILL(lbits)(&zghz3134);
  KILL(sail_int)(&zghz3133);
  KILL(sail_int)(&zghz3132);
}

sail_int zghz3135;
lbits zghz3136;

void startup_sailgen_CapIsSealed(void)
{
  CREATE(sail_int)(&zghz3135);
  CREATE(lbits)(&zghz3136);
}

bool sailgen_CapIsSealed(lbits zc)
{
  bool z8zE28;
  bool z2zE130;
  {
    uint64_t z2zE128;
    z2zE128 = sailgen_CapGetObjectType(zc);
    uint64_t z2zE129;
    {
      RECREATE(sail_int)(&zghz3135);
      CONVERT_OF(sail_int, mach_int)(&zghz3135, zCAP_VALUE_NUM_BITS);
      RECREATE(lbits)(&zghz3136);
      sailgen_Zeros(&zghz3136, zghz3135);
      z2zE129 = CONVERT_OF(fbits, lbits)(zghz3136, true);
    }
    z2zE130 = (z2zE128 != z2zE129);
  }
  z8zE28 = z2zE130;
  goto cleanup_160;
  /* unreachable after return */
  goto end_cleanup_161;
cleanup_160: ;
  goto end_function_159;
end_cleanup_161: ;
end_function_159: ;
  return z8zE28;
end_block_exception_162: ;

  return false;
}



void finish_sailgen_CapIsSealed(void)
{
  KILL(lbits)(&zghz3136);
  KILL(sail_int)(&zghz3135);
}

void create_letbind_26(void) {

  int64_t z3zE26;
  z3zE26 = INT64_C(63);
  zCAP_FLAGS_HI_BIT = z3zE26;
let_end_55: ;
}
void kill_letbind_26(void) {
}

void create_letbind_27(void) {

  uint64_t z3zE27;
  z3zE27 = UINT64_C(0b10110);
  zM32_Monitor = z3zE27;
let_end_56: ;
}
void kill_letbind_27(void) {
}

void create_letbind_28(void) {

  uint64_t z3zE28;
  z3zE28 = UINT64_C(0x0000000000000002);
  zCAP_PERM_EXECUTIVE = z3zE28;
let_end_57: ;
}
void kill_letbind_28(void) {
}

void create_letbind_29(void) {

  int64_t z3zE29;
  z3zE29 = INT64_C(127);
  zCAP_PERMS_HI_BIT = z3zE29;
let_end_58: ;
}
void kill_letbind_29(void) {
}

void create_letbind_30(void) {

  int64_t z3zE30;
  z3zE30 = INT64_C(110);
  zCAP_PERMS_LO_BIT = z3zE30;
let_end_59: ;
}
void kill_letbind_30(void) {
}

void create_letbind_31(void) {

  int64_t z3zE31;
  int64_t z2zE4;
  z2zE4 = (zCAP_PERMS_HI_BIT - zCAP_PERMS_LO_BIT);
  z3zE31 = (z2zE4 + INT64_C(1));
  zCAP_PERMS_NUM_BITS = z3zE31;
let_end_60: ;
}
void kill_letbind_31(void) {
}

sail_int zghz3137;
sail_int zghz3138;
lbits zghz3139;

void startup_sailgen_CapGetPermissions(void)
{
  CREATE(sail_int)(&zghz3137);
  CREATE(sail_int)(&zghz3138);
  CREATE(lbits)(&zghz3139);
}

uint64_t sailgen_CapGetPermissions(lbits zc)
{
  uint64_t z8zE29;
  uint64_t z2zE127;
  {
    RECREATE(sail_int)(&zghz3137);
    CONVERT_OF(sail_int, mach_int)(&zghz3137, zCAP_PERMS_HI_BIT);
    RECREATE(sail_int)(&zghz3138);
    CONVERT_OF(sail_int, mach_int)(&zghz3138, zCAP_PERMS_LO_BIT);
    RECREATE(lbits)(&zghz3139);
    vector_subrange_lbits(&zghz3139, zc, zghz3137, zghz3138);
    z2zE127 = CONVERT_OF(fbits, lbits)(zghz3139, true);
  }
  z8zE29 = z2zE127;
  goto cleanup_156;
  /* unreachable after return */
  goto end_cleanup_157;
cleanup_156: ;
  goto end_function_155;
end_cleanup_157: ;
end_function_155: ;
  return z8zE29;
end_block_exception_158: ;

  return UINT64_C(0xdeadc0de);
}



void finish_sailgen_CapGetPermissions(void)
{
  KILL(lbits)(&zghz3139);
  KILL(sail_int)(&zghz3138);
  KILL(sail_int)(&zghz3137);
}

void create_letbind_32(void) {

  uint64_t z3zE32;
  z3zE32 = UINT64_C(0x0000000000008000);
  zCAP_PERM_EXECUTE = z3zE32;
let_end_62: ;
}
void kill_letbind_32(void) {
}

void create_letbind_33(void) {

  uint64_t z3zE33;
  z3zE33 = UINT64_C(0x0000000000000200);
  zCAP_PERM_SYSTEM = z3zE33;
let_end_63: ;
}
void kill_letbind_33(void) {
}

void create_letbind_34(void) {

  uint64_t z3zE34;
  z3zE34 = UINT64_C(0b110011);
  zDebugHalt_SoftwareAccess = z3zE34;
let_end_64: ;
}
void kill_letbind_34(void) {
}

void create_letbind_35(void) {

  uint64_t z3zE35;
  z3zE35 = UINT64_C(0b00);
  zMemAttr_NC = z3zE35;
let_end_65: ;
}
void kill_letbind_35(void) {
}

void create_letbind_36(void) {

  uint64_t z3zE36;
  z3zE36 = UINT64_C(0b10);
  zMemAttr_WT = z3zE36;
let_end_66: ;
}
void kill_letbind_36(void) {
}

void create_letbind_37(void) {

  uint64_t z3zE37;
  z3zE37 = UINT64_C(0b11);
  zMemAttr_WB = z3zE37;
let_end_67: ;
}
void kill_letbind_37(void) {
}

void create_letbind_38(void) {

  uint64_t z3zE38;
  z3zE38 = UINT64_C(0b00);
  zMemHint_No = z3zE38;
let_end_68: ;
}
void kill_letbind_38(void) {
}

void create_letbind_39(void) {

  uint64_t z3zE39;
  z3zE39 = UINT64_C(0b10);
  zMemHint_RA = z3zE39;
let_end_69: ;
}
void kill_letbind_39(void) {
}

void create_letbind_40(void) {

  uint64_t z3zE40;
  z3zE40 = UINT64_C(0b11);
  zMemHint_RWA = z3zE40;
let_end_70: ;
}
void kill_letbind_40(void) {
}

void create_letbind_41(void) {

  uint64_t z3zE41;
  z3zE41 = UINT64_C(0x0000);
  zDefaultPARTID = z3zE41;
let_end_71: ;
}
void kill_letbind_41(void) {
}

void create_letbind_42(void) {

  uint64_t z3zE42;
  z3zE42 = UINT64_C(0x00);
  zDefaultPMG = z3zE42;
let_end_72: ;
}
void kill_letbind_42(void) {
}

void create_letbind_43(void) {

  int64_t z3zE43;
  z3zE43 = INT64_C(16);
  zCAPABILITY_DBYTES = z3zE43;
let_end_73: ;
}
void kill_letbind_43(void) {
}

void create_letbind_44(void) {

  int64_t z3zE44;
  z3zE44 = INT64_C(4);
  zLOG2_CAPABILITY_DBYTES = z3zE44;
let_end_74: ;
}
void kill_letbind_44(void) {
}

void create_letbind_45(void) {

  uint64_t z3zE45;
  z3zE45 = UINT64_C(0b000111);
  zDebugHalt_Breakpoint = z3zE45;
let_end_75: ;
}
void kill_letbind_45(void) {
}

void create_letbind_46(void) {

  uint64_t z3zE46;
  z3zE46 = UINT64_C(0b101011);
  zDebugHalt_Watchpoint = z3zE46;
let_end_76: ;
}
void kill_letbind_46(void) {
}

void create_letbind_47(void) {

  uint64_t z3zE47;
  z3zE47 = UINT64_C(0b101111);
  zDebugHalt_HaltInstruction = z3zE47;
let_end_77: ;
}
void kill_letbind_47(void) {
}

void create_letbind_48(void) {

  uint64_t z3zE48;
  z3zE48 = UINT64_C(0xFFFFFFFFFFFFFFFF);
  zCAP_NO_SEALING = z3zE48;
let_end_78: ;
}
void kill_letbind_48(void) {
}

void create_letbind_49(void) {

  uint64_t z3zE49;
  z3zE49 = UINT64_C(0x0000000000000001);
  zCAP_SEAL_TYPE_RB = z3zE49;
let_end_79: ;
}
void kill_letbind_49(void) {
}

void create_letbind_50(void) {

  uint64_t z3zE50;
  z3zE50 = UINT64_C(0x0000000000000002);
  zCAP_SEAL_TYPE_LPB = z3zE50;
let_end_80: ;
}
void kill_letbind_50(void) {
}

void create_letbind_51(void) {

  uint64_t z3zE51;
  z3zE51 = UINT64_C(0x0000000000000003);
  zCAP_SEAL_TYPE_LB = z3zE51;
let_end_81: ;
}
void kill_letbind_51(void) {
}

void create_letbind_52(void) {

  int64_t z3zE52;
  z3zE52 = INT64_C(3);
  zCAP_MAX_FIXED_SEAL_TYPE = z3zE52;
let_end_82: ;
}
void kill_letbind_52(void) {
}

void create_letbind_53(void) {

  uint64_t z3zE53;
  z3zE53 = UINT64_C(0x0000000000020000);
  zCAP_PERM_LOAD = z3zE53;
let_end_83: ;
}
void kill_letbind_53(void) {
}

void create_letbind_54(void) {

  uint64_t z3zE54;
  z3zE54 = UINT64_C(0x0000000000010000);
  zCAP_PERM_STORE = z3zE54;
let_end_84: ;
}
void kill_letbind_54(void) {
}

void create_letbind_55(void) {

  uint64_t z3zE55;
  z3zE55 = UINT64_C(0x0000000000004000);
  zCAP_PERM_LOAD_CAP = z3zE55;
let_end_85: ;
}
void kill_letbind_55(void) {
}

void create_letbind_56(void) {

  uint64_t z3zE56;
  z3zE56 = UINT64_C(0x0000000000002000);
  zCAP_PERM_STORE_CAP = z3zE56;
let_end_86: ;
}
void kill_letbind_56(void) {
}

void create_letbind_57(void) {

  uint64_t z3zE57;
  z3zE57 = UINT64_C(0x0000000000001000);
  zCAP_PERM_STORE_LOCAL = z3zE57;
let_end_87: ;
}
void kill_letbind_57(void) {
}

void create_letbind_58(void) {

  uint64_t z3zE58;
  z3zE58 = UINT64_C(0x0000000000000800);
  zCAP_PERM_SEAL = z3zE58;
let_end_88: ;
}
void kill_letbind_58(void) {
}

void create_letbind_59(void) {

  uint64_t z3zE59;
  z3zE59 = UINT64_C(0x0000000000000400);
  zCAP_PERM_UNSEAL = z3zE59;
let_end_89: ;
}
void kill_letbind_59(void) {
}

void create_letbind_60(void) {

  uint64_t z3zE60;
  z3zE60 = UINT64_C(0x0000000000000100);
  zCAP_PERM_BRANCH_SEALED_PAIR = z3zE60;
let_end_90: ;
}
void kill_letbind_60(void) {
}

void create_letbind_61(void) {

  uint64_t z3zE61;
  z3zE61 = UINT64_C(0x0000000000000040);
  zCAP_PERM_MUTABLE_LOAD = z3zE61;
let_end_91: ;
}
void kill_letbind_61(void) {
}

void create_letbind_62(void) {

  uint64_t z3zE62;
  z3zE62 = UINT64_C(0x0000000000000001);
  zCAP_PERM_GLOBAL = z3zE62;
let_end_92: ;
}
void kill_letbind_62(void) {
}

void create_letbind_63(void) {

  uint64_t z3zE63;
  z3zE63 = UINT64_C(0x0000000000000000);
  zCAP_PERM_NONE = z3zE63;
let_end_93: ;
}
void kill_letbind_63(void) {
}

void create_letbind_64(void) {

  int64_t z3zE64;
  int64_t z2zE5;
  z2zE5 = (zCAP_OTYPE_HI_BIT - zCAP_OTYPE_LO_BIT);
  z3zE64 = (z2zE5 + INT64_C(1));
  zCAP_OTYPE_NUM_BITS = z3zE64;
let_end_94: ;
}
void kill_letbind_64(void) {
}

void create_letbind_65(void) {

  int64_t z3zE65;
  z3zE65 = (zCAP_VALUE_NUM_BITS + INT64_C(1));
  zCAP_LENGTH_NUM_BITS = z3zE65;
let_end_95: ;
}
void kill_letbind_65(void) {
}

void create_letbind_66(void) {    CREATE(sail_int)(&zCAP_MAX_OBJECT_TYPE);

  sail_int z3zE66;
  CREATE(sail_int)(&z3zE66);
  sail_int z2zE6;
  CREATE(sail_int)(&z2zE6);
  {
    sail_int z3zE783;
    CREATE(sail_int)(&z3zE783);
    CONVERT_OF(sail_int, mach_int)(&z3zE783, INT64_C(1));
    sail_int z3zE784;
    CREATE(sail_int)(&z3zE784);
    CONVERT_OF(sail_int, mach_int)(&z3zE784, zCAP_OTYPE_NUM_BITS);
    shl_int(&z2zE6, z3zE783, z3zE784);
    KILL(sail_int)(&z3zE784);
    KILL(sail_int)(&z3zE783);
  }
  {
    sail_int z3zE782;
    CREATE(sail_int)(&z3zE782);
    CONVERT_OF(sail_int, mach_int)(&z3zE782, INT64_C(1));
    sub_int(&z3zE66, z2zE6, z3zE782);
    KILL(sail_int)(&z3zE782);
  }
  KILL(sail_int)(&z2zE6);
  COPY(sail_int)(&zCAP_MAX_OBJECT_TYPE, z3zE66);
  KILL(sail_int)(&z3zE66);
let_end_96: ;
}
void kill_letbind_66(void) {    KILL(sail_int)(&zCAP_MAX_OBJECT_TYPE);
}

void create_letbind_67(void) {

  uint64_t z3zE67;
  z3zE67 = UINT64_C(0x4);
  z__exclusive_granule_sizze = z3zE67;
let_end_97: ;
}
void kill_letbind_67(void) {
}

void create_letbind_68(void) {

  uint64_t z3zE68;
  z3zE68 = UINT64_C(0x1);
  zCFG_ID_AA64PFR0_EL1_MPAM = z3zE68;
let_end_98: ;
}
void kill_letbind_68(void) {
}

sail_int zghz3140;
sail_int zghz3141;

void startup_sailgen_CapUnsignedGreaterThanOrEqual(void)
{
  CREATE(sail_int)(&zghz3140);
  CREATE(sail_int)(&zghz3141);
}

bool sailgen_CapUnsignedGreaterThanOrEqual(lbits za, lbits zb)
{
  bool z8zE30;
  bool z2zE126;
  {
    RECREATE(sail_int)(&zghz3140);
    sail_unsigned(&zghz3140, za);
    RECREATE(sail_int)(&zghz3141);
    sail_unsigned(&zghz3141, zb);
    z2zE126 = gteq(zghz3140, zghz3141);
  }
  z8zE30 = z2zE126;
  goto cleanup_152;
  /* unreachable after return */
  goto end_cleanup_153;
cleanup_152: ;
  goto end_function_151;
end_cleanup_153: ;
end_function_151: ;
  return z8zE30;
end_block_exception_154: ;

  return false;
}



void finish_sailgen_CapUnsignedGreaterThanOrEqual(void)
{
  KILL(sail_int)(&zghz3141);
  KILL(sail_int)(&zghz3140);
}

lbits zghz3142;
lbits zghz3143;
sail_int zghz3144;
lbits zghz3145;
lbits zghz3146;
lbits zghz3147;
lbits zghz3148;
sail_int zghz3149;
lbits zghz3150;
sail_int zghz3151;
lbits zghz3152;
sail_int zghz3153;
lbits zghz3154;
lbits zghz3155;
sail_int zghz3156;
lbits zghz3157;
lbits zghz3158;
sail_int zghz3159;
lbits zghz3160;
lbits zghz3161;
sail_int zghz3162;
lbits zghz3163;

void startup_sailgen_CapIsRepresentableFast(void)
{
  CREATE(lbits)(&zghz3142);
  CREATE(lbits)(&zghz3143);
  CREATE(sail_int)(&zghz3144);
  CREATE(lbits)(&zghz3145);
  CREATE(lbits)(&zghz3146);
  CREATE(lbits)(&zghz3147);
  CREATE(lbits)(&zghz3148);
  CREATE(sail_int)(&zghz3149);
  CREATE(lbits)(&zghz3150);
  CREATE(sail_int)(&zghz3151);
  CREATE(lbits)(&zghz3152);
  CREATE(sail_int)(&zghz3153);
  CREATE(lbits)(&zghz3154);
  CREATE(lbits)(&zghz3155);
  CREATE(sail_int)(&zghz3156);
  CREATE(lbits)(&zghz3157);
  CREATE(lbits)(&zghz3158);
  CREATE(sail_int)(&zghz3159);
  CREATE(lbits)(&zghz3160);
  CREATE(lbits)(&zghz3161);
  CREATE(sail_int)(&zghz3162);
  CREATE(lbits)(&zghz3163);
}

bool sailgen_CapIsRepresentableFast(lbits zc, uint64_t zincrement_name__arg)
{
  bool z8zE31;
  uint64_t zincrement_name;
  zincrement_name = zincrement_name__arg;
  uint64_t zB3;
  zB3 = UINT64_C(0b000);
  uint64_t zR;
  zR = UINT64_C(0x0000);
  uint64_t zR3;
  zR3 = UINT64_C(0b000);
  uint64_t za_mid;
  za_mid = UINT64_C(0x0000);
  uint64_t zdiff;
  zdiff = UINT64_C(0x0000);
  uint64_t zdiff1;
  zdiff1 = UINT64_C(0x0000);
  uint64_t zi_mid;
  zi_mid = UINT64_C(0x0000);
  uint64_t zi_top;
  zi_top = UINT64_C(0x0000000000000000);
  int64_t z2zE105;
  z2zE105 = sailgen_CapGetExponent(zc);
  bool z3zE601;
  {
    int64_t zexp;
    zexp = z2zE105;
    bool z2zE107;
    {
      int64_t z2zE106;
      z2zE106 = (zCAP_MAX_EXPONENT - INT64_C(2));
      z2zE107 = (zexp >= z2zE106);
    }
    if (z2zE107) {
      z8zE31 = true;
      goto cleanup_148;
      /* unreachable after return */
      goto end_cleanup_149;
    cleanup_148: ;
      goto end_function_141;
    end_cleanup_149: ;
    } else {
      uint64_t za;
      za = sailgen_CapGetValue(zc);
      uint64_t z1zE6;
      z1zE6 = sailgen_CapBoundsAddress(za);
      uint64_t z1zE7;
      z1zE7 = sailgen_CapBoundsAddress(zincrement_name);
      uint64_t z1zE8;
      {
        int64_t z2zE123;
        z2zE123 = (zexp + zCAP_MW);
        {
          RECREATE(lbits)(&zghz3161);
          CONVERT_OF(lbits, fbits)(&zghz3161, z1zE7, UINT64_C(64) , true);
          RECREATE(sail_int)(&zghz3162);
          CONVERT_OF(sail_int, mach_int)(&zghz3162, z2zE123);
          RECREATE(lbits)(&zghz3163);
          arith_shiftr(&zghz3163, zghz3161, zghz3162);
          z1zE8 = CONVERT_OF(fbits, lbits)(zghz3163, true);
        }
      }
      uint64_t z1zE9;
      {
        uint64_t z2zE121;
        {
          RECREATE(lbits)(&zghz3158);
          CONVERT_OF(lbits, fbits)(&zghz3158, z1zE7, UINT64_C(64) , true);
          RECREATE(sail_int)(&zghz3159);
          CONVERT_OF(sail_int, mach_int)(&zghz3159, zexp);
          RECREATE(lbits)(&zghz3160);
          shiftr(&zghz3160, zghz3158, zghz3159);
          z2zE121 = CONVERT_OF(fbits, lbits)(zghz3160, true);
        }
        int64_t z2zE122;
        z2zE122 = (zCAP_MW - INT64_C(1));
        z1zE9 = (safe_rshift(UINT64_MAX, 64 - 16) & (z2zE121 >> INT64_C(0)));
      }
      uint64_t z1zE10;
      {
        uint64_t z2zE119;
        {
          RECREATE(lbits)(&zghz3155);
          CONVERT_OF(lbits, fbits)(&zghz3155, z1zE6, UINT64_C(64) , true);
          RECREATE(sail_int)(&zghz3156);
          CONVERT_OF(sail_int, mach_int)(&zghz3156, zexp);
          RECREATE(lbits)(&zghz3157);
          shiftr(&zghz3157, zghz3155, zghz3156);
          z2zE119 = CONVERT_OF(fbits, lbits)(zghz3157, true);
        }
        int64_t z2zE120;
        z2zE120 = (zCAP_MW - INT64_C(1));
        z1zE10 = (safe_rshift(UINT64_MAX, 64 - 16) & (z2zE119 >> INT64_C(0)));
      }
      uint64_t z1zE11;
      {
        uint64_t z2zE116;
        z2zE116 = sailgen_CapGetBottom(zc);
        int64_t z2zE117;
        z2zE117 = (zCAP_MW - INT64_C(1));
        int64_t z2zE118;
        z2zE118 = (zCAP_MW - INT64_C(3));
        z1zE11 = (safe_rshift(UINT64_MAX, 64 - 3) & (z2zE116 >> z2zE118));
      }
      uint64_t z1zE12;
      z1zE12 = ((z1zE11 - UINT64_C(0b001)) & UINT64_C(0b111));
      uint64_t z1zE13;
      {
        uint64_t z2zE115;
        {
          int64_t z2zE114;
          z2zE114 = (zCAP_MW - INT64_C(3));
          {
            RECREATE(sail_int)(&zghz3153);
            CONVERT_OF(sail_int, mach_int)(&zghz3153, z2zE114);
            RECREATE(lbits)(&zghz3154);
            sailgen_Zeros(&zghz3154, zghz3153);
            z2zE115 = CONVERT_OF(fbits, lbits)(zghz3154, true);
          }
        }
        z1zE13 = (z1zE12 << 13) | z2zE115;
      }
      uint64_t z1zE14;
      z1zE14 = ((z1zE13 - z1zE10) & UINT64_C(0xFFFF));
      uint64_t z1zE15;
      {
        RECREATE(lbits)(&zghz3150);
        CONVERT_OF(lbits, fbits)(&zghz3150, z1zE14, UINT64_C(16) , true);
        RECREATE(sail_int)(&zghz3151);
        CONVERT_OF(sail_int, mach_int)(&zghz3151, INT64_C(1));
        RECREATE(lbits)(&zghz3152);
        sub_bits_int(&zghz3152, zghz3150, zghz3151);
        z1zE15 = CONVERT_OF(fbits, lbits)(zghz3152, true);
      }
      bool z2zE108;
      {
        RECREATE(lbits)(&zghz3148);
        CONVERT_OF(lbits, fbits)(&zghz3148, z1zE8, UINT64_C(64) , true);
        RECREATE(sail_int)(&zghz3149);
        CONVERT_OF(sail_int, mach_int)(&zghz3149, INT64_C(0));
        z2zE108 = sailgen_eq_bits_int(zghz3148, zghz3149);
      }
      if (z2zE108) {
        bool z2zE109;
        {
          RECREATE(lbits)(&zghz3146);
          CONVERT_OF(lbits, fbits)(&zghz3146, z1zE9, UINT64_C(16) , true);
          RECREATE(lbits)(&zghz3147);
          CONVERT_OF(lbits, fbits)(&zghz3147, z1zE15, UINT64_C(16) , true);
          z2zE109 = sailgen_CapUnsignedLessThan(zghz3146, zghz3147);
        }
        z8zE31 = z2zE109;
        goto cleanup_146;
        /* unreachable after return */
        goto end_cleanup_147;
      cleanup_146: ;
        goto end_function_141;
      end_cleanup_147: ;
      } else {
        bool z2zE111;
        {
          uint64_t z2zE110;
          {
            RECREATE(sail_int)(&zghz3144);
            CONVERT_OF(sail_int, mach_int)(&zghz3144, zCAP_VALUE_NUM_BITS);
            RECREATE(lbits)(&zghz3145);
            sailgen_Ones(&zghz3145, zghz3144);
            z2zE110 = CONVERT_OF(fbits, lbits)(zghz3145, true);
          }
          z2zE111 = (z1zE8 == z2zE110);
        }
        if (z2zE111) {
          bool z2zE113;
          {
            bool z2zE112;
            {
              RECREATE(lbits)(&zghz3142);
              CONVERT_OF(lbits, fbits)(&zghz3142, z1zE9, UINT64_C(16) , true);
              RECREATE(lbits)(&zghz3143);
              CONVERT_OF(lbits, fbits)(&zghz3143, z1zE14, UINT64_C(16) , true);
              z2zE112 = sailgen_CapUnsignedGreaterThanOrEqual(zghz3142, zghz3143);
            }
            bool z3zE603;
            if (z2zE112) {  z3zE603 = (z1zE13 != z1zE10);  } else {  z3zE603 = false;  }
            z2zE113 = z3zE603;
          }
          z8zE31 = z2zE113;
          goto cleanup_144;
          /* unreachable after return */
          goto end_cleanup_145;
        cleanup_144: ;
          goto end_function_141;
        end_cleanup_145: ;
        } else {
          z8zE31 = false;
          goto cleanup_142;
          /* unreachable after return */
          goto end_cleanup_143;
        cleanup_142: ;
          goto end_function_141;
        end_cleanup_143: ;
        }
      }
    }
    goto finish_match_139;
  }
case_140: ;
  sail_match_failure("CapIsRepresentableFast");
finish_match_139: ;
  z8zE31 = z3zE601;
end_function_141: ;
  return z8zE31;
end_block_exception_150: ;

  return false;
}



void finish_sailgen_CapIsRepresentableFast(void)
{
  KILL(lbits)(&zghz3163);
  KILL(sail_int)(&zghz3162);
  KILL(lbits)(&zghz3161);
  KILL(lbits)(&zghz3160);
  KILL(sail_int)(&zghz3159);
  KILL(lbits)(&zghz3158);
  KILL(lbits)(&zghz3157);
  KILL(sail_int)(&zghz3156);
  KILL(lbits)(&zghz3155);
  KILL(lbits)(&zghz3154);
  KILL(sail_int)(&zghz3153);
  KILL(lbits)(&zghz3152);
  KILL(sail_int)(&zghz3151);
  KILL(lbits)(&zghz3150);
  KILL(sail_int)(&zghz3149);
  KILL(lbits)(&zghz3148);
  KILL(lbits)(&zghz3147);
  KILL(lbits)(&zghz3146);
  KILL(lbits)(&zghz3145);
  KILL(sail_int)(&zghz3144);
  KILL(lbits)(&zghz3143);
  KILL(lbits)(&zghz3142);
}

void create_letbind_69(void) {

  int64_t z3zE69;
  {
    sail_int z3zE807;
    CREATE(sail_int)(&z3zE807);
    CONVERT_OF(sail_int, mach_int)(&z3zE807, zCAPABILITY_DBYTES);
    sail_int z3zE808;
    CREATE(sail_int)(&z3zE808);
    CONVERT_OF(sail_int, mach_int)(&z3zE808, INT64_C(8));
    sail_int z3zE809;
    CREATE(sail_int)(&z3zE809);
    mult_int(&z3zE809, z3zE807, z3zE808);
    z3zE69 = CONVERT_OF(mach_int, sail_int)(z3zE809);
    KILL(sail_int)(&z3zE809);
    KILL(sail_int)(&z3zE808);
    KILL(sail_int)(&z3zE807);
  }
  zCAPABILITY_DBITS = z3zE69;
let_end_101: ;
}
void kill_letbind_69(void) {
}

sail_int zghz3164;
sail_int zghz3165;

void startup_sailgen_CapUnsignedLessThanOrEqual(void)
{
  CREATE(sail_int)(&zghz3164);
  CREATE(sail_int)(&zghz3165);
}

bool sailgen_CapUnsignedLessThanOrEqual(lbits za, lbits zb)
{
  bool z8zE32;
  bool z2zE104;
  {
    RECREATE(sail_int)(&zghz3164);
    sail_unsigned(&zghz3164, za);
    RECREATE(sail_int)(&zghz3165);
    sail_unsigned(&zghz3165, zb);
    z2zE104 = lteq(zghz3164, zghz3165);
  }
  z8zE32 = z2zE104;
  goto cleanup_136;
  /* unreachable after return */
  goto end_cleanup_137;
cleanup_136: ;
  goto end_function_135;
end_cleanup_137: ;
end_function_135: ;
  return z8zE32;
end_block_exception_138: ;

  return false;
}



void finish_sailgen_CapUnsignedLessThanOrEqual(void)
{
  KILL(sail_int)(&zghz3165);
  KILL(sail_int)(&zghz3164);
}

sail_int zghz3166;

void startup_sailgen_CapGetTag(void)
{    CREATE(sail_int)(&zghz3166);
}

uint64_t sailgen_CapGetTag(lbits zc)
{
  uint64_t z8zE33;
  uint64_t z2zE101;
  {
    uint64_t z2zE100;
    {
      uint64_t z2zE99;
      {
        RECREATE(sail_int)(&zghz3166);
        CONVERT_OF(sail_int, mach_int)(&zghz3166, zCAP_TAG_BIT);
        z2zE99 = bitvector_access(zc, zghz3166);
      }
      uint64_t z3zE600;
      z3zE600 = UINT64_C(0b0);
      z3zE600 = update_fbits(z3zE600, INT64_C(0), z2zE99);
      z2zE100 = z3zE600;
    }
    z2zE101 = z2zE100;
  }
  z8zE33 = z2zE101;
  goto cleanup_132;
  /* unreachable after return */
  goto end_cleanup_133;
cleanup_132: ;
  goto end_function_131;
end_cleanup_133: ;
end_function_131: ;
  return z8zE33;
end_block_exception_134: ;

  return UINT64_C(0xdeadc0de);
}



void finish_sailgen_CapGetTag(void)
{    KILL(sail_int)(&zghz3166);
}

lbits zghz3167;
lbits zghz3168;
sail_int zghz3169;
lbits zghz3170;
lbits zghz3171;
lbits zghz3172;
sail_int zghz3173;
lbits zghz3174;
sail_int zghz3175;
sail_int zghz3176;
sail_int zghz3177;
sail_int zghz3178;
sail_int zghz3179;
lbits zghz3180;
sail_int zghz3181;
sail_int zghz3182;
lbits zghz3183;
sail_int zghz3184;
sail_int zghz3185;
lbits zghz3186;
sail_int zghz3187;
sail_int zghz3188;
lbits zghz3189;
sail_int zghz3190;
sail_int zghz3191;
sail_int zghz3192;
lbits zghz3193;
sail_int zghz3194;
sail_int zghz3195;
lbits zghz3196;
sail_int zghz3197;
sail_int zghz3198;
lbits zghz3199;
sail_int zghz3200;
sail_int zghz3201;
lbits zghz3202;
sail_int zghz3203;
sail_int zghz3204;
lbits zghz3205;
sail_int zghz3206;
sail_int zghz3207;
lbits zghz3208;
sail_int zghz3209;
sail_int zghz3210;
lbits zghz3211;
lbits zghz3212;
lbits zghz3213;
lbits zghz3214;
lbits zghz3215;
lbits zghz3216;
lbits zghz3217;
sail_int zghz3218;
sail_int zghz3219;
lbits zghz3220;
sail_int zghz3221;
lbits zghz3222;
sail_int zghz3223;
sail_int zghz3224;
lbits zghz3225;
sail_int zghz3226;
sail_int zghz3227;
sail_int zghz3228;
sail_int zghz3229;
sail_int zghz3230;
sail_int zghz3231;
lbits zghz3232;
sail_int zghz3233;
sail_int zghz3234;
sail_int zghz3235;
sail_int zghz3236;
sail_int zghz3237;
sail_int zghz3238;
sail_int zghz3239;
sail_int zghz3240;
sail_int zghz3241;
lbits zghz3242;
sail_int zghz3243;
lbits zghz3244;
sail_int zghz3245;
sail_int zghz3246;
sail_int zghz3247;
lbits zghz3248;
sail_int zghz3249;
sail_int zghz3250;
sail_int zghz3251;
sail_int zghz3252;
sail_int zghz3253;
sail_int zghz3254;
sail_int zghz3255;
sail_int zghz3256;
sail_int zghz3257;
sail_int zghz3258;
sail_int zghz3259;
sail_int zghz3260;
sail_int zghz3261;
sail_int zghz3262;
sail_int zghz3263;
lbits zghz3264;
sail_int zghz3265;
sail_int zghz3266;
sail_int zghz3267;
sail_int zghz3268;
sail_int zghz3269;
sail_int zghz3270;
sail_int zghz3271;
sail_int zghz3272;
sail_int zghz3273;
sail_int zghz3274;
sail_int zghz3275;
sail_int zghz3276;
sail_int zghz3277;
sail_int zghz3278;
sail_int zghz3279;
sail_int zghz3280;
sail_int zghz3281;
lbits zghz3282;
sail_int zghz3283;
sail_int zghz3284;
sail_int zghz3285;
sail_int zghz3286;
sail_int zghz3287;
sail_int zghz3288;
sail_int zghz3289;
sail_int zghz3290;
sail_int zghz3291;
sail_int zghz3292;
sail_int zghz3293;
sail_int zghz3294;
sail_int zghz3295;
sail_int zghz3296;
sail_int zghz3297;
sail_int zghz3298;
lbits zghz3299;
sail_int zghz3300;
sail_int zghz3301;
lbits zghz3302;
lbits zghz3303;
lbits zghz3304;
lbits zghz3305;
lbits zghz3306;
sail_int zghz3307;
sail_int zghz3308;
sail_int zghz3309;
sail_int zghz3310;
sail_int zghz3311;
lbits zghz3312;
sail_int zghz3313;
sail_int zghz3314;
sail_int zghz3315;
lbits zghz3316;
lbits zghz3317;
lbits zghz3318;

void startup_sailgen_CapSetBounds(void)
{
  CREATE(lbits)(&zghz3167);
  CREATE(lbits)(&zghz3168);
  CREATE(sail_int)(&zghz3169);
  CREATE(lbits)(&zghz3170);
  CREATE(lbits)(&zghz3171);
  CREATE(lbits)(&zghz3172);
  CREATE(sail_int)(&zghz3173);
  CREATE(lbits)(&zghz3174);
  CREATE(sail_int)(&zghz3175);
  CREATE(sail_int)(&zghz3176);
  CREATE(sail_int)(&zghz3177);
  CREATE(sail_int)(&zghz3178);
  CREATE(sail_int)(&zghz3179);
  CREATE(lbits)(&zghz3180);
  CREATE(sail_int)(&zghz3181);
  CREATE(sail_int)(&zghz3182);
  CREATE(lbits)(&zghz3183);
  CREATE(sail_int)(&zghz3184);
  CREATE(sail_int)(&zghz3185);
  CREATE(lbits)(&zghz3186);
  CREATE(sail_int)(&zghz3187);
  CREATE(sail_int)(&zghz3188);
  CREATE(lbits)(&zghz3189);
  CREATE(sail_int)(&zghz3190);
  CREATE(sail_int)(&zghz3191);
  CREATE(sail_int)(&zghz3192);
  CREATE(lbits)(&zghz3193);
  CREATE(sail_int)(&zghz3194);
  CREATE(sail_int)(&zghz3195);
  CREATE(lbits)(&zghz3196);
  CREATE(sail_int)(&zghz3197);
  CREATE(sail_int)(&zghz3198);
  CREATE(lbits)(&zghz3199);
  CREATE(sail_int)(&zghz3200);
  CREATE(sail_int)(&zghz3201);
  CREATE(lbits)(&zghz3202);
  CREATE(sail_int)(&zghz3203);
  CREATE(sail_int)(&zghz3204);
  CREATE(lbits)(&zghz3205);
  CREATE(sail_int)(&zghz3206);
  CREATE(sail_int)(&zghz3207);
  CREATE(lbits)(&zghz3208);
  CREATE(sail_int)(&zghz3209);
  CREATE(sail_int)(&zghz3210);
  CREATE(lbits)(&zghz3211);
  CREATE(lbits)(&zghz3212);
  CREATE(lbits)(&zghz3213);
  CREATE(lbits)(&zghz3214);
  CREATE(lbits)(&zghz3215);
  CREATE(lbits)(&zghz3216);
  CREATE(lbits)(&zghz3217);
  CREATE(sail_int)(&zghz3218);
  CREATE(sail_int)(&zghz3219);
  CREATE(lbits)(&zghz3220);
  CREATE(sail_int)(&zghz3221);
  CREATE(lbits)(&zghz3222);
  CREATE(sail_int)(&zghz3223);
  CREATE(sail_int)(&zghz3224);
  CREATE(lbits)(&zghz3225);
  CREATE(sail_int)(&zghz3226);
  CREATE(sail_int)(&zghz3227);
  CREATE(sail_int)(&zghz3228);
  CREATE(sail_int)(&zghz3229);
  CREATE(sail_int)(&zghz3230);
  CREATE(sail_int)(&zghz3231);
  CREATE(lbits)(&zghz3232);
  CREATE(sail_int)(&zghz3233);
  CREATE(sail_int)(&zghz3234);
  CREATE(sail_int)(&zghz3235);
  CREATE(sail_int)(&zghz3236);
  CREATE(sail_int)(&zghz3237);
  CREATE(sail_int)(&zghz3238);
  CREATE(sail_int)(&zghz3239);
  CREATE(sail_int)(&zghz3240);
  CREATE(sail_int)(&zghz3241);
  CREATE(lbits)(&zghz3242);
  CREATE(sail_int)(&zghz3243);
  CREATE(lbits)(&zghz3244);
  CREATE(sail_int)(&zghz3245);
  CREATE(sail_int)(&zghz3246);
  CREATE(sail_int)(&zghz3247);
  CREATE(lbits)(&zghz3248);
  CREATE(sail_int)(&zghz3249);
  CREATE(sail_int)(&zghz3250);
  CREATE(sail_int)(&zghz3251);
  CREATE(sail_int)(&zghz3252);
  CREATE(sail_int)(&zghz3253);
  CREATE(sail_int)(&zghz3254);
  CREATE(sail_int)(&zghz3255);
  CREATE(sail_int)(&zghz3256);
  CREATE(sail_int)(&zghz3257);
  CREATE(sail_int)(&zghz3258);
  CREATE(sail_int)(&zghz3259);
  CREATE(sail_int)(&zghz3260);
  CREATE(sail_int)(&zghz3261);
  CREATE(sail_int)(&zghz3262);
  CREATE(sail_int)(&zghz3263);
  CREATE(lbits)(&zghz3264);
  CREATE(sail_int)(&zghz3265);
  CREATE(sail_int)(&zghz3266);
  CREATE(sail_int)(&zghz3267);
  CREATE(sail_int)(&zghz3268);
  CREATE(sail_int)(&zghz3269);
  CREATE(sail_int)(&zghz3270);
  CREATE(sail_int)(&zghz3271);
  CREATE(sail_int)(&zghz3272);
  CREATE(sail_int)(&zghz3273);
  CREATE(sail_int)(&zghz3274);
  CREATE(sail_int)(&zghz3275);
  CREATE(sail_int)(&zghz3276);
  CREATE(sail_int)(&zghz3277);
  CREATE(sail_int)(&zghz3278);
  CREATE(sail_int)(&zghz3279);
  CREATE(sail_int)(&zghz3280);
  CREATE(sail_int)(&zghz3281);
  CREATE(lbits)(&zghz3282);
  CREATE(sail_int)(&zghz3283);
  CREATE(sail_int)(&zghz3284);
  CREATE(sail_int)(&zghz3285);
  CREATE(sail_int)(&zghz3286);
  CREATE(sail_int)(&zghz3287);
  CREATE(sail_int)(&zghz3288);
  CREATE(sail_int)(&zghz3289);
  CREATE(sail_int)(&zghz3290);
  CREATE(sail_int)(&zghz3291);
  CREATE(sail_int)(&zghz3292);
  CREATE(sail_int)(&zghz3293);
  CREATE(sail_int)(&zghz3294);
  CREATE(sail_int)(&zghz3295);
  CREATE(sail_int)(&zghz3296);
  CREATE(sail_int)(&zghz3297);
  CREATE(sail_int)(&zghz3298);
  CREATE(lbits)(&zghz3299);
  CREATE(sail_int)(&zghz3300);
  CREATE(sail_int)(&zghz3301);
  CREATE(lbits)(&zghz3302);
  CREATE(lbits)(&zghz3303);
  CREATE(lbits)(&zghz3304);
  CREATE(lbits)(&zghz3305);
  CREATE(lbits)(&zghz3306);
  CREATE(sail_int)(&zghz3307);
  CREATE(sail_int)(&zghz3308);
  CREATE(sail_int)(&zghz3309);
  CREATE(sail_int)(&zghz3310);
  CREATE(sail_int)(&zghz3311);
  CREATE(lbits)(&zghz3312);
  CREATE(sail_int)(&zghz3313);
  CREATE(sail_int)(&zghz3314);
  CREATE(sail_int)(&zghz3315);
  CREATE(lbits)(&zghz3316);
  CREATE(lbits)(&zghz3317);
  CREATE(lbits)(&zghz3318);
}

void sailgen_CapSetBounds(lbits *z8zE34, lbits zc, lbits zreq_len, bool zexact)
{
  uint64_t zL_ie;
  zL_ie = UINT64_C(0b0000000000000);
  RECREATE(lbits)(&zghz3167);
  {
    RECREATE(lbits)(&zghz3318);
    CONVERT_OF(lbits, fbits)(&zghz3318, UINT64_C(0b0), UINT64_C(1) , true);
    append_64(&zghz3318, zghz3318, UINT64_C(0x0000000000000000));
    COPY(lbits)(&zghz3167, zghz3318);
  }
  RECREATE(lbits)(&zghz3168);
  {
    RECREATE(lbits)(&zghz3317);
    CONVERT_OF(lbits, fbits)(&zghz3317, UINT64_C(0b0), UINT64_C(1) , true);
    append_64(&zghz3317, zghz3317, UINT64_C(0x0000000000000000));
    COPY(lbits)(&zghz3168, zghz3317);
  }
  bool zovalid;
  zovalid = false;
  bool z2zE8;
  z2zE8 = sailgen_CapUnsignedLessThanOrEqual(zreq_len, zCAP_BOUND_MAX);
  unit z3zE541;
  z3zE541 = sail_assert(z2zE8, "v8_base.sail:45083.61-45083.62");
  RECREATE(sail_int)(&zghz3169);
  {
    int64_t z2zE98;
    {
      uint64_t z2zE97;
      {
        int64_t z2zE96;
        z2zE96 = (zCAP_MW - INT64_C(1));
        {
          RECREATE(sail_int)(&zghz3314);
          CONVERT_OF(sail_int, mach_int)(&zghz3314, zCAP_VALUE_NUM_BITS);
          RECREATE(sail_int)(&zghz3315);
          CONVERT_OF(sail_int, mach_int)(&zghz3315, z2zE96);
          RECREATE(lbits)(&zghz3316);
          vector_subrange_lbits(&zghz3316, zreq_len, zghz3314, zghz3315);
          z2zE97 = CONVERT_OF(fbits, lbits)(zghz3316, true);
        }
      }
      {
        RECREATE(lbits)(&zghz3312);
        CONVERT_OF(lbits, fbits)(&zghz3312, z2zE97, UINT64_C(50) , true);
        RECREATE(sail_int)(&zghz3313);
        count_leading_zeros(&zghz3313, zghz3312);
        z2zE98 = CONVERT_OF(mach_int, sail_int)(zghz3313);
      }
    }
    {
      RECREATE(sail_int)(&zghz3310);
      CONVERT_OF(sail_int, mach_int)(&zghz3310, zCAP_MAX_EXPONENT);
      RECREATE(sail_int)(&zghz3311);
      CONVERT_OF(sail_int, mach_int)(&zghz3311, z2zE98);
      sub_int(&zghz3169, zghz3310, zghz3311);
    }
  }
  bool zie;
  {
    bool z2zE95;
    {
      RECREATE(sail_int)(&zghz3309);
      CONVERT_OF(sail_int, mach_int)(&zghz3309, INT64_C(0));
      z2zE95 = sailgen_neq_int(zghz3169, zghz3309);
    }
    bool z3zE543;
    if (z2zE95) {  z3zE543 = true;  } else {
      uint64_t z2zE94;
      {
        uint64_t z2zE93;
        {
          int64_t z2zE92;
          z2zE92 = (zCAP_MW - INT64_C(2));
          {
            RECREATE(sail_int)(&zghz3308);
            CONVERT_OF(sail_int, mach_int)(&zghz3308, z2zE92);
            z2zE93 = bitvector_access(zreq_len, zghz3308);
          }
        }
        uint64_t z3zE542;
        z3zE542 = UINT64_C(0b0);
        z3zE542 = update_fbits(z3zE542, INT64_C(0), z2zE93);
        z2zE94 = z3zE542;
      }
      z3zE543 = (z2zE94 == UINT64_C(0b1));
    }
    zie = z3zE543;
  }
  uint64_t zbase;
  zbase = sailgen_CapGetValue(zc);
  uint64_t zabase;
  {
    bool z2zE91;
    {
      int64_t z2zE90;
      z2zE90 = sailgen_CapGetExponent(zc);
      {
        RECREATE(sail_int)(&zghz3307);
        CONVERT_OF(sail_int, mach_int)(&zghz3307, z2zE90);
        z2zE91 = sailgen_CapBoundsUsesValue(zghz3307);
      }
    }
    if (z2zE91) {  zabase = sailgen_CapBoundsAddress(zbase);  } else {  zabase = zbase;  }
  }
  RECREATE(lbits)(&zghz3170);
  {
    RECREATE(lbits)(&zghz3305);
    CONVERT_OF(lbits, fbits)(&zghz3305, UINT64_C(0b00), UINT64_C(2) , true);
    RECREATE(lbits)(&zghz3306);
    CONVERT_OF(lbits, fbits)(&zghz3306, zabase, UINT64_C(64) , true);
    append(&zghz3170, zghz3305, zghz3306);
  }
  RECREATE(lbits)(&zghz3171);
  {
    RECREATE(lbits)(&zghz3303);
    {
      RECREATE(lbits)(&zghz3304);
      CONVERT_OF(lbits, fbits)(&zghz3304, UINT64_C(0b0), UINT64_C(1) , true);
      append(&zghz3303, zghz3304, zreq_len);
    }
    add_bits(&zghz3171, zghz3170, zghz3303);
  }
  uint64_t zBbits;
  {
    int64_t z2zE88;
    z2zE88 = (zCAP_MW - INT64_C(1));
    {
      RECREATE(sail_int)(&zghz3300);
      CONVERT_OF(sail_int, mach_int)(&zghz3300, z2zE88);
      RECREATE(sail_int)(&zghz3301);
      CONVERT_OF(sail_int, mach_int)(&zghz3301, INT64_C(0));
      RECREATE(lbits)(&zghz3302);
      vector_subrange_lbits(&zghz3302, zghz3170, zghz3300, zghz3301);
      zBbits = CONVERT_OF(fbits, lbits)(zghz3302, true);
    }
  }
  uint64_t zTBits;
  {
    int64_t z2zE87;
    z2zE87 = (zCAP_MW - INT64_C(1));
    {
      RECREATE(sail_int)(&zghz3297);
      CONVERT_OF(sail_int, mach_int)(&zghz3297, z2zE87);
      RECREATE(sail_int)(&zghz3298);
      CONVERT_OF(sail_int, mach_int)(&zghz3298, INT64_C(0));
      RECREATE(lbits)(&zghz3299);
      vector_subrange_lbits(&zghz3299, zghz3171, zghz3297, zghz3298);
      zTBits = CONVERT_OF(fbits, lbits)(zghz3299, true);
    }
  }
  bool zlostTop;
  zlostTop = false;
  bool zlostBottom;
  zlostBottom = false;
  bool zincrementE_name;
  zincrementE_name = false;
  unit z3zE544;
  if (zie) {
    uint64_t zB_ie;
    {
      uint64_t z3zE545;
      {
        RECREATE(sail_int)(&zghz3279);
        COPY(sail_int)(&zghz3279, zghz3169);
        bool z2zE57;
        {
          bool z2zE56;
          {
            RECREATE(sail_int)(&zghz3293);
            {
              RECREATE(sail_int)(&zghz3295);
              sailgen___id(&zghz3295, zghz3279);
              {
                RECREATE(sail_int)(&zghz3296);
                CONVERT_OF(sail_int, mach_int)(&zghz3296, INT64_C(3));
                add_int(&zghz3293, zghz3295, zghz3296);
              }
            }
            {
              RECREATE(sail_int)(&zghz3294);
              CONVERT_OF(sail_int, mach_int)(&zghz3294, INT64_C(0));
              z2zE56 = lteq(zghz3294, zghz3293);
            }
          }
          bool z3zE546;
          if (z2zE56) {
            RECREATE(sail_int)(&zghz3287);
            {
              RECREATE(sail_int)(&zghz3289);
              {
                RECREATE(sail_int)(&zghz3291);
                sailgen___id(&zghz3291, zghz3279);
                {
                  RECREATE(sail_int)(&zghz3292);
                  CONVERT_OF(sail_int, mach_int)(&zghz3292, INT64_C(16));
                  add_int(&zghz3289, zghz3291, zghz3292);
                }
              }
              {
                RECREATE(sail_int)(&zghz3290);
                CONVERT_OF(sail_int, mach_int)(&zghz3290, INT64_C(1));
                sub_int(&zghz3287, zghz3289, zghz3290);
              }
            }
            {
              RECREATE(sail_int)(&zghz3288);
              CONVERT_OF(sail_int, mach_int)(&zghz3288, INT64_C(66));
              z3zE546 = lt(zghz3287, zghz3288);
            }
          } else {  z3zE546 = false;  }
          z2zE57 = z3zE546;
        }
        unit z3zE547;
        z3zE547 = sail_assert(z2zE57, "v8_base.sail:45098.69-45098.70");
        int64_t z2zE59;
        {
          int64_t z2zE58;
          {
            RECREATE(sail_int)(&zghz3285);
            CONVERT_OF(sail_int, mach_int)(&zghz3285, zCAP_MW);
            RECREATE(sail_int)(&zghz3286);
            add_int(&zghz3286, zghz3279, zghz3285);
            z2zE58 = CONVERT_OF(mach_int, sail_int)(zghz3286);
          }
          z2zE59 = (z2zE58 - INT64_C(1));
        }
        int64_t z2zE60;
        {
          RECREATE(sail_int)(&zghz3283);
          CONVERT_OF(sail_int, mach_int)(&zghz3283, INT64_C(3));
          RECREATE(sail_int)(&zghz3284);
          add_int(&zghz3284, zghz3279, zghz3283);
          z2zE60 = CONVERT_OF(mach_int, sail_int)(zghz3284);
        }
        {
          RECREATE(sail_int)(&zghz3280);
          CONVERT_OF(sail_int, mach_int)(&zghz3280, z2zE59);
          RECREATE(sail_int)(&zghz3281);
          CONVERT_OF(sail_int, mach_int)(&zghz3281, z2zE60);
          RECREATE(lbits)(&zghz3282);
          vector_subrange_lbits(&zghz3282, zghz3170, zghz3280, zghz3281);
          z3zE545 = CONVERT_OF(fbits, lbits)(zghz3282, true);
        }
        goto finish_match_115;
      }
    case_116: ;
      sail_match_failure("CapSetBounds");
    finish_match_115: ;
      zB_ie = z3zE545;
    }
    uint64_t zT_ie;
    {
      uint64_t z3zE549;
      {
        RECREATE(sail_int)(&zghz3261);
        COPY(sail_int)(&zghz3261, zghz3169);
        bool z2zE47;
        {
          bool z2zE46;
          {
            RECREATE(sail_int)(&zghz3275);
            {
              RECREATE(sail_int)(&zghz3277);
              sailgen___id(&zghz3277, zghz3261);
              {
                RECREATE(sail_int)(&zghz3278);
                CONVERT_OF(sail_int, mach_int)(&zghz3278, INT64_C(3));
                add_int(&zghz3275, zghz3277, zghz3278);
              }
            }
            {
              RECREATE(sail_int)(&zghz3276);
              CONVERT_OF(sail_int, mach_int)(&zghz3276, INT64_C(0));
              z2zE46 = lteq(zghz3276, zghz3275);
            }
          }
          bool z3zE550;
          if (z2zE46) {
            RECREATE(sail_int)(&zghz3269);
            {
              RECREATE(sail_int)(&zghz3271);
              {
                RECREATE(sail_int)(&zghz3273);
                sailgen___id(&zghz3273, zghz3261);
                {
                  RECREATE(sail_int)(&zghz3274);
                  CONVERT_OF(sail_int, mach_int)(&zghz3274, INT64_C(16));
                  add_int(&zghz3271, zghz3273, zghz3274);
                }
              }
              {
                RECREATE(sail_int)(&zghz3272);
                CONVERT_OF(sail_int, mach_int)(&zghz3272, INT64_C(1));
                sub_int(&zghz3269, zghz3271, zghz3272);
              }
            }
            {
              RECREATE(sail_int)(&zghz3270);
              CONVERT_OF(sail_int, mach_int)(&zghz3270, INT64_C(66));
              z3zE550 = lt(zghz3269, zghz3270);
            }
          } else {  z3zE550 = false;  }
          z2zE47 = z3zE550;
        }
        unit z3zE551;
        z3zE551 = sail_assert(z2zE47, "v8_base.sail:45103.69-45103.70");
        int64_t z2zE49;
        {
          int64_t z2zE48;
          {
            RECREATE(sail_int)(&zghz3267);
            CONVERT_OF(sail_int, mach_int)(&zghz3267, zCAP_MW);
            RECREATE(sail_int)(&zghz3268);
            add_int(&zghz3268, zghz3261, zghz3267);
            z2zE48 = CONVERT_OF(mach_int, sail_int)(zghz3268);
          }
          z2zE49 = (z2zE48 - INT64_C(1));
        }
        int64_t z2zE50;
        {
          RECREATE(sail_int)(&zghz3265);
          CONVERT_OF(sail_int, mach_int)(&zghz3265, INT64_C(3));
          RECREATE(sail_int)(&zghz3266);
          add_int(&zghz3266, zghz3261, zghz3265);
          z2zE50 = CONVERT_OF(mach_int, sail_int)(zghz3266);
        }
        {
          RECREATE(sail_int)(&zghz3262);
          CONVERT_OF(sail_int, mach_int)(&zghz3262, z2zE49);
          RECREATE(sail_int)(&zghz3263);
          CONVERT_OF(sail_int, mach_int)(&zghz3263, z2zE50);
          RECREATE(lbits)(&zghz3264);
          vector_subrange_lbits(&zghz3264, zghz3171, zghz3262, zghz3263);
          z3zE549 = CONVERT_OF(fbits, lbits)(zghz3264, true);
        }
        goto finish_match_117;
      }
    case_118: ;
      sail_match_failure("CapSetBounds");
    finish_match_117: ;
      zT_ie = z3zE549;
    }
    RECREATE(lbits)(&zghz3213);
    {
      {
        RECREATE(sail_int)(&zghz3247);
        COPY(sail_int)(&zghz3247, zghz3169);
        bool z2zE34;
        {
          RECREATE(sail_int)(&zghz3257);
          {
            RECREATE(sail_int)(&zghz3259);
            sailgen___id(&zghz3259, zghz3247);
            {
              RECREATE(sail_int)(&zghz3260);
              CONVERT_OF(sail_int, mach_int)(&zghz3260, INT64_C(3));
              add_int(&zghz3257, zghz3259, zghz3260);
            }
          }
          {
            RECREATE(sail_int)(&zghz3258);
            CONVERT_OF(sail_int, mach_int)(&zghz3258, INT64_C(0));
            z2zE34 = gteq(zghz3257, zghz3258);
          }
        }
        unit z3zE555;
        z3zE555 = sail_assert(z2zE34, "v8_base.sail:45108.46-45108.47");
        bool z2zE37;
        {
          RECREATE(sail_int)(&zghz3253);
          {
            RECREATE(sail_int)(&zghz3255);
            sailgen___id(&zghz3255, zghz3247);
            {
              RECREATE(sail_int)(&zghz3256);
              CONVERT_OF(sail_int, mach_int)(&zghz3256, INT64_C(3));
              add_int(&zghz3253, zghz3255, zghz3256);
            }
          }
          {
            RECREATE(sail_int)(&zghz3254);
            CONVERT_OF(sail_int, mach_int)(&zghz3254, INT64_C(66));
            z2zE37 = gteq(zghz3254, zghz3253);
          }
        }
        unit z3zE554;
        z3zE554 = sail_assert(z2zE37, "v8_base.sail:45109.47-45109.48");
        RECREATE(lbits)(&zghz3248);
        {
          int64_t z2zE38;
          {
            RECREATE(sail_int)(&zghz3251);
            CONVERT_OF(sail_int, mach_int)(&zghz3251, INT64_C(3));
            RECREATE(sail_int)(&zghz3252);
            add_int(&zghz3252, zghz3247, zghz3251);
            z2zE38 = CONVERT_OF(mach_int, sail_int)(zghz3252);
          }
          {
            RECREATE(sail_int)(&zghz3250);
            CONVERT_OF(sail_int, mach_int)(&zghz3250, z2zE38);
            sailgen_Ones(&zghz3248, zghz3250);
          }
        }
        int64_t z2zE40;
        z2zE40 = (zCAP_VALUE_NUM_BITS + INT64_C(2));
        {
          RECREATE(sail_int)(&zghz3249);
          CONVERT_OF(sail_int, mach_int)(&zghz3249, z2zE40);
          zero_extend(&zghz3213, zghz3248, zghz3249);
        }
        goto finish_match_119;
      }
    case_120: ;
      sail_match_failure("CapSetBounds");
    finish_match_119: ;
    }
    RECREATE(lbits)(&zghz3214);
    and_bits(&zghz3214, zghz3170, zghz3213);
    RECREATE(lbits)(&zghz3215);
    {
      int64_t z2zE9;
      z2zE9 = (zCAP_VALUE_NUM_BITS + INT64_C(2));
      {
        RECREATE(sail_int)(&zghz3246);
        CONVERT_OF(sail_int, mach_int)(&zghz3246, z2zE9);
        sailgen_Zeros(&zghz3215, zghz3246);
      }
    }
    zlostBottom = neq_bits(zghz3214, zghz3215);
    unit z3zE559;
    z3zE559 = UNIT;
    RECREATE(lbits)(&zghz3216);
    and_bits(&zghz3216, zghz3171, zghz3213);
    RECREATE(lbits)(&zghz3217);
    {
      int64_t z2zE12;
      z2zE12 = (zCAP_VALUE_NUM_BITS + INT64_C(2));
      {
        RECREATE(sail_int)(&zghz3245);
        CONVERT_OF(sail_int, mach_int)(&zghz3245, z2zE12);
        sailgen_Zeros(&zghz3217, zghz3245);
      }
    }
    zlostTop = neq_bits(zghz3216, zghz3217);
    unit z3zE558;
    z3zE558 = UNIT;
    unit z3zE557;
    if (zlostTop) {
      {
        RECREATE(lbits)(&zghz3242);
        CONVERT_OF(lbits, fbits)(&zghz3242, zT_ie, UINT64_C(13) , true);
        RECREATE(sail_int)(&zghz3243);
        CONVERT_OF(sail_int, mach_int)(&zghz3243, INT64_C(1));
        RECREATE(lbits)(&zghz3244);
        add_bits_int(&zghz3244, zghz3242, zghz3243);
        zT_ie = CONVERT_OF(fbits, lbits)(zghz3244, true);
      }
      z3zE557 = UNIT;
    } else {  z3zE557 = UNIT;  }
    uint64_t z1zE1;
    z1zE1 = ((zT_ie - zB_ie) & UINT64_C(0b1111111111111));
    unit z3zE560;
    {
      RECREATE(sail_int)(&zghz3219);
      COPY(sail_int)(&zghz3219, zghz3169);
      bool z2zE18;
      {
        uint64_t z2zE17;
        {
          uint64_t z2zE16;
          {
            int64_t z2zE15;
            z2zE15 = (zCAP_MW - INT64_C(4));
            z2zE16 = (UINT64_C(1) & (z1zE1 >> z2zE15));
          }
          uint64_t z3zE561;
          z3zE561 = UINT64_C(0b0);
          z3zE561 = update_fbits(z3zE561, INT64_C(0), z2zE16);
          z2zE17 = z3zE561;
        }
        z2zE18 = (z2zE17 == UINT64_C(0b1));
      }
      if (z2zE18) {
        zincrementE_name = true;
        unit z3zE573;
        z3zE573 = UNIT;
        bool z3zE564;
        if (zlostBottom) {  z3zE564 = true;  } else {
          uint64_t z2zE20;
          {
            uint64_t z2zE19;
            z2zE19 = (UINT64_C(1) & (zB_ie >> INT64_C(0)));
            uint64_t z3zE563;
            z3zE563 = UINT64_C(0b0);
            z3zE563 = update_fbits(z3zE563, INT64_C(0), z2zE19);
            z2zE20 = z3zE563;
          }
          z3zE564 = (z2zE20 == UINT64_C(0b1));
        }
        zlostBottom = z3zE564;
        unit z3zE572;
        z3zE572 = UNIT;
        bool z3zE566;
        if (zlostTop) {  z3zE566 = true;  } else {
          uint64_t z2zE22;
          {
            uint64_t z2zE21;
            z2zE21 = (UINT64_C(1) & (zT_ie >> INT64_C(0)));
            uint64_t z3zE565;
            z3zE565 = UINT64_C(0b0);
            z3zE565 = update_fbits(z3zE565, INT64_C(0), z2zE21);
            z2zE22 = z3zE565;
          }
          z3zE566 = (z2zE22 == UINT64_C(0b1));
        }
        zlostTop = z3zE566;
        unit z3zE571;
        z3zE571 = UNIT;
        bool z2zE23;
        {
          RECREATE(sail_int)(&zghz3241);
          CONVERT_OF(sail_int, mach_int)(&zghz3241, zCAP_MAX_EXPONENT);
          z2zE23 = lt(zghz3219, zghz3241);
        }
        unit z3zE570;
        z3zE570 = sail_assert(z2zE23, "v8_base.sail:45124.47-45124.48");
        bool z2zE26;
        {
          RECREATE(sail_int)(&zghz3237);
          {
            RECREATE(sail_int)(&zghz3239);
            sailgen___id(&zghz3239, zghz3219);
            {
              RECREATE(sail_int)(&zghz3240);
              CONVERT_OF(sail_int, mach_int)(&zghz3240, INT64_C(4));
              add_int(&zghz3237, zghz3239, zghz3240);
            }
          }
          {
            RECREATE(sail_int)(&zghz3238);
            CONVERT_OF(sail_int, mach_int)(&zghz3238, INT64_C(0));
            z2zE26 = lteq(zghz3238, zghz3237);
          }
        }
        unit z3zE569;
        z3zE569 = sail_assert(z2zE26, "v8_base.sail:45125.50-45125.51");
        int64_t z2zE27;
        {
          RECREATE(sail_int)(&zghz3235);
          CONVERT_OF(sail_int, mach_int)(&zghz3235, zCAP_MW);
          RECREATE(sail_int)(&zghz3236);
          add_int(&zghz3236, zghz3219, zghz3235);
          z2zE27 = CONVERT_OF(mach_int, sail_int)(zghz3236);
        }
        int64_t z2zE28;
        {
          RECREATE(sail_int)(&zghz3233);
          CONVERT_OF(sail_int, mach_int)(&zghz3233, INT64_C(4));
          RECREATE(sail_int)(&zghz3234);
          add_int(&zghz3234, zghz3219, zghz3233);
          z2zE28 = CONVERT_OF(mach_int, sail_int)(zghz3234);
        }
        {
          RECREATE(sail_int)(&zghz3230);
          CONVERT_OF(sail_int, mach_int)(&zghz3230, z2zE27);
          RECREATE(sail_int)(&zghz3231);
          CONVERT_OF(sail_int, mach_int)(&zghz3231, z2zE28);
          RECREATE(lbits)(&zghz3232);
          vector_subrange_lbits(&zghz3232, zghz3170, zghz3230, zghz3231);
          zB_ie = CONVERT_OF(fbits, lbits)(zghz3232, true);
        }
        unit z3zE568;
        z3zE568 = UNIT;
        int64_t z2zE29;
        {
          RECREATE(sail_int)(&zghz3228);
          CONVERT_OF(sail_int, mach_int)(&zghz3228, zCAP_MW);
          RECREATE(sail_int)(&zghz3229);
          add_int(&zghz3229, zghz3219, zghz3228);
          z2zE29 = CONVERT_OF(mach_int, sail_int)(zghz3229);
        }
        int64_t z2zE30;
        {
          RECREATE(sail_int)(&zghz3226);
          CONVERT_OF(sail_int, mach_int)(&zghz3226, INT64_C(4));
          RECREATE(sail_int)(&zghz3227);
          add_int(&zghz3227, zghz3219, zghz3226);
          z2zE30 = CONVERT_OF(mach_int, sail_int)(zghz3227);
        }
        {
          RECREATE(sail_int)(&zghz3223);
          CONVERT_OF(sail_int, mach_int)(&zghz3223, z2zE29);
          RECREATE(sail_int)(&zghz3224);
          CONVERT_OF(sail_int, mach_int)(&zghz3224, z2zE30);
          RECREATE(lbits)(&zghz3225);
          vector_subrange_lbits(&zghz3225, zghz3171, zghz3223, zghz3224);
          zT_ie = CONVERT_OF(fbits, lbits)(zghz3225, true);
        }
        unit z3zE567;
        z3zE567 = UNIT;
        if (zlostTop) {
          {
            RECREATE(lbits)(&zghz3220);
            CONVERT_OF(lbits, fbits)(&zghz3220, zT_ie, UINT64_C(13) , true);
            RECREATE(sail_int)(&zghz3221);
            CONVERT_OF(sail_int, mach_int)(&zghz3221, INT64_C(1));
            RECREATE(lbits)(&zghz3222);
            add_bits_int(&zghz3222, zghz3220, zghz3221);
            zT_ie = CONVERT_OF(fbits, lbits)(zghz3222, true);
          }
          z3zE560 = UNIT;
        } else {  z3zE560 = UNIT;  }
      } else {  z3zE560 = UNIT;  }
      goto finish_match_121;
    }
  case_122: ;
    sail_match_failure("CapSetBounds");
  finish_match_121: ;
    unit z3zE576;
    z3zE576 = z3zE560;
    bool z2zE31;
    z2zE31 = eq_bool(zincrementE_name, true);
    unit z3zE575;
    if (z2zE31) {
      {
        RECREATE(sail_int)(&zghz3218);
        CONVERT_OF(sail_int, mach_int)(&zghz3218, INT64_C(1));
        add_int(&zghz3169, zghz3169, zghz3218);
      }
      z3zE575 = UNIT;
    } else {  z3zE575 = UNIT;  }
    zBbits = (zB_ie << 3) | UINT64_C(0b000);
    unit z3zE574;
    z3zE574 = UNIT;
    zTBits = (zT_ie << 3) | UINT64_C(0b000);
    z3zE544 = UNIT;
  } else {  z3zE544 = UNIT;  }
  RECREATE(lbits)(&zghz3172);
  {
    RECREATE(sail_int)(&zghz3173);
    COPY(sail_int)(&zghz3173, zghz3169);
    RECREATE(lbits)(&zghz3174);
    COPY(lbits)(&zghz3174, zc);
    struct ztuple_z8z5bvzCz0z5bvzCz0z5boolz9 z2zE61;
    CREATE(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z2zE61);
    sailgen_CapGetBounds(&z2zE61, zc);
    unit z3zE578;
    {
      RECREATE(lbits)(&zghz3211);
      COPY(lbits)(&zghz3211, z2zE61.ztup0);
      RECREATE(lbits)(&zghz3212);
      COPY(lbits)(&zghz3212, z2zE61.ztup1);
      bool ztup__2;
      ztup__2 = z2zE61.ztup2;
      COPY(lbits)(&zghz3167, zghz3211);
      unit z3zE580;
      z3zE580 = UNIT;
      COPY(lbits)(&zghz3168, zghz3212);
      unit z3zE579;
      z3zE579 = UNIT;
      zovalid = ztup__2;
      z3zE578 = UNIT;
      goto finish_match_125;
    }
  case_126: ;
    sail_match_failure("CapSetBounds");
  finish_match_125: ;
    unit z3zE592;
    z3zE592 = z3zE578;
    KILL(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&z2zE61);
    bool z2zE68;
    {
      bool z2zE67;
      {
        bool z2zE66;
        {
          bool z2zE63;
          {
            RECREATE(lbits)(&zghz3208);
            {
              RECREATE(sail_int)(&zghz3209);
              CONVERT_OF(sail_int, mach_int)(&zghz3209, INT64_C(0));
              RECREATE(sail_int)(&zghz3210);
              CONVERT_OF(sail_int, mach_int)(&zghz3210, zCAP_BOUND_NUM_BITS);
              slice(&zghz3208, zghz3170, zghz3209, zghz3210);
            }
            z2zE63 = sailgen_CapUnsignedGreaterThanOrEqual(zghz3208, zghz3167);
          }
          z2zE66 = not(z2zE63);
        }
        bool z3zE582;
        if (z2zE66) {  z3zE582 = true;  } else {
          bool z2zE65;
          {
            RECREATE(lbits)(&zghz3205);
            {
              RECREATE(sail_int)(&zghz3206);
              CONVERT_OF(sail_int, mach_int)(&zghz3206, INT64_C(0));
              RECREATE(sail_int)(&zghz3207);
              CONVERT_OF(sail_int, mach_int)(&zghz3207, zCAP_BOUND_NUM_BITS);
              slice(&zghz3205, zghz3171, zghz3206, zghz3207);
            }
            z2zE65 = sailgen_CapUnsignedLessThanOrEqual(zghz3205, zghz3168);
          }
          z3zE582 = not(z2zE65);
        }
        z2zE67 = z3zE582;
      }
      bool z3zE583;
      if (z2zE67) {  z3zE583 = true;  } else {  z3zE583 = not(zovalid);  }
      z2zE68 = z3zE583;
    }
    unit z3zE591;
    if (z2zE68) {
      {
        RECREATE(sail_int)(&zghz3204);
        CONVERT_OF(sail_int, mach_int)(&zghz3204, zCAP_TAG_BIT);
        update_lbits(&zghz3174, zghz3174, zghz3204, UINT64_C(0b0));
      }
      z3zE591 = UNIT;
    } else {  z3zE591 = UNIT;  }
    unit z3zE586;
    if (zie) {
      {
        RECREATE(sail_int)(&zghz3203);
        CONVERT_OF(sail_int, mach_int)(&zghz3203, zCAP_IE_BIT);
        update_lbits(&zghz3174, zghz3174, zghz3203, UINT64_C(0b0));
      }
      unit z3zE590;
      z3zE590 = UNIT;
      uint64_t z2zE70;
      {
        uint64_t z2zE69;
        {
          RECREATE(sail_int)(&zghz3200);
          CONVERT_OF(sail_int, mach_int)(&zghz3200, INT64_C(2));
          RECREATE(sail_int)(&zghz3201);
          CONVERT_OF(sail_int, mach_int)(&zghz3201, INT64_C(0));
          RECREATE(lbits)(&zghz3202);
          sailgen_integer_subrange(&zghz3202, zghz3173, zghz3200, zghz3201);
          z2zE69 = CONVERT_OF(fbits, lbits)(zghz3202, true);
        }
        z2zE70 = (~(z2zE69) & UINT64_C(0b111));
      }
      {
        RECREATE(sail_int)(&zghz3197);
        CONVERT_OF(sail_int, mach_int)(&zghz3197, zCAP_BASE_EXP_HI_BIT);
        RECREATE(sail_int)(&zghz3198);
        CONVERT_OF(sail_int, mach_int)(&zghz3198, zCAP_BASE_LO_BIT);
        RECREATE(lbits)(&zghz3199);
        CONVERT_OF(lbits, fbits)(&zghz3199, z2zE70, UINT64_C(3) , true);
        vector_update_subrange_lbits(&zghz3174, zghz3174, zghz3197, zghz3198, zghz3199);
      }
      unit z3zE589;
      z3zE589 = UNIT;
      uint64_t z2zE72;
      {
        uint64_t z2zE71;
        {
          RECREATE(sail_int)(&zghz3194);
          CONVERT_OF(sail_int, mach_int)(&zghz3194, INT64_C(5));
          RECREATE(sail_int)(&zghz3195);
          CONVERT_OF(sail_int, mach_int)(&zghz3195, INT64_C(3));
          RECREATE(lbits)(&zghz3196);
          sailgen_integer_subrange(&zghz3196, zghz3173, zghz3194, zghz3195);
          z2zE71 = CONVERT_OF(fbits, lbits)(zghz3196, true);
        }
        z2zE72 = (~(z2zE71) & UINT64_C(0b111));
      }
      {
        RECREATE(sail_int)(&zghz3191);
        CONVERT_OF(sail_int, mach_int)(&zghz3191, zCAP_LIMIT_EXP_HI_BIT);
        RECREATE(sail_int)(&zghz3192);
        CONVERT_OF(sail_int, mach_int)(&zghz3192, zCAP_LIMIT_LO_BIT);
        RECREATE(lbits)(&zghz3193);
        CONVERT_OF(lbits, fbits)(&zghz3193, z2zE72, UINT64_C(3) , true);
        vector_update_subrange_lbits(&zghz3174, zghz3174, zghz3191, zghz3192, zghz3193);
      }
      z3zE586 = UNIT;
    } else {
      {
        RECREATE(sail_int)(&zghz3190);
        CONVERT_OF(sail_int, mach_int)(&zghz3190, zCAP_IE_BIT);
        update_lbits(&zghz3174, zghz3174, zghz3190, UINT64_C(0b1));
      }
      unit z3zE588;
      z3zE588 = UNIT;
      uint64_t z2zE73;
      z2zE73 = (safe_rshift(UINT64_MAX, 64 - 3) & (zBbits >> INT64_C(0)));
      {
        RECREATE(sail_int)(&zghz3187);
        CONVERT_OF(sail_int, mach_int)(&zghz3187, zCAP_BASE_EXP_HI_BIT);
        RECREATE(sail_int)(&zghz3188);
        CONVERT_OF(sail_int, mach_int)(&zghz3188, zCAP_BASE_LO_BIT);
        RECREATE(lbits)(&zghz3189);
        CONVERT_OF(lbits, fbits)(&zghz3189, z2zE73, UINT64_C(3) , true);
        vector_update_subrange_lbits(&zghz3174, zghz3174, zghz3187, zghz3188, zghz3189);
      }
      unit z3zE587;
      z3zE587 = UNIT;
      uint64_t z2zE74;
      z2zE74 = (safe_rshift(UINT64_MAX, 64 - 3) & (zTBits >> INT64_C(0)));
      {
        RECREATE(sail_int)(&zghz3184);
        CONVERT_OF(sail_int, mach_int)(&zghz3184, zCAP_LIMIT_EXP_HI_BIT);
        RECREATE(sail_int)(&zghz3185);
        CONVERT_OF(sail_int, mach_int)(&zghz3185, zCAP_LIMIT_LO_BIT);
        RECREATE(lbits)(&zghz3186);
        CONVERT_OF(lbits, fbits)(&zghz3186, z2zE74, UINT64_C(3) , true);
        vector_update_subrange_lbits(&zghz3174, zghz3174, zghz3184, zghz3185, zghz3186);
      }
      z3zE586 = UNIT;
    }
    uint64_t z2zE76;
    {
      int64_t z2zE75;
      z2zE75 = (zCAP_MW - INT64_C(1));
      z2zE76 = (safe_rshift(UINT64_MAX, 64 - 13) & (zBbits >> INT64_C(3)));
    }
    {
      RECREATE(sail_int)(&zghz3181);
      CONVERT_OF(sail_int, mach_int)(&zghz3181, zCAP_BASE_HI_BIT);
      RECREATE(sail_int)(&zghz3182);
      CONVERT_OF(sail_int, mach_int)(&zghz3182, zCAP_BASE_MANTISSA_LO_BIT);
      RECREATE(lbits)(&zghz3183);
      CONVERT_OF(lbits, fbits)(&zghz3183, z2zE76, UINT64_C(13) , true);
      vector_update_subrange_lbits(&zghz3174, zghz3174, zghz3181, zghz3182, zghz3183);
    }
    unit z3zE585;
    z3zE585 = UNIT;
    uint64_t z2zE78;
    {
      int64_t z2zE77;
      z2zE77 = (zCAP_MW - INT64_C(3));
      z2zE78 = (safe_rshift(UINT64_MAX, 64 - 11) & (zTBits >> INT64_C(3)));
    }
    {
      RECREATE(sail_int)(&zghz3178);
      CONVERT_OF(sail_int, mach_int)(&zghz3178, zCAP_LIMIT_HI_BIT);
      RECREATE(sail_int)(&zghz3179);
      CONVERT_OF(sail_int, mach_int)(&zghz3179, zCAP_LIMIT_MANTISSA_LO_BIT);
      RECREATE(lbits)(&zghz3180);
      CONVERT_OF(lbits, fbits)(&zghz3180, z2zE78, UINT64_C(11) , true);
      vector_update_subrange_lbits(&zghz3174, zghz3174, zghz3178, zghz3179, zghz3180);
    }
    unit z3zE584;
    z3zE584 = UNIT;
    bool zfrom_large;
    {
      bool z2zE86;
      {
        int64_t z2zE85;
        z2zE85 = sailgen_CapGetExponent(zc);
        {
          RECREATE(sail_int)(&zghz3177);
          CONVERT_OF(sail_int, mach_int)(&zghz3177, z2zE85);
          z2zE86 = sailgen_CapBoundsUsesValue(zghz3177);
        }
      }
      zfrom_large = not(z2zE86);
    }
    bool zto_small;
    zto_small = sailgen_CapBoundsUsesValue(zghz3173);
    bool z2zE83;
    {
      bool z2zE82;
      {
        bool z3zE593;
        if (zfrom_large) {  z3zE593 = zto_small;  } else {  z3zE593 = false;  }
        z2zE82 = z3zE593;
      }
      bool z3zE594;
      if (z2zE82) {
        uint64_t z2zE81;
        {
          uint64_t z2zE80;
          {
            int64_t z2zE79;
            z2zE79 = (zCAP_FLAGS_LO_BIT - INT64_C(1));
            z2zE80 = (safe_rshift(UINT64_MAX, 64 - 56) & (zbase >> INT64_C(0)));
          }
          z2zE81 = fast_sign_extend(z2zE80, 56, 64);
        }
        z3zE594 = (z2zE81 != zbase);
      } else {  z3zE594 = false;  }
      z2zE83 = z3zE594;
    }
    unit z3zE598;
    if (z2zE83) {
      {
        RECREATE(sail_int)(&zghz3176);
        CONVERT_OF(sail_int, mach_int)(&zghz3176, zCAP_TAG_BIT);
        update_lbits(&zghz3174, zghz3174, zghz3176, UINT64_C(0b0));
      }
      z3zE598 = UNIT;
    } else {  z3zE598 = UNIT;  }
    bool z2zE84;
    {
      bool z3zE596;
      if (zexact) {
        bool z3zE595;
        if (zlostBottom) {  z3zE595 = true;  } else {  z3zE595 = zlostTop;  }
        z3zE596 = z3zE595;
      } else {  z3zE596 = false;  }
      z2zE84 = z3zE596;
    }
    unit z3zE597;
    if (z2zE84) {
      {
        RECREATE(sail_int)(&zghz3175);
        CONVERT_OF(sail_int, mach_int)(&zghz3175, zCAP_TAG_BIT);
        update_lbits(&zghz3174, zghz3174, zghz3175, UINT64_C(0b0));
      }
      z3zE597 = UNIT;
    } else {  z3zE597 = UNIT;  }
    COPY(lbits)((*(&z8zE34)), zghz3174);
    goto cleanup_128;
    /* unreachable after return */
    goto finish_match_123;
    goto end_cleanup_129;
  cleanup_128: ;
    goto end_function_127;
  end_cleanup_129: ;
  }
case_124: ;
  sail_match_failure("CapSetBounds");
finish_match_123: ;
  COPY(lbits)((*(&z8zE34)), zghz3172);
end_function_127: ;
  goto end_function_278;
end_block_exception_130: ;
  goto end_function_278;
end_function_278: ;
}



void finish_sailgen_CapSetBounds(void)
{
  KILL(lbits)(&zghz3318);
  KILL(lbits)(&zghz3317);
  KILL(lbits)(&zghz3316);
  KILL(sail_int)(&zghz3315);
  KILL(sail_int)(&zghz3314);
  KILL(sail_int)(&zghz3313);
  KILL(lbits)(&zghz3312);
  KILL(sail_int)(&zghz3311);
  KILL(sail_int)(&zghz3310);
  KILL(sail_int)(&zghz3309);
  KILL(sail_int)(&zghz3308);
  KILL(sail_int)(&zghz3307);
  KILL(lbits)(&zghz3306);
  KILL(lbits)(&zghz3305);
  KILL(lbits)(&zghz3304);
  KILL(lbits)(&zghz3303);
  KILL(lbits)(&zghz3302);
  KILL(sail_int)(&zghz3301);
  KILL(sail_int)(&zghz3300);
  KILL(lbits)(&zghz3299);
  KILL(sail_int)(&zghz3298);
  KILL(sail_int)(&zghz3297);
  KILL(sail_int)(&zghz3296);
  KILL(sail_int)(&zghz3295);
  KILL(sail_int)(&zghz3294);
  KILL(sail_int)(&zghz3293);
  KILL(sail_int)(&zghz3292);
  KILL(sail_int)(&zghz3291);
  KILL(sail_int)(&zghz3290);
  KILL(sail_int)(&zghz3289);
  KILL(sail_int)(&zghz3288);
  KILL(sail_int)(&zghz3287);
  KILL(sail_int)(&zghz3286);
  KILL(sail_int)(&zghz3285);
  KILL(sail_int)(&zghz3284);
  KILL(sail_int)(&zghz3283);
  KILL(lbits)(&zghz3282);
  KILL(sail_int)(&zghz3281);
  KILL(sail_int)(&zghz3280);
  KILL(sail_int)(&zghz3279);
  KILL(sail_int)(&zghz3278);
  KILL(sail_int)(&zghz3277);
  KILL(sail_int)(&zghz3276);
  KILL(sail_int)(&zghz3275);
  KILL(sail_int)(&zghz3274);
  KILL(sail_int)(&zghz3273);
  KILL(sail_int)(&zghz3272);
  KILL(sail_int)(&zghz3271);
  KILL(sail_int)(&zghz3270);
  KILL(sail_int)(&zghz3269);
  KILL(sail_int)(&zghz3268);
  KILL(sail_int)(&zghz3267);
  KILL(sail_int)(&zghz3266);
  KILL(sail_int)(&zghz3265);
  KILL(lbits)(&zghz3264);
  KILL(sail_int)(&zghz3263);
  KILL(sail_int)(&zghz3262);
  KILL(sail_int)(&zghz3261);
  KILL(sail_int)(&zghz3260);
  KILL(sail_int)(&zghz3259);
  KILL(sail_int)(&zghz3258);
  KILL(sail_int)(&zghz3257);
  KILL(sail_int)(&zghz3256);
  KILL(sail_int)(&zghz3255);
  KILL(sail_int)(&zghz3254);
  KILL(sail_int)(&zghz3253);
  KILL(sail_int)(&zghz3252);
  KILL(sail_int)(&zghz3251);
  KILL(sail_int)(&zghz3250);
  KILL(sail_int)(&zghz3249);
  KILL(lbits)(&zghz3248);
  KILL(sail_int)(&zghz3247);
  KILL(sail_int)(&zghz3246);
  KILL(sail_int)(&zghz3245);
  KILL(lbits)(&zghz3244);
  KILL(sail_int)(&zghz3243);
  KILL(lbits)(&zghz3242);
  KILL(sail_int)(&zghz3241);
  KILL(sail_int)(&zghz3240);
  KILL(sail_int)(&zghz3239);
  KILL(sail_int)(&zghz3238);
  KILL(sail_int)(&zghz3237);
  KILL(sail_int)(&zghz3236);
  KILL(sail_int)(&zghz3235);
  KILL(sail_int)(&zghz3234);
  KILL(sail_int)(&zghz3233);
  KILL(lbits)(&zghz3232);
  KILL(sail_int)(&zghz3231);
  KILL(sail_int)(&zghz3230);
  KILL(sail_int)(&zghz3229);
  KILL(sail_int)(&zghz3228);
  KILL(sail_int)(&zghz3227);
  KILL(sail_int)(&zghz3226);
  KILL(lbits)(&zghz3225);
  KILL(sail_int)(&zghz3224);
  KILL(sail_int)(&zghz3223);
  KILL(lbits)(&zghz3222);
  KILL(sail_int)(&zghz3221);
  KILL(lbits)(&zghz3220);
  KILL(sail_int)(&zghz3219);
  KILL(sail_int)(&zghz3218);
  KILL(lbits)(&zghz3217);
  KILL(lbits)(&zghz3216);
  KILL(lbits)(&zghz3215);
  KILL(lbits)(&zghz3214);
  KILL(lbits)(&zghz3213);
  KILL(lbits)(&zghz3212);
  KILL(lbits)(&zghz3211);
  KILL(sail_int)(&zghz3210);
  KILL(sail_int)(&zghz3209);
  KILL(lbits)(&zghz3208);
  KILL(sail_int)(&zghz3207);
  KILL(sail_int)(&zghz3206);
  KILL(lbits)(&zghz3205);
  KILL(sail_int)(&zghz3204);
  KILL(sail_int)(&zghz3203);
  KILL(lbits)(&zghz3202);
  KILL(sail_int)(&zghz3201);
  KILL(sail_int)(&zghz3200);
  KILL(lbits)(&zghz3199);
  KILL(sail_int)(&zghz3198);
  KILL(sail_int)(&zghz3197);
  KILL(lbits)(&zghz3196);
  KILL(sail_int)(&zghz3195);
  KILL(sail_int)(&zghz3194);
  KILL(lbits)(&zghz3193);
  KILL(sail_int)(&zghz3192);
  KILL(sail_int)(&zghz3191);
  KILL(sail_int)(&zghz3190);
  KILL(lbits)(&zghz3189);
  KILL(sail_int)(&zghz3188);
  KILL(sail_int)(&zghz3187);
  KILL(lbits)(&zghz3186);
  KILL(sail_int)(&zghz3185);
  KILL(sail_int)(&zghz3184);
  KILL(lbits)(&zghz3183);
  KILL(sail_int)(&zghz3182);
  KILL(sail_int)(&zghz3181);
  KILL(lbits)(&zghz3180);
  KILL(sail_int)(&zghz3179);
  KILL(sail_int)(&zghz3178);
  KILL(sail_int)(&zghz3177);
  KILL(sail_int)(&zghz3176);
  KILL(sail_int)(&zghz3175);
  KILL(lbits)(&zghz3174);
  KILL(sail_int)(&zghz3173);
  KILL(lbits)(&zghz3172);
  KILL(lbits)(&zghz3171);
  KILL(lbits)(&zghz3170);
  KILL(sail_int)(&zghz3169);
  KILL(lbits)(&zghz3168);
  KILL(lbits)(&zghz3167);
}

void create_letbind_70(void) {    CREATE(lbits)(&zCMAX);

  lbits z3zE71;
  CREATE(lbits)(&z3zE71);
  lbits z3zE70;
  CREATE(lbits)(&z3zE70);
  CONVERT_OF(lbits, fbits)(&z3zE70, UINT64_C(0b1), UINT64_C(1) , true);
  append_64(&z3zE70, z3zE70, UINT64_C(0xFFFFC00000010005));
  append_64(&z3zE70, z3zE70, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z3zE71, z3zE70);
  KILL(lbits)(&z3zE70);
  COPY(lbits)(&zCMAX, z3zE71);
  KILL(lbits)(&z3zE71);
let_end_105: ;
}
void kill_letbind_70(void) {    KILL(lbits)(&zCMAX);
}

lbits zghz3319;

void startup_sailgen_doCSetBounds(void)
{    CREATE(lbits)(&zghz3319);
}

void sailgen_doCSetBounds(lbits *z8zE35, lbits zinput, lbits zreq_len)
{
  RECREATE(lbits)(&zghz3319);
  sailgen_CapSetBounds(&zghz3319, zinput, zreq_len, false);
  bool z2zE7;
  z2zE7 = sailgen_CapIsSealed(zinput);
  if (z2zE7) {  sailgen_CapWithTagClear((*(&z8zE35)), zghz3319);  } else {  COPY(lbits)((*(&z8zE35)), zghz3319);  }
end_function_113: ;
  goto end_function_277;
end_block_exception_114: ;
  goto end_function_277;
end_function_277: ;
}



void finish_sailgen_doCSetBounds(void)
{    KILL(lbits)(&zghz3319);
}

lbits zghz3320;
lbits zghz3321;
lbits zghz3322;
lbits zghz3323;

void startup_sailgen_main(void)
{
  CREATE(lbits)(&zghz3320);
  CREATE(lbits)(&zghz3321);
  CREATE(lbits)(&zghz3322);
  CREATE(lbits)(&zghz3323);
}

unit sailgen_main(unit z3zE535)
{
  unit z8zE36;
  RECREATE(lbits)(&zghz3320);
  CONVERT_OF(lbits, fbits)(&zghz3320, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3320, zghz3320, UINT64_C(0x0000000000000000));
  append_64(&zghz3320, zghz3320, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zTestCap, zghz3320);
  unit z3zE537;
  z3zE537 = UNIT;
  RECREATE(lbits)(&zghz3321);
  COPY(lbits)(&zghz3321, zCMAX);
  uint64_t zbits1;
  zbits1 = sailgen_CapGetValue(zTestCap);
  uint64_t zbits2;
  zbits2 = sailgen_CapGetPermissions(zTestCap);
  uint64_t zbits3;
  zbits3 = sailgen_CapGetObjectType(zTestCap);
  uint64_t zbits4;
  zbits4 = sailgen_CapGetTag(zTestCap);
  RECREATE(lbits)(&zghz3322);
  {
    RECREATE(lbits)(&zghz3323);
    CONVERT_OF(lbits, fbits)(&zghz3323, UINT64_C(0b0), UINT64_C(1) , true);
    append_64(&zghz3323, zghz3323, UINT64_C(0x0000000000000000));
    sailgen_doCSetBounds(&zghz3322, zTestCap, zghz3323);
  }
  struct ztuple_z8z5bvzCz0z5bvzCz0z5boolz9 zbits6;
  CREATE(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&zbits6);
  sailgen_CapGetBounds(&zbits6, zTestCap);
  int64_t zexp;
  zexp = sailgen_CapGetExponent(zTestCap);
  bool zrep;
  zrep = sailgen_CapIsRepresentableFast(zTestCap, UINT64_C(0x0000000000000000));
  z8zE36 = UNIT;
  KILL(ztuple_z8z5bvzCz0z5bvzCz0z5boolz9)(&zbits6);
end_function_111: ;
  return z8zE36;
end_block_exception_112: ;

  return UNIT;
}



void finish_sailgen_main(void)
{
  KILL(lbits)(&zghz3323);
  KILL(lbits)(&zghz3322);
  KILL(lbits)(&zghz3321);
  KILL(lbits)(&zghz3320);
}

lbits zghz3324;
struct zProcState zghz3325;
lbits zghz3326;
lbits zghz3327;
lbits zghz3328;
lbits zghz3329;
lbits zghz3330;
lbits zghz3331;
lbits zghz3332;
lbits zghz3333;
lbits zghz3334;
lbits zghz3335;
lbits zghz3336;
lbits zghz3337;
lbits zghz3338;
lbits zghz3339;
lbits zghz3340;
lbits zghz3341;
lbits zghz3342;
lbits zghz3343;
lbits zghz3344;
lbits zghz3345;
lbits zghz3346;
lbits zghz3347;
lbits zghz3348;
lbits zghz3349;
lbits zghz3350;
lbits zghz3351;
lbits zghz3352;
lbits zghz3353;
lbits zghz3354;
lbits zghz3355;
lbits zghz3356;
lbits zghz3357;
lbits zghz3358;
lbits zghz3359;
lbits zghz3360;
lbits zghz3361;
lbits zghz3362;
lbits zghz3363;
lbits zghz3364;
lbits zghz3365;
lbits zghz3366;
lbits zghz3367;
lbits zghz3368;
lbits zghz3369;
lbits zghz3370;
lbits zghz3371;
lbits zghz3372;
lbits zghz3373;
lbits zghz3374;
lbits zghz3375;
lbits zghz3376;
lbits zghz3377;
lbits zghz3378;
lbits zghz3379;
lbits zghz3380;
lbits zghz3381;
lbits zghz3382;
lbits zghz3383;
lbits zghz3384;
lbits zghz3385;
lbits zghz3386;
lbits zghz3387;
lbits zghz3388;
lbits zghz3389;
lbits zghz3390;
lbits zghz3391;
lbits zghz3392;
lbits zghz3393;
lbits zghz3394;
lbits zghz3395;
lbits zghz3396;
lbits zghz3397;
lbits zghz3398;
lbits zghz3399;
lbits zghz3400;
lbits zghz3401;
lbits zghz3402;
lbits zghz3403;
lbits zghz3404;
lbits zghz3405;
lbits zghz3406;
lbits zghz3407;
lbits zghz3408;
lbits zghz3409;
lbits zghz3410;
lbits zghz3411;
lbits zghz3412;
lbits zghz3413;
lbits zghz3414;

void startup_sailgen_initializze_registers(void)
{
  CREATE(lbits)(&zghz3324);

  CREATE(lbits)(&zghz3326);
  CREATE(lbits)(&zghz3327);
  CREATE(lbits)(&zghz3328);
  CREATE(lbits)(&zghz3329);
  CREATE(lbits)(&zghz3330);
  CREATE(lbits)(&zghz3331);
  CREATE(lbits)(&zghz3332);
  CREATE(lbits)(&zghz3333);
  CREATE(lbits)(&zghz3334);
  CREATE(lbits)(&zghz3335);
  CREATE(lbits)(&zghz3336);
  CREATE(lbits)(&zghz3337);
  CREATE(lbits)(&zghz3338);
  CREATE(lbits)(&zghz3339);
  CREATE(lbits)(&zghz3340);
  CREATE(lbits)(&zghz3341);
  CREATE(lbits)(&zghz3342);
  CREATE(lbits)(&zghz3343);
  CREATE(lbits)(&zghz3344);
  CREATE(lbits)(&zghz3345);
  CREATE(lbits)(&zghz3346);
  CREATE(lbits)(&zghz3347);
  CREATE(lbits)(&zghz3348);
  CREATE(lbits)(&zghz3349);
  CREATE(lbits)(&zghz3350);
  CREATE(lbits)(&zghz3351);
  CREATE(lbits)(&zghz3352);
  CREATE(lbits)(&zghz3353);
  CREATE(lbits)(&zghz3354);
  CREATE(lbits)(&zghz3355);
  CREATE(lbits)(&zghz3356);
  CREATE(lbits)(&zghz3357);
  CREATE(lbits)(&zghz3358);
  CREATE(lbits)(&zghz3359);
  CREATE(lbits)(&zghz3360);
  CREATE(lbits)(&zghz3361);
  CREATE(lbits)(&zghz3362);
  CREATE(lbits)(&zghz3363);
  CREATE(lbits)(&zghz3364);
  CREATE(lbits)(&zghz3365);
  CREATE(lbits)(&zghz3366);
  CREATE(lbits)(&zghz3367);
  CREATE(lbits)(&zghz3368);
  CREATE(lbits)(&zghz3369);
  CREATE(lbits)(&zghz3370);
  CREATE(lbits)(&zghz3371);
  CREATE(lbits)(&zghz3372);
  CREATE(lbits)(&zghz3373);
  CREATE(lbits)(&zghz3374);
  CREATE(lbits)(&zghz3375);
  CREATE(lbits)(&zghz3376);
  CREATE(lbits)(&zghz3377);
  CREATE(lbits)(&zghz3378);
  CREATE(lbits)(&zghz3379);
  CREATE(lbits)(&zghz3380);
  CREATE(lbits)(&zghz3381);
  CREATE(lbits)(&zghz3382);
  CREATE(lbits)(&zghz3383);
  CREATE(lbits)(&zghz3384);
  CREATE(lbits)(&zghz3385);
  CREATE(lbits)(&zghz3386);
  CREATE(lbits)(&zghz3387);
  CREATE(lbits)(&zghz3388);
  CREATE(lbits)(&zghz3389);
  CREATE(lbits)(&zghz3390);
  CREATE(lbits)(&zghz3391);
  CREATE(lbits)(&zghz3392);
  CREATE(lbits)(&zghz3393);
  CREATE(lbits)(&zghz3394);
  CREATE(lbits)(&zghz3395);
  CREATE(lbits)(&zghz3396);
  CREATE(lbits)(&zghz3397);
  CREATE(lbits)(&zghz3398);
  CREATE(lbits)(&zghz3399);
  CREATE(lbits)(&zghz3400);
  CREATE(lbits)(&zghz3401);
  CREATE(lbits)(&zghz3402);
  CREATE(lbits)(&zghz3403);
  CREATE(lbits)(&zghz3404);
  CREATE(lbits)(&zghz3405);
  CREATE(lbits)(&zghz3406);
  CREATE(lbits)(&zghz3407);
  CREATE(lbits)(&zghz3408);
  CREATE(lbits)(&zghz3409);
  CREATE(lbits)(&zghz3410);
  CREATE(lbits)(&zghz3411);
  CREATE(lbits)(&zghz3412);
  CREATE(lbits)(&zghz3413);
  CREATE(lbits)(&zghz3414);
}

unit sailgen_initializze_registers(unit z3zE72)
{
  unit z8zE37;
  CONVERT_OF(sail_int, mach_int)(&zSEE, INT64_C(0));
  unit z3zE533;
  z3zE533 = UNIT;
  RECREATE(lbits)(&zghz3324);
  CONVERT_OF(lbits, fbits)(&zghz3324, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3324, zghz3324, UINT64_C(0x0000000000000000));
  append_64(&zghz3324, zghz3324, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zPCC, zghz3324);
  unit z3zE532;
  z3zE532 = UNIT;
  zCNTHPS_CTL_EL2 = UINT64_C(0x00000000);
  unit z3zE531;
  z3zE531 = UNIT;
  zCNTHPS_CVAL_EL2 = UINT64_C(0x0000000000000000);
  unit z3zE530;
  z3zE530 = UNIT;
  zCNTHPS_TVAL_EL2 = UINT64_C(0x00000000);
  unit z3zE529;
  z3zE529 = UNIT;
  zCNTHVS_CTL_EL2 = UINT64_C(0x00000000);
  unit z3zE528;
  z3zE528 = UNIT;
  zCNTHVS_CVAL_EL2 = UINT64_C(0x0000000000000000);
  unit z3zE527;
  z3zE527 = UNIT;
  zCNTHVS_TVAL_EL2 = UINT64_C(0x00000000);
  unit z3zE526;
  z3zE526 = UNIT;
  zSCR_EL3 = UINT64_C(0x00000000);
  unit z3zE525;
  z3zE525 = UNIT;
  zHCR_EL2 = UINT64_C(0x0000000000000000);
  unit z3zE524;
  z3zE524 = UNIT;
  struct zProcState zghz3325;
  zghz3325.zA = UINT64_C(0b0);
  zghz3325.zC = UINT64_C(0b0);
  zghz3325.zC64 = UINT64_C(0b0);
  zghz3325.zD = UINT64_C(0b0);
  zghz3325.zDIT = UINT64_C(0b0);
  zghz3325.zE = UINT64_C(0b0);
  zghz3325.zEL = UINT64_C(0b00);
  zghz3325.zF = UINT64_C(0b0);
  zghz3325.zGE = UINT64_C(0x0);
  zghz3325.zI = UINT64_C(0b0);
  zghz3325.zIL = UINT64_C(0b0);
  zghz3325.zIT = UINT64_C(0x00);
  zghz3325.zJ = UINT64_C(0b0);
  zghz3325.zM = UINT64_C(0b00000);
  zghz3325.zN = UINT64_C(0b0);
  zghz3325.zPAN = UINT64_C(0b0);
  zghz3325.zQ = UINT64_C(0b0);
  zghz3325.zSP = UINT64_C(0b0);
  zghz3325.zSS = UINT64_C(0b0);
  zghz3325.zSSBS = UINT64_C(0b0);
  zghz3325.zT = UINT64_C(0b0);
  zghz3325.zTCO = UINT64_C(0b0);
  zghz3325.zUAO = UINT64_C(0b0);
  zghz3325.zV = UINT64_C(0b0);
  zghz3325.zZ = UINT64_C(0b0);
  zghz3325.znRW = UINT64_C(0b0);
  zPSTATE = zghz3325;
  unit z3zE523;
  z3zE523 = UNIT;
  RECREATE(lbits)(&zghz3326);
  CONVERT_OF(lbits, fbits)(&zghz3326, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3326, zghz3326, UINT64_C(0x0000000000000000));
  append_64(&zghz3326, zghz3326, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R00, zghz3326);
  unit z3zE522;
  z3zE522 = UNIT;
  RECREATE(lbits)(&zghz3327);
  CONVERT_OF(lbits, fbits)(&zghz3327, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3327, zghz3327, UINT64_C(0x0000000000000000));
  append_64(&zghz3327, zghz3327, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R01, zghz3327);
  unit z3zE521;
  z3zE521 = UNIT;
  RECREATE(lbits)(&zghz3328);
  CONVERT_OF(lbits, fbits)(&zghz3328, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3328, zghz3328, UINT64_C(0x0000000000000000));
  append_64(&zghz3328, zghz3328, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R02, zghz3328);
  unit z3zE520;
  z3zE520 = UNIT;
  RECREATE(lbits)(&zghz3329);
  CONVERT_OF(lbits, fbits)(&zghz3329, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3329, zghz3329, UINT64_C(0x0000000000000000));
  append_64(&zghz3329, zghz3329, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R03, zghz3329);
  unit z3zE519;
  z3zE519 = UNIT;
  RECREATE(lbits)(&zghz3330);
  CONVERT_OF(lbits, fbits)(&zghz3330, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3330, zghz3330, UINT64_C(0x0000000000000000));
  append_64(&zghz3330, zghz3330, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R04, zghz3330);
  unit z3zE518;
  z3zE518 = UNIT;
  RECREATE(lbits)(&zghz3331);
  CONVERT_OF(lbits, fbits)(&zghz3331, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3331, zghz3331, UINT64_C(0x0000000000000000));
  append_64(&zghz3331, zghz3331, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R05, zghz3331);
  unit z3zE517;
  z3zE517 = UNIT;
  RECREATE(lbits)(&zghz3332);
  CONVERT_OF(lbits, fbits)(&zghz3332, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3332, zghz3332, UINT64_C(0x0000000000000000));
  append_64(&zghz3332, zghz3332, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R06, zghz3332);
  unit z3zE516;
  z3zE516 = UNIT;
  RECREATE(lbits)(&zghz3333);
  CONVERT_OF(lbits, fbits)(&zghz3333, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3333, zghz3333, UINT64_C(0x0000000000000000));
  append_64(&zghz3333, zghz3333, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R07, zghz3333);
  unit z3zE515;
  z3zE515 = UNIT;
  RECREATE(lbits)(&zghz3334);
  CONVERT_OF(lbits, fbits)(&zghz3334, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3334, zghz3334, UINT64_C(0x0000000000000000));
  append_64(&zghz3334, zghz3334, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R08, zghz3334);
  unit z3zE514;
  z3zE514 = UNIT;
  RECREATE(lbits)(&zghz3335);
  CONVERT_OF(lbits, fbits)(&zghz3335, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3335, zghz3335, UINT64_C(0x0000000000000000));
  append_64(&zghz3335, zghz3335, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R09, zghz3335);
  unit z3zE513;
  z3zE513 = UNIT;
  RECREATE(lbits)(&zghz3336);
  CONVERT_OF(lbits, fbits)(&zghz3336, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3336, zghz3336, UINT64_C(0x0000000000000000));
  append_64(&zghz3336, zghz3336, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R10, zghz3336);
  unit z3zE512;
  z3zE512 = UNIT;
  RECREATE(lbits)(&zghz3337);
  CONVERT_OF(lbits, fbits)(&zghz3337, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3337, zghz3337, UINT64_C(0x0000000000000000));
  append_64(&zghz3337, zghz3337, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R11, zghz3337);
  unit z3zE511;
  z3zE511 = UNIT;
  RECREATE(lbits)(&zghz3338);
  CONVERT_OF(lbits, fbits)(&zghz3338, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3338, zghz3338, UINT64_C(0x0000000000000000));
  append_64(&zghz3338, zghz3338, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R12, zghz3338);
  unit z3zE510;
  z3zE510 = UNIT;
  RECREATE(lbits)(&zghz3339);
  CONVERT_OF(lbits, fbits)(&zghz3339, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3339, zghz3339, UINT64_C(0x0000000000000000));
  append_64(&zghz3339, zghz3339, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R13, zghz3339);
  unit z3zE509;
  z3zE509 = UNIT;
  RECREATE(lbits)(&zghz3340);
  CONVERT_OF(lbits, fbits)(&zghz3340, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3340, zghz3340, UINT64_C(0x0000000000000000));
  append_64(&zghz3340, zghz3340, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R14, zghz3340);
  unit z3zE508;
  z3zE508 = UNIT;
  RECREATE(lbits)(&zghz3341);
  CONVERT_OF(lbits, fbits)(&zghz3341, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3341, zghz3341, UINT64_C(0x0000000000000000));
  append_64(&zghz3341, zghz3341, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R15, zghz3341);
  unit z3zE507;
  z3zE507 = UNIT;
  RECREATE(lbits)(&zghz3342);
  CONVERT_OF(lbits, fbits)(&zghz3342, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3342, zghz3342, UINT64_C(0x0000000000000000));
  append_64(&zghz3342, zghz3342, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R16, zghz3342);
  unit z3zE506;
  z3zE506 = UNIT;
  RECREATE(lbits)(&zghz3343);
  CONVERT_OF(lbits, fbits)(&zghz3343, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3343, zghz3343, UINT64_C(0x0000000000000000));
  append_64(&zghz3343, zghz3343, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R17, zghz3343);
  unit z3zE505;
  z3zE505 = UNIT;
  RECREATE(lbits)(&zghz3344);
  CONVERT_OF(lbits, fbits)(&zghz3344, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3344, zghz3344, UINT64_C(0x0000000000000000));
  append_64(&zghz3344, zghz3344, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R18, zghz3344);
  unit z3zE504;
  z3zE504 = UNIT;
  RECREATE(lbits)(&zghz3345);
  CONVERT_OF(lbits, fbits)(&zghz3345, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3345, zghz3345, UINT64_C(0x0000000000000000));
  append_64(&zghz3345, zghz3345, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R19, zghz3345);
  unit z3zE503;
  z3zE503 = UNIT;
  RECREATE(lbits)(&zghz3346);
  CONVERT_OF(lbits, fbits)(&zghz3346, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3346, zghz3346, UINT64_C(0x0000000000000000));
  append_64(&zghz3346, zghz3346, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R20, zghz3346);
  unit z3zE502;
  z3zE502 = UNIT;
  RECREATE(lbits)(&zghz3347);
  CONVERT_OF(lbits, fbits)(&zghz3347, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3347, zghz3347, UINT64_C(0x0000000000000000));
  append_64(&zghz3347, zghz3347, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R21, zghz3347);
  unit z3zE501;
  z3zE501 = UNIT;
  RECREATE(lbits)(&zghz3348);
  CONVERT_OF(lbits, fbits)(&zghz3348, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3348, zghz3348, UINT64_C(0x0000000000000000));
  append_64(&zghz3348, zghz3348, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R22, zghz3348);
  unit z3zE500;
  z3zE500 = UNIT;
  RECREATE(lbits)(&zghz3349);
  CONVERT_OF(lbits, fbits)(&zghz3349, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3349, zghz3349, UINT64_C(0x0000000000000000));
  append_64(&zghz3349, zghz3349, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R23, zghz3349);
  unit z3zE499;
  z3zE499 = UNIT;
  RECREATE(lbits)(&zghz3350);
  CONVERT_OF(lbits, fbits)(&zghz3350, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3350, zghz3350, UINT64_C(0x0000000000000000));
  append_64(&zghz3350, zghz3350, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R24, zghz3350);
  unit z3zE498;
  z3zE498 = UNIT;
  RECREATE(lbits)(&zghz3351);
  CONVERT_OF(lbits, fbits)(&zghz3351, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3351, zghz3351, UINT64_C(0x0000000000000000));
  append_64(&zghz3351, zghz3351, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R25, zghz3351);
  unit z3zE497;
  z3zE497 = UNIT;
  RECREATE(lbits)(&zghz3352);
  CONVERT_OF(lbits, fbits)(&zghz3352, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3352, zghz3352, UINT64_C(0x0000000000000000));
  append_64(&zghz3352, zghz3352, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R26, zghz3352);
  unit z3zE496;
  z3zE496 = UNIT;
  RECREATE(lbits)(&zghz3353);
  CONVERT_OF(lbits, fbits)(&zghz3353, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3353, zghz3353, UINT64_C(0x0000000000000000));
  append_64(&zghz3353, zghz3353, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R27, zghz3353);
  unit z3zE495;
  z3zE495 = UNIT;
  RECREATE(lbits)(&zghz3354);
  CONVERT_OF(lbits, fbits)(&zghz3354, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3354, zghz3354, UINT64_C(0x0000000000000000));
  append_64(&zghz3354, zghz3354, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R28, zghz3354);
  unit z3zE494;
  z3zE494 = UNIT;
  RECREATE(lbits)(&zghz3355);
  CONVERT_OF(lbits, fbits)(&zghz3355, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3355, zghz3355, UINT64_C(0x0000000000000000));
  append_64(&zghz3355, zghz3355, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R29, zghz3355);
  unit z3zE493;
  z3zE493 = UNIT;
  RECREATE(lbits)(&zghz3356);
  CONVERT_OF(lbits, fbits)(&zghz3356, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3356, zghz3356, UINT64_C(0x0000000000000000));
  append_64(&zghz3356, zghz3356, UINT64_C(0x0000000000000000));
  COPY(lbits)(&z_R30, zghz3356);
  unit z3zE492;
  z3zE492 = UNIT;
  zESR_EL1 = UINT64_C(0x00000000);
  unit z3zE491;
  z3zE491 = UNIT;
  zESR_EL2 = UINT64_C(0x00000000);
  unit z3zE490;
  z3zE490 = UNIT;
  zESR_EL3 = UINT64_C(0x00000000);
  unit z3zE489;
  z3zE489 = UNIT;
  zFAR_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE488;
  z3zE488 = UNIT;
  zFAR_EL2 = UINT64_C(0x0000000000000000);
  unit z3zE487;
  z3zE487 = UNIT;
  zFAR_EL3 = UINT64_C(0x0000000000000000);
  unit z3zE486;
  z3zE486 = UNIT;
  zHPFAR_EL2 = UINT64_C(0x0000000000000000);
  unit z3zE485;
  z3zE485 = UNIT;
  zTCR_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE484;
  z3zE484 = UNIT;
  zTCR_EL2 = UINT64_C(0x0000000000000000);
  unit z3zE483;
  z3zE483 = UNIT;
  zTCR_EL3 = UINT64_C(0x00000000);
  unit z3zE482;
  z3zE482 = UNIT;
  z_PC = UINT64_C(0x0000000000000000);
  unit z3zE481;
  z3zE481 = UNIT;
  z__BranchTaken = false;
  unit z3zE480;
  z3zE480 = UNIT;
  zCCTLR_EL0 = UINT64_C(0x00000000);
  unit z3zE479;
  z3zE479 = UNIT;
  zCCTLR_EL1 = UINT64_C(0x00000000);
  unit z3zE478;
  z3zE478 = UNIT;
  zCCTLR_EL2 = UINT64_C(0x00000000);
  unit z3zE477;
  z3zE477 = UNIT;
  zCCTLR_EL3 = UINT64_C(0x00000000);
  unit z3zE476;
  z3zE476 = UNIT;
  RECREATE(lbits)(&zghz3357);
  CONVERT_OF(lbits, fbits)(&zghz3357, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3357, zghz3357, UINT64_C(0x0000000000000000));
  append_64(&zghz3357, zghz3357, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zELR_EL1, zghz3357);
  unit z3zE475;
  z3zE475 = UNIT;
  RECREATE(lbits)(&zghz3358);
  CONVERT_OF(lbits, fbits)(&zghz3358, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3358, zghz3358, UINT64_C(0x0000000000000000));
  append_64(&zghz3358, zghz3358, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zELR_EL2, zghz3358);
  unit z3zE474;
  z3zE474 = UNIT;
  RECREATE(lbits)(&zghz3359);
  CONVERT_OF(lbits, fbits)(&zghz3359, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3359, zghz3359, UINT64_C(0x0000000000000000));
  append_64(&zghz3359, zghz3359, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zELR_EL3, zghz3359);
  unit z3zE473;
  z3zE473 = UNIT;
  RECREATE(lbits)(&zghz3360);
  CONVERT_OF(lbits, fbits)(&zghz3360, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3360, zghz3360, UINT64_C(0x0000000000000000));
  append_64(&zghz3360, zghz3360, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zVBAR_EL1, zghz3360);
  unit z3zE472;
  z3zE472 = UNIT;
  RECREATE(lbits)(&zghz3361);
  CONVERT_OF(lbits, fbits)(&zghz3361, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3361, zghz3361, UINT64_C(0x0000000000000000));
  append_64(&zghz3361, zghz3361, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zVBAR_EL2, zghz3361);
  unit z3zE471;
  z3zE471 = UNIT;
  RECREATE(lbits)(&zghz3362);
  CONVERT_OF(lbits, fbits)(&zghz3362, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3362, zghz3362, UINT64_C(0x0000000000000000));
  append_64(&zghz3362, zghz3362, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zVBAR_EL3, zghz3362);
  unit z3zE470;
  z3zE470 = UNIT;
  zCPACR_EL1 = UINT64_C(0x00000000);
  unit z3zE469;
  z3zE469 = UNIT;
  zCPTR_EL2 = UINT64_C(0x00000000);
  unit z3zE468;
  z3zE468 = UNIT;
  zCPTR_EL3 = UINT64_C(0x00000000);
  unit z3zE467;
  z3zE467 = UNIT;
  zEDSCR = UINT64_C(0x00000000);
  unit z3zE466;
  z3zE466 = UNIT;
  zSCTLR_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE465;
  z3zE465 = UNIT;
  zSCTLR_EL2 = UINT64_C(0x0000000000000000);
  unit z3zE464;
  z3zE464 = UNIT;
  zSCTLR_EL3 = UINT64_C(0x0000000000000000);
  unit z3zE463;
  z3zE463 = UNIT;
  zSPSR_EL1 = UINT64_C(0x00000000);
  unit z3zE462;
  z3zE462 = UNIT;
  zSPSR_EL2 = UINT64_C(0x00000000);
  unit z3zE461;
  z3zE461 = UNIT;
  zSPSR_EL3 = UINT64_C(0x00000000);
  unit z3zE460;
  z3zE460 = UNIT;
  zACTLR_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE459;
  z3zE459 = UNIT;
  zACTLR_EL2 = UINT64_C(0x0000000000000000);
  unit z3zE458;
  z3zE458 = UNIT;
  zACTLR_EL3 = UINT64_C(0x0000000000000000);
  unit z3zE457;
  z3zE457 = UNIT;
  zAFSR0_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE456;
  z3zE456 = UNIT;
  zAFSR0_EL2 = UINT64_C(0x0000000000000000);
  unit z3zE455;
  z3zE455 = UNIT;
  zAFSR0_EL3 = UINT64_C(0x0000000000000000);
  unit z3zE454;
  z3zE454 = UNIT;
  zAFSR1_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE453;
  z3zE453 = UNIT;
  zAFSR1_EL2 = UINT64_C(0x0000000000000000);
  unit z3zE452;
  z3zE452 = UNIT;
  zAFSR1_EL3 = UINT64_C(0x0000000000000000);
  unit z3zE451;
  z3zE451 = UNIT;
  zAIDR_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE450;
  z3zE450 = UNIT;
  zAMAIR_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE449;
  z3zE449 = UNIT;
  zAMAIR_EL2 = UINT64_C(0x0000000000000000);
  unit z3zE448;
  z3zE448 = UNIT;
  zAMAIR_EL3 = UINT64_C(0x0000000000000000);
  unit z3zE447;
  z3zE447 = UNIT;
  zCCSIDR_EL1 = UINT64_C(0x00000000);
  unit z3zE446;
  z3zE446 = UNIT;
  zCHCR_EL2 = UINT64_C(0x00000000);
  unit z3zE445;
  z3zE445 = UNIT;
  zCLIDR_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE444;
  z3zE444 = UNIT;
  zCNTFRQ_EL0 = UINT64_C(0x00000000);
  unit z3zE443;
  z3zE443 = UNIT;
  zCNTHCTL_EL2 = UINT64_C(0x00000000);
  unit z3zE442;
  z3zE442 = UNIT;
  zCNTKCTL_EL1 = UINT64_C(0x00000000);
  unit z3zE441;
  z3zE441 = UNIT;
  zCNTHP_CTL_EL2 = UINT64_C(0x00000000);
  unit z3zE440;
  z3zE440 = UNIT;
  zCNTHP_CVAL_EL2 = UINT64_C(0x0000000000000000);
  unit z3zE439;
  z3zE439 = UNIT;
  zCNTHP_TVAL_EL2 = UINT64_C(0x00000000);
  unit z3zE438;
  z3zE438 = UNIT;
  zCNTHV_CTL_EL2 = UINT64_C(0x00000000);
  unit z3zE437;
  z3zE437 = UNIT;
  zCNTHV_CVAL_EL2 = UINT64_C(0x0000000000000000);
  unit z3zE436;
  z3zE436 = UNIT;
  zCNTHV_TVAL_EL2 = UINT64_C(0x00000000);
  unit z3zE435;
  z3zE435 = UNIT;
  zCNTPCT_EL0 = UINT64_C(0x0000000000000000);
  unit z3zE434;
  z3zE434 = UNIT;
  zCNTPS_CTL_EL1 = UINT64_C(0x00000000);
  unit z3zE433;
  z3zE433 = UNIT;
  zCNTPS_CVAL_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE432;
  z3zE432 = UNIT;
  zCNTPS_TVAL_EL1 = UINT64_C(0x00000000);
  unit z3zE431;
  z3zE431 = UNIT;
  zCNTP_CTL_EL0 = UINT64_C(0x00000000);
  unit z3zE430;
  z3zE430 = UNIT;
  zCNTP_CVAL_EL0 = UINT64_C(0x0000000000000000);
  unit z3zE429;
  z3zE429 = UNIT;
  zCNTP_TVAL_EL0 = UINT64_C(0x00000000);
  unit z3zE428;
  z3zE428 = UNIT;
  zCNTVCT_EL0 = UINT64_C(0x0000000000000000);
  unit z3zE427;
  z3zE427 = UNIT;
  zCNTVOFF_EL2 = UINT64_C(0x0000000000000000);
  unit z3zE426;
  z3zE426 = UNIT;
  zCNTV_CTL_EL0 = UINT64_C(0x00000000);
  unit z3zE425;
  z3zE425 = UNIT;
  zCNTV_CVAL_EL0 = UINT64_C(0x0000000000000000);
  unit z3zE424;
  z3zE424 = UNIT;
  zCNTV_TVAL_EL0 = UINT64_C(0x00000000);
  unit z3zE423;
  z3zE423 = UNIT;
  zCONTEXTIDR_EL1 = UINT64_C(0x00000000);
  unit z3zE422;
  z3zE422 = UNIT;
  zCONTEXTIDR_EL2 = UINT64_C(0x00000000);
  unit z3zE421;
  z3zE421 = UNIT;
  zCSCR_EL3 = UINT64_C(0x00000000);
  unit z3zE420;
  z3zE420 = UNIT;
  zCSSELR_EL1 = UINT64_C(0x00000000);
  unit z3zE419;
  z3zE419 = UNIT;
  zCTR_EL0 = UINT64_C(0x00000000);
  unit z3zE418;
  z3zE418 = UNIT;
  zDACR32_EL2 = UINT64_C(0x00000000);
  unit z3zE417;
  z3zE417 = UNIT;
  zDBGAUTHSTATUS_EL1 = UINT64_C(0x00000000);
  unit z3zE416;
  z3zE416 = UNIT;
  zMDCR_EL2 = UINT64_C(0x00000000);
  unit z3zE415;
  z3zE415 = UNIT;
  zMDCR_EL3 = UINT64_C(0x00000000);
  unit z3zE414;
  z3zE414 = UNIT;
  zz5vecz8z5bv32z9 z3zE112;
  CREATE(zz5vecz8z5bv32z9)(&z3zE112);
  internal_vector_init_zz5vecz8z5bv32z9(&z3zE112, INT64_C(16));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE112, z3zE112, INT64_C(0), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE112, z3zE112, INT64_C(1), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE112, z3zE112, INT64_C(2), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE112, z3zE112, INT64_C(3), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE112, z3zE112, INT64_C(4), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE112, z3zE112, INT64_C(5), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE112, z3zE112, INT64_C(6), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE112, z3zE112, INT64_C(7), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE112, z3zE112, INT64_C(8), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE112, z3zE112, INT64_C(9), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE112, z3zE112, INT64_C(10), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE112, z3zE112, INT64_C(11), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE112, z3zE112, INT64_C(12), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE112, z3zE112, INT64_C(13), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE112, z3zE112, INT64_C(14), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE112, z3zE112, INT64_C(15), UINT64_C(0x00000000));
  KILL(zz5vecz8z5bv32z9)(&zDBGBCR_EL1);
  internal_vector_init_zz5vecz8z5bv32z9(&zDBGBCR_EL1, z3zE112.len);
  for (int z8zE39 = 0; z8zE39 < z3zE112.len; z8zE39++) {
    uint64_t z8zE40 = z3zE112.data[z8zE39];
    uint64_t z8zE41;
    z8zE41 = z8zE40;
    zDBGBCR_EL1.data[z8zE39] = z8zE41;
  }
  unit z3zE413;
  z3zE413 = UNIT;
  KILL(zz5vecz8z5bv32z9)(&z3zE112);
  RECREATE(lbits)(&zghz3363);
  CONVERT_OF(lbits, fbits)(&zghz3363, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3363, zghz3363, UINT64_C(0x0000000000000000));
  append_64(&zghz3363, zghz3363, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zCDLR_EL0, zghz3363);
  unit z3zE412;
  z3zE412 = UNIT;
  zDSPSR_EL0 = UINT64_C(0x00000000);
  unit z3zE411;
  z3zE411 = UNIT;
  zDBGEN = sailgen_undefined_signal(UNIT);
  unit z3zE410;
  z3zE410 = UNIT;
  zSPIDEN = sailgen_undefined_signal(UNIT);
  unit z3zE409;
  z3zE409 = UNIT;
  zDBGPRCR_EL1 = UINT64_C(0x00000000);
  unit z3zE408;
  z3zE408 = UNIT;
  zOSDLR_EL1 = UINT64_C(0x00000000);
  unit z3zE407;
  z3zE407 = UNIT;
  zOSLSR_EL1 = UINT64_C(0x00000000);
  unit z3zE406;
  z3zE406 = UNIT;
  zz5vecz8z5bv64z9 z3zE114;
  CREATE(zz5vecz8z5bv64z9)(&z3zE114);
  internal_vector_init_zz5vecz8z5bv64z9(&z3zE114, INT64_C(16));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE114, z3zE114, INT64_C(0), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE114, z3zE114, INT64_C(1), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE114, z3zE114, INT64_C(2), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE114, z3zE114, INT64_C(3), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE114, z3zE114, INT64_C(4), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE114, z3zE114, INT64_C(5), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE114, z3zE114, INT64_C(6), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE114, z3zE114, INT64_C(7), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE114, z3zE114, INT64_C(8), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE114, z3zE114, INT64_C(9), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE114, z3zE114, INT64_C(10), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE114, z3zE114, INT64_C(11), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE114, z3zE114, INT64_C(12), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE114, z3zE114, INT64_C(13), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE114, z3zE114, INT64_C(14), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE114, z3zE114, INT64_C(15), UINT64_C(0x0000000000000000));
  KILL(zz5vecz8z5bv64z9)(&zDBGBVR_EL1);
  internal_vector_init_zz5vecz8z5bv64z9(&zDBGBVR_EL1, z3zE114.len);
  for (int z8zE42 = 0; z8zE42 < z3zE114.len; z8zE42++) {
    uint64_t z8zE43 = z3zE114.data[z8zE42];
    uint64_t z8zE44;
    z8zE44 = z8zE43;
    zDBGBVR_EL1.data[z8zE42] = z8zE44;
  }
  unit z3zE405;
  z3zE405 = UNIT;
  KILL(zz5vecz8z5bv64z9)(&z3zE114);
  zDBGCLAIMCLR_EL1 = UINT64_C(0x00000000);
  unit z3zE404;
  z3zE404 = UNIT;
  zDBGCLAIMSET_EL1 = UINT64_C(0x00000000);
  unit z3zE403;
  z3zE403 = UNIT;
  zDBGDTRRX_EL0 = UINT64_C(0x00000000);
  unit z3zE402;
  z3zE402 = UNIT;
  zMDSCR_EL1 = UINT64_C(0x00000000);
  unit z3zE401;
  z3zE401 = UNIT;
  RECREATE(lbits)(&zghz3364);
  CONVERT_OF(lbits, fbits)(&zghz3364, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3364, zghz3364, UINT64_C(0x0000000000000000));
  append_64(&zghz3364, zghz3364, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zCDBGDTR_EL0, zghz3364);
  unit z3zE400;
  z3zE400 = UNIT;
  zDBGVCR32_EL2 = UINT64_C(0x00000000);
  unit z3zE399;
  z3zE399 = UNIT;
  zz5vecz8z5bv32z9 z3zE116;
  CREATE(zz5vecz8z5bv32z9)(&z3zE116);
  internal_vector_init_zz5vecz8z5bv32z9(&z3zE116, INT64_C(16));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE116, z3zE116, INT64_C(0), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE116, z3zE116, INT64_C(1), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE116, z3zE116, INT64_C(2), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE116, z3zE116, INT64_C(3), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE116, z3zE116, INT64_C(4), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE116, z3zE116, INT64_C(5), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE116, z3zE116, INT64_C(6), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE116, z3zE116, INT64_C(7), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE116, z3zE116, INT64_C(8), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE116, z3zE116, INT64_C(9), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE116, z3zE116, INT64_C(10), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE116, z3zE116, INT64_C(11), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE116, z3zE116, INT64_C(12), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE116, z3zE116, INT64_C(13), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE116, z3zE116, INT64_C(14), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE116, z3zE116, INT64_C(15), UINT64_C(0x00000000));
  KILL(zz5vecz8z5bv32z9)(&zDBGWCR_EL1);
  internal_vector_init_zz5vecz8z5bv32z9(&zDBGWCR_EL1, z3zE116.len);
  for (int z8zE45 = 0; z8zE45 < z3zE116.len; z8zE45++) {
    uint64_t z8zE46 = z3zE116.data[z8zE45];
    uint64_t z8zE47;
    z8zE47 = z8zE46;
    zDBGWCR_EL1.data[z8zE45] = z8zE47;
  }
  unit z3zE398;
  z3zE398 = UNIT;
  KILL(zz5vecz8z5bv32z9)(&z3zE116);
  zz5vecz8z5bv64z9 z3zE117;
  CREATE(zz5vecz8z5bv64z9)(&z3zE117);
  internal_vector_init_zz5vecz8z5bv64z9(&z3zE117, INT64_C(16));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE117, z3zE117, INT64_C(0), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE117, z3zE117, INT64_C(1), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE117, z3zE117, INT64_C(2), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE117, z3zE117, INT64_C(3), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE117, z3zE117, INT64_C(4), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE117, z3zE117, INT64_C(5), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE117, z3zE117, INT64_C(6), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE117, z3zE117, INT64_C(7), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE117, z3zE117, INT64_C(8), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE117, z3zE117, INT64_C(9), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE117, z3zE117, INT64_C(10), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE117, z3zE117, INT64_C(11), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE117, z3zE117, INT64_C(12), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE117, z3zE117, INT64_C(13), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE117, z3zE117, INT64_C(14), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE117, z3zE117, INT64_C(15), UINT64_C(0x0000000000000000));
  KILL(zz5vecz8z5bv64z9)(&zDBGWVR_EL1);
  internal_vector_init_zz5vecz8z5bv64z9(&zDBGWVR_EL1, z3zE117.len);
  for (int z8zE48 = 0; z8zE48 < z3zE117.len; z8zE48++) {
    uint64_t z8zE49 = z3zE117.data[z8zE48];
    uint64_t z8zE50;
    z8zE50 = z8zE49;
    zDBGWVR_EL1.data[z8zE48] = z8zE50;
  }
  unit z3zE397;
  z3zE397 = UNIT;
  KILL(zz5vecz8z5bv64z9)(&z3zE117);
  zDCZID_EL0 = UINT64_C(0x00000000);
  unit z3zE396;
  z3zE396 = UNIT;
  zDISR_EL1 = UINT64_C(0x00000000);
  unit z3zE395;
  z3zE395 = UNIT;
  zVDISR_EL2 = UINT64_C(0x00000000);
  unit z3zE394;
  z3zE394 = UNIT;
  zERRIDR_EL1 = UINT64_C(0x00000000);
  unit z3zE393;
  z3zE393 = UNIT;
  zERRSELR_EL1 = UINT64_C(0x00000000);
  unit z3zE392;
  z3zE392 = UNIT;
  zERXADDR_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE391;
  z3zE391 = UNIT;
  zERXCTLR_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE390;
  z3zE390 = UNIT;
  zERXFR_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE389;
  z3zE389 = UNIT;
  zERXMISC0_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE388;
  z3zE388 = UNIT;
  zERXMISC1_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE387;
  z3zE387 = UNIT;
  zERXSTATUS_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE386;
  z3zE386 = UNIT;
  zFPCR = UINT64_C(0x00000000);
  unit z3zE385;
  z3zE385 = UNIT;
  zFPEXC32_EL2 = UINT64_C(0x00000000);
  unit z3zE384;
  z3zE384 = UNIT;
  zFPSR = UINT64_C(0x00000000);
  unit z3zE383;
  z3zE383 = UNIT;
  zHACR_EL2 = UINT64_C(0x0000000000000000);
  unit z3zE382;
  z3zE382 = UNIT;
  zHSTR_EL2 = UINT64_C(0x00000000);
  unit z3zE381;
  z3zE381 = UNIT;
  zz5vecz8z5bv32z9 z3zE118;
  CREATE(zz5vecz8z5bv32z9)(&z3zE118);
  internal_vector_init_zz5vecz8z5bv32z9(&z3zE118, INT64_C(4));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE118, z3zE118, INT64_C(0), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE118, z3zE118, INT64_C(1), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE118, z3zE118, INT64_C(2), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE118, z3zE118, INT64_C(3), UINT64_C(0x00000000));
  KILL(zz5vecz8z5bv32z9)(&zICC_AP0R_EL1);
  internal_vector_init_zz5vecz8z5bv32z9(&zICC_AP0R_EL1, z3zE118.len);
  for (int z8zE51 = 0; z8zE51 < z3zE118.len; z8zE51++) {
    uint64_t z8zE52 = z3zE118.data[z8zE51];
    uint64_t z8zE53;
    z8zE53 = z8zE52;
    zICC_AP0R_EL1.data[z8zE51] = z8zE53;
  }
  unit z3zE380;
  z3zE380 = UNIT;
  KILL(zz5vecz8z5bv32z9)(&z3zE118);
  zICC_SRE_EL1_NS = UINT64_C(0x00000000);
  unit z3zE379;
  z3zE379 = UNIT;
  zICC_SRE_EL1_S = UINT64_C(0x00000000);
  unit z3zE378;
  z3zE378 = UNIT;
  zICC_SRE_EL2 = UINT64_C(0x00000000);
  unit z3zE377;
  z3zE377 = UNIT;
  zICC_SRE_EL3 = UINT64_C(0x00000000);
  unit z3zE376;
  z3zE376 = UNIT;
  zICH_HCR_EL2 = UINT64_C(0x00000000);
  unit z3zE375;
  z3zE375 = UNIT;
  zz5vecz8z5bv32z9 z3zE119;
  CREATE(zz5vecz8z5bv32z9)(&z3zE119);
  internal_vector_init_zz5vecz8z5bv32z9(&z3zE119, INT64_C(4));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE119, z3zE119, INT64_C(0), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE119, z3zE119, INT64_C(1), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE119, z3zE119, INT64_C(2), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE119, z3zE119, INT64_C(3), UINT64_C(0x00000000));
  KILL(zz5vecz8z5bv32z9)(&zICV_AP0R_EL1);
  internal_vector_init_zz5vecz8z5bv32z9(&zICV_AP0R_EL1, z3zE119.len);
  for (int z8zE54 = 0; z8zE54 < z3zE119.len; z8zE54++) {
    uint64_t z8zE55 = z3zE119.data[z8zE54];
    uint64_t z8zE56;
    z8zE56 = z8zE55;
    zICV_AP0R_EL1.data[z8zE54] = z8zE56;
  }
  unit z3zE374;
  z3zE374 = UNIT;
  KILL(zz5vecz8z5bv32z9)(&z3zE119);
  zz5vecz8z5bv32z9 z3zE120;
  CREATE(zz5vecz8z5bv32z9)(&z3zE120);
  internal_vector_init_zz5vecz8z5bv32z9(&z3zE120, INT64_C(4));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE120, z3zE120, INT64_C(0), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE120, z3zE120, INT64_C(1), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE120, z3zE120, INT64_C(2), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE120, z3zE120, INT64_C(3), UINT64_C(0x00000000));
  KILL(zz5vecz8z5bv32z9)(&zICC_AP1R_EL1);
  internal_vector_init_zz5vecz8z5bv32z9(&zICC_AP1R_EL1, z3zE120.len);
  for (int z8zE57 = 0; z8zE57 < z3zE120.len; z8zE57++) {
    uint64_t z8zE58 = z3zE120.data[z8zE57];
    uint64_t z8zE59;
    z8zE59 = z8zE58;
    zICC_AP1R_EL1.data[z8zE57] = z8zE59;
  }
  unit z3zE373;
  z3zE373 = UNIT;
  KILL(zz5vecz8z5bv32z9)(&z3zE120);
  zz5vecz8z5bv32z9 z3zE121;
  CREATE(zz5vecz8z5bv32z9)(&z3zE121);
  internal_vector_init_zz5vecz8z5bv32z9(&z3zE121, INT64_C(4));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE121, z3zE121, INT64_C(0), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE121, z3zE121, INT64_C(1), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE121, z3zE121, INT64_C(2), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE121, z3zE121, INT64_C(3), UINT64_C(0x00000000));
  KILL(zz5vecz8z5bv32z9)(&zICC_AP1R_EL1_NS);
  internal_vector_init_zz5vecz8z5bv32z9(&zICC_AP1R_EL1_NS, z3zE121.len);
  for (int z8zE60 = 0; z8zE60 < z3zE121.len; z8zE60++) {
    uint64_t z8zE61 = z3zE121.data[z8zE60];
    uint64_t z8zE62;
    z8zE62 = z8zE61;
    zICC_AP1R_EL1_NS.data[z8zE60] = z8zE62;
  }
  unit z3zE372;
  z3zE372 = UNIT;
  KILL(zz5vecz8z5bv32z9)(&z3zE121);
  zz5vecz8z5bv32z9 z3zE122;
  CREATE(zz5vecz8z5bv32z9)(&z3zE122);
  internal_vector_init_zz5vecz8z5bv32z9(&z3zE122, INT64_C(4));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE122, z3zE122, INT64_C(0), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE122, z3zE122, INT64_C(1), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE122, z3zE122, INT64_C(2), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE122, z3zE122, INT64_C(3), UINT64_C(0x00000000));
  KILL(zz5vecz8z5bv32z9)(&zICC_AP1R_EL1_S);
  internal_vector_init_zz5vecz8z5bv32z9(&zICC_AP1R_EL1_S, z3zE122.len);
  for (int z8zE63 = 0; z8zE63 < z3zE122.len; z8zE63++) {
    uint64_t z8zE64 = z3zE122.data[z8zE63];
    uint64_t z8zE65;
    z8zE65 = z8zE64;
    zICC_AP1R_EL1_S.data[z8zE63] = z8zE65;
  }
  unit z3zE371;
  z3zE371 = UNIT;
  KILL(zz5vecz8z5bv32z9)(&z3zE122);
  zz5vecz8z5bv32z9 z3zE123;
  CREATE(zz5vecz8z5bv32z9)(&z3zE123);
  internal_vector_init_zz5vecz8z5bv32z9(&z3zE123, INT64_C(4));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE123, z3zE123, INT64_C(0), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE123, z3zE123, INT64_C(1), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE123, z3zE123, INT64_C(2), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE123, z3zE123, INT64_C(3), UINT64_C(0x00000000));
  KILL(zz5vecz8z5bv32z9)(&zICV_AP1R_EL1);
  internal_vector_init_zz5vecz8z5bv32z9(&zICV_AP1R_EL1, z3zE123.len);
  for (int z8zE66 = 0; z8zE66 < z3zE123.len; z8zE66++) {
    uint64_t z8zE67 = z3zE123.data[z8zE66];
    uint64_t z8zE68;
    z8zE68 = z8zE67;
    zICV_AP1R_EL1.data[z8zE66] = z8zE68;
  }
  unit z3zE370;
  z3zE370 = UNIT;
  KILL(zz5vecz8z5bv32z9)(&z3zE123);
  zICC_BPR0_EL1 = UINT64_C(0x00000000);
  unit z3zE369;
  z3zE369 = UNIT;
  zICV_BPR0_EL1 = UINT64_C(0x00000000);
  unit z3zE368;
  z3zE368 = UNIT;
  zICC_BPR1_EL1_NS = UINT64_C(0x00000000);
  unit z3zE367;
  z3zE367 = UNIT;
  zICC_BPR1_EL1_S = UINT64_C(0x00000000);
  unit z3zE366;
  z3zE366 = UNIT;
  zICV_BPR1_EL1 = UINT64_C(0x00000000);
  unit z3zE365;
  z3zE365 = UNIT;
  zICC_CTLR_EL1_NS = UINT64_C(0x00000000);
  unit z3zE364;
  z3zE364 = UNIT;
  zICC_CTLR_EL1_S = UINT64_C(0x00000000);
  unit z3zE363;
  z3zE363 = UNIT;
  zICV_CTLR_EL1 = UINT64_C(0x00000000);
  unit z3zE362;
  z3zE362 = UNIT;
  zICC_CTLR_EL3 = UINT64_C(0x00000000);
  unit z3zE361;
  z3zE361 = UNIT;
  zICC_HPPIR0_EL1 = UINT64_C(0x00000000);
  unit z3zE360;
  z3zE360 = UNIT;
  zICV_HPPIR0_EL1 = UINT64_C(0x00000000);
  unit z3zE359;
  z3zE359 = UNIT;
  zICC_HPPIR1_EL1 = UINT64_C(0x00000000);
  unit z3zE358;
  z3zE358 = UNIT;
  zICV_HPPIR1_EL1 = UINT64_C(0x00000000);
  unit z3zE357;
  z3zE357 = UNIT;
  zICC_IAR0_EL1 = UINT64_C(0x00000000);
  unit z3zE356;
  z3zE356 = UNIT;
  zICV_IAR0_EL1 = UINT64_C(0x00000000);
  unit z3zE355;
  z3zE355 = UNIT;
  zICC_IAR1_EL1 = UINT64_C(0x00000000);
  unit z3zE354;
  z3zE354 = UNIT;
  zICV_IAR1_EL1 = UINT64_C(0x00000000);
  unit z3zE353;
  z3zE353 = UNIT;
  zICC_IGRPEN0_EL1 = UINT64_C(0x00000000);
  unit z3zE352;
  z3zE352 = UNIT;
  zICV_IGRPEN0_EL1 = UINT64_C(0x00000000);
  unit z3zE351;
  z3zE351 = UNIT;
  zICC_IGRPEN1_EL1_NS = UINT64_C(0x00000000);
  unit z3zE350;
  z3zE350 = UNIT;
  zICC_IGRPEN1_EL1_S = UINT64_C(0x00000000);
  unit z3zE349;
  z3zE349 = UNIT;
  zICV_IGRPEN1_EL1 = UINT64_C(0x00000000);
  unit z3zE348;
  z3zE348 = UNIT;
  zICC_IGRPEN1_EL3 = UINT64_C(0x00000000);
  unit z3zE347;
  z3zE347 = UNIT;
  zICC_PMR_EL1 = UINT64_C(0x00000000);
  unit z3zE346;
  z3zE346 = UNIT;
  zICV_PMR_EL1 = UINT64_C(0x00000000);
  unit z3zE345;
  z3zE345 = UNIT;
  zICC_RPR_EL1 = UINT64_C(0x00000000);
  unit z3zE344;
  z3zE344 = UNIT;
  zICV_RPR_EL1 = UINT64_C(0x00000000);
  unit z3zE343;
  z3zE343 = UNIT;
  zz5vecz8z5bv32z9 z3zE124;
  CREATE(zz5vecz8z5bv32z9)(&z3zE124);
  internal_vector_init_zz5vecz8z5bv32z9(&z3zE124, INT64_C(4));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE124, z3zE124, INT64_C(0), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE124, z3zE124, INT64_C(1), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE124, z3zE124, INT64_C(2), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE124, z3zE124, INT64_C(3), UINT64_C(0x00000000));
  KILL(zz5vecz8z5bv32z9)(&zICH_AP0R_EL2);
  internal_vector_init_zz5vecz8z5bv32z9(&zICH_AP0R_EL2, z3zE124.len);
  for (int z8zE69 = 0; z8zE69 < z3zE124.len; z8zE69++) {
    uint64_t z8zE70 = z3zE124.data[z8zE69];
    uint64_t z8zE71;
    z8zE71 = z8zE70;
    zICH_AP0R_EL2.data[z8zE69] = z8zE71;
  }
  unit z3zE342;
  z3zE342 = UNIT;
  KILL(zz5vecz8z5bv32z9)(&z3zE124);
  zz5vecz8z5bv32z9 z3zE125;
  CREATE(zz5vecz8z5bv32z9)(&z3zE125);
  internal_vector_init_zz5vecz8z5bv32z9(&z3zE125, INT64_C(4));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE125, z3zE125, INT64_C(0), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE125, z3zE125, INT64_C(1), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE125, z3zE125, INT64_C(2), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE125, z3zE125, INT64_C(3), UINT64_C(0x00000000));
  KILL(zz5vecz8z5bv32z9)(&zICH_AP1R_EL2);
  internal_vector_init_zz5vecz8z5bv32z9(&zICH_AP1R_EL2, z3zE125.len);
  for (int z8zE72 = 0; z8zE72 < z3zE125.len; z8zE72++) {
    uint64_t z8zE73 = z3zE125.data[z8zE72];
    uint64_t z8zE74;
    z8zE74 = z8zE73;
    zICH_AP1R_EL2.data[z8zE72] = z8zE74;
  }
  unit z3zE341;
  z3zE341 = UNIT;
  KILL(zz5vecz8z5bv32z9)(&z3zE125);
  zICH_EISR_EL2 = UINT64_C(0x00000000);
  unit z3zE340;
  z3zE340 = UNIT;
  zICH_ELRSR_EL2 = UINT64_C(0x00000000);
  unit z3zE339;
  z3zE339 = UNIT;
  zz5vecz8z5bv64z9 z3zE126;
  CREATE(zz5vecz8z5bv64z9)(&z3zE126);
  internal_vector_init_zz5vecz8z5bv64z9(&z3zE126, INT64_C(16));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE126, z3zE126, INT64_C(0), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE126, z3zE126, INT64_C(1), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE126, z3zE126, INT64_C(2), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE126, z3zE126, INT64_C(3), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE126, z3zE126, INT64_C(4), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE126, z3zE126, INT64_C(5), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE126, z3zE126, INT64_C(6), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE126, z3zE126, INT64_C(7), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE126, z3zE126, INT64_C(8), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE126, z3zE126, INT64_C(9), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE126, z3zE126, INT64_C(10), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE126, z3zE126, INT64_C(11), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE126, z3zE126, INT64_C(12), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE126, z3zE126, INT64_C(13), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE126, z3zE126, INT64_C(14), UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bv64z9(&z3zE126, z3zE126, INT64_C(15), UINT64_C(0x0000000000000000));
  KILL(zz5vecz8z5bv64z9)(&zICH_LR_EL2);
  internal_vector_init_zz5vecz8z5bv64z9(&zICH_LR_EL2, z3zE126.len);
  for (int z8zE75 = 0; z8zE75 < z3zE126.len; z8zE75++) {
    uint64_t z8zE76 = z3zE126.data[z8zE75];
    uint64_t z8zE77;
    z8zE77 = z8zE76;
    zICH_LR_EL2.data[z8zE75] = z8zE77;
  }
  unit z3zE338;
  z3zE338 = UNIT;
  KILL(zz5vecz8z5bv64z9)(&z3zE126);
  zICH_MISR_EL2 = UINT64_C(0x00000000);
  unit z3zE337;
  z3zE337 = UNIT;
  zICH_VMCR_EL2 = UINT64_C(0x00000000);
  unit z3zE336;
  z3zE336 = UNIT;
  zICH_VTR_EL2 = UINT64_C(0x00000000);
  unit z3zE335;
  z3zE335 = UNIT;
  zID_AA64AFR0_EL1 = UINT64_C(0x00000000);
  unit z3zE334;
  z3zE334 = UNIT;
  zID_AA64AFR1_EL1 = UINT64_C(0x00000000);
  unit z3zE333;
  z3zE333 = UNIT;
  zID_AA64DFR0_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE332;
  z3zE332 = UNIT;
  zID_AA64DFR1_EL1 = UINT64_C(0x00000000);
  unit z3zE331;
  z3zE331 = UNIT;
  zID_AA64ISAR0_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE330;
  z3zE330 = UNIT;
  zID_AA64ISAR1_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE329;
  z3zE329 = UNIT;
  zID_AA64MMFR0_EL1 = UINT64_C(0x00000000);
  unit z3zE328;
  z3zE328 = UNIT;
  zID_AA64MMFR1_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE327;
  z3zE327 = UNIT;
  zID_AA64MMFR2_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE326;
  z3zE326 = UNIT;
  zID_AA64PFR0_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE325;
  z3zE325 = UNIT;
  zID_AA64PFR1_EL1 = UINT64_C(0x00000000);
  unit z3zE324;
  z3zE324 = UNIT;
  zID_AA64ZFR0_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE323;
  z3zE323 = UNIT;
  zID_AFR0_EL1 = UINT64_C(0x00000000);
  unit z3zE322;
  z3zE322 = UNIT;
  zID_DFR0_EL1 = UINT64_C(0x00000000);
  unit z3zE321;
  z3zE321 = UNIT;
  zID_ISAR0_EL1 = UINT64_C(0x00000000);
  unit z3zE320;
  z3zE320 = UNIT;
  zID_ISAR1_EL1 = UINT64_C(0x00000000);
  unit z3zE319;
  z3zE319 = UNIT;
  zID_ISAR2_EL1 = UINT64_C(0x00000000);
  unit z3zE318;
  z3zE318 = UNIT;
  zID_ISAR3_EL1 = UINT64_C(0x00000000);
  unit z3zE317;
  z3zE317 = UNIT;
  zID_ISAR4_EL1 = UINT64_C(0x00000000);
  unit z3zE316;
  z3zE316 = UNIT;
  zID_ISAR5_EL1 = UINT64_C(0x00000000);
  unit z3zE315;
  z3zE315 = UNIT;
  zID_ISAR6_EL1 = UINT64_C(0x00000000);
  unit z3zE314;
  z3zE314 = UNIT;
  zID_MMFR0_EL1 = UINT64_C(0x00000000);
  unit z3zE313;
  z3zE313 = UNIT;
  zID_MMFR1_EL1 = UINT64_C(0x00000000);
  unit z3zE312;
  z3zE312 = UNIT;
  zID_MMFR2_EL1 = UINT64_C(0x00000000);
  unit z3zE311;
  z3zE311 = UNIT;
  zID_MMFR3_EL1 = UINT64_C(0x00000000);
  unit z3zE310;
  z3zE310 = UNIT;
  zID_MMFR4_EL1 = UINT64_C(0x00000000);
  unit z3zE309;
  z3zE309 = UNIT;
  zID_MMFR5_EL1 = UINT64_C(0x00000000);
  unit z3zE308;
  z3zE308 = UNIT;
  zID_PFR0_EL1 = UINT64_C(0x00000000);
  unit z3zE307;
  z3zE307 = UNIT;
  zID_PFR1_EL1 = UINT64_C(0x00000000);
  unit z3zE306;
  z3zE306 = UNIT;
  zID_PFR2_EL1 = UINT64_C(0x00000000);
  unit z3zE305;
  z3zE305 = UNIT;
  zIFSR32_EL2 = UINT64_C(0x00000000);
  unit z3zE304;
  z3zE304 = UNIT;
  zISR_EL1 = UINT64_C(0x00000000);
  unit z3zE303;
  z3zE303 = UNIT;
  zLORC_EL1 = UINT64_C(0x00000000);
  unit z3zE302;
  z3zE302 = UNIT;
  zLOREA_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE301;
  z3zE301 = UNIT;
  zLORID_EL1 = UINT64_C(0x00000000);
  unit z3zE300;
  z3zE300 = UNIT;
  zLORN_EL1 = UINT64_C(0x00000000);
  unit z3zE299;
  z3zE299 = UNIT;
  zLORSA_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE298;
  z3zE298 = UNIT;
  zMAIR_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE297;
  z3zE297 = UNIT;
  zMAIR_EL2 = UINT64_C(0x0000000000000000);
  unit z3zE296;
  z3zE296 = UNIT;
  zMAIR_EL3 = UINT64_C(0x0000000000000000);
  unit z3zE295;
  z3zE295 = UNIT;
  zMDCCINT_EL1 = UINT64_C(0x00000000);
  unit z3zE294;
  z3zE294 = UNIT;
  zMDCCSR_EL0 = UINT64_C(0x00000000);
  unit z3zE293;
  z3zE293 = UNIT;
  zMDRAR_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE292;
  z3zE292 = UNIT;
  zMIDR_EL1 = UINT64_C(0x00000000);
  unit z3zE291;
  z3zE291 = UNIT;
  zVPIDR_EL2 = UINT64_C(0x00000000);
  unit z3zE290;
  z3zE290 = UNIT;
  zMPAM0_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE289;
  z3zE289 = UNIT;
  zMPAM3_EL3 = UINT64_C(0x0000000000000000);
  unit z3zE288;
  z3zE288 = UNIT;
  z_MPAM2_EL2_0_62 = UINT64_C(0b000000000000000000000000000000000000000000000000000000000000000);
  unit z3zE287;
  z3zE287 = UNIT;
  z_MPAM1_EL1_0_62 = UINT64_C(0b000000000000000000000000000000000000000000000000000000000000000);
  unit z3zE286;
  z3zE286 = UNIT;
  zMPAMHCR_EL2 = UINT64_C(0x00000000);
  unit z3zE285;
  z3zE285 = UNIT;
  zMPAMIDR_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE284;
  z3zE284 = UNIT;
  zMPAMVPM0_EL2 = UINT64_C(0x0000000000000000);
  unit z3zE283;
  z3zE283 = UNIT;
  zMPAMVPM1_EL2 = UINT64_C(0x0000000000000000);
  unit z3zE282;
  z3zE282 = UNIT;
  zMPAMVPM2_EL2 = UINT64_C(0x0000000000000000);
  unit z3zE281;
  z3zE281 = UNIT;
  zMPAMVPM3_EL2 = UINT64_C(0x0000000000000000);
  unit z3zE280;
  z3zE280 = UNIT;
  zMPAMVPM4_EL2 = UINT64_C(0x0000000000000000);
  unit z3zE279;
  z3zE279 = UNIT;
  zMPAMVPM5_EL2 = UINT64_C(0x0000000000000000);
  unit z3zE278;
  z3zE278 = UNIT;
  zMPAMVPM6_EL2 = UINT64_C(0x0000000000000000);
  unit z3zE277;
  z3zE277 = UNIT;
  zMPAMVPM7_EL2 = UINT64_C(0x0000000000000000);
  unit z3zE276;
  z3zE276 = UNIT;
  zMPAMVPMV_EL2 = UINT64_C(0x00000000);
  unit z3zE275;
  z3zE275 = UNIT;
  zMPIDR_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE274;
  z3zE274 = UNIT;
  zVMPIDR_EL2 = UINT64_C(0x0000000000000000);
  unit z3zE273;
  z3zE273 = UNIT;
  zMVFR0_EL1 = UINT64_C(0x00000000);
  unit z3zE272;
  z3zE272 = UNIT;
  zMVFR1_EL1 = UINT64_C(0x00000000);
  unit z3zE271;
  z3zE271 = UNIT;
  zMVFR2_EL1 = UINT64_C(0x00000000);
  unit z3zE270;
  z3zE270 = UNIT;
  zOSDTRRX_EL1 = UINT64_C(0x00000000);
  unit z3zE269;
  z3zE269 = UNIT;
  zOSDTRTX_EL1 = UINT64_C(0x00000000);
  unit z3zE268;
  z3zE268 = UNIT;
  zOSECCR_EL1 = UINT64_C(0x00000000);
  unit z3zE267;
  z3zE267 = UNIT;
  zPAR_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE266;
  z3zE266 = UNIT;
  zPMBIDR_EL1 = UINT64_C(0x00000000);
  unit z3zE265;
  z3zE265 = UNIT;
  zPMBLIMITR_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE264;
  z3zE264 = UNIT;
  zPMBPTR_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE263;
  z3zE263 = UNIT;
  zPMBSR_EL1 = UINT64_C(0x00000000);
  unit z3zE262;
  z3zE262 = UNIT;
  zPMCCFILTR_EL0 = UINT64_C(0x00000000);
  unit z3zE261;
  z3zE261 = UNIT;
  zPMUSERENR_EL0 = UINT64_C(0x00000000);
  unit z3zE260;
  z3zE260 = UNIT;
  zPMCCNTR_EL0 = UINT64_C(0x0000000000000000);
  unit z3zE259;
  z3zE259 = UNIT;
  zPMCEID0_EL0 = UINT64_C(0x0000000000000000);
  unit z3zE258;
  z3zE258 = UNIT;
  zPMCEID1_EL0 = UINT64_C(0x0000000000000000);
  unit z3zE257;
  z3zE257 = UNIT;
  zPMCNTENCLR_EL0 = UINT64_C(0x00000000);
  unit z3zE256;
  z3zE256 = UNIT;
  zPMCNTENSET_EL0 = UINT64_C(0x00000000);
  unit z3zE255;
  z3zE255 = UNIT;
  zPMCR_EL0 = UINT64_C(0x00000000);
  unit z3zE254;
  z3zE254 = UNIT;
  zz5vecz8z5bv32z9 z3zE127;
  CREATE(zz5vecz8z5bv32z9)(&z3zE127);
  internal_vector_init_zz5vecz8z5bv32z9(&z3zE127, INT64_C(31));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(0), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(1), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(2), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(3), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(4), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(5), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(6), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(7), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(8), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(9), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(10), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(11), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(12), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(13), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(14), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(15), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(16), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(17), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(18), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(19), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(20), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(21), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(22), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(23), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(24), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(25), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(26), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(27), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(28), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(29), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE127, z3zE127, INT64_C(30), UINT64_C(0x00000000));
  KILL(zz5vecz8z5bv32z9)(&zPMEVCNTR_EL0);
  internal_vector_init_zz5vecz8z5bv32z9(&zPMEVCNTR_EL0, z3zE127.len);
  for (int z8zE78 = 0; z8zE78 < z3zE127.len; z8zE78++) {
    uint64_t z8zE79 = z3zE127.data[z8zE78];
    uint64_t z8zE80;
    z8zE80 = z8zE79;
    zPMEVCNTR_EL0.data[z8zE78] = z8zE80;
  }
  unit z3zE253;
  z3zE253 = UNIT;
  KILL(zz5vecz8z5bv32z9)(&z3zE127);
  zz5vecz8z5bv32z9 z3zE128;
  CREATE(zz5vecz8z5bv32z9)(&z3zE128);
  internal_vector_init_zz5vecz8z5bv32z9(&z3zE128, INT64_C(31));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(0), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(1), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(2), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(3), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(4), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(5), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(6), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(7), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(8), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(9), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(10), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(11), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(12), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(13), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(14), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(15), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(16), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(17), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(18), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(19), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(20), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(21), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(22), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(23), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(24), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(25), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(26), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(27), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(28), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(29), UINT64_C(0x00000000));
  internal_vector_update_zz5vecz8z5bv32z9(&z3zE128, z3zE128, INT64_C(30), UINT64_C(0x00000000));
  KILL(zz5vecz8z5bv32z9)(&zPMEVTYPER_EL0);
  internal_vector_init_zz5vecz8z5bv32z9(&zPMEVTYPER_EL0, z3zE128.len);
  for (int z8zE81 = 0; z8zE81 < z3zE128.len; z8zE81++) {
    uint64_t z8zE82 = z3zE128.data[z8zE81];
    uint64_t z8zE83;
    z8zE83 = z8zE82;
    zPMEVTYPER_EL0.data[z8zE81] = z8zE83;
  }
  unit z3zE252;
  z3zE252 = UNIT;
  KILL(zz5vecz8z5bv32z9)(&z3zE128);
  zPMINTENCLR_EL1 = UINT64_C(0x00000000);
  unit z3zE251;
  z3zE251 = UNIT;
  zPMINTENSET_EL1 = UINT64_C(0x00000000);
  unit z3zE250;
  z3zE250 = UNIT;
  zPMOVSCLR_EL0 = UINT64_C(0x00000000);
  unit z3zE249;
  z3zE249 = UNIT;
  zPMOVSSET_EL0 = UINT64_C(0x00000000);
  unit z3zE248;
  z3zE248 = UNIT;
  zPMSCR_EL1 = UINT64_C(0x00000000);
  unit z3zE247;
  z3zE247 = UNIT;
  zPMSCR_EL2 = UINT64_C(0x00000000);
  unit z3zE246;
  z3zE246 = UNIT;
  zPMSELR_EL0 = UINT64_C(0x00000000);
  unit z3zE245;
  z3zE245 = UNIT;
  zPMSEVFR_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE244;
  z3zE244 = UNIT;
  zPMSFCR_EL1 = UINT64_C(0x00000000);
  unit z3zE243;
  z3zE243 = UNIT;
  zPMSICR_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE242;
  z3zE242 = UNIT;
  zPMSIDR_EL1 = UINT64_C(0x00000000);
  unit z3zE241;
  z3zE241 = UNIT;
  zPMSIRR_EL1 = UINT64_C(0x00000000);
  unit z3zE240;
  z3zE240 = UNIT;
  zPMSLATFR_EL1 = UINT64_C(0x00000000);
  unit z3zE239;
  z3zE239 = UNIT;
  zPMXEVCNTR_EL0 = UINT64_C(0x00000000);
  unit z3zE238;
  z3zE238 = UNIT;
  zPMXEVTYPER_EL0 = UINT64_C(0x00000000);
  unit z3zE237;
  z3zE237 = UNIT;
  zREVIDR_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE236;
  z3zE236 = UNIT;
  zRMR_EL1 = UINT64_C(0x00000000);
  unit z3zE235;
  z3zE235 = UNIT;
  zRMR_EL2 = UINT64_C(0x00000000);
  unit z3zE234;
  z3zE234 = UNIT;
  zRMR_EL3 = UINT64_C(0x00000000);
  unit z3zE233;
  z3zE233 = UNIT;
  RECREATE(lbits)(&zghz3365);
  CONVERT_OF(lbits, fbits)(&zghz3365, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3365, zghz3365, UINT64_C(0x0000000000000000));
  append_64(&zghz3365, zghz3365, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zRSP_EL0, zghz3365);
  unit z3zE232;
  z3zE232 = UNIT;
  RECREATE(lbits)(&zghz3366);
  CONVERT_OF(lbits, fbits)(&zghz3366, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3366, zghz3366, UINT64_C(0x0000000000000000));
  append_64(&zghz3366, zghz3366, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zRTPIDR_EL0, zghz3366);
  unit z3zE231;
  z3zE231 = UNIT;
  zRVBAR_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE230;
  z3zE230 = UNIT;
  zRVBAR_EL2 = UINT64_C(0x0000000000000000);
  unit z3zE229;
  z3zE229 = UNIT;
  zRVBAR_EL3 = UINT64_C(0x0000000000000000);
  unit z3zE228;
  z3zE228 = UNIT;
  zS3_op1_Cn_Cm_op2 = UINT64_C(0x0000000000000000);
  unit z3zE227;
  z3zE227 = UNIT;
  RECREATE(lbits)(&zghz3367);
  CONVERT_OF(lbits, fbits)(&zghz3367, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3367, zghz3367, UINT64_C(0x0000000000000000));
  append_64(&zghz3367, zghz3367, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zCID_EL0, zghz3367);
  unit z3zE226;
  z3zE226 = UNIT;
  zSCXTNUM_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE225;
  z3zE225 = UNIT;
  zSCXTNUM_EL2 = UINT64_C(0x0000000000000000);
  unit z3zE224;
  z3zE224 = UNIT;
  zSCXTNUM_EL3 = UINT64_C(0x0000000000000000);
  unit z3zE223;
  z3zE223 = UNIT;
  zSDER32_EL3 = UINT64_C(0x00000000);
  unit z3zE222;
  z3zE222 = UNIT;
  zSPSR_abt = UINT64_C(0x00000000);
  unit z3zE221;
  z3zE221 = UNIT;
  zSPSR_fiq = UINT64_C(0x00000000);
  unit z3zE220;
  z3zE220 = UNIT;
  zSPSR_irq = UINT64_C(0x00000000);
  unit z3zE219;
  z3zE219 = UNIT;
  zSPSR_und = UINT64_C(0x00000000);
  unit z3zE218;
  z3zE218 = UNIT;
  RECREATE(lbits)(&zghz3368);
  CONVERT_OF(lbits, fbits)(&zghz3368, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3368, zghz3368, UINT64_C(0x0000000000000000));
  append_64(&zghz3368, zghz3368, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zSP_EL0, zghz3368);
  unit z3zE217;
  z3zE217 = UNIT;
  RECREATE(lbits)(&zghz3369);
  CONVERT_OF(lbits, fbits)(&zghz3369, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3369, zghz3369, UINT64_C(0x0000000000000000));
  append_64(&zghz3369, zghz3369, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zSP_EL1, zghz3369);
  unit z3zE216;
  z3zE216 = UNIT;
  RECREATE(lbits)(&zghz3370);
  CONVERT_OF(lbits, fbits)(&zghz3370, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3370, zghz3370, UINT64_C(0x0000000000000000));
  append_64(&zghz3370, zghz3370, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zSP_EL2, zghz3370);
  unit z3zE215;
  z3zE215 = UNIT;
  RECREATE(lbits)(&zghz3371);
  CONVERT_OF(lbits, fbits)(&zghz3371, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3371, zghz3371, UINT64_C(0x0000000000000000));
  append_64(&zghz3371, zghz3371, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zTPIDRRO_EL0, zghz3371);
  unit z3zE214;
  z3zE214 = UNIT;
  RECREATE(lbits)(&zghz3372);
  CONVERT_OF(lbits, fbits)(&zghz3372, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3372, zghz3372, UINT64_C(0x0000000000000000));
  append_64(&zghz3372, zghz3372, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zTPIDR_EL0, zghz3372);
  unit z3zE213;
  z3zE213 = UNIT;
  RECREATE(lbits)(&zghz3373);
  CONVERT_OF(lbits, fbits)(&zghz3373, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3373, zghz3373, UINT64_C(0x0000000000000000));
  append_64(&zghz3373, zghz3373, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zTPIDR_EL1, zghz3373);
  unit z3zE212;
  z3zE212 = UNIT;
  RECREATE(lbits)(&zghz3374);
  CONVERT_OF(lbits, fbits)(&zghz3374, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3374, zghz3374, UINT64_C(0x0000000000000000));
  append_64(&zghz3374, zghz3374, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zTPIDR_EL2, zghz3374);
  unit z3zE211;
  z3zE211 = UNIT;
  RECREATE(lbits)(&zghz3375);
  CONVERT_OF(lbits, fbits)(&zghz3375, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3375, zghz3375, UINT64_C(0x0000000000000000));
  append_64(&zghz3375, zghz3375, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zTPIDR_EL3, zghz3375);
  unit z3zE210;
  z3zE210 = UNIT;
  zTTBR0_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE209;
  z3zE209 = UNIT;
  zTTBR0_EL2 = UINT64_C(0x0000000000000000);
  unit z3zE208;
  z3zE208 = UNIT;
  zTTBR0_EL3 = UINT64_C(0x0000000000000000);
  unit z3zE207;
  z3zE207 = UNIT;
  zTTBR1_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE206;
  z3zE206 = UNIT;
  zTTBR1_EL2 = UINT64_C(0x0000000000000000);
  unit z3zE205;
  z3zE205 = UNIT;
  zVSESR_EL2 = UINT64_C(0x00000000);
  unit z3zE204;
  z3zE204 = UNIT;
  zVTCR_EL2 = UINT64_C(0x00000000);
  unit z3zE203;
  z3zE203 = UNIT;
  zVTTBR_EL2 = UINT64_C(0x0000000000000000);
  unit z3zE202;
  z3zE202 = UNIT;
  RECREATE(lbits)(&zghz3376);
  CONVERT_OF(lbits, fbits)(&zghz3376, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3376, zghz3376, UINT64_C(0x0000000000000000));
  append_64(&zghz3376, zghz3376, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zDDC_EL0, zghz3376);
  unit z3zE201;
  z3zE201 = UNIT;
  RECREATE(lbits)(&zghz3377);
  CONVERT_OF(lbits, fbits)(&zghz3377, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3377, zghz3377, UINT64_C(0x0000000000000000));
  append_64(&zghz3377, zghz3377, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zDDC_EL1, zghz3377);
  unit z3zE200;
  z3zE200 = UNIT;
  RECREATE(lbits)(&zghz3378);
  CONVERT_OF(lbits, fbits)(&zghz3378, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3378, zghz3378, UINT64_C(0x0000000000000000));
  append_64(&zghz3378, zghz3378, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zDDC_EL2, zghz3378);
  unit z3zE199;
  z3zE199 = UNIT;
  RECREATE(lbits)(&zghz3379);
  CONVERT_OF(lbits, fbits)(&zghz3379, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3379, zghz3379, UINT64_C(0x0000000000000000));
  append_64(&zghz3379, zghz3379, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zDDC_EL3, zghz3379);
  unit z3zE198;
  z3zE198 = UNIT;
  RECREATE(lbits)(&zghz3380);
  CONVERT_OF(lbits, fbits)(&zghz3380, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3380, zghz3380, UINT64_C(0x0000000000000000));
  append_64(&zghz3380, zghz3380, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zRDDC_EL0, zghz3380);
  unit z3zE197;
  z3zE197 = UNIT;
  zDBGDTRTX_EL0 = UINT64_C(0x00000000);
  unit z3zE196;
  z3zE196 = UNIT;
  zICC_ASGI1R_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE195;
  z3zE195 = UNIT;
  zICC_DIR_EL1 = UINT64_C(0x00000000);
  unit z3zE194;
  z3zE194 = UNIT;
  zICV_DIR_EL1 = UINT64_C(0x00000000);
  unit z3zE193;
  z3zE193 = UNIT;
  zICC_EOIR0_EL1 = UINT64_C(0x00000000);
  unit z3zE192;
  z3zE192 = UNIT;
  zICV_EOIR0_EL1 = UINT64_C(0x00000000);
  unit z3zE191;
  z3zE191 = UNIT;
  zICC_EOIR1_EL1 = UINT64_C(0x00000000);
  unit z3zE190;
  z3zE190 = UNIT;
  zICV_EOIR1_EL1 = UINT64_C(0x00000000);
  unit z3zE189;
  z3zE189 = UNIT;
  zICC_SGI0R_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE188;
  z3zE188 = UNIT;
  zICC_SGI1R_EL1 = UINT64_C(0x0000000000000000);
  unit z3zE187;
  z3zE187 = UNIT;
  zOSLAR_EL1 = UINT64_C(0x00000000);
  unit z3zE186;
  z3zE186 = UNIT;
  zPMSWINC_EL0 = UINT64_C(0x00000000);
  unit z3zE185;
  z3zE185 = UNIT;
  zEventRegister = UINT64_C(0b0);
  unit z3zE184;
  z3zE184 = UNIT;
  zz5vecz8z5bvz9 z3zE145;
  CREATE(zz5vecz8z5bvz9)(&z3zE145);
  internal_vector_init_zz5vecz8z5bvz9(&z3zE145, INT64_C(32));
  RECREATE(lbits)(&zghz3381);
  CONVERT_OF(lbits, fbits)(&zghz3381, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3381, zghz3381, UINT64_C(0x0000000000000000));
  append_64(&zghz3381, zghz3381, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(0), zghz3381);
  RECREATE(lbits)(&zghz3382);
  CONVERT_OF(lbits, fbits)(&zghz3382, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3382, zghz3382, UINT64_C(0x0000000000000000));
  append_64(&zghz3382, zghz3382, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(1), zghz3382);
  RECREATE(lbits)(&zghz3383);
  CONVERT_OF(lbits, fbits)(&zghz3383, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3383, zghz3383, UINT64_C(0x0000000000000000));
  append_64(&zghz3383, zghz3383, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(2), zghz3383);
  RECREATE(lbits)(&zghz3384);
  CONVERT_OF(lbits, fbits)(&zghz3384, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3384, zghz3384, UINT64_C(0x0000000000000000));
  append_64(&zghz3384, zghz3384, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(3), zghz3384);
  RECREATE(lbits)(&zghz3385);
  CONVERT_OF(lbits, fbits)(&zghz3385, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3385, zghz3385, UINT64_C(0x0000000000000000));
  append_64(&zghz3385, zghz3385, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(4), zghz3385);
  RECREATE(lbits)(&zghz3386);
  CONVERT_OF(lbits, fbits)(&zghz3386, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3386, zghz3386, UINT64_C(0x0000000000000000));
  append_64(&zghz3386, zghz3386, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(5), zghz3386);
  RECREATE(lbits)(&zghz3387);
  CONVERT_OF(lbits, fbits)(&zghz3387, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3387, zghz3387, UINT64_C(0x0000000000000000));
  append_64(&zghz3387, zghz3387, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(6), zghz3387);
  RECREATE(lbits)(&zghz3388);
  CONVERT_OF(lbits, fbits)(&zghz3388, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3388, zghz3388, UINT64_C(0x0000000000000000));
  append_64(&zghz3388, zghz3388, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(7), zghz3388);
  RECREATE(lbits)(&zghz3389);
  CONVERT_OF(lbits, fbits)(&zghz3389, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3389, zghz3389, UINT64_C(0x0000000000000000));
  append_64(&zghz3389, zghz3389, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(8), zghz3389);
  RECREATE(lbits)(&zghz3390);
  CONVERT_OF(lbits, fbits)(&zghz3390, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3390, zghz3390, UINT64_C(0x0000000000000000));
  append_64(&zghz3390, zghz3390, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(9), zghz3390);
  RECREATE(lbits)(&zghz3391);
  CONVERT_OF(lbits, fbits)(&zghz3391, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3391, zghz3391, UINT64_C(0x0000000000000000));
  append_64(&zghz3391, zghz3391, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(10), zghz3391);
  RECREATE(lbits)(&zghz3392);
  CONVERT_OF(lbits, fbits)(&zghz3392, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3392, zghz3392, UINT64_C(0x0000000000000000));
  append_64(&zghz3392, zghz3392, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(11), zghz3392);
  RECREATE(lbits)(&zghz3393);
  CONVERT_OF(lbits, fbits)(&zghz3393, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3393, zghz3393, UINT64_C(0x0000000000000000));
  append_64(&zghz3393, zghz3393, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(12), zghz3393);
  RECREATE(lbits)(&zghz3394);
  CONVERT_OF(lbits, fbits)(&zghz3394, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3394, zghz3394, UINT64_C(0x0000000000000000));
  append_64(&zghz3394, zghz3394, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(13), zghz3394);
  RECREATE(lbits)(&zghz3395);
  CONVERT_OF(lbits, fbits)(&zghz3395, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3395, zghz3395, UINT64_C(0x0000000000000000));
  append_64(&zghz3395, zghz3395, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(14), zghz3395);
  RECREATE(lbits)(&zghz3396);
  CONVERT_OF(lbits, fbits)(&zghz3396, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3396, zghz3396, UINT64_C(0x0000000000000000));
  append_64(&zghz3396, zghz3396, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(15), zghz3396);
  RECREATE(lbits)(&zghz3397);
  CONVERT_OF(lbits, fbits)(&zghz3397, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3397, zghz3397, UINT64_C(0x0000000000000000));
  append_64(&zghz3397, zghz3397, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(16), zghz3397);
  RECREATE(lbits)(&zghz3398);
  CONVERT_OF(lbits, fbits)(&zghz3398, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3398, zghz3398, UINT64_C(0x0000000000000000));
  append_64(&zghz3398, zghz3398, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(17), zghz3398);
  RECREATE(lbits)(&zghz3399);
  CONVERT_OF(lbits, fbits)(&zghz3399, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3399, zghz3399, UINT64_C(0x0000000000000000));
  append_64(&zghz3399, zghz3399, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(18), zghz3399);
  RECREATE(lbits)(&zghz3400);
  CONVERT_OF(lbits, fbits)(&zghz3400, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3400, zghz3400, UINT64_C(0x0000000000000000));
  append_64(&zghz3400, zghz3400, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(19), zghz3400);
  RECREATE(lbits)(&zghz3401);
  CONVERT_OF(lbits, fbits)(&zghz3401, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3401, zghz3401, UINT64_C(0x0000000000000000));
  append_64(&zghz3401, zghz3401, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(20), zghz3401);
  RECREATE(lbits)(&zghz3402);
  CONVERT_OF(lbits, fbits)(&zghz3402, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3402, zghz3402, UINT64_C(0x0000000000000000));
  append_64(&zghz3402, zghz3402, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(21), zghz3402);
  RECREATE(lbits)(&zghz3403);
  CONVERT_OF(lbits, fbits)(&zghz3403, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3403, zghz3403, UINT64_C(0x0000000000000000));
  append_64(&zghz3403, zghz3403, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(22), zghz3403);
  RECREATE(lbits)(&zghz3404);
  CONVERT_OF(lbits, fbits)(&zghz3404, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3404, zghz3404, UINT64_C(0x0000000000000000));
  append_64(&zghz3404, zghz3404, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(23), zghz3404);
  RECREATE(lbits)(&zghz3405);
  CONVERT_OF(lbits, fbits)(&zghz3405, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3405, zghz3405, UINT64_C(0x0000000000000000));
  append_64(&zghz3405, zghz3405, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(24), zghz3405);
  RECREATE(lbits)(&zghz3406);
  CONVERT_OF(lbits, fbits)(&zghz3406, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3406, zghz3406, UINT64_C(0x0000000000000000));
  append_64(&zghz3406, zghz3406, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(25), zghz3406);
  RECREATE(lbits)(&zghz3407);
  CONVERT_OF(lbits, fbits)(&zghz3407, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3407, zghz3407, UINT64_C(0x0000000000000000));
  append_64(&zghz3407, zghz3407, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(26), zghz3407);
  RECREATE(lbits)(&zghz3408);
  CONVERT_OF(lbits, fbits)(&zghz3408, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3408, zghz3408, UINT64_C(0x0000000000000000));
  append_64(&zghz3408, zghz3408, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(27), zghz3408);
  RECREATE(lbits)(&zghz3409);
  CONVERT_OF(lbits, fbits)(&zghz3409, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3409, zghz3409, UINT64_C(0x0000000000000000));
  append_64(&zghz3409, zghz3409, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(28), zghz3409);
  RECREATE(lbits)(&zghz3410);
  CONVERT_OF(lbits, fbits)(&zghz3410, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3410, zghz3410, UINT64_C(0x0000000000000000));
  append_64(&zghz3410, zghz3410, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(29), zghz3410);
  RECREATE(lbits)(&zghz3411);
  CONVERT_OF(lbits, fbits)(&zghz3411, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3411, zghz3411, UINT64_C(0x0000000000000000));
  append_64(&zghz3411, zghz3411, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(30), zghz3411);
  RECREATE(lbits)(&zghz3412);
  CONVERT_OF(lbits, fbits)(&zghz3412, UINT64_C(0), UINT64_C(0) , true);
  append_64(&zghz3412, zghz3412, UINT64_C(0x0000000000000000));
  append_64(&zghz3412, zghz3412, UINT64_C(0x0000000000000000));
  internal_vector_update_zz5vecz8z5bvz9(&z3zE145, z3zE145, INT64_C(31), zghz3412);
  KILL(zz5vecz8z5bvz9)(&z_V);
  internal_vector_init_zz5vecz8z5bvz9(&z_V, z3zE145.len);
  for (int z8zE84 = 0; z8zE84 < z3zE145.len; z8zE84++) {
    lbits z8zE85;
    CREATE(lbits)(&z8zE85);
    COPY(lbits)(&z8zE85, z3zE145.data[z8zE84]);
    lbits z8zE86;
    CREATE(lbits)(&z8zE86);
    COPY(lbits)(&z8zE86, z8zE85);
    COPY(lbits)(&((&z_V)->data[z8zE84]), z8zE86);
    KILL(lbits)(&z8zE86);
    KILL(lbits)(&z8zE85);
  }
  unit z3zE183;
  z3zE183 = UNIT;
  KILL(zz5vecz8z5bvz9)(&z3zE145);
  z__saved_exception_level = UINT64_C(0b00);
  unit z3zE182;
  z3zE182 = UNIT;
  z__CNTControlBase = UINT64_C(0x000000000000);
  unit z3zE181;
  z3zE181 = UNIT;
  z__highest_el_aarch32 = false;
  unit z3zE180;
  z3zE180 = UNIT;
  RECREATE(lbits)(&zghz3413);
  CONVERT_OF(lbits, fbits)(&zghz3413, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3413, zghz3413, UINT64_C(0x0000000000000000));
  append_64(&zghz3413, zghz3413, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zSP_EL3, zghz3413);
  unit z3zE179;
  z3zE179 = UNIT;
  RECREATE(lbits)(&zghz3414);
  CONVERT_OF(lbits, fbits)(&zghz3414, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3414, zghz3414, UINT64_C(0x0000000000000000));
  append_64(&zghz3414, zghz3414, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zTestCap, zghz3414);
  z8zE37 = UNIT;
end_function_109: ;
  return z8zE37;
end_block_exception_110: ;

  return UNIT;
}



void finish_sailgen_initializze_registers(void)
{
  KILL(lbits)(&zghz3414);
  KILL(lbits)(&zghz3413);
  KILL(lbits)(&zghz3412);
  KILL(lbits)(&zghz3411);
  KILL(lbits)(&zghz3410);
  KILL(lbits)(&zghz3409);
  KILL(lbits)(&zghz3408);
  KILL(lbits)(&zghz3407);
  KILL(lbits)(&zghz3406);
  KILL(lbits)(&zghz3405);
  KILL(lbits)(&zghz3404);
  KILL(lbits)(&zghz3403);
  KILL(lbits)(&zghz3402);
  KILL(lbits)(&zghz3401);
  KILL(lbits)(&zghz3400);
  KILL(lbits)(&zghz3399);
  KILL(lbits)(&zghz3398);
  KILL(lbits)(&zghz3397);
  KILL(lbits)(&zghz3396);
  KILL(lbits)(&zghz3395);
  KILL(lbits)(&zghz3394);
  KILL(lbits)(&zghz3393);
  KILL(lbits)(&zghz3392);
  KILL(lbits)(&zghz3391);
  KILL(lbits)(&zghz3390);
  KILL(lbits)(&zghz3389);
  KILL(lbits)(&zghz3388);
  KILL(lbits)(&zghz3387);
  KILL(lbits)(&zghz3386);
  KILL(lbits)(&zghz3385);
  KILL(lbits)(&zghz3384);
  KILL(lbits)(&zghz3383);
  KILL(lbits)(&zghz3382);
  KILL(lbits)(&zghz3381);
  KILL(lbits)(&zghz3380);
  KILL(lbits)(&zghz3379);
  KILL(lbits)(&zghz3378);
  KILL(lbits)(&zghz3377);
  KILL(lbits)(&zghz3376);
  KILL(lbits)(&zghz3375);
  KILL(lbits)(&zghz3374);
  KILL(lbits)(&zghz3373);
  KILL(lbits)(&zghz3372);
  KILL(lbits)(&zghz3371);
  KILL(lbits)(&zghz3370);
  KILL(lbits)(&zghz3369);
  KILL(lbits)(&zghz3368);
  KILL(lbits)(&zghz3367);
  KILL(lbits)(&zghz3366);
  KILL(lbits)(&zghz3365);
  KILL(lbits)(&zghz3364);
  KILL(lbits)(&zghz3363);
  KILL(lbits)(&zghz3362);
  KILL(lbits)(&zghz3361);
  KILL(lbits)(&zghz3360);
  KILL(lbits)(&zghz3359);
  KILL(lbits)(&zghz3358);
  KILL(lbits)(&zghz3357);
  KILL(lbits)(&zghz3356);
  KILL(lbits)(&zghz3355);
  KILL(lbits)(&zghz3354);
  KILL(lbits)(&zghz3353);
  KILL(lbits)(&zghz3352);
  KILL(lbits)(&zghz3351);
  KILL(lbits)(&zghz3350);
  KILL(lbits)(&zghz3349);
  KILL(lbits)(&zghz3348);
  KILL(lbits)(&zghz3347);
  KILL(lbits)(&zghz3346);
  KILL(lbits)(&zghz3345);
  KILL(lbits)(&zghz3344);
  KILL(lbits)(&zghz3343);
  KILL(lbits)(&zghz3342);
  KILL(lbits)(&zghz3341);
  KILL(lbits)(&zghz3340);
  KILL(lbits)(&zghz3339);
  KILL(lbits)(&zghz3338);
  KILL(lbits)(&zghz3337);
  KILL(lbits)(&zghz3336);
  KILL(lbits)(&zghz3335);
  KILL(lbits)(&zghz3334);
  KILL(lbits)(&zghz3333);
  KILL(lbits)(&zghz3332);
  KILL(lbits)(&zghz3331);
  KILL(lbits)(&zghz3330);
  KILL(lbits)(&zghz3329);
  KILL(lbits)(&zghz3328);
  KILL(lbits)(&zghz3327);
  KILL(lbits)(&zghz3326);
  KILL(lbits)(&zghz3324);
}

void model_init(void)
{
  setup_rts();
  current_exception = sail_new(struct zexception);
  CREATE(zexception)(current_exception);
  throw_location = sail_new(sail_string);
  CREATE(sail_string)(throw_location);
  startup_sailgen_sail_ones();
  startup_sailgen_eq_bits_int();
  startup_sailgen_integer_subrange();
  startup_sailgen_undefined_ProcState();
  startup_sailgen_CapBoundsUsesValue();
  startup_sailgen_CapIsInternalExponent();
  startup_sailgen_CapGetExponent();
  startup_sailgen_CapGetValue();
  startup_sailgen_CapGetBottom();
  startup_sailgen_CapUnsignedLessThan();
  startup_sailgen_CapGetTop();
  startup_sailgen_CapUnsignedGreaterThan();
  startup_sailgen_CapGetBounds();
  startup_sailgen_CapBoundsEqual();
  startup_sailgen_CapIsRepresentable();
  startup_sailgen_CapSetTag();
  startup_sailgen_CapWithTagClear();
  startup_sailgen_CapGetObjectType();
  startup_sailgen_CapIsSealed();
  startup_sailgen_CapGetPermissions();
  startup_sailgen_CapUnsignedGreaterThanOrEqual();
  startup_sailgen_CapIsRepresentableFast();
  startup_sailgen_CapUnsignedLessThanOrEqual();
  startup_sailgen_CapGetTag();
  startup_sailgen_CapSetBounds();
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
  create_letbind_28();
  create_letbind_29();
  create_letbind_30();
  create_letbind_31();
  create_letbind_32();
  create_letbind_33();
  create_letbind_34();
  create_letbind_35();
  create_letbind_36();
  create_letbind_37();
  create_letbind_38();
  create_letbind_39();
  create_letbind_40();
  create_letbind_41();
  create_letbind_42();
  create_letbind_43();
  create_letbind_44();
  create_letbind_45();
  create_letbind_46();
  create_letbind_47();
  create_letbind_48();
  create_letbind_49();
  create_letbind_50();
  create_letbind_51();
  create_letbind_52();
  create_letbind_53();
  create_letbind_54();
  create_letbind_55();
  create_letbind_56();
  create_letbind_57();
  create_letbind_58();
  create_letbind_59();
  create_letbind_60();
  create_letbind_61();
  create_letbind_62();
  create_letbind_63();
  create_letbind_64();
  create_letbind_65();
  create_letbind_66();
  create_letbind_67();
  create_letbind_68();
  create_letbind_69();
  create_letbind_70();
  CREATE(sail_int)(&zSEE);
  CREATE(lbits)(&zPCC);
  CREATE(lbits)(&z_R00);
  CREATE(lbits)(&z_R01);
  CREATE(lbits)(&z_R02);
  CREATE(lbits)(&z_R03);
  CREATE(lbits)(&z_R04);
  CREATE(lbits)(&z_R05);
  CREATE(lbits)(&z_R06);
  CREATE(lbits)(&z_R07);
  CREATE(lbits)(&z_R08);
  CREATE(lbits)(&z_R09);
  CREATE(lbits)(&z_R10);
  CREATE(lbits)(&z_R11);
  CREATE(lbits)(&z_R12);
  CREATE(lbits)(&z_R13);
  CREATE(lbits)(&z_R14);
  CREATE(lbits)(&z_R15);
  CREATE(lbits)(&z_R16);
  CREATE(lbits)(&z_R17);
  CREATE(lbits)(&z_R18);
  CREATE(lbits)(&z_R19);
  CREATE(lbits)(&z_R20);
  CREATE(lbits)(&z_R21);
  CREATE(lbits)(&z_R22);
  CREATE(lbits)(&z_R23);
  CREATE(lbits)(&z_R24);
  CREATE(lbits)(&z_R25);
  CREATE(lbits)(&z_R26);
  CREATE(lbits)(&z_R27);
  CREATE(lbits)(&z_R28);
  CREATE(lbits)(&z_R29);
  CREATE(lbits)(&z_R30);
  CREATE(lbits)(&zELR_EL1);
  CREATE(lbits)(&zELR_EL2);
  CREATE(lbits)(&zELR_EL3);
  CREATE(lbits)(&zVBAR_EL1);
  CREATE(lbits)(&zVBAR_EL2);
  CREATE(lbits)(&zVBAR_EL3);
  CREATE(zz5vecz8z5bv32z9)(&zDBGBCR_EL1);
  CREATE(lbits)(&zCDLR_EL0);
  CREATE(zz5vecz8z5bv64z9)(&zDBGBVR_EL1);
  CREATE(lbits)(&zCDBGDTR_EL0);
  CREATE(zz5vecz8z5bv32z9)(&zDBGWCR_EL1);
  CREATE(zz5vecz8z5bv64z9)(&zDBGWVR_EL1);
  CREATE(zz5vecz8z5bv32z9)(&zICC_AP0R_EL1);
  CREATE(zz5vecz8z5bv32z9)(&zICV_AP0R_EL1);
  CREATE(zz5vecz8z5bv32z9)(&zICC_AP1R_EL1);
  CREATE(zz5vecz8z5bv32z9)(&zICC_AP1R_EL1_NS);
  CREATE(zz5vecz8z5bv32z9)(&zICC_AP1R_EL1_S);
  CREATE(zz5vecz8z5bv32z9)(&zICV_AP1R_EL1);
  CREATE(zz5vecz8z5bv32z9)(&zICH_AP0R_EL2);
  CREATE(zz5vecz8z5bv32z9)(&zICH_AP1R_EL2);
  CREATE(zz5vecz8z5bv64z9)(&zICH_LR_EL2);
  CREATE(zz5vecz8z5bv32z9)(&zPMEVCNTR_EL0);
  CREATE(zz5vecz8z5bv32z9)(&zPMEVTYPER_EL0);
  CREATE(lbits)(&zRSP_EL0);
  CREATE(lbits)(&zRTPIDR_EL0);
  CREATE(lbits)(&zCID_EL0);
  CREATE(lbits)(&zSP_EL0);
  CREATE(lbits)(&zSP_EL1);
  CREATE(lbits)(&zSP_EL2);
  CREATE(lbits)(&zTPIDRRO_EL0);
  CREATE(lbits)(&zTPIDR_EL0);
  CREATE(lbits)(&zTPIDR_EL1);
  CREATE(lbits)(&zTPIDR_EL2);
  CREATE(lbits)(&zTPIDR_EL3);
  CREATE(lbits)(&zDDC_EL0);
  CREATE(lbits)(&zDDC_EL1);
  CREATE(lbits)(&zDDC_EL2);
  CREATE(lbits)(&zDDC_EL3);
  CREATE(lbits)(&zRDDC_EL0);
  CREATE(zz5vecz8z5bvz9)(&z_V);
  CREATE(lbits)(&zSP_EL3);
  CREATE(lbits)(&zTestCap);
  sailgen_initializze_registers(UNIT);
}

void model_fini(void)
{
  KILL(sail_int)(&zSEE);
  KILL(lbits)(&zPCC);
  KILL(lbits)(&z_R00);
  KILL(lbits)(&z_R01);
  KILL(lbits)(&z_R02);
  KILL(lbits)(&z_R03);
  KILL(lbits)(&z_R04);
  KILL(lbits)(&z_R05);
  KILL(lbits)(&z_R06);
  KILL(lbits)(&z_R07);
  KILL(lbits)(&z_R08);
  KILL(lbits)(&z_R09);
  KILL(lbits)(&z_R10);
  KILL(lbits)(&z_R11);
  KILL(lbits)(&z_R12);
  KILL(lbits)(&z_R13);
  KILL(lbits)(&z_R14);
  KILL(lbits)(&z_R15);
  KILL(lbits)(&z_R16);
  KILL(lbits)(&z_R17);
  KILL(lbits)(&z_R18);
  KILL(lbits)(&z_R19);
  KILL(lbits)(&z_R20);
  KILL(lbits)(&z_R21);
  KILL(lbits)(&z_R22);
  KILL(lbits)(&z_R23);
  KILL(lbits)(&z_R24);
  KILL(lbits)(&z_R25);
  KILL(lbits)(&z_R26);
  KILL(lbits)(&z_R27);
  KILL(lbits)(&z_R28);
  KILL(lbits)(&z_R29);
  KILL(lbits)(&z_R30);
  KILL(lbits)(&zELR_EL1);
  KILL(lbits)(&zELR_EL2);
  KILL(lbits)(&zELR_EL3);
  KILL(lbits)(&zVBAR_EL1);
  KILL(lbits)(&zVBAR_EL2);
  KILL(lbits)(&zVBAR_EL3);
  KILL(zz5vecz8z5bv32z9)(&zDBGBCR_EL1);
  KILL(lbits)(&zCDLR_EL0);
  KILL(zz5vecz8z5bv64z9)(&zDBGBVR_EL1);
  KILL(lbits)(&zCDBGDTR_EL0);
  KILL(zz5vecz8z5bv32z9)(&zDBGWCR_EL1);
  KILL(zz5vecz8z5bv64z9)(&zDBGWVR_EL1);
  KILL(zz5vecz8z5bv32z9)(&zICC_AP0R_EL1);
  KILL(zz5vecz8z5bv32z9)(&zICV_AP0R_EL1);
  KILL(zz5vecz8z5bv32z9)(&zICC_AP1R_EL1);
  KILL(zz5vecz8z5bv32z9)(&zICC_AP1R_EL1_NS);
  KILL(zz5vecz8z5bv32z9)(&zICC_AP1R_EL1_S);
  KILL(zz5vecz8z5bv32z9)(&zICV_AP1R_EL1);
  KILL(zz5vecz8z5bv32z9)(&zICH_AP0R_EL2);
  KILL(zz5vecz8z5bv32z9)(&zICH_AP1R_EL2);
  KILL(zz5vecz8z5bv64z9)(&zICH_LR_EL2);
  KILL(zz5vecz8z5bv32z9)(&zPMEVCNTR_EL0);
  KILL(zz5vecz8z5bv32z9)(&zPMEVTYPER_EL0);
  KILL(lbits)(&zRSP_EL0);
  KILL(lbits)(&zRTPIDR_EL0);
  KILL(lbits)(&zCID_EL0);
  KILL(lbits)(&zSP_EL0);
  KILL(lbits)(&zSP_EL1);
  KILL(lbits)(&zSP_EL2);
  KILL(lbits)(&zTPIDRRO_EL0);
  KILL(lbits)(&zTPIDR_EL0);
  KILL(lbits)(&zTPIDR_EL1);
  KILL(lbits)(&zTPIDR_EL2);
  KILL(lbits)(&zTPIDR_EL3);
  KILL(lbits)(&zDDC_EL0);
  KILL(lbits)(&zDDC_EL1);
  KILL(lbits)(&zDDC_EL2);
  KILL(lbits)(&zDDC_EL3);
  KILL(lbits)(&zRDDC_EL0);
  KILL(zz5vecz8z5bvz9)(&z_V);
  KILL(lbits)(&zSP_EL3);
  KILL(lbits)(&zTestCap);
  kill_letbind_70();
  kill_letbind_69();
  kill_letbind_68();
  kill_letbind_67();
  kill_letbind_66();
  kill_letbind_65();
  kill_letbind_64();
  kill_letbind_63();
  kill_letbind_62();
  kill_letbind_61();
  kill_letbind_60();
  kill_letbind_59();
  kill_letbind_58();
  kill_letbind_57();
  kill_letbind_56();
  kill_letbind_55();
  kill_letbind_54();
  kill_letbind_53();
  kill_letbind_52();
  kill_letbind_51();
  kill_letbind_50();
  kill_letbind_49();
  kill_letbind_48();
  kill_letbind_47();
  kill_letbind_46();
  kill_letbind_45();
  kill_letbind_44();
  kill_letbind_43();
  kill_letbind_42();
  kill_letbind_41();
  kill_letbind_40();
  kill_letbind_39();
  kill_letbind_38();
  kill_letbind_37();
  kill_letbind_36();
  kill_letbind_35();
  kill_letbind_34();
  kill_letbind_33();
  kill_letbind_32();
  kill_letbind_31();
  kill_letbind_30();
  kill_letbind_29();
  kill_letbind_28();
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
  finish_sailgen_eq_bits_int();
  finish_sailgen_integer_subrange();
  finish_sailgen_undefined_ProcState();
  finish_sailgen_CapBoundsUsesValue();
  finish_sailgen_CapIsInternalExponent();
  finish_sailgen_CapGetExponent();
  finish_sailgen_CapGetValue();
  finish_sailgen_CapGetBottom();
  finish_sailgen_CapUnsignedLessThan();
  finish_sailgen_CapGetTop();
  finish_sailgen_CapUnsignedGreaterThan();
  finish_sailgen_CapGetBounds();
  finish_sailgen_CapBoundsEqual();
  finish_sailgen_CapIsRepresentable();
  finish_sailgen_CapSetTag();
  finish_sailgen_CapWithTagClear();
  finish_sailgen_CapGetObjectType();
  finish_sailgen_CapIsSealed();
  finish_sailgen_CapGetPermissions();
  finish_sailgen_CapUnsignedGreaterThanOrEqual();
  finish_sailgen_CapIsRepresentableFast();
  finish_sailgen_CapUnsignedLessThanOrEqual();
  finish_sailgen_CapGetTag();
  finish_sailgen_CapSetBounds();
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
