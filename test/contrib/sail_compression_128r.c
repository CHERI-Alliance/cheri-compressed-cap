#include "sail.h"
#include "sail_config.h"
#include "rts.h"
#include "elf.h"
#ifdef __cplusplus
extern "C" {
#endif
void (*sail_rts_set_coverage_file)(const char *) = NULL;
#include "sail_compression_128r.h"

static void CREATE(zoptionzIozK)(struct zoptionzIozK *op) {
  op->kind = Kind_zNonezIozK;
}

static void RECREATE(zoptionzIozK)(struct zoptionzIozK *op) {

}

static void KILL(zoptionzIozK)(struct zoptionzIozK *op) {

}

static void COPY(zoptionzIozK)(struct zoptionzIozK *rop, struct zoptionzIozK op) {
  ;
  rop->kind = op.kind;
  switch (op.kind) {
  case Kind_zNonezIozK: {
    rop->variants.zNonezIozK = op.variants.zNonezIozK;
    break;
  }
  case Kind_zSomezIozK: {
    rop->variants.zSomezIozK = op.variants.zSomezIozK;
    break;
  }
  }
}

static bool EQUAL(zoptionzIozK)(struct zoptionzIozK op1, struct zoptionzIozK op2) {
  if (op1.kind != op2.kind) {
    return false;
  }
  switch (op1.kind) {
  case Kind_zNonezIozK: {
    return EQUAL(unit)(op1.variants.zNonezIozK, op2.variants.zNonezIozK);
    break;
  }
  case Kind_zSomezIozK: {
    return EQUAL(bool)(op1.variants.zSomezIozK, op2.variants.zSomezIozK);
    break;
  }
  }
  return false;
}

static void sailgen_NonezIozK(struct zoptionzIozK *rop, unit op) {

  rop->kind = Kind_zNonezIozK;
  rop->variants.zNonezIozK = op;
}

static void sailgen_SomezIozK(struct zoptionzIozK *rop, bool op) {

  rop->kind = Kind_zSomezIozK;
  rop->variants.zSomezIozK = op;
}

static void CREATE(zoptionzIbzK)(struct zoptionzIbzK *op) {
  op->kind = Kind_zNonezIbzK;
}

static void RECREATE(zoptionzIbzK)(struct zoptionzIbzK *op) {

}

static void KILL(zoptionzIbzK)(struct zoptionzIbzK *op) {
  switch (op->kind) {
  case Kind_zSomezIbzK: {
    KILL(lbits)(&op->variants.zSomezIbzK);
    break;
  }
  default: break;
  }
}

static void COPY(zoptionzIbzK)(struct zoptionzIbzK *rop, struct zoptionzIbzK op) {
  switch (rop->kind) {
  case Kind_zSomezIbzK: {
    KILL(lbits)(&rop->variants.zSomezIbzK);
    break;
  }
  default: break;
  };
  rop->kind = op.kind;
  switch (op.kind) {
  case Kind_zNonezIbzK: {
    rop->variants.zNonezIbzK = op.variants.zNonezIbzK;
    break;
  }
  case Kind_zSomezIbzK: {
    CREATE(lbits)(&rop->variants.zSomezIbzK); COPY(lbits)(&rop->variants.zSomezIbzK, op.variants.zSomezIbzK);
    break;
  }
  }
}

static bool EQUAL(zoptionzIbzK)(struct zoptionzIbzK op1, struct zoptionzIbzK op2) {
  if (op1.kind != op2.kind) {
    return false;
  }
  switch (op1.kind) {
  case Kind_zNonezIbzK: {
    return EQUAL(unit)(op1.variants.zNonezIbzK, op2.variants.zNonezIbzK);
    break;
  }
  case Kind_zSomezIbzK: {
    return EQUAL(lbits)(op1.variants.zSomezIbzK, op2.variants.zSomezIbzK);
    break;
  }
  }
  return false;
}

static void sailgen_NonezIbzK(struct zoptionzIbzK *rop, unit op) {
  switch (rop->kind) {
  case Kind_zSomezIbzK: {
    KILL(lbits)(&rop->variants.zSomezIbzK);
    break;
  }
  default: break;
  }
  rop->kind = Kind_zNonezIbzK;
  rop->variants.zNonezIbzK = op;
}

static void sailgen_SomezIbzK(struct zoptionzIbzK *rop, lbits op) {
  switch (rop->kind) {
  case Kind_zSomezIbzK: {
    KILL(lbits)(&rop->variants.zSomezIbzK);
    break;
  }
  default: break;
  }
  rop->kind = Kind_zSomezIbzK;
  CREATE(lbits)(&rop->variants.zSomezIbzK);
  COPY(lbits)(&rop->variants.zSomezIbzK, op);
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

static void CREATE(zoptionzIz8izCiz9zK)(struct zoptionzIz8izCiz9zK *op) {
  op->kind = Kind_zNonezIz8izCiz9zK;
}

static void RECREATE(zoptionzIz8izCiz9zK)(struct zoptionzIz8izCiz9zK *op) {

}

static void KILL(zoptionzIz8izCiz9zK)(struct zoptionzIz8izCiz9zK *op) {
  switch (op->kind) {
  case Kind_zSomezIz8izCiz9zK: {
    KILL(ztuple_z8z5izCz0z5iz9)(&op->variants.zSomezIz8izCiz9zK);
    break;
  }
  default: break;
  }
}

static void COPY(zoptionzIz8izCiz9zK)(struct zoptionzIz8izCiz9zK *rop, struct zoptionzIz8izCiz9zK op) {
  switch (rop->kind) {
  case Kind_zSomezIz8izCiz9zK: {
    KILL(ztuple_z8z5izCz0z5iz9)(&rop->variants.zSomezIz8izCiz9zK);
    break;
  }
  default: break;
  };
  rop->kind = op.kind;
  switch (op.kind) {
  case Kind_zNonezIz8izCiz9zK: {
    rop->variants.zNonezIz8izCiz9zK = op.variants.zNonezIz8izCiz9zK;
    break;
  }
  case Kind_zSomezIz8izCiz9zK: {
    CREATE(ztuple_z8z5izCz0z5iz9)(&rop->variants.zSomezIz8izCiz9zK); COPY(ztuple_z8z5izCz0z5iz9)(&rop->variants.zSomezIz8izCiz9zK, op.variants.zSomezIz8izCiz9zK);
    break;
  }
  }
}

static bool EQUAL(zoptionzIz8izCiz9zK)(struct zoptionzIz8izCiz9zK op1, struct zoptionzIz8izCiz9zK op2) {
  if (op1.kind != op2.kind) {
    return false;
  }
  switch (op1.kind) {
  case Kind_zNonezIz8izCiz9zK: {
    return EQUAL(unit)(op1.variants.zNonezIz8izCiz9zK, op2.variants.zNonezIz8izCiz9zK);
    break;
  }
  case Kind_zSomezIz8izCiz9zK: {
    return EQUAL(ztuple_z8z5izCz0z5iz9)(op1.variants.zSomezIz8izCiz9zK, op2.variants.zSomezIz8izCiz9zK);
    break;
  }
  }
  return false;
}

static void sailgen_NonezIz8izCiz9zK(struct zoptionzIz8izCiz9zK *rop, unit op) {
  switch (rop->kind) {
  case Kind_zSomezIz8izCiz9zK: {
    KILL(ztuple_z8z5izCz0z5iz9)(&rop->variants.zSomezIz8izCiz9zK);
    break;
  }
  default: break;
  }
  rop->kind = Kind_zNonezIz8izCiz9zK;
  rop->variants.zNonezIz8izCiz9zK = op;
}

static void sailgen_SomezIz8izCiz9zK(struct zoptionzIz8izCiz9zK *rop, struct ztuple_z8z5izCz0z5iz9 op) {
  switch (rop->kind) {
  case Kind_zSomezIz8izCiz9zK: {
    KILL(ztuple_z8z5izCz0z5iz9)(&rop->variants.zSomezIz8izCiz9zK);
    break;
  }
  default: break;
  }
  rop->kind = Kind_zSomezIz8izCiz9zK;
  CREATE(ztuple_z8z5izCz0z5iz9)(&rop->variants.zSomezIz8izCiz9zK);
  COPY(ztuple_z8z5izCz0z5iz9)(&rop->variants.zSomezIz8izCiz9zK, op);
}

static void COPY(ztuple_z8z5bvzCz0z5bvz9)(struct ztuple_z8z5bvzCz0z5bvz9 *rop, const struct ztuple_z8z5bvzCz0z5bvz9 op) {
  COPY(lbits)(&rop->ztup0, op.ztup0);
  COPY(lbits)(&rop->ztup1, op.ztup1);
}

static void CREATE(ztuple_z8z5bvzCz0z5bvz9)(struct ztuple_z8z5bvzCz0z5bvz9 *op) {
  CREATE(lbits)(&op->ztup0);
  CREATE(lbits)(&op->ztup1);
}

static void RECREATE(ztuple_z8z5bvzCz0z5bvz9)(struct ztuple_z8z5bvzCz0z5bvz9 *op) {
  RECREATE(lbits)(&op->ztup0);
  RECREATE(lbits)(&op->ztup1);
}

static void KILL(ztuple_z8z5bvzCz0z5bvz9)(struct ztuple_z8z5bvzCz0z5bvz9 *op) {
  KILL(lbits)(&op->ztup0);
  KILL(lbits)(&op->ztup1);
}

static bool EQUAL(ztuple_z8z5bvzCz0z5bvz9)(struct ztuple_z8z5bvzCz0z5bvz9 op1, struct ztuple_z8z5bvzCz0z5bvz9 op2) {
  return EQUAL(lbits)(op1.ztup0, op2.ztup0) && EQUAL(lbits)(op1.ztup1, op2.ztup1);
}

static void CREATE(zoptionzIz8bzCbz9zK)(struct zoptionzIz8bzCbz9zK *op) {
  op->kind = Kind_zNonezIz8bzCbz9zK;
}

static void RECREATE(zoptionzIz8bzCbz9zK)(struct zoptionzIz8bzCbz9zK *op) {

}

static void KILL(zoptionzIz8bzCbz9zK)(struct zoptionzIz8bzCbz9zK *op) {
  switch (op->kind) {
  case Kind_zSomezIz8bzCbz9zK: {
    KILL(ztuple_z8z5bvzCz0z5bvz9)(&op->variants.zSomezIz8bzCbz9zK);
    break;
  }
  default: break;
  }
}

static void COPY(zoptionzIz8bzCbz9zK)(struct zoptionzIz8bzCbz9zK *rop, struct zoptionzIz8bzCbz9zK op) {
  switch (rop->kind) {
  case Kind_zSomezIz8bzCbz9zK: {
    KILL(ztuple_z8z5bvzCz0z5bvz9)(&rop->variants.zSomezIz8bzCbz9zK);
    break;
  }
  default: break;
  };
  rop->kind = op.kind;
  switch (op.kind) {
  case Kind_zNonezIz8bzCbz9zK: {
    rop->variants.zNonezIz8bzCbz9zK = op.variants.zNonezIz8bzCbz9zK;
    break;
  }
  case Kind_zSomezIz8bzCbz9zK: {
    CREATE(ztuple_z8z5bvzCz0z5bvz9)(&rop->variants.zSomezIz8bzCbz9zK); COPY(ztuple_z8z5bvzCz0z5bvz9)(&rop->variants.zSomezIz8bzCbz9zK, op.variants.zSomezIz8bzCbz9zK);
    break;
  }
  }
}

static bool EQUAL(zoptionzIz8bzCbz9zK)(struct zoptionzIz8bzCbz9zK op1, struct zoptionzIz8bzCbz9zK op2) {
  if (op1.kind != op2.kind) {
    return false;
  }
  switch (op1.kind) {
  case Kind_zNonezIz8bzCbz9zK: {
    return EQUAL(unit)(op1.variants.zNonezIz8bzCbz9zK, op2.variants.zNonezIz8bzCbz9zK);
    break;
  }
  case Kind_zSomezIz8bzCbz9zK: {
    return EQUAL(ztuple_z8z5bvzCz0z5bvz9)(op1.variants.zSomezIz8bzCbz9zK, op2.variants.zSomezIz8bzCbz9zK);
    break;
  }
  }
  return false;
}

static void sailgen_NonezIz8bzCbz9zK(struct zoptionzIz8bzCbz9zK *rop, unit op) {
  switch (rop->kind) {
  case Kind_zSomezIz8bzCbz9zK: {
    KILL(ztuple_z8z5bvzCz0z5bvz9)(&rop->variants.zSomezIz8bzCbz9zK);
    break;
  }
  default: break;
  }
  rop->kind = Kind_zNonezIz8bzCbz9zK;
  rop->variants.zNonezIz8bzCbz9zK = op;
}

static void sailgen_SomezIz8bzCbz9zK(struct zoptionzIz8bzCbz9zK *rop, struct ztuple_z8z5bvzCz0z5bvz9 op) {
  switch (rop->kind) {
  case Kind_zSomezIz8bzCbz9zK: {
    KILL(ztuple_z8z5bvzCz0z5bvz9)(&rop->variants.zSomezIz8bzCbz9zK);
    break;
  }
  default: break;
  }
  rop->kind = Kind_zSomezIz8bzCbz9zK;
  CREATE(ztuple_z8z5bvzCz0z5bvz9)(&rop->variants.zSomezIz8bzCbz9zK);
  COPY(ztuple_z8z5bvzCz0z5bvz9)(&rop->variants.zSomezIz8bzCbz9zK, op);
}

static void CREATE(zexception)(struct zexception *op) {
  op->kind = Kind_zError_internal_error;
}

static void RECREATE(zexception)(struct zexception *op) {

}

static void KILL(zexception)(struct zexception *op) {
  switch (op->kind) {
  case Kind_zError_not_implemented: {
    KILL(sail_string)(&op->variants.zError_not_implemented);
    break;
  }
  default: break;
  }
}

static void COPY(zexception)(struct zexception *rop, struct zexception op) {
  switch (rop->kind) {
  case Kind_zError_not_implemented: {
    KILL(sail_string)(&rop->variants.zError_not_implemented);
    break;
  }
  default: break;
  };
  rop->kind = op.kind;
  switch (op.kind) {
  case Kind_zError_internal_error: {
    rop->variants.zError_internal_error = op.variants.zError_internal_error;
    break;
  }
  case Kind_zError_not_implemented: {
    CREATE(sail_string)(&rop->variants.zError_not_implemented); COPY(sail_string)(&rop->variants.zError_not_implemented, op.variants.zError_not_implemented);
    break;
  }
  }
}

static bool EQUAL(zexception)(struct zexception op1, struct zexception op2) {
  if (op1.kind != op2.kind) {
    return false;
  }
  switch (op1.kind) {
  case Kind_zError_internal_error: {
    return EQUAL(unit)(op1.variants.zError_internal_error, op2.variants.zError_internal_error);
    break;
  }
  case Kind_zError_not_implemented: {
    return EQUAL(sail_string)(op1.variants.zError_not_implemented, op2.variants.zError_not_implemented);
    break;
  }
  }
  return false;
}

static void sailgen_Error_internal_error(struct zexception *rop, unit op) {
  switch (rop->kind) {
  case Kind_zError_not_implemented: {
    KILL(sail_string)(&rop->variants.zError_not_implemented);
    break;
  }
  default: break;
  }
  rop->kind = Kind_zError_internal_error;
  rop->variants.zError_internal_error = op;
}

static void sailgen_Error_not_implemented(struct zexception *rop, const_sail_string op) {
  switch (rop->kind) {
  case Kind_zError_not_implemented: {
    KILL(sail_string)(&rop->variants.zError_not_implemented);
    break;
  }
  default: break;
  }
  rop->kind = Kind_zError_not_implemented;
  CREATE(sail_string)(&rop->variants.zError_not_implemented);
  COPY(sail_string)(&rop->variants.zError_not_implemented, op);
}

static bool EQUAL(zPointerMode)(enum zPointerMode op1, enum zPointerMode op2) {
  return op1 == op2;
}

static enum zPointerMode UNDEFINED(zPointerMode)(unit u) { return zIntPtrMode; }

static void COPY(zEncMetadata_64)(struct zEncMetadata_64 *rop, const struct zEncMetadata_64 op) {
  rop->zbits = op.zbits;
}

static bool EQUAL(zEncMetadata_64)(struct zEncMetadata_64 op1, struct zEncMetadata_64 op2) {
  return EQUAL(fbits)(op1.zbits, op2.zbits);
}

static void COPY(zEncMetadata_32)(struct zEncMetadata_32 *rop, const struct zEncMetadata_32 op) {
  rop->zbits = op.zbits;
}

static bool EQUAL(zEncMetadata_32)(struct zEncMetadata_32 op1, struct zEncMetadata_32 op2) {
  return EQUAL(fbits)(op1.zbits, op2.zbits);
}

static void COPY(zEncMetadata)(struct zEncMetadata *rop, const struct zEncMetadata op) {
  rop->zAP_P = op.zAP_P;
  rop->zBE = op.zBE;
  rop->zBm = op.zBm;
  rop->zCT = op.zCT;
  rop->zEF = op.zEF;
  rop->zG = op.zG;
  rop->zLE = op.zLE;
  rop->zSDP = op.zSDP;
  rop->zTE = op.zTE;
  rop->zTm = op.zTm;
  rop->zreserved_0 = op.zreserved_0;
  rop->zreserved_1 = op.zreserved_1;
}

static bool EQUAL(zEncMetadata)(struct zEncMetadata op1, struct zEncMetadata op2) {
  return EQUAL(fbits)(op1.zAP_P, op2.zAP_P) && EQUAL(fbits)(op1.zBE, op2.zBE) && EQUAL(fbits)(op1.zBm, op2.zBm) && EQUAL(fbits)(op1.zCT, op2.zCT) && EQUAL(fbits)(op1.zEF, op2.zEF) && EQUAL(fbits)(op1.zG, op2.zG) && EQUAL(fbits)(op1.zLE, op2.zLE) && EQUAL(fbits)(op1.zSDP, op2.zSDP) && EQUAL(fbits)(op1.zTE, op2.zTE) && EQUAL(fbits)(op1.zTm, op2.zTm) && EQUAL(fbits)(op1.zreserved_0, op2.zreserved_0) && EQUAL(fbits)(op1.zreserved_1, op2.zreserved_1);
}

static bool EQUAL(zClearRegSet)(enum zClearRegSet op1, enum zClearRegSet op2) {
  return op1 == op2;
}

static enum zClearRegSet UNDEFINED(zClearRegSet)(unit u) { return zGPRegs; }

static bool EQUAL(zCheriPageAccess)(enum zCheriPageAccess op1, enum zCheriPageAccess op2) {
  return op1 == op2;
}

static enum zCheriPageAccess UNDEFINED(zCheriPageAccess)(unit u) { return zCheriPage_Ld; }

static void COPY(zCapability)(struct zCapability *rop, const struct zCapability op) {
  rop->zB = op.zB;
  rop->zE = op.zE;
  rop->zT = op.zT;
  rop->zaddress = op.zaddress;
  rop->zap_p = op.zap_p;
  rop->zg = op.zg;
  rop->zinternal_exponent = op.zinternal_exponent;
  rop->zreserved_0 = op.zreserved_0;
  rop->zreserved_1 = op.zreserved_1;
  rop->zsd_perms = op.zsd_perms;
  rop->zsealed = op.zsealed;
  rop->ztag = op.ztag;
}

static bool EQUAL(zCapability)(struct zCapability op1, struct zCapability op2) {
  return EQUAL(fbits)(op1.zB, op2.zB) && EQUAL(mach_int)(op1.zE, op2.zE) && EQUAL(fbits)(op1.zT, op2.zT) && EQUAL(fbits)(op1.zaddress, op2.zaddress) && EQUAL(fbits)(op1.zap_p, op2.zap_p) && EQUAL(fbits)(op1.zg, op2.zg) && EQUAL(bool)(op1.zinternal_exponent, op2.zinternal_exponent) && EQUAL(fbits)(op1.zreserved_0, op2.zreserved_0) && EQUAL(fbits)(op1.zreserved_1, op2.zreserved_1) && EQUAL(fbits)(op1.zsd_perms, op2.zsd_perms) && EQUAL(bool)(op1.zsealed, op2.zsealed) && EQUAL(bool)(op1.ztag, op2.ztag);
}

static bool EQUAL(zCPtrCmpOp)(enum zCPtrCmpOp op1, enum zCPtrCmpOp op2) {
  return op1 == op2;
}

static enum zCPtrCmpOp UNDEFINED(zCPtrCmpOp)(unit u) { return zCEQ; }

static void COPY(zArchPerms)(struct zArchPerms *rop, const struct zArchPerms op) {
  rop->zASR = op.zASR;
  rop->zC = op.zC;
  rop->zLG = op.zLG;
  rop->zLM = op.zLM;
  rop->zR = op.zR;
  rop->zSL = op.zSL;
  rop->zW = op.zW;
  rop->zX = op.zX;
}

static bool EQUAL(zArchPerms)(struct zArchPerms op1, struct zArchPerms op2) {
  return EQUAL(bool)(op1.zASR, op2.zASR) && EQUAL(bool)(op1.zC, op2.zC) && EQUAL(bool)(op1.zLG, op2.zLG) && EQUAL(bool)(op1.zLM, op2.zLM) && EQUAL(bool)(op1.zR, op2.zR) && EQUAL(bool)(op1.zSL, op2.zSL) && EQUAL(bool)(op1.zW, op2.zW) && EQUAL(bool)(op1.zX, op2.zX);
}

static void CREATE(zoptionzIRArchPermszK)(struct zoptionzIRArchPermszK *op) {
  op->kind = Kind_zNonezIRArchPermszK;
}

static void RECREATE(zoptionzIRArchPermszK)(struct zoptionzIRArchPermszK *op) {

}

static void KILL(zoptionzIRArchPermszK)(struct zoptionzIRArchPermszK *op) {

}

static void COPY(zoptionzIRArchPermszK)(struct zoptionzIRArchPermszK *rop, struct zoptionzIRArchPermszK op) {
  ;
  rop->kind = op.kind;
  switch (op.kind) {
  case Kind_zNonezIRArchPermszK: {
    rop->variants.zNonezIRArchPermszK = op.variants.zNonezIRArchPermszK;
    break;
  }
  case Kind_zSomezIRArchPermszK: {
    rop->variants.zSomezIRArchPermszK = op.variants.zSomezIRArchPermszK;
    break;
  }
  }
}

static bool EQUAL(zoptionzIRArchPermszK)(struct zoptionzIRArchPermszK op1, struct zoptionzIRArchPermszK op2) {
  if (op1.kind != op2.kind) {
    return false;
  }
  switch (op1.kind) {
  case Kind_zNonezIRArchPermszK: {
    return EQUAL(unit)(op1.variants.zNonezIRArchPermszK, op2.variants.zNonezIRArchPermszK);
    break;
  }
  case Kind_zSomezIRArchPermszK: {
    return EQUAL(zArchPerms)(op1.variants.zSomezIRArchPermszK, op2.variants.zSomezIRArchPermszK);
    break;
  }
  }
  return false;
}

static void sailgen_NonezIRArchPermszK(struct zoptionzIRArchPermszK *rop, unit op) {

  rop->kind = Kind_zNonezIRArchPermszK;
  rop->variants.zNonezIRArchPermszK = op;
}

static void sailgen_SomezIRArchPermszK(struct zoptionzIRArchPermszK *rop, struct zArchPerms op) {

  rop->kind = Kind_zSomezIRArchPermszK;
  rop->variants.zSomezIRArchPermszK = op;
}

static void COPY(ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9)(struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 *rop, const struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 op) {
  rop->ztup0 = op.ztup0;
  rop->ztup1 = op.ztup1;
}

static bool EQUAL(ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9)(struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 op1, struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 op2) {
  return EQUAL(zArchPerms)(op1.ztup0, op2.ztup0) && EQUAL(zPointerMode)(op1.ztup1, op2.ztup1);
}

static void CREATE(zoptionzIz8RArchPermszCEPointerModez5z9zK)(struct zoptionzIz8RArchPermszCEPointerModez5z9zK *op) {
  op->kind = Kind_zNonezIz8RArchPermszCEPointerModez5z9zK;
}

static void RECREATE(zoptionzIz8RArchPermszCEPointerModez5z9zK)(struct zoptionzIz8RArchPermszCEPointerModez5z9zK *op) {

}

static void KILL(zoptionzIz8RArchPermszCEPointerModez5z9zK)(struct zoptionzIz8RArchPermszCEPointerModez5z9zK *op) {

}

static void COPY(zoptionzIz8RArchPermszCEPointerModez5z9zK)(struct zoptionzIz8RArchPermszCEPointerModez5z9zK *rop, struct zoptionzIz8RArchPermszCEPointerModez5z9zK op) {
  ;
  rop->kind = op.kind;
  switch (op.kind) {
  case Kind_zNonezIz8RArchPermszCEPointerModez5z9zK: {
    rop->variants.zNonezIz8RArchPermszCEPointerModez5z9zK = op.variants.zNonezIz8RArchPermszCEPointerModez5z9zK;
    break;
  }
  case Kind_zSomezIz8RArchPermszCEPointerModez5z9zK: {
    rop->variants.zSomezIz8RArchPermszCEPointerModez5z9zK = op.variants.zSomezIz8RArchPermszCEPointerModez5z9zK;
    break;
  }
  }
}

static bool EQUAL(zoptionzIz8RArchPermszCEPointerModez5z9zK)(struct zoptionzIz8RArchPermszCEPointerModez5z9zK op1, struct zoptionzIz8RArchPermszCEPointerModez5z9zK op2) {
  if (op1.kind != op2.kind) {
    return false;
  }
  switch (op1.kind) {
  case Kind_zNonezIz8RArchPermszCEPointerModez5z9zK: {
    return EQUAL(unit)(op1.variants.zNonezIz8RArchPermszCEPointerModez5z9zK, op2.variants.zNonezIz8RArchPermszCEPointerModez5z9zK);
    break;
  }
  case Kind_zSomezIz8RArchPermszCEPointerModez5z9zK: {
    return EQUAL(ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9)(op1.variants.zSomezIz8RArchPermszCEPointerModez5z9zK, op2.variants.zSomezIz8RArchPermszCEPointerModez5z9zK);
    break;
  }
  }
  return false;
}

static void sailgen_NonezIz8RArchPermszCEPointerModez5z9zK(struct zoptionzIz8RArchPermszCEPointerModez5z9zK *rop, unit op) {

  rop->kind = Kind_zNonezIz8RArchPermszCEPointerModez5z9zK;
  rop->variants.zNonezIz8RArchPermszCEPointerModez5z9zK = op;
}

static void sailgen_SomezIz8RArchPermszCEPointerModez5z9zK(struct zoptionzIz8RArchPermszCEPointerModez5z9zK *rop, struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 op) {

  rop->kind = Kind_zSomezIz8RArchPermszCEPointerModez5z9zK;
  rop->variants.zSomezIz8RArchPermszCEPointerModez5z9zK = op;
}

static void COPY(ztuple_z8z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5enumz0zzPointerModez9)(struct ztuple_z8z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5enumz0zzPointerModez9 *rop, const struct ztuple_z8z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5enumz0zzPointerModez9 op) {
  rop->ztup0 = op.ztup0;
  rop->ztup1 = op.ztup1;
  rop->ztup2 = op.ztup2;
  rop->ztup3 = op.ztup3;
  rop->ztup4 = op.ztup4;
  rop->ztup5 = op.ztup5;
  rop->ztup6 = op.ztup6;
  rop->ztup7 = op.ztup7;
  rop->ztup8 = op.ztup8;
}

static bool EQUAL(ztuple_z8z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5enumz0zzPointerModez9)(struct ztuple_z8z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5enumz0zzPointerModez9 op1, struct ztuple_z8z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5enumz0zzPointerModez9 op2) {
  return EQUAL(bool)(op1.ztup0, op2.ztup0) && EQUAL(bool)(op1.ztup1, op2.ztup1) && EQUAL(bool)(op1.ztup2, op2.ztup2) && EQUAL(bool)(op1.ztup3, op2.ztup3) && EQUAL(bool)(op1.ztup4, op2.ztup4) && EQUAL(bool)(op1.ztup5, op2.ztup5) && EQUAL(bool)(op1.ztup6, op2.ztup6) && EQUAL(bool)(op1.ztup7, op2.ztup7) && EQUAL(zPointerMode)(op1.ztup8, op2.ztup8);
}

static void COPY(ztuple_z8z5bv1zCz0z5bv3zCz0z5bv3z9)(struct ztuple_z8z5bv1zCz0z5bv3zCz0z5bv3z9 *rop, const struct ztuple_z8z5bv1zCz0z5bv3zCz0z5bv3z9 op) {
  rop->ztup0 = op.ztup0;
  rop->ztup1 = op.ztup1;
  rop->ztup2 = op.ztup2;
}

static bool EQUAL(ztuple_z8z5bv1zCz0z5bv3zCz0z5bv3z9)(struct ztuple_z8z5bv1zCz0z5bv3zCz0z5bv3z9 op1, struct ztuple_z8z5bv1zCz0z5bv3zCz0z5bv3z9 op2) {
  return EQUAL(fbits)(op1.ztup0, op2.ztup0) && EQUAL(fbits)(op1.ztup1, op2.ztup1) && EQUAL(fbits)(op1.ztup2, op2.ztup2);
}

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

static void COPY(ztuple_z8z5boolzCz0z5structz0zzCapabilityz9)(struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 *rop, const struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 op) {
  rop->ztup0 = op.ztup0;
  rop->ztup1 = op.ztup1;
}

static bool EQUAL(ztuple_z8z5boolzCz0z5structz0zzCapabilityz9)(struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 op1, struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 op2) {
  return EQUAL(bool)(op1.ztup0, op2.ztup0) && EQUAL(zCapability)(op1.ztup1, op2.ztup1);
}

static void COPY(ztuple_z8z5unionz0zzoptionzzIzz8izzCizz9zzKzCz0z5unionz0zzoptionzzIzz8izzCizz9zzKz9)(struct ztuple_z8z5unionz0zzoptionzzIzz8izzCizz9zzKzCz0z5unionz0zzoptionzzIzz8izzCizz9zzKz9 *rop, const struct ztuple_z8z5unionz0zzoptionzzIzz8izzCizz9zzKzCz0z5unionz0zzoptionzzIzz8izzCizz9zzKz9 op) {
  COPY(zoptionzIz8izCiz9zK)(&rop->ztup0, op.ztup0);
  COPY(zoptionzIz8izCiz9zK)(&rop->ztup1, op.ztup1);
}

static void CREATE(ztuple_z8z5unionz0zzoptionzzIzz8izzCizz9zzKzCz0z5unionz0zzoptionzzIzz8izzCizz9zzKz9)(struct ztuple_z8z5unionz0zzoptionzzIzz8izzCizz9zzKzCz0z5unionz0zzoptionzzIzz8izzCizz9zzKz9 *op) {
  CREATE(zoptionzIz8izCiz9zK)(&op->ztup0);
  CREATE(zoptionzIz8izCiz9zK)(&op->ztup1);
}

static void RECREATE(ztuple_z8z5unionz0zzoptionzzIzz8izzCizz9zzKzCz0z5unionz0zzoptionzzIzz8izzCizz9zzKz9)(struct ztuple_z8z5unionz0zzoptionzzIzz8izzCizz9zzKzCz0z5unionz0zzoptionzzIzz8izzCizz9zzKz9 *op) {
  RECREATE(zoptionzIz8izCiz9zK)(&op->ztup0);
  RECREATE(zoptionzIz8izCiz9zK)(&op->ztup1);
}

static void KILL(ztuple_z8z5unionz0zzoptionzzIzz8izzCizz9zzKzCz0z5unionz0zzoptionzzIzz8izzCizz9zzKz9)(struct ztuple_z8z5unionz0zzoptionzzIzz8izzCizz9zzKzCz0z5unionz0zzoptionzzIzz8izzCizz9zzKz9 *op) {
  KILL(zoptionzIz8izCiz9zK)(&op->ztup0);
  KILL(zoptionzIz8izCiz9zK)(&op->ztup1);
}

static bool EQUAL(ztuple_z8z5unionz0zzoptionzzIzz8izzCizz9zzKzCz0z5unionz0zzoptionzzIzz8izzCizz9zzKz9)(struct ztuple_z8z5unionz0zzoptionzzIzz8izzCizz9zzKzCz0z5unionz0zzoptionzzIzz8izzCizz9zzKz9 op1, struct ztuple_z8z5unionz0zzoptionzzIzz8izzCizz9zzKzCz0z5unionz0zzoptionzzIzz8izzCizz9zzKz9 op2) {
  return EQUAL(zoptionzIz8izCiz9zK)(op1.ztup0, op2.ztup0) && EQUAL(zoptionzIz8izCiz9zK)(op1.ztup1, op2.ztup1);
}

static void COPY(ztuple_z8z5stringzCz0z5boolz9)(struct ztuple_z8z5stringzCz0z5boolz9 *rop, const struct ztuple_z8z5stringzCz0z5boolz9 op) {
  COPY(sail_string)(&rop->ztup0, op.ztup0);
  rop->ztup1 = op.ztup1;
}

static void CREATE(ztuple_z8z5stringzCz0z5boolz9)(struct ztuple_z8z5stringzCz0z5boolz9 *op) {
  CREATE(sail_string)(&op->ztup0);
}

static void RECREATE(ztuple_z8z5stringzCz0z5boolz9)(struct ztuple_z8z5stringzCz0z5boolz9 *op) {
  RECREATE(sail_string)(&op->ztup0);
}

static void KILL(ztuple_z8z5stringzCz0z5boolz9)(struct ztuple_z8z5stringzCz0z5boolz9 *op) {
  KILL(sail_string)(&op->ztup0);
}

static bool EQUAL(ztuple_z8z5stringzCz0z5boolz9)(struct ztuple_z8z5stringzCz0z5boolz9 op1, struct ztuple_z8z5stringzCz0z5boolz9 op2) {
  return EQUAL(sail_string)(op1.ztup0, op2.ztup0) && EQUAL(bool)(op1.ztup1, op2.ztup1);
}

static void COPY(ztuple_z8z5stringzCz0z5stringzCz0z5boolz9)(struct ztuple_z8z5stringzCz0z5stringzCz0z5boolz9 *rop, const struct ztuple_z8z5stringzCz0z5stringzCz0z5boolz9 op) {
  COPY(sail_string)(&rop->ztup0, op.ztup0);
  COPY(sail_string)(&rop->ztup1, op.ztup1);
  rop->ztup2 = op.ztup2;
}

static void CREATE(ztuple_z8z5stringzCz0z5stringzCz0z5boolz9)(struct ztuple_z8z5stringzCz0z5stringzCz0z5boolz9 *op) {
  CREATE(sail_string)(&op->ztup0);
  CREATE(sail_string)(&op->ztup1);
}

static void RECREATE(ztuple_z8z5stringzCz0z5stringzCz0z5boolz9)(struct ztuple_z8z5stringzCz0z5stringzCz0z5boolz9 *op) {
  RECREATE(sail_string)(&op->ztup0);
  RECREATE(sail_string)(&op->ztup1);
}

static void KILL(ztuple_z8z5stringzCz0z5stringzCz0z5boolz9)(struct ztuple_z8z5stringzCz0z5stringzCz0z5boolz9 *op) {
  KILL(sail_string)(&op->ztup0);
  KILL(sail_string)(&op->ztup1);
}

static bool EQUAL(ztuple_z8z5stringzCz0z5stringzCz0z5boolz9)(struct ztuple_z8z5stringzCz0z5stringzCz0z5boolz9 op1, struct ztuple_z8z5stringzCz0z5stringzCz0z5boolz9 op2) {
  return EQUAL(sail_string)(op1.ztup0, op2.ztup0) && EQUAL(sail_string)(op1.ztup1, op2.ztup1) && EQUAL(bool)(op1.ztup2, op2.ztup2);
}

struct zexception *current_exception = NULL;

bool have_exception = false;

sail_string *throw_location = NULL;

int64_t zlog2_xlen;


int64_t zxlen_bytes;


int64_t zxlen;


int64_t zasidlen;


struct zArchPerms znull_perms;


int64_t zlog2_cap_sizze_32;


int64_t zcap_sd_perms_width_32;


int64_t zcap_reserved_1_width_32;


int64_t zcap_reserved_0_width_32;


int64_t zcap_mantissa_width_32;


int64_t zcap_E_width_32;


int64_t zcap_AP_P_width_32;


bool zcap_use_LE_32;


uint64_t znull_ap_p_32;


uint64_t zroot_ap_p_32;


int64_t zlog2_cap_sizze_64;


int64_t zcap_sd_perms_width_64;


int64_t zcap_reserved_1_width_64;


int64_t zcap_reserved_0_width_64;


int64_t zcap_mantissa_width_64;


int64_t zcap_E_width_64;


int64_t zcap_AP_P_width_64;


bool zcap_use_LE_64;


uint64_t znull_ap_p_64;


uint64_t zroot_ap_p_64;


int64_t zlog2_cap_sizze;


int64_t zcap_sd_perms_width;


int64_t zcap_reserved_1_width;


int64_t zcap_reserved_0_width;


int64_t zcap_mantissa_width;


int64_t zcap_E_width;


int64_t zcap_AP_P_width;


bool zcap_use_LE;


uint64_t znull_ap_p;


uint64_t zroot_ap_p;


int64_t zcap_sizze;


int64_t zcap_addr_width;


int64_t zcap_len_width;


sail_int zcap_max_len;


sail_int zcap_max_addr;


int64_t zcap_xe_width;


int64_t zcap_max_E;


int64_t zcap_min_E;


int64_t zlvlbits;


struct zCapability znull_cap;


struct zCapability zroot_cap;


bool zsys_legalizze_malformed_permission_on_load;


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
  bool z2zE761;
  z2zE761 = eq_int(zx, zy);
  z8zE0 = not(z2zE761);
end_function_829: ;
  return z8zE0;
end_block_exception_830: ;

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
end_function_825: ;
  goto end_function_842;
end_block_exception_826: ;
  goto end_function_842;
end_function_842: ;
}



void finish_sailgen_sail_ones(void)
{    KILL(lbits)(&zghz30);
}

bool sailgen_not(bool zb)
{
  bool z8zE3;
  z8zE3 = not(zb);
end_function_823: ;
  return z8zE3;
end_block_exception_824: ;

  return false;
}

void sailgen_zzero_extend(lbits *z8zE4, sail_int zm, lbits zv)
{
  zero_extend((*(&z8zE4)), zv, zm);
end_function_821: ;
  goto end_function_841;
end_block_exception_822: ;
  goto end_function_841;
end_function_841: ;
}

void sailgen_zzeros(lbits *z8zE5, sail_int zn)
{
  zeros((*(&z8zE5)), zn);
end_function_819: ;
  goto end_function_840;
end_block_exception_820: ;
  goto end_function_840;
end_function_840: ;
}

void sailgen_ones(lbits *z8zE6, sail_int zn)
{
  sailgen_sail_ones((*(&z8zE6)), zn);
end_function_817: ;
  goto end_function_839;
end_block_exception_818: ;
  goto end_function_839;
end_function_839: ;
}

uint64_t sailgen_bool_bits_forwards(bool zargz3)
{
  uint64_t z8zE7;
  uint64_t z3zE1025;
  {
    bool zp0z3;
    zp0z3 = zargz3;
    bool z3zE1027;
    z3zE1027 = eq_bool(zp0z3, true);
    if (!(z3zE1027)) {  goto case_809;  }
    z3zE1025 = UINT64_C(0b1);
    goto finish_match_807;
  }
case_809: ;
  {
    bool zuz3331;
    zuz3331 = zargz3;
    bool z3zE1026;
    z3zE1026 = eq_bool(zuz3331, false);
    if (!(z3zE1026)) {  goto case_808;  }
    z3zE1025 = UINT64_C(0b0);
    goto finish_match_807;
  }
case_808: ;
finish_match_807: ;
  z8zE7 = z3zE1025;
end_function_810: ;
  return z8zE7;
end_block_exception_811: ;

  return UINT64_C(0);
}

uint64_t sailgen_bool_bits_forwards_infallible(bool zargz3)
{
  uint64_t z8zE8;
  uint64_t z3zE1028;
  {
    bool zp0z3;
    zp0z3 = zargz3;
    bool z3zE1030;
    z3zE1030 = eq_bool(zp0z3, true);
    if (!(z3zE1030)) {  goto case_814;  }
    z3zE1028 = UINT64_C(0b1);
    goto finish_match_812;
  }
case_814: ;
  {
    bool zuz3332;
    zuz3332 = zargz3;
    bool z3zE1029;
    z3zE1029 = eq_bool(zuz3332, false);
    if (!(z3zE1029)) {  goto case_813;  }
    z3zE1028 = UINT64_C(0b0);
    goto finish_match_812;
  }
case_813: ;
finish_match_812: ;
  z8zE8 = z3zE1028;
end_function_815: ;
  return z8zE8;
end_block_exception_816: ;

  return UINT64_C(0);
}

bool sailgen_bool_bits_backwards(uint64_t zargz3)
{
  bool z8zE9;
  bool z3zE1019;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE1021;
    z3zE1021 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE1021)) {  goto case_799;  }
    z3zE1019 = true;
    goto finish_match_797;
  }
case_799: ;
  {
    z3zE1019 = false;
    goto finish_match_797;
  }
case_798: ;
finish_match_797: ;
  z8zE9 = z3zE1019;
end_function_800: ;
  return z8zE9;
end_block_exception_801: ;

  return false;
}

bool sailgen_bool_bits_backwards_infallible(uint64_t zargz3)
{
  bool z8zE10;
  bool z3zE1022;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE1024;
    z3zE1024 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE1024)) {  goto case_804;  }
    z3zE1022 = true;
    goto finish_match_802;
  }
case_804: ;
  {
    z3zE1022 = false;
    goto finish_match_802;
  }
case_803: ;
finish_match_802: ;
  z8zE10 = z3zE1022;
end_function_805: ;
  return z8zE10;
end_block_exception_806: ;

  return false;
}

bool sailgen_bool_bits_backwards_matches(uint64_t zargz3)
{
  bool z8zE11;
  bool z3zE1015;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE1018;
    z3zE1018 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE1018)) {  goto case_794;  }
    z3zE1015 = true;
    goto finish_match_791;
  }
case_794: ;
  {
    uint64_t zuz3330;
    zuz3330 = zargz3;
    bool z3zE1017;
    z3zE1017 = (zuz3330 == UINT64_C(0b0));
    if (!(z3zE1017)) {  goto case_793;  }
    z3zE1015 = true;
    goto finish_match_791;
  }
case_793: ;
  {
    z3zE1015 = false;
    goto finish_match_791;
  }
case_792: ;
finish_match_791: ;
  z8zE11 = z3zE1015;
end_function_795: ;
  return z8zE11;
end_block_exception_796: ;

  return false;
}

sail_int zghz31;

void startup_sailgen_to_bits(void)
{    CREATE(sail_int)(&zghz31);
}

void sailgen_to_bits(lbits *z8zE12, sail_int zl, sail_int zn)
{
  {
    RECREATE(sail_int)(&zghz31);
    CONVERT_OF(sail_int, mach_int)(&zghz31, INT64_C(0));
    get_slice_int((*(&z8zE12)), zl, zn, zghz31);
  }
end_function_789: ;
  goto end_function_838;
end_block_exception_790: ;
  goto end_function_838;
end_function_838: ;
}



void finish_sailgen_to_bits(void)
{    KILL(sail_int)(&zghz31);
}

sail_int zghz32;

void startup_sailgen_to_bits_unsafe(void)
{    CREATE(sail_int)(&zghz32);
}

void sailgen_to_bits_unsafe(lbits *z8zE13, sail_int zl, sail_int zn)
{
  {
    RECREATE(sail_int)(&zghz32);
    CONVERT_OF(sail_int, mach_int)(&zghz32, INT64_C(0));
    get_slice_int((*(&z8zE13)), zl, zn, zghz32);
  }
end_function_787: ;
  goto end_function_837;
end_block_exception_788: ;
  goto end_function_837;
end_function_837: ;
}



void finish_sailgen_to_bits_unsafe(void)
{    KILL(sail_int)(&zghz32);
}

sail_int zghz33;
sail_int zghz34;

void startup_sailgen_z8operatorz0zI_uz9(void)
{
  CREATE(sail_int)(&zghz33);
  CREATE(sail_int)(&zghz34);
}

bool sailgen_z8operatorz0zI_uz9(lbits zx, lbits zy)
{
  bool z8zE14;
  RECREATE(sail_int)(&zghz33);
  sail_unsigned(&zghz33, zx);
  RECREATE(sail_int)(&zghz34);
  sail_unsigned(&zghz34, zy);
  z8zE14 = lt(zghz33, zghz34);
end_function_785: ;
  return z8zE14;
end_block_exception_786: ;

  return false;
}



void finish_sailgen_z8operatorz0zI_uz9(void)
{
  KILL(sail_int)(&zghz34);
  KILL(sail_int)(&zghz33);
}

sail_int zghz35;
sail_int zghz36;

void startup_sailgen_z8operatorz0zK_uz9(void)
{
  CREATE(sail_int)(&zghz35);
  CREATE(sail_int)(&zghz36);
}

bool sailgen_z8operatorz0zK_uz9(lbits zx, lbits zy)
{
  bool z8zE15;
  RECREATE(sail_int)(&zghz35);
  sail_unsigned(&zghz35, zx);
  RECREATE(sail_int)(&zghz36);
  sail_unsigned(&zghz36, zy);
  z8zE15 = gt(zghz35, zghz36);
end_function_783: ;
  return z8zE15;
end_block_exception_784: ;

  return false;
}



void finish_sailgen_z8operatorz0zK_uz9(void)
{
  KILL(sail_int)(&zghz36);
  KILL(sail_int)(&zghz35);
}

void create_letbind_0(void) {

  int64_t z3zE0;
  z3zE0 = INT64_C(6);
  zlog2_xlen = z3zE0;
let_end_14: ;
}
void kill_letbind_0(void) {
}

void create_letbind_1(void) {

  int64_t z3zE1;
  z3zE1 = INT64_C(8);
  zxlen_bytes = z3zE1;
let_end_15: ;
}
void kill_letbind_1(void) {
}

void create_letbind_2(void) {

  int64_t z3zE2;
  z3zE2 = INT64_C(64);
  zxlen = z3zE2;
let_end_16: ;
}
void kill_letbind_2(void) {
}

void create_letbind_3(void) {

  int64_t z3zE3;
  z3zE3 = INT64_C(16);
  zasidlen = z3zE3;
let_end_17: ;
}
void kill_letbind_3(void) {
}

uint64_t sailgen_pointer_mode_encdec_forwards(enum zPointerMode zargz3)
{
  uint64_t z8zE16;
  uint64_t z3zE1009;
  {
    if ((zIntPtrMode != zargz3)) goto case_775;
    z3zE1009 = UINT64_C(0b1);
    goto finish_match_773;
  }
case_775: ;
  {
    /* complete */
    z3zE1009 = UINT64_C(0b0);
    goto finish_match_773;
  }
case_774: ;
finish_match_773: ;
  z8zE16 = z3zE1009;
end_function_776: ;
  return z8zE16;
end_block_exception_777: ;

  return UINT64_C(0);
}

uint64_t sailgen_pointer_mode_encdec_forwards_infallible(enum zPointerMode zargz3)
{
  uint64_t z8zE17;
  uint64_t z3zE1012;
  {
    if ((zIntPtrMode != zargz3)) goto case_780;
    z3zE1012 = UINT64_C(0b1);
    goto finish_match_778;
  }
case_780: ;
  {
    /* complete */
    z3zE1012 = UINT64_C(0b0);
    goto finish_match_778;
  }
case_779: ;
finish_match_778: ;
  z8zE17 = z3zE1012;
end_function_781: ;
  return z8zE17;
end_block_exception_782: ;

  return UINT64_C(0);
}

enum zPointerMode sailgen_pointer_mode_encdec_backwards(uint64_t zargz3)
{
  enum zPointerMode z8zE18;
  enum zPointerMode z3zE1003;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE1005;
    z3zE1005 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE1005)) {  goto case_765;  }
    z3zE1003 = zIntPtrMode;
    goto finish_match_763;
  }
case_765: ;
  {
    z3zE1003 = zCapPtrMode;
    goto finish_match_763;
  }
case_764: ;
finish_match_763: ;
  z8zE18 = z3zE1003;
end_function_766: ;
  return z8zE18;
end_block_exception_767: ;

  return ((enum zPointerMode)0);
}

enum zPointerMode sailgen_pointer_mode_encdec_backwards_infallible(uint64_t zargz3)
{
  enum zPointerMode z8zE19;
  enum zPointerMode z3zE1006;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE1008;
    z3zE1008 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE1008)) {  goto case_770;  }
    z3zE1006 = zIntPtrMode;
    goto finish_match_768;
  }
case_770: ;
  {
    z3zE1006 = zCapPtrMode;
    goto finish_match_768;
  }
case_769: ;
finish_match_768: ;
  z8zE19 = z3zE1006;
end_function_771: ;
  return z8zE19;
end_block_exception_772: ;

  return ((enum zPointerMode)0);
}

bool sailgen_pointer_mode_encdec_forwards_matches(enum zPointerMode zargz3)
{
  bool z8zE20;
  bool z3zE999;
  {
    if ((zIntPtrMode != zargz3)) goto case_760;
    z3zE999 = true;
    goto finish_match_757;
  }
case_760: ;
  {
    if ((zCapPtrMode != zargz3)) goto case_759;
    z3zE999 = true;
    goto finish_match_757;
  }
case_759: ;
  {
    z3zE999 = false;
    goto finish_match_757;
  }
case_758: ;
finish_match_757: ;
  z8zE20 = z3zE999;
end_function_761: ;
  return z8zE20;
end_block_exception_762: ;

  return false;
}

bool sailgen_pointer_mode_encdec_backwards_matches(uint64_t zargz3)
{
  bool z8zE21;
  bool z3zE995;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE998;
    z3zE998 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE998)) {  goto case_754;  }
    z3zE995 = true;
    goto finish_match_751;
  }
case_754: ;
  {
    uint64_t zuz3329;
    zuz3329 = zargz3;
    bool z3zE997;
    z3zE997 = (zuz3329 == UINT64_C(0b0));
    if (!(z3zE997)) {  goto case_753;  }
    z3zE995 = true;
    goto finish_match_751;
  }
case_753: ;
  {
    z3zE995 = false;
    goto finish_match_751;
  }
case_752: ;
finish_match_751: ;
  z8zE21 = z3zE995;
end_function_755: ;
  return z8zE21;
end_block_exception_756: ;

  return false;
}

void create_letbind_4(void) {

  struct zArchPerms z3zE5;
  struct zArchPerms z3zE4;
  z3zE4.zASR = false;
  z3zE4.zC = false;
  z3zE4.zLG = false;
  z3zE4.zLM = false;
  z3zE4.zR = false;
  z3zE4.zSL = false;
  z3zE4.zW = false;
  z3zE4.zX = false;
  z3zE5 = z3zE4;
  znull_perms = z3zE5;
let_end_22: ;
}
void kill_letbind_4(void) {
}

void create_letbind_5(void) {

  int64_t z3zE6;
  z3zE6 = INT64_C(3);
  zlog2_cap_sizze_32 = z3zE6;
let_end_23: ;
}
void kill_letbind_5(void) {
}

void create_letbind_6(void) {

  int64_t z3zE7;
  z3zE7 = INT64_C(2);
  zcap_sd_perms_width_32 = z3zE7;
let_end_24: ;
}
void kill_letbind_6(void) {
}

void create_letbind_7(void) {

  int64_t z3zE8;
  z3zE8 = INT64_C(1);
  zcap_reserved_1_width_32 = z3zE8;
let_end_25: ;
}
void kill_letbind_7(void) {
}

void create_letbind_8(void) {

  int64_t z3zE9;
  z3zE9 = INT64_C(2);
  zcap_reserved_0_width_32 = z3zE9;
let_end_26: ;
}
void kill_letbind_8(void) {
}

void create_letbind_9(void) {

  int64_t z3zE10;
  z3zE10 = INT64_C(10);
  zcap_mantissa_width_32 = z3zE10;
let_end_27: ;
}
void kill_letbind_9(void) {
}

void create_letbind_10(void) {

  int64_t z3zE11;
  z3zE11 = INT64_C(5);
  zcap_E_width_32 = z3zE11;
let_end_28: ;
}
void kill_letbind_10(void) {
}

void create_letbind_11(void) {

  int64_t z3zE12;
  z3zE12 = INT64_C(5);
  zcap_AP_P_width_32 = z3zE12;
let_end_29: ;
}
void kill_letbind_11(void) {
}

void create_letbind_12(void) {

  bool z3zE13;
  z3zE13 = true;
  zcap_use_LE_32 = z3zE13;
let_end_30: ;
}
void kill_letbind_12(void) {
}

struct zEncMetadata_32 zghz37;
struct zEncMetadata_32 zghz38;

void startup_sailgen_Mk_EncMetadata_32(void)
{


}

struct zEncMetadata_32 sailgen_Mk_EncMetadata_32(uint64_t zv)
{
  struct zEncMetadata_32 zghz37;
  struct zEncMetadata_32 zghz38;
  zghz38.zbits = zv;
  zghz37 = zghz38;
end_function_749: ;
  return zghz37;
end_block_exception_750: ;
  struct zEncMetadata_32 z8zE122 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE122;
}



void finish_sailgen_Mk_EncMetadata_32(void)
{
}

uint64_t sailgen__get_EncMetadata_32_AP_P(struct zEncMetadata_32 zv)
{
  uint64_t z8zE23;
  uint64_t z2zE754;
  z2zE754 = zv.zbits;
  z8zE23 = (safe_rshift(UINT64_MAX, 64 - 5) & (z2zE754 >> INT64_C(25)));
end_function_747: ;
  return z8zE23;
end_block_exception_748: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata_32 zghz39;
struct zEncMetadata_32 zghz310;
lbits zghz311;
sail_int zghz312;
sail_int zghz313;
lbits zghz314;
lbits zghz315;

void startup_sailgen__update_EncMetadata_32_AP_P(void)
{


  CREATE(lbits)(&zghz311);
  CREATE(sail_int)(&zghz312);
  CREATE(sail_int)(&zghz313);
  CREATE(lbits)(&zghz314);
  CREATE(lbits)(&zghz315);
}

struct zEncMetadata_32 sailgen__update_EncMetadata_32_AP_P(struct zEncMetadata_32 zv, uint64_t zx)
{
  struct zEncMetadata_32 zghz39;
  uint64_t z2zE753;
  {
    uint64_t z2zE752;
    z2zE752 = zv.zbits;
    {
      RECREATE(lbits)(&zghz311);
      CONVERT_OF(lbits, fbits)(&zghz311, z2zE752, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz312);
      CONVERT_OF(sail_int, mach_int)(&zghz312, INT64_C(29));
      RECREATE(sail_int)(&zghz313);
      CONVERT_OF(sail_int, mach_int)(&zghz313, INT64_C(25));
      RECREATE(lbits)(&zghz314);
      CONVERT_OF(lbits, fbits)(&zghz314, zx, UINT64_C(5) , true);
      RECREATE(lbits)(&zghz315);
      vector_update_subrange_lbits(&zghz315, zghz311, zghz312, zghz313, zghz314);
      z2zE753 = CONVERT_OF(fbits, lbits)(zghz315, true);
    }
  }
  struct zEncMetadata_32 zghz310;
  zghz310 = zv;
  zghz310.zbits = z2zE753;
  zghz39 = zghz310;
end_function_745: ;
  return zghz39;
end_block_exception_746: ;
  struct zEncMetadata_32 z8zE123 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE123;
}



void finish_sailgen__update_EncMetadata_32_AP_P(void)
{
  KILL(lbits)(&zghz315);
  KILL(lbits)(&zghz314);
  KILL(sail_int)(&zghz313);
  KILL(sail_int)(&zghz312);
  KILL(lbits)(&zghz311);
}

uint64_t sailgen__get_EncMetadata_32_BE(struct zEncMetadata_32 zv)
{
  uint64_t z8zE25;
  uint64_t z2zE751;
  z2zE751 = zv.zbits;
  z8zE25 = (safe_rshift(UINT64_MAX, 64 - 2) & (z2zE751 >> INT64_C(0)));
end_function_743: ;
  return z8zE25;
end_block_exception_744: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata_32 zghz316;
struct zEncMetadata_32 zghz317;
lbits zghz318;
sail_int zghz319;
sail_int zghz320;
lbits zghz321;
lbits zghz322;

void startup_sailgen__update_EncMetadata_32_BE(void)
{


  CREATE(lbits)(&zghz318);
  CREATE(sail_int)(&zghz319);
  CREATE(sail_int)(&zghz320);
  CREATE(lbits)(&zghz321);
  CREATE(lbits)(&zghz322);
}

struct zEncMetadata_32 sailgen__update_EncMetadata_32_BE(struct zEncMetadata_32 zv, uint64_t zx)
{
  struct zEncMetadata_32 zghz316;
  uint64_t z2zE750;
  {
    uint64_t z2zE749;
    z2zE749 = zv.zbits;
    {
      RECREATE(lbits)(&zghz318);
      CONVERT_OF(lbits, fbits)(&zghz318, z2zE749, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz319);
      CONVERT_OF(sail_int, mach_int)(&zghz319, INT64_C(1));
      RECREATE(sail_int)(&zghz320);
      CONVERT_OF(sail_int, mach_int)(&zghz320, INT64_C(0));
      RECREATE(lbits)(&zghz321);
      CONVERT_OF(lbits, fbits)(&zghz321, zx, UINT64_C(2) , true);
      RECREATE(lbits)(&zghz322);
      vector_update_subrange_lbits(&zghz322, zghz318, zghz319, zghz320, zghz321);
      z2zE750 = CONVERT_OF(fbits, lbits)(zghz322, true);
    }
  }
  struct zEncMetadata_32 zghz317;
  zghz317 = zv;
  zghz317.zbits = z2zE750;
  zghz316 = zghz317;
end_function_741: ;
  return zghz316;
end_block_exception_742: ;
  struct zEncMetadata_32 z8zE124 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE124;
}



void finish_sailgen__update_EncMetadata_32_BE(void)
{
  KILL(lbits)(&zghz322);
  KILL(lbits)(&zghz321);
  KILL(sail_int)(&zghz320);
  KILL(sail_int)(&zghz319);
  KILL(lbits)(&zghz318);
}

uint64_t sailgen__get_EncMetadata_32_Bm(struct zEncMetadata_32 zv)
{
  uint64_t z8zE27;
  uint64_t z2zE748;
  z2zE748 = zv.zbits;
  z8zE27 = (safe_rshift(UINT64_MAX, 64 - 8) & (z2zE748 >> INT64_C(2)));
end_function_739: ;
  return z8zE27;
end_block_exception_740: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata_32 zghz323;
struct zEncMetadata_32 zghz324;
lbits zghz325;
sail_int zghz326;
sail_int zghz327;
lbits zghz328;
lbits zghz329;

void startup_sailgen__update_EncMetadata_32_Bm(void)
{


  CREATE(lbits)(&zghz325);
  CREATE(sail_int)(&zghz326);
  CREATE(sail_int)(&zghz327);
  CREATE(lbits)(&zghz328);
  CREATE(lbits)(&zghz329);
}

struct zEncMetadata_32 sailgen__update_EncMetadata_32_Bm(struct zEncMetadata_32 zv, uint64_t zx)
{
  struct zEncMetadata_32 zghz323;
  uint64_t z2zE747;
  {
    uint64_t z2zE746;
    z2zE746 = zv.zbits;
    {
      RECREATE(lbits)(&zghz325);
      CONVERT_OF(lbits, fbits)(&zghz325, z2zE746, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz326);
      CONVERT_OF(sail_int, mach_int)(&zghz326, INT64_C(9));
      RECREATE(sail_int)(&zghz327);
      CONVERT_OF(sail_int, mach_int)(&zghz327, INT64_C(2));
      RECREATE(lbits)(&zghz328);
      CONVERT_OF(lbits, fbits)(&zghz328, zx, UINT64_C(8) , true);
      RECREATE(lbits)(&zghz329);
      vector_update_subrange_lbits(&zghz329, zghz325, zghz326, zghz327, zghz328);
      z2zE747 = CONVERT_OF(fbits, lbits)(zghz329, true);
    }
  }
  struct zEncMetadata_32 zghz324;
  zghz324 = zv;
  zghz324.zbits = z2zE747;
  zghz323 = zghz324;
end_function_737: ;
  return zghz323;
end_block_exception_738: ;
  struct zEncMetadata_32 z8zE125 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE125;
}



void finish_sailgen__update_EncMetadata_32_Bm(void)
{
  KILL(lbits)(&zghz329);
  KILL(lbits)(&zghz328);
  KILL(sail_int)(&zghz327);
  KILL(sail_int)(&zghz326);
  KILL(lbits)(&zghz325);
}

uint64_t sailgen__get_EncMetadata_32_CT(struct zEncMetadata_32 zv)
{
  uint64_t z8zE29;
  uint64_t z2zE745;
  z2zE745 = zv.zbits;
  z8zE29 = (safe_rshift(UINT64_MAX, 64 - 1) & (z2zE745 >> INT64_C(20)));
end_function_735: ;
  return z8zE29;
end_block_exception_736: ;

  return UINT64_C(0);
}

struct zEncMetadata_32 zghz330;
struct zEncMetadata_32 zghz331;
lbits zghz332;
sail_int zghz333;
sail_int zghz334;
lbits zghz335;
lbits zghz336;

void startup_sailgen__update_EncMetadata_32_CT(void)
{


  CREATE(lbits)(&zghz332);
  CREATE(sail_int)(&zghz333);
  CREATE(sail_int)(&zghz334);
  CREATE(lbits)(&zghz335);
  CREATE(lbits)(&zghz336);
}

struct zEncMetadata_32 sailgen__update_EncMetadata_32_CT(struct zEncMetadata_32 zv, uint64_t zx)
{
  struct zEncMetadata_32 zghz330;
  uint64_t z2zE744;
  {
    uint64_t z2zE743;
    z2zE743 = zv.zbits;
    {
      RECREATE(lbits)(&zghz332);
      CONVERT_OF(lbits, fbits)(&zghz332, z2zE743, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz333);
      CONVERT_OF(sail_int, mach_int)(&zghz333, INT64_C(20));
      RECREATE(sail_int)(&zghz334);
      CONVERT_OF(sail_int, mach_int)(&zghz334, INT64_C(20));
      RECREATE(lbits)(&zghz335);
      CONVERT_OF(lbits, fbits)(&zghz335, zx, UINT64_C(1) , true);
      RECREATE(lbits)(&zghz336);
      vector_update_subrange_lbits(&zghz336, zghz332, zghz333, zghz334, zghz335);
      z2zE744 = CONVERT_OF(fbits, lbits)(zghz336, true);
    }
  }
  struct zEncMetadata_32 zghz331;
  zghz331 = zv;
  zghz331.zbits = z2zE744;
  zghz330 = zghz331;
end_function_733: ;
  return zghz330;
end_block_exception_734: ;
  struct zEncMetadata_32 z8zE126 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE126;
}



void finish_sailgen__update_EncMetadata_32_CT(void)
{
  KILL(lbits)(&zghz336);
  KILL(lbits)(&zghz335);
  KILL(sail_int)(&zghz334);
  KILL(sail_int)(&zghz333);
  KILL(lbits)(&zghz332);
}

uint64_t sailgen__get_EncMetadata_32_EF(struct zEncMetadata_32 zv)
{
  uint64_t z8zE31;
  uint64_t z2zE742;
  z2zE742 = zv.zbits;
  z8zE31 = (safe_rshift(UINT64_MAX, 64 - 1) & (z2zE742 >> INT64_C(19)));
end_function_731: ;
  return z8zE31;
end_block_exception_732: ;

  return UINT64_C(0);
}

struct zEncMetadata_32 zghz337;
struct zEncMetadata_32 zghz338;
lbits zghz339;
sail_int zghz340;
sail_int zghz341;
lbits zghz342;
lbits zghz343;

void startup_sailgen__update_EncMetadata_32_EF(void)
{


  CREATE(lbits)(&zghz339);
  CREATE(sail_int)(&zghz340);
  CREATE(sail_int)(&zghz341);
  CREATE(lbits)(&zghz342);
  CREATE(lbits)(&zghz343);
}

struct zEncMetadata_32 sailgen__update_EncMetadata_32_EF(struct zEncMetadata_32 zv, uint64_t zx)
{
  struct zEncMetadata_32 zghz337;
  uint64_t z2zE741;
  {
    uint64_t z2zE740;
    z2zE740 = zv.zbits;
    {
      RECREATE(lbits)(&zghz339);
      CONVERT_OF(lbits, fbits)(&zghz339, z2zE740, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz340);
      CONVERT_OF(sail_int, mach_int)(&zghz340, INT64_C(19));
      RECREATE(sail_int)(&zghz341);
      CONVERT_OF(sail_int, mach_int)(&zghz341, INT64_C(19));
      RECREATE(lbits)(&zghz342);
      CONVERT_OF(lbits, fbits)(&zghz342, zx, UINT64_C(1) , true);
      RECREATE(lbits)(&zghz343);
      vector_update_subrange_lbits(&zghz343, zghz339, zghz340, zghz341, zghz342);
      z2zE741 = CONVERT_OF(fbits, lbits)(zghz343, true);
    }
  }
  struct zEncMetadata_32 zghz338;
  zghz338 = zv;
  zghz338.zbits = z2zE741;
  zghz337 = zghz338;
end_function_729: ;
  return zghz337;
end_block_exception_730: ;
  struct zEncMetadata_32 z8zE127 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE127;
}



void finish_sailgen__update_EncMetadata_32_EF(void)
{
  KILL(lbits)(&zghz343);
  KILL(lbits)(&zghz342);
  KILL(sail_int)(&zghz341);
  KILL(sail_int)(&zghz340);
  KILL(lbits)(&zghz339);
}

uint64_t sailgen__get_EncMetadata_32_G(struct zEncMetadata_32 zv)
{
  uint64_t z8zE33;
  uint64_t z2zE739;
  z2zE739 = zv.zbits;
  z8zE33 = (safe_rshift(UINT64_MAX, 64 - 1) & (z2zE739 >> INT64_C(24)));
end_function_727: ;
  return z8zE33;
end_block_exception_728: ;

  return UINT64_C(0);
}

struct zEncMetadata_32 zghz344;
struct zEncMetadata_32 zghz345;
lbits zghz346;
sail_int zghz347;
sail_int zghz348;
lbits zghz349;
lbits zghz350;

void startup_sailgen__update_EncMetadata_32_G(void)
{


  CREATE(lbits)(&zghz346);
  CREATE(sail_int)(&zghz347);
  CREATE(sail_int)(&zghz348);
  CREATE(lbits)(&zghz349);
  CREATE(lbits)(&zghz350);
}

struct zEncMetadata_32 sailgen__update_EncMetadata_32_G(struct zEncMetadata_32 zv, uint64_t zx)
{
  struct zEncMetadata_32 zghz344;
  uint64_t z2zE738;
  {
    uint64_t z2zE737;
    z2zE737 = zv.zbits;
    {
      RECREATE(lbits)(&zghz346);
      CONVERT_OF(lbits, fbits)(&zghz346, z2zE737, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz347);
      CONVERT_OF(sail_int, mach_int)(&zghz347, INT64_C(24));
      RECREATE(sail_int)(&zghz348);
      CONVERT_OF(sail_int, mach_int)(&zghz348, INT64_C(24));
      RECREATE(lbits)(&zghz349);
      CONVERT_OF(lbits, fbits)(&zghz349, zx, UINT64_C(1) , true);
      RECREATE(lbits)(&zghz350);
      vector_update_subrange_lbits(&zghz350, zghz346, zghz347, zghz348, zghz349);
      z2zE738 = CONVERT_OF(fbits, lbits)(zghz350, true);
    }
  }
  struct zEncMetadata_32 zghz345;
  zghz345 = zv;
  zghz345.zbits = z2zE738;
  zghz344 = zghz345;
end_function_725: ;
  return zghz344;
end_block_exception_726: ;
  struct zEncMetadata_32 z8zE128 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE128;
}



void finish_sailgen__update_EncMetadata_32_G(void)
{
  KILL(lbits)(&zghz350);
  KILL(lbits)(&zghz349);
  KILL(sail_int)(&zghz348);
  KILL(sail_int)(&zghz347);
  KILL(lbits)(&zghz346);
}

uint64_t sailgen__get_EncMetadata_32_LE(struct zEncMetadata_32 zv)
{
  uint64_t z8zE35;
  uint64_t z2zE736;
  z2zE736 = zv.zbits;
  z8zE35 = (safe_rshift(UINT64_MAX, 64 - 1) & (z2zE736 >> INT64_C(18)));
end_function_723: ;
  return z8zE35;
end_block_exception_724: ;

  return UINT64_C(0);
}

struct zEncMetadata_32 zghz351;
struct zEncMetadata_32 zghz352;
lbits zghz353;
sail_int zghz354;
sail_int zghz355;
lbits zghz356;
lbits zghz357;

void startup_sailgen__update_EncMetadata_32_LE(void)
{


  CREATE(lbits)(&zghz353);
  CREATE(sail_int)(&zghz354);
  CREATE(sail_int)(&zghz355);
  CREATE(lbits)(&zghz356);
  CREATE(lbits)(&zghz357);
}

struct zEncMetadata_32 sailgen__update_EncMetadata_32_LE(struct zEncMetadata_32 zv, uint64_t zx)
{
  struct zEncMetadata_32 zghz351;
  uint64_t z2zE735;
  {
    uint64_t z2zE734;
    z2zE734 = zv.zbits;
    {
      RECREATE(lbits)(&zghz353);
      CONVERT_OF(lbits, fbits)(&zghz353, z2zE734, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz354);
      CONVERT_OF(sail_int, mach_int)(&zghz354, INT64_C(18));
      RECREATE(sail_int)(&zghz355);
      CONVERT_OF(sail_int, mach_int)(&zghz355, INT64_C(18));
      RECREATE(lbits)(&zghz356);
      CONVERT_OF(lbits, fbits)(&zghz356, zx, UINT64_C(1) , true);
      RECREATE(lbits)(&zghz357);
      vector_update_subrange_lbits(&zghz357, zghz353, zghz354, zghz355, zghz356);
      z2zE735 = CONVERT_OF(fbits, lbits)(zghz357, true);
    }
  }
  struct zEncMetadata_32 zghz352;
  zghz352 = zv;
  zghz352.zbits = z2zE735;
  zghz351 = zghz352;
end_function_721: ;
  return zghz351;
end_block_exception_722: ;
  struct zEncMetadata_32 z8zE129 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE129;
}



void finish_sailgen__update_EncMetadata_32_LE(void)
{
  KILL(lbits)(&zghz357);
  KILL(lbits)(&zghz356);
  KILL(sail_int)(&zghz355);
  KILL(sail_int)(&zghz354);
  KILL(lbits)(&zghz353);
}

uint64_t sailgen__get_EncMetadata_32_SDP(struct zEncMetadata_32 zv)
{
  uint64_t z8zE37;
  uint64_t z2zE733;
  z2zE733 = zv.zbits;
  z8zE37 = (safe_rshift(UINT64_MAX, 64 - 2) & (z2zE733 >> INT64_C(30)));
end_function_719: ;
  return z8zE37;
end_block_exception_720: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata_32 zghz358;
struct zEncMetadata_32 zghz359;
lbits zghz360;
sail_int zghz361;
sail_int zghz362;
lbits zghz363;
lbits zghz364;

void startup_sailgen__update_EncMetadata_32_SDP(void)
{


  CREATE(lbits)(&zghz360);
  CREATE(sail_int)(&zghz361);
  CREATE(sail_int)(&zghz362);
  CREATE(lbits)(&zghz363);
  CREATE(lbits)(&zghz364);
}

struct zEncMetadata_32 sailgen__update_EncMetadata_32_SDP(struct zEncMetadata_32 zv, uint64_t zx)
{
  struct zEncMetadata_32 zghz358;
  uint64_t z2zE732;
  {
    uint64_t z2zE731;
    z2zE731 = zv.zbits;
    {
      RECREATE(lbits)(&zghz360);
      CONVERT_OF(lbits, fbits)(&zghz360, z2zE731, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz361);
      CONVERT_OF(sail_int, mach_int)(&zghz361, INT64_C(31));
      RECREATE(sail_int)(&zghz362);
      CONVERT_OF(sail_int, mach_int)(&zghz362, INT64_C(30));
      RECREATE(lbits)(&zghz363);
      CONVERT_OF(lbits, fbits)(&zghz363, zx, UINT64_C(2) , true);
      RECREATE(lbits)(&zghz364);
      vector_update_subrange_lbits(&zghz364, zghz360, zghz361, zghz362, zghz363);
      z2zE732 = CONVERT_OF(fbits, lbits)(zghz364, true);
    }
  }
  struct zEncMetadata_32 zghz359;
  zghz359 = zv;
  zghz359.zbits = z2zE732;
  zghz358 = zghz359;
end_function_717: ;
  return zghz358;
end_block_exception_718: ;
  struct zEncMetadata_32 z8zE130 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE130;
}



void finish_sailgen__update_EncMetadata_32_SDP(void)
{
  KILL(lbits)(&zghz364);
  KILL(lbits)(&zghz363);
  KILL(sail_int)(&zghz362);
  KILL(sail_int)(&zghz361);
  KILL(lbits)(&zghz360);
}

uint64_t sailgen__get_EncMetadata_32_TE(struct zEncMetadata_32 zv)
{
  uint64_t z8zE39;
  uint64_t z2zE730;
  z2zE730 = zv.zbits;
  z8zE39 = (safe_rshift(UINT64_MAX, 64 - 2) & (z2zE730 >> INT64_C(10)));
end_function_715: ;
  return z8zE39;
end_block_exception_716: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata_32 zghz365;
struct zEncMetadata_32 zghz366;
lbits zghz367;
sail_int zghz368;
sail_int zghz369;
lbits zghz370;
lbits zghz371;

void startup_sailgen__update_EncMetadata_32_TE(void)
{


  CREATE(lbits)(&zghz367);
  CREATE(sail_int)(&zghz368);
  CREATE(sail_int)(&zghz369);
  CREATE(lbits)(&zghz370);
  CREATE(lbits)(&zghz371);
}

struct zEncMetadata_32 sailgen__update_EncMetadata_32_TE(struct zEncMetadata_32 zv, uint64_t zx)
{
  struct zEncMetadata_32 zghz365;
  uint64_t z2zE729;
  {
    uint64_t z2zE728;
    z2zE728 = zv.zbits;
    {
      RECREATE(lbits)(&zghz367);
      CONVERT_OF(lbits, fbits)(&zghz367, z2zE728, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz368);
      CONVERT_OF(sail_int, mach_int)(&zghz368, INT64_C(11));
      RECREATE(sail_int)(&zghz369);
      CONVERT_OF(sail_int, mach_int)(&zghz369, INT64_C(10));
      RECREATE(lbits)(&zghz370);
      CONVERT_OF(lbits, fbits)(&zghz370, zx, UINT64_C(2) , true);
      RECREATE(lbits)(&zghz371);
      vector_update_subrange_lbits(&zghz371, zghz367, zghz368, zghz369, zghz370);
      z2zE729 = CONVERT_OF(fbits, lbits)(zghz371, true);
    }
  }
  struct zEncMetadata_32 zghz366;
  zghz366 = zv;
  zghz366.zbits = z2zE729;
  zghz365 = zghz366;
end_function_713: ;
  return zghz365;
end_block_exception_714: ;
  struct zEncMetadata_32 z8zE131 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE131;
}



void finish_sailgen__update_EncMetadata_32_TE(void)
{
  KILL(lbits)(&zghz371);
  KILL(lbits)(&zghz370);
  KILL(sail_int)(&zghz369);
  KILL(sail_int)(&zghz368);
  KILL(lbits)(&zghz367);
}

uint64_t sailgen__get_EncMetadata_32_Tm(struct zEncMetadata_32 zv)
{
  uint64_t z8zE41;
  uint64_t z2zE727;
  z2zE727 = zv.zbits;
  z8zE41 = (safe_rshift(UINT64_MAX, 64 - 6) & (z2zE727 >> INT64_C(12)));
end_function_711: ;
  return z8zE41;
end_block_exception_712: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata_32 zghz372;
struct zEncMetadata_32 zghz373;
lbits zghz374;
sail_int zghz375;
sail_int zghz376;
lbits zghz377;
lbits zghz378;

void startup_sailgen__update_EncMetadata_32_Tm(void)
{


  CREATE(lbits)(&zghz374);
  CREATE(sail_int)(&zghz375);
  CREATE(sail_int)(&zghz376);
  CREATE(lbits)(&zghz377);
  CREATE(lbits)(&zghz378);
}

struct zEncMetadata_32 sailgen__update_EncMetadata_32_Tm(struct zEncMetadata_32 zv, uint64_t zx)
{
  struct zEncMetadata_32 zghz372;
  uint64_t z2zE726;
  {
    uint64_t z2zE725;
    z2zE725 = zv.zbits;
    {
      RECREATE(lbits)(&zghz374);
      CONVERT_OF(lbits, fbits)(&zghz374, z2zE725, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz375);
      CONVERT_OF(sail_int, mach_int)(&zghz375, INT64_C(17));
      RECREATE(sail_int)(&zghz376);
      CONVERT_OF(sail_int, mach_int)(&zghz376, INT64_C(12));
      RECREATE(lbits)(&zghz377);
      CONVERT_OF(lbits, fbits)(&zghz377, zx, UINT64_C(6) , true);
      RECREATE(lbits)(&zghz378);
      vector_update_subrange_lbits(&zghz378, zghz374, zghz375, zghz376, zghz377);
      z2zE726 = CONVERT_OF(fbits, lbits)(zghz378, true);
    }
  }
  struct zEncMetadata_32 zghz373;
  zghz373 = zv;
  zghz373.zbits = z2zE726;
  zghz372 = zghz373;
end_function_709: ;
  return zghz372;
end_block_exception_710: ;
  struct zEncMetadata_32 z8zE132 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE132;
}



void finish_sailgen__update_EncMetadata_32_Tm(void)
{
  KILL(lbits)(&zghz378);
  KILL(lbits)(&zghz377);
  KILL(sail_int)(&zghz376);
  KILL(sail_int)(&zghz375);
  KILL(lbits)(&zghz374);
}

uint64_t sailgen__get_EncMetadata_32_reserved_0(struct zEncMetadata_32 zv)
{
  uint64_t z8zE43;
  uint64_t z2zE724;
  z2zE724 = zv.zbits;
  z8zE43 = (safe_rshift(UINT64_MAX, 64 - 2) & (z2zE724 >> INT64_C(21)));
end_function_707: ;
  return z8zE43;
end_block_exception_708: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata_32 zghz379;
struct zEncMetadata_32 zghz380;
lbits zghz381;
sail_int zghz382;
sail_int zghz383;
lbits zghz384;
lbits zghz385;

void startup_sailgen__update_EncMetadata_32_reserved_0(void)
{


  CREATE(lbits)(&zghz381);
  CREATE(sail_int)(&zghz382);
  CREATE(sail_int)(&zghz383);
  CREATE(lbits)(&zghz384);
  CREATE(lbits)(&zghz385);
}

struct zEncMetadata_32 sailgen__update_EncMetadata_32_reserved_0(struct zEncMetadata_32 zv, uint64_t zx)
{
  struct zEncMetadata_32 zghz379;
  uint64_t z2zE723;
  {
    uint64_t z2zE722;
    z2zE722 = zv.zbits;
    {
      RECREATE(lbits)(&zghz381);
      CONVERT_OF(lbits, fbits)(&zghz381, z2zE722, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz382);
      CONVERT_OF(sail_int, mach_int)(&zghz382, INT64_C(22));
      RECREATE(sail_int)(&zghz383);
      CONVERT_OF(sail_int, mach_int)(&zghz383, INT64_C(21));
      RECREATE(lbits)(&zghz384);
      CONVERT_OF(lbits, fbits)(&zghz384, zx, UINT64_C(2) , true);
      RECREATE(lbits)(&zghz385);
      vector_update_subrange_lbits(&zghz385, zghz381, zghz382, zghz383, zghz384);
      z2zE723 = CONVERT_OF(fbits, lbits)(zghz385, true);
    }
  }
  struct zEncMetadata_32 zghz380;
  zghz380 = zv;
  zghz380.zbits = z2zE723;
  zghz379 = zghz380;
end_function_705: ;
  return zghz379;
end_block_exception_706: ;
  struct zEncMetadata_32 z8zE133 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE133;
}



void finish_sailgen__update_EncMetadata_32_reserved_0(void)
{
  KILL(lbits)(&zghz385);
  KILL(lbits)(&zghz384);
  KILL(sail_int)(&zghz383);
  KILL(sail_int)(&zghz382);
  KILL(lbits)(&zghz381);
}

uint64_t sailgen__get_EncMetadata_32_reserved_1(struct zEncMetadata_32 zv)
{
  uint64_t z8zE45;
  uint64_t z2zE721;
  z2zE721 = zv.zbits;
  z8zE45 = (safe_rshift(UINT64_MAX, 64 - 1) & (z2zE721 >> INT64_C(23)));
end_function_703: ;
  return z8zE45;
end_block_exception_704: ;

  return UINT64_C(0);
}

struct zEncMetadata_32 zghz386;
struct zEncMetadata_32 zghz387;
lbits zghz388;
sail_int zghz389;
sail_int zghz390;
lbits zghz391;
lbits zghz392;

void startup_sailgen__update_EncMetadata_32_reserved_1(void)
{


  CREATE(lbits)(&zghz388);
  CREATE(sail_int)(&zghz389);
  CREATE(sail_int)(&zghz390);
  CREATE(lbits)(&zghz391);
  CREATE(lbits)(&zghz392);
}

struct zEncMetadata_32 sailgen__update_EncMetadata_32_reserved_1(struct zEncMetadata_32 zv, uint64_t zx)
{
  struct zEncMetadata_32 zghz386;
  uint64_t z2zE720;
  {
    uint64_t z2zE719;
    z2zE719 = zv.zbits;
    {
      RECREATE(lbits)(&zghz388);
      CONVERT_OF(lbits, fbits)(&zghz388, z2zE719, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz389);
      CONVERT_OF(sail_int, mach_int)(&zghz389, INT64_C(23));
      RECREATE(sail_int)(&zghz390);
      CONVERT_OF(sail_int, mach_int)(&zghz390, INT64_C(23));
      RECREATE(lbits)(&zghz391);
      CONVERT_OF(lbits, fbits)(&zghz391, zx, UINT64_C(1) , true);
      RECREATE(lbits)(&zghz392);
      vector_update_subrange_lbits(&zghz392, zghz388, zghz389, zghz390, zghz391);
      z2zE720 = CONVERT_OF(fbits, lbits)(zghz392, true);
    }
  }
  struct zEncMetadata_32 zghz387;
  zghz387 = zv;
  zghz387.zbits = z2zE720;
  zghz386 = zghz387;
end_function_701: ;
  return zghz386;
end_block_exception_702: ;
  struct zEncMetadata_32 z8zE134 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE134;
}



void finish_sailgen__update_EncMetadata_32_reserved_1(void)
{
  KILL(lbits)(&zghz392);
  KILL(lbits)(&zghz391);
  KILL(sail_int)(&zghz390);
  KILL(sail_int)(&zghz389);
  KILL(lbits)(&zghz388);
}

struct zArchPerms zghz393;
struct zArchPerms zghz394;
struct zArchPerms zghz395;
struct zArchPerms zghz396;
struct zArchPerms zghz397;
struct zArchPerms zghz398;
struct zArchPerms zghz399;
struct zArchPerms zghz3100;
struct zArchPerms zghz3101;
struct zArchPerms zghz3102;
struct zArchPerms zghz3103;
struct zArchPerms zghz3104;
struct zArchPerms zghz3105;
struct zArchPerms zghz3106;

void startup_sailgen_ap_p_encdec_32_forwards(void)
{














}

struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 sailgen_ap_p_encdec_32_forwards(uint64_t zargz3)
{
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z8zE47;
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE868;
  {
    uint64_t zp0z3;
    zp0z3 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zp1z3;
    zp1z3 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE692;
    z2zE692 = (zp1z3 == UINT64_C(0b000));
    bool z3zE921;
    if (z2zE692) {  z3zE921 = (zp0z3 == UINT64_C(0b00));  } else {  z3zE921 = false;  }
    bool z3zE924;
    z3zE924 = z3zE921;
    if (!(z3zE924)) {  goto case_681;  }
    enum zPointerMode z2zE691;
    z2zE691 = sailgen_pointer_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3106;
    zghz3106.zASR = false;
    zghz3106.zC = false;
    zghz3106.zLG = false;
    zghz3106.zLM = false;
    zghz3106.zR = false;
    zghz3106.zSL = false;
    zghz3106.zW = false;
    zghz3106.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE923;
    z3zE923.ztup0 = zghz3106;
    z3zE923.ztup1 = z2zE691;
    z3zE868 = z3zE923;
    goto finish_match_667;
  }
case_681: ;
  {
    uint64_t zuz3271;
    zuz3271 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3272;
    zuz3272 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE694;
    z2zE694 = (zuz3272 == UINT64_C(0b001));
    bool z3zE917;
    if (z2zE694) {  z3zE917 = (zuz3271 == UINT64_C(0b00));  } else {  z3zE917 = false;  }
    bool z3zE920;
    z3zE920 = z3zE917;
    if (!(z3zE920)) {  goto case_680;  }
    enum zPointerMode z2zE693;
    z2zE693 = sailgen_pointer_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3105;
    zghz3105.zASR = false;
    zghz3105.zC = false;
    zghz3105.zLG = false;
    zghz3105.zLM = false;
    zghz3105.zR = true;
    zghz3105.zSL = false;
    zghz3105.zW = false;
    zghz3105.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE919;
    z3zE919.ztup0 = zghz3105;
    z3zE919.ztup1 = z2zE693;
    z3zE868 = z3zE919;
    goto finish_match_667;
  }
case_680: ;
  {
    uint64_t zuz3273;
    zuz3273 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3274;
    zuz3274 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE696;
    z2zE696 = (zuz3274 == UINT64_C(0b100));
    bool z3zE913;
    if (z2zE696) {  z3zE913 = (zuz3273 == UINT64_C(0b00));  } else {  z3zE913 = false;  }
    bool z3zE916;
    z3zE916 = z3zE913;
    if (!(z3zE916)) {  goto case_679;  }
    enum zPointerMode z2zE695;
    z2zE695 = sailgen_pointer_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3104;
    zghz3104.zASR = false;
    zghz3104.zC = false;
    zghz3104.zLG = false;
    zghz3104.zLM = false;
    zghz3104.zR = false;
    zghz3104.zSL = false;
    zghz3104.zW = true;
    zghz3104.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE915;
    z3zE915.ztup0 = zghz3104;
    z3zE915.ztup1 = z2zE695;
    z3zE868 = z3zE915;
    goto finish_match_667;
  }
case_679: ;
  {
    uint64_t zuz3275;
    zuz3275 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3276;
    zuz3276 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE698;
    z2zE698 = (zuz3276 == UINT64_C(0b101));
    bool z3zE909;
    if (z2zE698) {  z3zE909 = (zuz3275 == UINT64_C(0b00));  } else {  z3zE909 = false;  }
    bool z3zE912;
    z3zE912 = z3zE909;
    if (!(z3zE912)) {  goto case_678;  }
    enum zPointerMode z2zE697;
    z2zE697 = sailgen_pointer_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3103;
    zghz3103.zASR = false;
    zghz3103.zC = false;
    zghz3103.zLG = false;
    zghz3103.zLM = false;
    zghz3103.zR = true;
    zghz3103.zSL = false;
    zghz3103.zW = true;
    zghz3103.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE911;
    z3zE911.ztup0 = zghz3103;
    z3zE911.ztup1 = z2zE697;
    z3zE868 = z3zE911;
    goto finish_match_667;
  }
case_678: ;
  {
    uint64_t zuz3277;
    zuz3277 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3278;
    zuz3278 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zp;
    zp = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE700;
    z2zE700 = (zuz3278 == UINT64_C(0b00));
    bool z3zE905;
    if (z2zE700) {  z3zE905 = (zuz3277 == UINT64_C(0b01));  } else {  z3zE905 = false;  }
    bool z3zE908;
    z3zE908 = z3zE905;
    if (!(z3zE908)) {  goto case_677;  }
    enum zPointerMode z2zE699;
    z2zE699 = sailgen_pointer_mode_encdec_backwards(zp);
    struct zArchPerms zghz3102;
    zghz3102.zASR = true;
    zghz3102.zC = true;
    zghz3102.zLG = true;
    zghz3102.zLM = true;
    zghz3102.zR = true;
    zghz3102.zSL = true;
    zghz3102.zW = true;
    zghz3102.zX = true;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE907;
    z3zE907.ztup0 = zghz3102;
    z3zE907.ztup1 = z2zE699;
    z3zE868 = z3zE907;
    goto finish_match_667;
  }
case_677: ;
  {
    uint64_t zuz3279;
    zuz3279 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3280;
    zuz3280 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zuz3281;
    zuz3281 = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE702;
    z2zE702 = (zuz3280 == UINT64_C(0b01));
    bool z3zE901;
    if (z2zE702) {  z3zE901 = (zuz3279 == UINT64_C(0b01));  } else {  z3zE901 = false;  }
    bool z3zE904;
    z3zE904 = z3zE901;
    if (!(z3zE904)) {  goto case_676;  }
    enum zPointerMode z2zE701;
    z2zE701 = sailgen_pointer_mode_encdec_backwards(zuz3281);
    struct zArchPerms zghz3101;
    zghz3101.zASR = false;
    zghz3101.zC = true;
    zghz3101.zLG = true;
    zghz3101.zLM = true;
    zghz3101.zR = true;
    zghz3101.zSL = false;
    zghz3101.zW = false;
    zghz3101.zX = true;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE903;
    z3zE903.ztup0 = zghz3101;
    z3zE903.ztup1 = z2zE701;
    z3zE868 = z3zE903;
    goto finish_match_667;
  }
case_676: ;
  {
    uint64_t zuz3282;
    zuz3282 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3283;
    zuz3283 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zuz3284;
    zuz3284 = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE704;
    z2zE704 = (zuz3283 == UINT64_C(0b10));
    bool z3zE897;
    if (z2zE704) {  z3zE897 = (zuz3282 == UINT64_C(0b01));  } else {  z3zE897 = false;  }
    bool z3zE900;
    z3zE900 = z3zE897;
    if (!(z3zE900)) {  goto case_675;  }
    enum zPointerMode z2zE703;
    z2zE703 = sailgen_pointer_mode_encdec_backwards(zuz3284);
    struct zArchPerms zghz3100;
    zghz3100.zASR = false;
    zghz3100.zC = true;
    zghz3100.zLG = true;
    zghz3100.zLM = true;
    zghz3100.zR = true;
    zghz3100.zSL = true;
    zghz3100.zW = true;
    zghz3100.zX = true;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE899;
    z3zE899.ztup0 = zghz3100;
    z3zE899.ztup1 = z2zE703;
    z3zE868 = z3zE899;
    goto finish_match_667;
  }
case_675: ;
  {
    uint64_t zuz3285;
    zuz3285 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3286;
    zuz3286 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zuz3287;
    zuz3287 = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE706;
    z2zE706 = (zuz3286 == UINT64_C(0b11));
    bool z3zE893;
    if (z2zE706) {  z3zE893 = (zuz3285 == UINT64_C(0b01));  } else {  z3zE893 = false;  }
    bool z3zE896;
    z3zE896 = z3zE893;
    if (!(z3zE896)) {  goto case_674;  }
    enum zPointerMode z2zE705;
    z2zE705 = sailgen_pointer_mode_encdec_backwards(zuz3287);
    struct zArchPerms zghz399;
    zghz399.zASR = false;
    zghz399.zC = false;
    zghz399.zLG = false;
    zghz399.zLM = false;
    zghz399.zR = true;
    zghz399.zSL = false;
    zghz399.zW = true;
    zghz399.zX = true;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE895;
    z3zE895.ztup0 = zghz399;
    z3zE895.ztup1 = z2zE705;
    z3zE868 = z3zE895;
    goto finish_match_667;
  }
case_674: ;
  {
    uint64_t zuz3288;
    zuz3288 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3289;
    zuz3289 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE708;
    z2zE708 = (zuz3289 == UINT64_C(0b011));
    bool z3zE889;
    if (z2zE708) {  z3zE889 = (zuz3288 == UINT64_C(0b10));  } else {  z3zE889 = false;  }
    bool z3zE892;
    z3zE892 = z3zE889;
    if (!(z3zE892)) {  goto case_673;  }
    enum zPointerMode z2zE707;
    z2zE707 = sailgen_pointer_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz398;
    zghz398.zASR = false;
    zghz398.zC = true;
    zghz398.zLG = false;
    zghz398.zLM = false;
    zghz398.zR = true;
    zghz398.zSL = false;
    zghz398.zW = false;
    zghz398.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE891;
    z3zE891.ztup0 = zghz398;
    z3zE891.ztup1 = z2zE707;
    z3zE868 = z3zE891;
    goto finish_match_667;
  }
case_673: ;
  {
    uint64_t zuz3290;
    zuz3290 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3291;
    zuz3291 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE710;
    z2zE710 = (zuz3291 == UINT64_C(0b110));
    bool z3zE885;
    if (z2zE710) {  z3zE885 = (zuz3290 == UINT64_C(0b10));  } else {  z3zE885 = false;  }
    bool z3zE888;
    z3zE888 = z3zE885;
    if (!(z3zE888)) {  goto case_672;  }
    enum zPointerMode z2zE709;
    z2zE709 = sailgen_pointer_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz397;
    zghz397.zASR = false;
    zghz397.zC = true;
    zghz397.zLG = false;
    zghz397.zLM = true;
    zghz397.zR = true;
    zghz397.zSL = true;
    zghz397.zW = true;
    zghz397.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE887;
    z3zE887.ztup0 = zghz397;
    z3zE887.ztup1 = z2zE709;
    z3zE868 = z3zE887;
    goto finish_match_667;
  }
case_672: ;
  {
    uint64_t zuz3292;
    zuz3292 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3293;
    zuz3293 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE712;
    z2zE712 = (zuz3293 == UINT64_C(0b111));
    bool z3zE881;
    if (z2zE712) {  z3zE881 = (zuz3292 == UINT64_C(0b10));  } else {  z3zE881 = false;  }
    bool z3zE884;
    z3zE884 = z3zE881;
    if (!(z3zE884)) {  goto case_671;  }
    enum zPointerMode z2zE711;
    z2zE711 = sailgen_pointer_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz396;
    zghz396.zASR = false;
    zghz396.zC = true;
    zghz396.zLG = false;
    zghz396.zLM = true;
    zghz396.zR = true;
    zghz396.zSL = false;
    zghz396.zW = true;
    zghz396.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE883;
    z3zE883.ztup0 = zghz396;
    z3zE883.ztup1 = z2zE711;
    z3zE868 = z3zE883;
    goto finish_match_667;
  }
case_671: ;
  {
    uint64_t zuz3294;
    zuz3294 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3295;
    zuz3295 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE714;
    z2zE714 = (zuz3295 == UINT64_C(0b011));
    bool z3zE877;
    if (z2zE714) {  z3zE877 = (zuz3294 == UINT64_C(0b11));  } else {  z3zE877 = false;  }
    bool z3zE880;
    z3zE880 = z3zE877;
    if (!(z3zE880)) {  goto case_670;  }
    enum zPointerMode z2zE713;
    z2zE713 = sailgen_pointer_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz395;
    zghz395.zASR = false;
    zghz395.zC = true;
    zghz395.zLG = true;
    zghz395.zLM = true;
    zghz395.zR = true;
    zghz395.zSL = false;
    zghz395.zW = false;
    zghz395.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE879;
    z3zE879.ztup0 = zghz395;
    z3zE879.ztup1 = z2zE713;
    z3zE868 = z3zE879;
    goto finish_match_667;
  }
case_670: ;
  {
    uint64_t zuz3296;
    zuz3296 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3297;
    zuz3297 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE716;
    z2zE716 = (zuz3297 == UINT64_C(0b110));
    bool z3zE873;
    if (z2zE716) {  z3zE873 = (zuz3296 == UINT64_C(0b11));  } else {  z3zE873 = false;  }
    bool z3zE876;
    z3zE876 = z3zE873;
    if (!(z3zE876)) {  goto case_669;  }
    enum zPointerMode z2zE715;
    z2zE715 = sailgen_pointer_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz394;
    zghz394.zASR = false;
    zghz394.zC = true;
    zghz394.zLG = true;
    zghz394.zLM = true;
    zghz394.zR = true;
    zghz394.zSL = true;
    zghz394.zW = true;
    zghz394.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE875;
    z3zE875.ztup0 = zghz394;
    z3zE875.ztup1 = z2zE715;
    z3zE868 = z3zE875;
    goto finish_match_667;
  }
case_669: ;
  {
    uint64_t zuz3298;
    zuz3298 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3299;
    zuz3299 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE718;
    z2zE718 = (zuz3299 == UINT64_C(0b111));
    bool z3zE869;
    if (z2zE718) {  z3zE869 = (zuz3298 == UINT64_C(0b11));  } else {  z3zE869 = false;  }
    bool z3zE872;
    z3zE872 = z3zE869;
    if (!(z3zE872)) {  goto case_668;  }
    enum zPointerMode z2zE717;
    z2zE717 = sailgen_pointer_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz393;
    zghz393.zASR = false;
    zghz393.zC = true;
    zghz393.zLG = true;
    zghz393.zLM = true;
    zghz393.zR = true;
    zghz393.zSL = false;
    zghz393.zW = true;
    zghz393.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE871;
    z3zE871.ztup0 = zghz393;
    z3zE871.ztup1 = z2zE717;
    z3zE868 = z3zE871;
    goto finish_match_667;
  }
case_668: ;
  sail_match_failure("ap_p_encdec_32_forwards");
finish_match_667: ;
  z8zE47 = z3zE868;
end_function_682: ;
  return z8zE47;
end_block_exception_683: ;
  struct zArchPerms z8zE136 = { .zASR = false, .zC = false, .zLG = false, .zLM = false, .zR = false, .zSL = false, .zW = false, .zX = false };
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z8zE135 = { .ztup0 = z8zE136, .ztup1 = ((enum zPointerMode)0) };
  return z8zE135;
}



void finish_sailgen_ap_p_encdec_32_forwards(void)
{
}

struct zArchPerms zghz3107;
struct zArchPerms zghz3108;
struct zArchPerms zghz3109;
struct zArchPerms zghz3110;
struct zArchPerms zghz3111;
struct zArchPerms zghz3112;
struct zArchPerms zghz3113;
struct zArchPerms zghz3114;
struct zArchPerms zghz3115;
struct zArchPerms zghz3116;
struct zArchPerms zghz3117;
struct zArchPerms zghz3118;
struct zArchPerms zghz3119;
struct zArchPerms zghz3120;

void startup_sailgen_ap_p_encdec_32_forwards_infallible(void)
{














}

struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 sailgen_ap_p_encdec_32_forwards_infallible(uint64_t zargz3)
{
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z8zE48;
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE925;
  {
    uint64_t zp0z3;
    zp0z3 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zp1z3;
    zp1z3 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE692;
    z2zE692 = (zp1z3 == UINT64_C(0b000));
    bool z3zE978;
    if (z2zE692) {  z3zE978 = (zp0z3 == UINT64_C(0b00));  } else {  z3zE978 = false;  }
    bool z3zE981;
    z3zE981 = z3zE978;
    if (!(z3zE981)) {  goto case_698;  }
    enum zPointerMode z2zE691;
    z2zE691 = sailgen_pointer_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3120;
    zghz3120.zASR = false;
    zghz3120.zC = false;
    zghz3120.zLG = false;
    zghz3120.zLM = false;
    zghz3120.zR = false;
    zghz3120.zSL = false;
    zghz3120.zW = false;
    zghz3120.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE980;
    z3zE980.ztup0 = zghz3120;
    z3zE980.ztup1 = z2zE691;
    z3zE925 = z3zE980;
    goto finish_match_684;
  }
case_698: ;
  {
    uint64_t zuz3300;
    zuz3300 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3301;
    zuz3301 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE694;
    z2zE694 = (zuz3301 == UINT64_C(0b001));
    bool z3zE974;
    if (z2zE694) {  z3zE974 = (zuz3300 == UINT64_C(0b00));  } else {  z3zE974 = false;  }
    bool z3zE977;
    z3zE977 = z3zE974;
    if (!(z3zE977)) {  goto case_697;  }
    enum zPointerMode z2zE693;
    z2zE693 = sailgen_pointer_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3119;
    zghz3119.zASR = false;
    zghz3119.zC = false;
    zghz3119.zLG = false;
    zghz3119.zLM = false;
    zghz3119.zR = true;
    zghz3119.zSL = false;
    zghz3119.zW = false;
    zghz3119.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE976;
    z3zE976.ztup0 = zghz3119;
    z3zE976.ztup1 = z2zE693;
    z3zE925 = z3zE976;
    goto finish_match_684;
  }
case_697: ;
  {
    uint64_t zuz3302;
    zuz3302 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3303;
    zuz3303 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE696;
    z2zE696 = (zuz3303 == UINT64_C(0b100));
    bool z3zE970;
    if (z2zE696) {  z3zE970 = (zuz3302 == UINT64_C(0b00));  } else {  z3zE970 = false;  }
    bool z3zE973;
    z3zE973 = z3zE970;
    if (!(z3zE973)) {  goto case_696;  }
    enum zPointerMode z2zE695;
    z2zE695 = sailgen_pointer_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3118;
    zghz3118.zASR = false;
    zghz3118.zC = false;
    zghz3118.zLG = false;
    zghz3118.zLM = false;
    zghz3118.zR = false;
    zghz3118.zSL = false;
    zghz3118.zW = true;
    zghz3118.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE972;
    z3zE972.ztup0 = zghz3118;
    z3zE972.ztup1 = z2zE695;
    z3zE925 = z3zE972;
    goto finish_match_684;
  }
case_696: ;
  {
    uint64_t zuz3304;
    zuz3304 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3305;
    zuz3305 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE698;
    z2zE698 = (zuz3305 == UINT64_C(0b101));
    bool z3zE966;
    if (z2zE698) {  z3zE966 = (zuz3304 == UINT64_C(0b00));  } else {  z3zE966 = false;  }
    bool z3zE969;
    z3zE969 = z3zE966;
    if (!(z3zE969)) {  goto case_695;  }
    enum zPointerMode z2zE697;
    z2zE697 = sailgen_pointer_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3117;
    zghz3117.zASR = false;
    zghz3117.zC = false;
    zghz3117.zLG = false;
    zghz3117.zLM = false;
    zghz3117.zR = true;
    zghz3117.zSL = false;
    zghz3117.zW = true;
    zghz3117.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE968;
    z3zE968.ztup0 = zghz3117;
    z3zE968.ztup1 = z2zE697;
    z3zE925 = z3zE968;
    goto finish_match_684;
  }
case_695: ;
  {
    uint64_t zuz3306;
    zuz3306 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3307;
    zuz3307 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zp;
    zp = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE700;
    z2zE700 = (zuz3307 == UINT64_C(0b00));
    bool z3zE962;
    if (z2zE700) {  z3zE962 = (zuz3306 == UINT64_C(0b01));  } else {  z3zE962 = false;  }
    bool z3zE965;
    z3zE965 = z3zE962;
    if (!(z3zE965)) {  goto case_694;  }
    enum zPointerMode z2zE699;
    z2zE699 = sailgen_pointer_mode_encdec_backwards(zp);
    struct zArchPerms zghz3116;
    zghz3116.zASR = true;
    zghz3116.zC = true;
    zghz3116.zLG = true;
    zghz3116.zLM = true;
    zghz3116.zR = true;
    zghz3116.zSL = true;
    zghz3116.zW = true;
    zghz3116.zX = true;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE964;
    z3zE964.ztup0 = zghz3116;
    z3zE964.ztup1 = z2zE699;
    z3zE925 = z3zE964;
    goto finish_match_684;
  }
case_694: ;
  {
    uint64_t zuz3308;
    zuz3308 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3309;
    zuz3309 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zuz3310;
    zuz3310 = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE702;
    z2zE702 = (zuz3309 == UINT64_C(0b01));
    bool z3zE958;
    if (z2zE702) {  z3zE958 = (zuz3308 == UINT64_C(0b01));  } else {  z3zE958 = false;  }
    bool z3zE961;
    z3zE961 = z3zE958;
    if (!(z3zE961)) {  goto case_693;  }
    enum zPointerMode z2zE701;
    z2zE701 = sailgen_pointer_mode_encdec_backwards(zuz3310);
    struct zArchPerms zghz3115;
    zghz3115.zASR = false;
    zghz3115.zC = true;
    zghz3115.zLG = true;
    zghz3115.zLM = true;
    zghz3115.zR = true;
    zghz3115.zSL = false;
    zghz3115.zW = false;
    zghz3115.zX = true;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE960;
    z3zE960.ztup0 = zghz3115;
    z3zE960.ztup1 = z2zE701;
    z3zE925 = z3zE960;
    goto finish_match_684;
  }
case_693: ;
  {
    uint64_t zuz3311;
    zuz3311 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3312;
    zuz3312 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zuz3313;
    zuz3313 = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE704;
    z2zE704 = (zuz3312 == UINT64_C(0b10));
    bool z3zE954;
    if (z2zE704) {  z3zE954 = (zuz3311 == UINT64_C(0b01));  } else {  z3zE954 = false;  }
    bool z3zE957;
    z3zE957 = z3zE954;
    if (!(z3zE957)) {  goto case_692;  }
    enum zPointerMode z2zE703;
    z2zE703 = sailgen_pointer_mode_encdec_backwards(zuz3313);
    struct zArchPerms zghz3114;
    zghz3114.zASR = false;
    zghz3114.zC = true;
    zghz3114.zLG = true;
    zghz3114.zLM = true;
    zghz3114.zR = true;
    zghz3114.zSL = true;
    zghz3114.zW = true;
    zghz3114.zX = true;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE956;
    z3zE956.ztup0 = zghz3114;
    z3zE956.ztup1 = z2zE703;
    z3zE925 = z3zE956;
    goto finish_match_684;
  }
case_692: ;
  {
    uint64_t zuz3314;
    zuz3314 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3315;
    zuz3315 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zuz3316;
    zuz3316 = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE706;
    z2zE706 = (zuz3315 == UINT64_C(0b11));
    bool z3zE950;
    if (z2zE706) {  z3zE950 = (zuz3314 == UINT64_C(0b01));  } else {  z3zE950 = false;  }
    bool z3zE953;
    z3zE953 = z3zE950;
    if (!(z3zE953)) {  goto case_691;  }
    enum zPointerMode z2zE705;
    z2zE705 = sailgen_pointer_mode_encdec_backwards(zuz3316);
    struct zArchPerms zghz3113;
    zghz3113.zASR = false;
    zghz3113.zC = false;
    zghz3113.zLG = false;
    zghz3113.zLM = false;
    zghz3113.zR = true;
    zghz3113.zSL = false;
    zghz3113.zW = true;
    zghz3113.zX = true;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE952;
    z3zE952.ztup0 = zghz3113;
    z3zE952.ztup1 = z2zE705;
    z3zE925 = z3zE952;
    goto finish_match_684;
  }
case_691: ;
  {
    uint64_t zuz3317;
    zuz3317 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3318;
    zuz3318 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE708;
    z2zE708 = (zuz3318 == UINT64_C(0b011));
    bool z3zE946;
    if (z2zE708) {  z3zE946 = (zuz3317 == UINT64_C(0b10));  } else {  z3zE946 = false;  }
    bool z3zE949;
    z3zE949 = z3zE946;
    if (!(z3zE949)) {  goto case_690;  }
    enum zPointerMode z2zE707;
    z2zE707 = sailgen_pointer_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3112;
    zghz3112.zASR = false;
    zghz3112.zC = true;
    zghz3112.zLG = false;
    zghz3112.zLM = false;
    zghz3112.zR = true;
    zghz3112.zSL = false;
    zghz3112.zW = false;
    zghz3112.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE948;
    z3zE948.ztup0 = zghz3112;
    z3zE948.ztup1 = z2zE707;
    z3zE925 = z3zE948;
    goto finish_match_684;
  }
case_690: ;
  {
    uint64_t zuz3319;
    zuz3319 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3320;
    zuz3320 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE710;
    z2zE710 = (zuz3320 == UINT64_C(0b110));
    bool z3zE942;
    if (z2zE710) {  z3zE942 = (zuz3319 == UINT64_C(0b10));  } else {  z3zE942 = false;  }
    bool z3zE945;
    z3zE945 = z3zE942;
    if (!(z3zE945)) {  goto case_689;  }
    enum zPointerMode z2zE709;
    z2zE709 = sailgen_pointer_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3111;
    zghz3111.zASR = false;
    zghz3111.zC = true;
    zghz3111.zLG = false;
    zghz3111.zLM = true;
    zghz3111.zR = true;
    zghz3111.zSL = true;
    zghz3111.zW = true;
    zghz3111.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE944;
    z3zE944.ztup0 = zghz3111;
    z3zE944.ztup1 = z2zE709;
    z3zE925 = z3zE944;
    goto finish_match_684;
  }
case_689: ;
  {
    uint64_t zuz3321;
    zuz3321 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3322;
    zuz3322 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE712;
    z2zE712 = (zuz3322 == UINT64_C(0b111));
    bool z3zE938;
    if (z2zE712) {  z3zE938 = (zuz3321 == UINT64_C(0b10));  } else {  z3zE938 = false;  }
    bool z3zE941;
    z3zE941 = z3zE938;
    if (!(z3zE941)) {  goto case_688;  }
    enum zPointerMode z2zE711;
    z2zE711 = sailgen_pointer_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3110;
    zghz3110.zASR = false;
    zghz3110.zC = true;
    zghz3110.zLG = false;
    zghz3110.zLM = true;
    zghz3110.zR = true;
    zghz3110.zSL = false;
    zghz3110.zW = true;
    zghz3110.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE940;
    z3zE940.ztup0 = zghz3110;
    z3zE940.ztup1 = z2zE711;
    z3zE925 = z3zE940;
    goto finish_match_684;
  }
case_688: ;
  {
    uint64_t zuz3323;
    zuz3323 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3324;
    zuz3324 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE714;
    z2zE714 = (zuz3324 == UINT64_C(0b011));
    bool z3zE934;
    if (z2zE714) {  z3zE934 = (zuz3323 == UINT64_C(0b11));  } else {  z3zE934 = false;  }
    bool z3zE937;
    z3zE937 = z3zE934;
    if (!(z3zE937)) {  goto case_687;  }
    enum zPointerMode z2zE713;
    z2zE713 = sailgen_pointer_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3109;
    zghz3109.zASR = false;
    zghz3109.zC = true;
    zghz3109.zLG = true;
    zghz3109.zLM = true;
    zghz3109.zR = true;
    zghz3109.zSL = false;
    zghz3109.zW = false;
    zghz3109.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE936;
    z3zE936.ztup0 = zghz3109;
    z3zE936.ztup1 = z2zE713;
    z3zE925 = z3zE936;
    goto finish_match_684;
  }
case_687: ;
  {
    uint64_t zuz3325;
    zuz3325 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3326;
    zuz3326 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE716;
    z2zE716 = (zuz3326 == UINT64_C(0b110));
    bool z3zE930;
    if (z2zE716) {  z3zE930 = (zuz3325 == UINT64_C(0b11));  } else {  z3zE930 = false;  }
    bool z3zE933;
    z3zE933 = z3zE930;
    if (!(z3zE933)) {  goto case_686;  }
    enum zPointerMode z2zE715;
    z2zE715 = sailgen_pointer_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3108;
    zghz3108.zASR = false;
    zghz3108.zC = true;
    zghz3108.zLG = true;
    zghz3108.zLM = true;
    zghz3108.zR = true;
    zghz3108.zSL = true;
    zghz3108.zW = true;
    zghz3108.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE932;
    z3zE932.ztup0 = zghz3108;
    z3zE932.ztup1 = z2zE715;
    z3zE925 = z3zE932;
    goto finish_match_684;
  }
case_686: ;
  {
    uint64_t zuz3327;
    zuz3327 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3328;
    zuz3328 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE718;
    z2zE718 = (zuz3328 == UINT64_C(0b111));
    bool z3zE926;
    if (z2zE718) {  z3zE926 = (zuz3327 == UINT64_C(0b11));  } else {  z3zE926 = false;  }
    bool z3zE929;
    z3zE929 = z3zE926;
    if (!(z3zE929)) {  goto case_685;  }
    enum zPointerMode z2zE717;
    z2zE717 = sailgen_pointer_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3107;
    zghz3107.zASR = false;
    zghz3107.zC = true;
    zghz3107.zLG = true;
    zghz3107.zLM = true;
    zghz3107.zR = true;
    zghz3107.zSL = false;
    zghz3107.zW = true;
    zghz3107.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE928;
    z3zE928.ztup0 = zghz3107;
    z3zE928.ztup1 = z2zE717;
    z3zE925 = z3zE928;
    goto finish_match_684;
  }
case_685: ;
finish_match_684: ;
  z8zE48 = z3zE925;
end_function_699: ;
  return z8zE48;
end_block_exception_700: ;
  struct zArchPerms z8zE138 = { .zASR = false, .zC = false, .zLG = false, .zLM = false, .zR = false, .zSL = false, .zW = false, .zX = false };
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z8zE137 = { .ztup0 = z8zE138, .ztup1 = ((enum zPointerMode)0) };
  return z8zE137;
}



void finish_sailgen_ap_p_encdec_32_forwards_infallible(void)
{
}

lbits zghz3121;
lbits zghz3122;
lbits zghz3123;
lbits zghz3124;
lbits zghz3125;
lbits zghz3126;
lbits zghz3127;
lbits zghz3128;
lbits zghz3129;
lbits zghz3130;
lbits zghz3131;
lbits zghz3132;
lbits zghz3133;
lbits zghz3134;

void startup_sailgen_ap_p_encdec_32_backwards(void)
{
  CREATE(lbits)(&zghz3121);
  CREATE(lbits)(&zghz3122);
  CREATE(lbits)(&zghz3123);
  CREATE(lbits)(&zghz3124);
  CREATE(lbits)(&zghz3125);
  CREATE(lbits)(&zghz3126);
  CREATE(lbits)(&zghz3127);
  CREATE(lbits)(&zghz3128);
  CREATE(lbits)(&zghz3129);
  CREATE(lbits)(&zghz3130);
  CREATE(lbits)(&zghz3131);
  CREATE(lbits)(&zghz3132);
  CREATE(lbits)(&zghz3133);
  CREATE(lbits)(&zghz3134);
}

uint64_t sailgen_ap_p_encdec_32_backwards(struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 zargz3)
{
  uint64_t z8zE49;
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 zhead_expz3;
  zhead_expz3 = zargz3;
  struct zoptionzIbzK z2zE548;
  CREATE(zoptionzIbzK)(&z2zE548);
  {
    {
      bool zp0z3;
      zp0z3 = zhead_expz3.ztup0.zR;
      bool zp1z3;
      zp1z3 = zhead_expz3.ztup0.zW;
      bool zp2z3;
      zp2z3 = zhead_expz3.ztup0.zC;
      bool zp3z3;
      zp3z3 = zhead_expz3.ztup0.zLM;
      bool zp4z3;
      zp4z3 = zhead_expz3.ztup0.zLG;
      bool zp5z3;
      zp5z3 = zhead_expz3.ztup0.zSL;
      bool zp6z3;
      zp6z3 = zhead_expz3.ztup0.zX;
      bool zp7z3;
      zp7z3 = zhead_expz3.ztup0.zASR;
      enum zPointerMode zmapping0z3;
      zmapping0z3 = zhead_expz3.ztup1;
      bool z2zE547;
      {
        bool z2zE546;
        {
          bool z2zE545;
          {
            bool z2zE544;
            {
              bool z2zE543;
              {
                bool z2zE542;
                {
                  bool z2zE541;
                  {
                    bool z2zE540;
                    z2zE540 = sailgen_pointer_mode_encdec_forwards_matches(zmapping0z3);
                    bool z3zE396;
                    if (z2zE540) {  z3zE396 = eq_bool(zp7z3, false);  } else {  z3zE396 = false;  }
                    z2zE541 = z3zE396;
                  }
                  bool z3zE397;
                  if (z2zE541) {  z3zE397 = eq_bool(zp6z3, false);  } else {  z3zE397 = false;  }
                  z2zE542 = z3zE397;
                }
                bool z3zE398;
                if (z2zE542) {  z3zE398 = eq_bool(zp5z3, false);  } else {  z3zE398 = false;  }
                z2zE543 = z3zE398;
              }
              bool z3zE399;
              if (z2zE543) {  z3zE399 = eq_bool(zp4z3, false);  } else {  z3zE399 = false;  }
              z2zE544 = z3zE399;
            }
            bool z3zE400;
            if (z2zE544) {  z3zE400 = eq_bool(zp3z3, false);  } else {  z3zE400 = false;  }
            z2zE545 = z3zE400;
          }
          bool z3zE401;
          if (z2zE545) {  z3zE401 = eq_bool(zp2z3, false);  } else {  z3zE401 = false;  }
          z2zE546 = z3zE401;
        }
        bool z3zE402;
        if (z2zE546) {  z3zE402 = eq_bool(zp1z3, false);  } else {  z3zE402 = false;  }
        z2zE547 = z3zE402;
      }
      bool z3zE403;
      if (z2zE547) {  z3zE403 = eq_bool(zp0z3, false);  } else {  z3zE403 = false;  }
      bool z3zE407;
      z3zE407 = z3zE403;
      if (!(z3zE407)) {  goto case_415;  }
      uint64_t z2zE539;
      z2zE539 = sailgen_pointer_mode_encdec_forwards_infallible(zmapping0z3);
      {
        uint64_t z1zE31;
        z1zE31 = z2zE539;
        bool z3zE406;
        z3zE406 = (z1zE31 == UINT64_C(0b0));
        if (!(z3zE406)) {  goto case_418;  }
        {
          RECREATE(lbits)(&zghz3134);
          CONVERT_OF(lbits, fbits)(&zghz3134, UINT64_C(0b00000), UINT64_C(5) , true);
          sailgen_SomezIbzK(&z2zE548, zghz3134);
        }
        goto finish_match_416;
      }
    case_418: ;
      {
        sailgen_NonezIbzK(&z2zE548, UNIT);
        goto finish_match_416;
      }
    case_417: ;
    finish_match_416: ;
      goto finish_match_413;
    }
  case_415: ;
    {
      sailgen_NonezIbzK(&z2zE548, UNIT);
      goto finish_match_413;
    }
  case_414: ;
  finish_match_413: ;
  }
  uint64_t z3zE408;
  {
    if (z2zE548.kind != Kind_zSomezIbzK) goto case_537;
    uint64_t zresult;
    zresult = CONVERT_OF(fbits, lbits)(z2zE548.variants.zSomezIbzK, true);
    z3zE408 = zresult;
    goto finish_match_419;
  }
case_537: ;
  {
    /* complete */
    struct zoptionzIbzK z2zE558;
    CREATE(zoptionzIbzK)(&z2zE558);
    {
      {
        bool zuz331;
        zuz331 = zhead_expz3.ztup0.zR;
        bool zuz332;
        zuz332 = zhead_expz3.ztup0.zW;
        bool zuz333;
        zuz333 = zhead_expz3.ztup0.zC;
        bool zuz334;
        zuz334 = zhead_expz3.ztup0.zLM;
        bool zuz335;
        zuz335 = zhead_expz3.ztup0.zLG;
        bool zuz336;
        zuz336 = zhead_expz3.ztup0.zSL;
        bool zuz337;
        zuz337 = zhead_expz3.ztup0.zX;
        bool zuz338;
        zuz338 = zhead_expz3.ztup0.zASR;
        enum zPointerMode zmapping1z3;
        zmapping1z3 = zhead_expz3.ztup1;
        bool z2zE557;
        {
          bool z2zE556;
          {
            bool z2zE555;
            {
              bool z2zE554;
              {
                bool z2zE553;
                {
                  bool z2zE552;
                  {
                    bool z2zE551;
                    {
                      bool z2zE550;
                      z2zE550 = sailgen_pointer_mode_encdec_forwards_matches(zmapping1z3);
                      bool z3zE411;
                      if (z2zE550) {  z3zE411 = eq_bool(zuz338, false);  } else {  z3zE411 = false;  }
                      z2zE551 = z3zE411;
                    }
                    bool z3zE412;
                    if (z2zE551) {  z3zE412 = eq_bool(zuz337, false);  } else {  z3zE412 = false;  }
                    z2zE552 = z3zE412;
                  }
                  bool z3zE413;
                  if (z2zE552) {  z3zE413 = eq_bool(zuz336, false);  } else {  z3zE413 = false;  }
                  z2zE553 = z3zE413;
                }
                bool z3zE414;
                if (z2zE553) {  z3zE414 = eq_bool(zuz335, false);  } else {  z3zE414 = false;  }
                z2zE554 = z3zE414;
              }
              bool z3zE415;
              if (z2zE554) {  z3zE415 = eq_bool(zuz334, false);  } else {  z3zE415 = false;  }
              z2zE555 = z3zE415;
            }
            bool z3zE416;
            if (z2zE555) {  z3zE416 = eq_bool(zuz333, false);  } else {  z3zE416 = false;  }
            z2zE556 = z3zE416;
          }
          bool z3zE417;
          if (z2zE556) {  z3zE417 = eq_bool(zuz332, false);  } else {  z3zE417 = false;  }
          z2zE557 = z3zE417;
        }
        bool z3zE418;
        if (z2zE557) {  z3zE418 = eq_bool(zuz331, true);  } else {  z3zE418 = false;  }
        bool z3zE422;
        z3zE422 = z3zE418;
        if (!(z3zE422)) {  goto case_423;  }
        uint64_t z2zE549;
        z2zE549 = sailgen_pointer_mode_encdec_forwards_infallible(zmapping1z3);
        {
          uint64_t z1zE30;
          z1zE30 = z2zE549;
          bool z3zE421;
          z3zE421 = (z1zE30 == UINT64_C(0b0));
          if (!(z3zE421)) {  goto case_426;  }
          {
            RECREATE(lbits)(&zghz3133);
            CONVERT_OF(lbits, fbits)(&zghz3133, UINT64_C(0b00001), UINT64_C(5) , true);
            sailgen_SomezIbzK(&z2zE558, zghz3133);
          }
          goto finish_match_424;
        }
      case_426: ;
        {
          sailgen_NonezIbzK(&z2zE558, UNIT);
          goto finish_match_424;
        }
      case_425: ;
      finish_match_424: ;
        goto finish_match_421;
      }
    case_423: ;
      {
        sailgen_NonezIbzK(&z2zE558, UNIT);
        goto finish_match_421;
      }
    case_422: ;
    finish_match_421: ;
    }
    uint64_t z3zE423;
    {
      if (z2zE558.kind != Kind_zSomezIbzK) goto case_536;
      uint64_t zuz339;
      zuz339 = CONVERT_OF(fbits, lbits)(z2zE558.variants.zSomezIbzK, true);
      z3zE423 = zuz339;
      goto finish_match_427;
    }
  case_536: ;
    {
      /* complete */
      struct zoptionzIbzK z2zE568;
      CREATE(zoptionzIbzK)(&z2zE568);
      {
        {
          bool zuz340;
          zuz340 = zhead_expz3.ztup0.zR;
          bool zuz341;
          zuz341 = zhead_expz3.ztup0.zW;
          bool zuz342;
          zuz342 = zhead_expz3.ztup0.zC;
          bool zuz343;
          zuz343 = zhead_expz3.ztup0.zLM;
          bool zuz344;
          zuz344 = zhead_expz3.ztup0.zLG;
          bool zuz345;
          zuz345 = zhead_expz3.ztup0.zSL;
          bool zuz346;
          zuz346 = zhead_expz3.ztup0.zX;
          bool zuz347;
          zuz347 = zhead_expz3.ztup0.zASR;
          enum zPointerMode zmapping2z3;
          zmapping2z3 = zhead_expz3.ztup1;
          bool z2zE567;
          {
            bool z2zE566;
            {
              bool z2zE565;
              {
                bool z2zE564;
                {
                  bool z2zE563;
                  {
                    bool z2zE562;
                    {
                      bool z2zE561;
                      {
                        bool z2zE560;
                        z2zE560 = sailgen_pointer_mode_encdec_forwards_matches(zmapping2z3);
                        bool z3zE426;
                        if (z2zE560) {  z3zE426 = eq_bool(zuz347, false);  } else {  z3zE426 = false;  }
                        z2zE561 = z3zE426;
                      }
                      bool z3zE427;
                      if (z2zE561) {  z3zE427 = eq_bool(zuz346, false);  } else {  z3zE427 = false;  }
                      z2zE562 = z3zE427;
                    }
                    bool z3zE428;
                    if (z2zE562) {  z3zE428 = eq_bool(zuz345, false);  } else {  z3zE428 = false;  }
                    z2zE563 = z3zE428;
                  }
                  bool z3zE429;
                  if (z2zE563) {  z3zE429 = eq_bool(zuz344, false);  } else {  z3zE429 = false;  }
                  z2zE564 = z3zE429;
                }
                bool z3zE430;
                if (z2zE564) {  z3zE430 = eq_bool(zuz343, false);  } else {  z3zE430 = false;  }
                z2zE565 = z3zE430;
              }
              bool z3zE431;
              if (z2zE565) {  z3zE431 = eq_bool(zuz342, false);  } else {  z3zE431 = false;  }
              z2zE566 = z3zE431;
            }
            bool z3zE432;
            if (z2zE566) {  z3zE432 = eq_bool(zuz341, true);  } else {  z3zE432 = false;  }
            z2zE567 = z3zE432;
          }
          bool z3zE433;
          if (z2zE567) {  z3zE433 = eq_bool(zuz340, false);  } else {  z3zE433 = false;  }
          bool z3zE437;
          z3zE437 = z3zE433;
          if (!(z3zE437)) {  goto case_431;  }
          uint64_t z2zE559;
          z2zE559 = sailgen_pointer_mode_encdec_forwards_infallible(zmapping2z3);
          {
            uint64_t z1zE29;
            z1zE29 = z2zE559;
            bool z3zE436;
            z3zE436 = (z1zE29 == UINT64_C(0b0));
            if (!(z3zE436)) {  goto case_434;  }
            {
              RECREATE(lbits)(&zghz3132);
              CONVERT_OF(lbits, fbits)(&zghz3132, UINT64_C(0b00100), UINT64_C(5) , true);
              sailgen_SomezIbzK(&z2zE568, zghz3132);
            }
            goto finish_match_432;
          }
        case_434: ;
          {
            sailgen_NonezIbzK(&z2zE568, UNIT);
            goto finish_match_432;
          }
        case_433: ;
        finish_match_432: ;
          goto finish_match_429;
        }
      case_431: ;
        {
          sailgen_NonezIbzK(&z2zE568, UNIT);
          goto finish_match_429;
        }
      case_430: ;
      finish_match_429: ;
      }
      uint64_t z3zE438;
      {
        if (z2zE568.kind != Kind_zSomezIbzK) goto case_535;
        uint64_t zuz348;
        zuz348 = CONVERT_OF(fbits, lbits)(z2zE568.variants.zSomezIbzK, true);
        z3zE438 = zuz348;
        goto finish_match_435;
      }
    case_535: ;
      {
        /* complete */
        struct zoptionzIbzK z2zE578;
        CREATE(zoptionzIbzK)(&z2zE578);
        {
          {
            bool zuz349;
            zuz349 = zhead_expz3.ztup0.zR;
            bool zuz350;
            zuz350 = zhead_expz3.ztup0.zW;
            bool zuz351;
            zuz351 = zhead_expz3.ztup0.zC;
            bool zuz352;
            zuz352 = zhead_expz3.ztup0.zLM;
            bool zuz353;
            zuz353 = zhead_expz3.ztup0.zLG;
            bool zuz354;
            zuz354 = zhead_expz3.ztup0.zSL;
            bool zuz355;
            zuz355 = zhead_expz3.ztup0.zX;
            bool zuz356;
            zuz356 = zhead_expz3.ztup0.zASR;
            enum zPointerMode zmapping3z3;
            zmapping3z3 = zhead_expz3.ztup1;
            bool z2zE577;
            {
              bool z2zE576;
              {
                bool z2zE575;
                {
                  bool z2zE574;
                  {
                    bool z2zE573;
                    {
                      bool z2zE572;
                      {
                        bool z2zE571;
                        {
                          bool z2zE570;
                          z2zE570 = sailgen_pointer_mode_encdec_forwards_matches(zmapping3z3);
                          bool z3zE441;
                          if (z2zE570) {  z3zE441 = eq_bool(zuz356, false);  } else {  z3zE441 = false;  }
                          z2zE571 = z3zE441;
                        }
                        bool z3zE442;
                        if (z2zE571) {  z3zE442 = eq_bool(zuz355, false);  } else {  z3zE442 = false;  }
                        z2zE572 = z3zE442;
                      }
                      bool z3zE443;
                      if (z2zE572) {  z3zE443 = eq_bool(zuz354, false);  } else {  z3zE443 = false;  }
                      z2zE573 = z3zE443;
                    }
                    bool z3zE444;
                    if (z2zE573) {  z3zE444 = eq_bool(zuz353, false);  } else {  z3zE444 = false;  }
                    z2zE574 = z3zE444;
                  }
                  bool z3zE445;
                  if (z2zE574) {  z3zE445 = eq_bool(zuz352, false);  } else {  z3zE445 = false;  }
                  z2zE575 = z3zE445;
                }
                bool z3zE446;
                if (z2zE575) {  z3zE446 = eq_bool(zuz351, false);  } else {  z3zE446 = false;  }
                z2zE576 = z3zE446;
              }
              bool z3zE447;
              if (z2zE576) {  z3zE447 = eq_bool(zuz350, true);  } else {  z3zE447 = false;  }
              z2zE577 = z3zE447;
            }
            bool z3zE448;
            if (z2zE577) {  z3zE448 = eq_bool(zuz349, true);  } else {  z3zE448 = false;  }
            bool z3zE452;
            z3zE452 = z3zE448;
            if (!(z3zE452)) {  goto case_439;  }
            uint64_t z2zE569;
            z2zE569 = sailgen_pointer_mode_encdec_forwards_infallible(zmapping3z3);
            {
              uint64_t z1zE28;
              z1zE28 = z2zE569;
              bool z3zE451;
              z3zE451 = (z1zE28 == UINT64_C(0b0));
              if (!(z3zE451)) {  goto case_442;  }
              {
                RECREATE(lbits)(&zghz3131);
                CONVERT_OF(lbits, fbits)(&zghz3131, UINT64_C(0b00101), UINT64_C(5) , true);
                sailgen_SomezIbzK(&z2zE578, zghz3131);
              }
              goto finish_match_440;
            }
          case_442: ;
            {
              sailgen_NonezIbzK(&z2zE578, UNIT);
              goto finish_match_440;
            }
          case_441: ;
          finish_match_440: ;
            goto finish_match_437;
          }
        case_439: ;
          {
            sailgen_NonezIbzK(&z2zE578, UNIT);
            goto finish_match_437;
          }
        case_438: ;
        finish_match_437: ;
        }
        uint64_t z3zE453;
        {
          if (z2zE578.kind != Kind_zSomezIbzK) goto case_534;
          uint64_t zuz357;
          zuz357 = CONVERT_OF(fbits, lbits)(z2zE578.variants.zSomezIbzK, true);
          z3zE453 = zuz357;
          goto finish_match_443;
        }
      case_534: ;
        {
          /* complete */
          struct zoptionzIbzK z2zE591;
          CREATE(zoptionzIbzK)(&z2zE591);
          {
            {
              bool zuz358;
              zuz358 = zhead_expz3.ztup0.zR;
              bool zuz359;
              zuz359 = zhead_expz3.ztup0.zW;
              bool zuz360;
              zuz360 = zhead_expz3.ztup0.zC;
              bool zuz361;
              zuz361 = zhead_expz3.ztup0.zLM;
              bool zuz362;
              zuz362 = zhead_expz3.ztup0.zLG;
              bool zuz363;
              zuz363 = zhead_expz3.ztup0.zSL;
              bool zuz364;
              zuz364 = zhead_expz3.ztup0.zX;
              bool zuz365;
              zuz365 = zhead_expz3.ztup0.zASR;
              enum zPointerMode zmapping4z3;
              zmapping4z3 = zhead_expz3.ztup1;
              bool z2zE590;
              {
                bool z2zE589;
                {
                  bool z2zE588;
                  {
                    bool z2zE587;
                    {
                      bool z2zE586;
                      {
                        bool z2zE585;
                        {
                          bool z2zE584;
                          {
                            bool z2zE583;
                            z2zE583 = sailgen_pointer_mode_encdec_forwards_matches(zmapping4z3);
                            bool z3zE456;
                            if (z2zE583) {  z3zE456 = eq_bool(zuz365, true);  } else {  z3zE456 = false;  }
                            z2zE584 = z3zE456;
                          }
                          bool z3zE457;
                          if (z2zE584) {  z3zE457 = eq_bool(zuz364, true);  } else {  z3zE457 = false;  }
                          z2zE585 = z3zE457;
                        }
                        bool z3zE458;
                        if (z2zE585) {  z3zE458 = eq_bool(zuz363, true);  } else {  z3zE458 = false;  }
                        z2zE586 = z3zE458;
                      }
                      bool z3zE459;
                      if (z2zE586) {  z3zE459 = eq_bool(zuz362, true);  } else {  z3zE459 = false;  }
                      z2zE587 = z3zE459;
                    }
                    bool z3zE460;
                    if (z2zE587) {  z3zE460 = eq_bool(zuz361, true);  } else {  z3zE460 = false;  }
                    z2zE588 = z3zE460;
                  }
                  bool z3zE461;
                  if (z2zE588) {  z3zE461 = eq_bool(zuz360, true);  } else {  z3zE461 = false;  }
                  z2zE589 = z3zE461;
                }
                bool z3zE462;
                if (z2zE589) {  z3zE462 = eq_bool(zuz359, true);  } else {  z3zE462 = false;  }
                z2zE590 = z3zE462;
              }
              bool z3zE463;
              if (z2zE590) {  z3zE463 = eq_bool(zuz358, true);  } else {  z3zE463 = false;  }
              bool z3zE467;
              z3zE467 = z3zE463;
              if (!(z3zE467)) {  goto case_447;  }
              uint64_t z2zE579;
              z2zE579 = sailgen_pointer_mode_encdec_forwards_infallible(zmapping4z3);
              {
                uint64_t zp;
                zp = z2zE579;
                uint64_t z2zE582;
                {
                  uint64_t z2zE581;
                  {
                    uint64_t z2zE580;
                    z2zE580 = zp;
                    z2zE581 = (UINT64_C(0b00) << 1) | z2zE580;
                  }
                  z2zE582 = (UINT64_C(0b01) << 3) | z2zE581;
                }
                {
                  RECREATE(lbits)(&zghz3130);
                  CONVERT_OF(lbits, fbits)(&zghz3130, z2zE582, UINT64_C(5) , true);
                  sailgen_SomezIbzK(&z2zE591, zghz3130);
                }
                goto finish_match_448;
              }
            case_450: ;
              {
                sailgen_NonezIbzK(&z2zE591, UNIT);
                goto finish_match_448;
              }
            case_449: ;
            finish_match_448: ;
              goto finish_match_445;
            }
          case_447: ;
            {
              sailgen_NonezIbzK(&z2zE591, UNIT);
              goto finish_match_445;
            }
          case_446: ;
          finish_match_445: ;
          }
          uint64_t z3zE468;
          {
            if (z2zE591.kind != Kind_zSomezIbzK) goto case_533;
            uint64_t zuz366;
            zuz366 = CONVERT_OF(fbits, lbits)(z2zE591.variants.zSomezIbzK, true);
            z3zE468 = zuz366;
            goto finish_match_451;
          }
        case_533: ;
          {
            /* complete */
            struct zoptionzIbzK z2zE604;
            CREATE(zoptionzIbzK)(&z2zE604);
            {
              {
                bool zuz367;
                zuz367 = zhead_expz3.ztup0.zR;
                bool zuz368;
                zuz368 = zhead_expz3.ztup0.zW;
                bool zuz369;
                zuz369 = zhead_expz3.ztup0.zC;
                bool zuz370;
                zuz370 = zhead_expz3.ztup0.zLM;
                bool zuz371;
                zuz371 = zhead_expz3.ztup0.zLG;
                bool zuz372;
                zuz372 = zhead_expz3.ztup0.zSL;
                bool zuz373;
                zuz373 = zhead_expz3.ztup0.zX;
                bool zuz374;
                zuz374 = zhead_expz3.ztup0.zASR;
                enum zPointerMode zmapping5z3;
                zmapping5z3 = zhead_expz3.ztup1;
                bool z2zE603;
                {
                  bool z2zE602;
                  {
                    bool z2zE601;
                    {
                      bool z2zE600;
                      {
                        bool z2zE599;
                        {
                          bool z2zE598;
                          {
                            bool z2zE597;
                            {
                              bool z2zE596;
                              z2zE596 = sailgen_pointer_mode_encdec_forwards_matches(zmapping5z3);
                              bool z3zE471;
                              if (z2zE596) {  z3zE471 = eq_bool(zuz374, false);  } else {  z3zE471 = false;  }
                              z2zE597 = z3zE471;
                            }
                            bool z3zE472;
                            if (z2zE597) {  z3zE472 = eq_bool(zuz373, true);  } else {  z3zE472 = false;  }
                            z2zE598 = z3zE472;
                          }
                          bool z3zE473;
                          if (z2zE598) {  z3zE473 = eq_bool(zuz372, false);  } else {  z3zE473 = false;  }
                          z2zE599 = z3zE473;
                        }
                        bool z3zE474;
                        if (z2zE599) {  z3zE474 = eq_bool(zuz371, true);  } else {  z3zE474 = false;  }
                        z2zE600 = z3zE474;
                      }
                      bool z3zE475;
                      if (z2zE600) {  z3zE475 = eq_bool(zuz370, true);  } else {  z3zE475 = false;  }
                      z2zE601 = z3zE475;
                    }
                    bool z3zE476;
                    if (z2zE601) {  z3zE476 = eq_bool(zuz369, true);  } else {  z3zE476 = false;  }
                    z2zE602 = z3zE476;
                  }
                  bool z3zE477;
                  if (z2zE602) {  z3zE477 = eq_bool(zuz368, false);  } else {  z3zE477 = false;  }
                  z2zE603 = z3zE477;
                }
                bool z3zE478;
                if (z2zE603) {  z3zE478 = eq_bool(zuz367, true);  } else {  z3zE478 = false;  }
                bool z3zE482;
                z3zE482 = z3zE478;
                if (!(z3zE482)) {  goto case_455;  }
                uint64_t z2zE592;
                z2zE592 = sailgen_pointer_mode_encdec_forwards_infallible(zmapping5z3);
                {
                  uint64_t zuz375;
                  zuz375 = z2zE592;
                  uint64_t z2zE595;
                  {
                    uint64_t z2zE594;
                    {
                      uint64_t z2zE593;
                      z2zE593 = zuz375;
                      z2zE594 = (UINT64_C(0b01) << 1) | z2zE593;
                    }
                    z2zE595 = (UINT64_C(0b01) << 3) | z2zE594;
                  }
                  {
                    RECREATE(lbits)(&zghz3129);
                    CONVERT_OF(lbits, fbits)(&zghz3129, z2zE595, UINT64_C(5) , true);
                    sailgen_SomezIbzK(&z2zE604, zghz3129);
                  }
                  goto finish_match_456;
                }
              case_458: ;
                {
                  sailgen_NonezIbzK(&z2zE604, UNIT);
                  goto finish_match_456;
                }
              case_457: ;
              finish_match_456: ;
                goto finish_match_453;
              }
            case_455: ;
              {
                sailgen_NonezIbzK(&z2zE604, UNIT);
                goto finish_match_453;
              }
            case_454: ;
            finish_match_453: ;
            }
            uint64_t z3zE483;
            {
              if (z2zE604.kind != Kind_zSomezIbzK) goto case_532;
              uint64_t zuz376;
              zuz376 = CONVERT_OF(fbits, lbits)(z2zE604.variants.zSomezIbzK, true);
              z3zE483 = zuz376;
              goto finish_match_459;
            }
          case_532: ;
            {
              /* complete */
              struct zoptionzIbzK z2zE617;
              CREATE(zoptionzIbzK)(&z2zE617);
              {
                {
                  bool zuz377;
                  zuz377 = zhead_expz3.ztup0.zR;
                  bool zuz378;
                  zuz378 = zhead_expz3.ztup0.zW;
                  bool zuz379;
                  zuz379 = zhead_expz3.ztup0.zC;
                  bool zuz380;
                  zuz380 = zhead_expz3.ztup0.zLM;
                  bool zuz381;
                  zuz381 = zhead_expz3.ztup0.zLG;
                  bool zuz382;
                  zuz382 = zhead_expz3.ztup0.zSL;
                  bool zuz383;
                  zuz383 = zhead_expz3.ztup0.zX;
                  bool zuz384;
                  zuz384 = zhead_expz3.ztup0.zASR;
                  enum zPointerMode zmapping6z3;
                  zmapping6z3 = zhead_expz3.ztup1;
                  bool z2zE616;
                  {
                    bool z2zE615;
                    {
                      bool z2zE614;
                      {
                        bool z2zE613;
                        {
                          bool z2zE612;
                          {
                            bool z2zE611;
                            {
                              bool z2zE610;
                              {
                                bool z2zE609;
                                z2zE609 = sailgen_pointer_mode_encdec_forwards_matches(zmapping6z3);
                                bool z3zE486;
                                if (z2zE609) {  z3zE486 = eq_bool(zuz384, false);  } else {  z3zE486 = false;  }
                                z2zE610 = z3zE486;
                              }
                              bool z3zE487;
                              if (z2zE610) {  z3zE487 = eq_bool(zuz383, true);  } else {  z3zE487 = false;  }
                              z2zE611 = z3zE487;
                            }
                            bool z3zE488;
                            if (z2zE611) {  z3zE488 = eq_bool(zuz382, true);  } else {  z3zE488 = false;  }
                            z2zE612 = z3zE488;
                          }
                          bool z3zE489;
                          if (z2zE612) {  z3zE489 = eq_bool(zuz381, true);  } else {  z3zE489 = false;  }
                          z2zE613 = z3zE489;
                        }
                        bool z3zE490;
                        if (z2zE613) {  z3zE490 = eq_bool(zuz380, true);  } else {  z3zE490 = false;  }
                        z2zE614 = z3zE490;
                      }
                      bool z3zE491;
                      if (z2zE614) {  z3zE491 = eq_bool(zuz379, true);  } else {  z3zE491 = false;  }
                      z2zE615 = z3zE491;
                    }
                    bool z3zE492;
                    if (z2zE615) {  z3zE492 = eq_bool(zuz378, true);  } else {  z3zE492 = false;  }
                    z2zE616 = z3zE492;
                  }
                  bool z3zE493;
                  if (z2zE616) {  z3zE493 = eq_bool(zuz377, true);  } else {  z3zE493 = false;  }
                  bool z3zE497;
                  z3zE497 = z3zE493;
                  if (!(z3zE497)) {  goto case_463;  }
                  uint64_t z2zE605;
                  z2zE605 = sailgen_pointer_mode_encdec_forwards_infallible(zmapping6z3);
                  {
                    uint64_t zuz385;
                    zuz385 = z2zE605;
                    uint64_t z2zE608;
                    {
                      uint64_t z2zE607;
                      {
                        uint64_t z2zE606;
                        z2zE606 = zuz385;
                        z2zE607 = (UINT64_C(0b10) << 1) | z2zE606;
                      }
                      z2zE608 = (UINT64_C(0b01) << 3) | z2zE607;
                    }
                    {
                      RECREATE(lbits)(&zghz3128);
                      CONVERT_OF(lbits, fbits)(&zghz3128, z2zE608, UINT64_C(5) , true);
                      sailgen_SomezIbzK(&z2zE617, zghz3128);
                    }
                    goto finish_match_464;
                  }
                case_466: ;
                  {
                    sailgen_NonezIbzK(&z2zE617, UNIT);
                    goto finish_match_464;
                  }
                case_465: ;
                finish_match_464: ;
                  goto finish_match_461;
                }
              case_463: ;
                {
                  sailgen_NonezIbzK(&z2zE617, UNIT);
                  goto finish_match_461;
                }
              case_462: ;
              finish_match_461: ;
              }
              uint64_t z3zE498;
              {
                if (z2zE617.kind != Kind_zSomezIbzK) goto case_531;
                uint64_t zuz386;
                zuz386 = CONVERT_OF(fbits, lbits)(z2zE617.variants.zSomezIbzK, true);
                z3zE498 = zuz386;
                goto finish_match_467;
              }
            case_531: ;
              {
                /* complete */
                struct zoptionzIbzK z2zE630;
                CREATE(zoptionzIbzK)(&z2zE630);
                {
                  {
                    bool zuz387;
                    zuz387 = zhead_expz3.ztup0.zR;
                    bool zuz388;
                    zuz388 = zhead_expz3.ztup0.zW;
                    bool zuz389;
                    zuz389 = zhead_expz3.ztup0.zC;
                    bool zuz390;
                    zuz390 = zhead_expz3.ztup0.zLM;
                    bool zuz391;
                    zuz391 = zhead_expz3.ztup0.zLG;
                    bool zuz392;
                    zuz392 = zhead_expz3.ztup0.zSL;
                    bool zuz393;
                    zuz393 = zhead_expz3.ztup0.zX;
                    bool zuz394;
                    zuz394 = zhead_expz3.ztup0.zASR;
                    enum zPointerMode zmapping7z3;
                    zmapping7z3 = zhead_expz3.ztup1;
                    bool z2zE629;
                    {
                      bool z2zE628;
                      {
                        bool z2zE627;
                        {
                          bool z2zE626;
                          {
                            bool z2zE625;
                            {
                              bool z2zE624;
                              {
                                bool z2zE623;
                                {
                                  bool z2zE622;
                                  z2zE622 = sailgen_pointer_mode_encdec_forwards_matches(zmapping7z3);
                                  bool z3zE501;
                                  if (z2zE622) {  z3zE501 = eq_bool(zuz394, false);  } else {  z3zE501 = false;  }
                                  z2zE623 = z3zE501;
                                }
                                bool z3zE502;
                                if (z2zE623) {  z3zE502 = eq_bool(zuz393, true);  } else {  z3zE502 = false;  }
                                z2zE624 = z3zE502;
                              }
                              bool z3zE503;
                              if (z2zE624) {  z3zE503 = eq_bool(zuz392, false);  } else {  z3zE503 = false;  }
                              z2zE625 = z3zE503;
                            }
                            bool z3zE504;
                            if (z2zE625) {  z3zE504 = eq_bool(zuz391, false);  } else {  z3zE504 = false;  }
                            z2zE626 = z3zE504;
                          }
                          bool z3zE505;
                          if (z2zE626) {  z3zE505 = eq_bool(zuz390, false);  } else {  z3zE505 = false;  }
                          z2zE627 = z3zE505;
                        }
                        bool z3zE506;
                        if (z2zE627) {  z3zE506 = eq_bool(zuz389, false);  } else {  z3zE506 = false;  }
                        z2zE628 = z3zE506;
                      }
                      bool z3zE507;
                      if (z2zE628) {  z3zE507 = eq_bool(zuz388, true);  } else {  z3zE507 = false;  }
                      z2zE629 = z3zE507;
                    }
                    bool z3zE508;
                    if (z2zE629) {  z3zE508 = eq_bool(zuz387, true);  } else {  z3zE508 = false;  }
                    bool z3zE512;
                    z3zE512 = z3zE508;
                    if (!(z3zE512)) {  goto case_471;  }
                    uint64_t z2zE618;
                    z2zE618 = sailgen_pointer_mode_encdec_forwards_infallible(zmapping7z3);
                    {
                      uint64_t zuz395;
                      zuz395 = z2zE618;
                      uint64_t z2zE621;
                      {
                        uint64_t z2zE620;
                        {
                          uint64_t z2zE619;
                          z2zE619 = zuz395;
                          z2zE620 = (UINT64_C(0b11) << 1) | z2zE619;
                        }
                        z2zE621 = (UINT64_C(0b01) << 3) | z2zE620;
                      }
                      {
                        RECREATE(lbits)(&zghz3127);
                        CONVERT_OF(lbits, fbits)(&zghz3127, z2zE621, UINT64_C(5) , true);
                        sailgen_SomezIbzK(&z2zE630, zghz3127);
                      }
                      goto finish_match_472;
                    }
                  case_474: ;
                    {
                      sailgen_NonezIbzK(&z2zE630, UNIT);
                      goto finish_match_472;
                    }
                  case_473: ;
                  finish_match_472: ;
                    goto finish_match_469;
                  }
                case_471: ;
                  {
                    sailgen_NonezIbzK(&z2zE630, UNIT);
                    goto finish_match_469;
                  }
                case_470: ;
                finish_match_469: ;
                }
                uint64_t z3zE513;
                {
                  if (z2zE630.kind != Kind_zSomezIbzK) goto case_530;
                  uint64_t zuz396;
                  zuz396 = CONVERT_OF(fbits, lbits)(z2zE630.variants.zSomezIbzK, true);
                  z3zE513 = zuz396;
                  goto finish_match_475;
                }
              case_530: ;
                {
                  /* complete */
                  struct zoptionzIbzK z2zE640;
                  CREATE(zoptionzIbzK)(&z2zE640);
                  {
                    {
                      bool zuz397;
                      zuz397 = zhead_expz3.ztup0.zR;
                      bool zuz398;
                      zuz398 = zhead_expz3.ztup0.zW;
                      bool zuz399;
                      zuz399 = zhead_expz3.ztup0.zC;
                      bool zuz3100;
                      zuz3100 = zhead_expz3.ztup0.zLM;
                      bool zuz3101;
                      zuz3101 = zhead_expz3.ztup0.zLG;
                      bool zuz3102;
                      zuz3102 = zhead_expz3.ztup0.zSL;
                      bool zuz3103;
                      zuz3103 = zhead_expz3.ztup0.zX;
                      bool zuz3104;
                      zuz3104 = zhead_expz3.ztup0.zASR;
                      enum zPointerMode zmapping8z3;
                      zmapping8z3 = zhead_expz3.ztup1;
                      bool z2zE639;
                      {
                        bool z2zE638;
                        {
                          bool z2zE637;
                          {
                            bool z2zE636;
                            {
                              bool z2zE635;
                              {
                                bool z2zE634;
                                {
                                  bool z2zE633;
                                  {
                                    bool z2zE632;
                                    z2zE632 = sailgen_pointer_mode_encdec_forwards_matches(zmapping8z3);
                                    bool z3zE516;
                                    if (z2zE632) {  z3zE516 = eq_bool(zuz3104, false);  } else {  z3zE516 = false;  }
                                    z2zE633 = z3zE516;
                                  }
                                  bool z3zE517;
                                  if (z2zE633) {  z3zE517 = eq_bool(zuz3103, false);  } else {  z3zE517 = false;  }
                                  z2zE634 = z3zE517;
                                }
                                bool z3zE518;
                                if (z2zE634) {  z3zE518 = eq_bool(zuz3102, false);  } else {  z3zE518 = false;  }
                                z2zE635 = z3zE518;
                              }
                              bool z3zE519;
                              if (z2zE635) {  z3zE519 = eq_bool(zuz3101, false);  } else {  z3zE519 = false;  }
                              z2zE636 = z3zE519;
                            }
                            bool z3zE520;
                            if (z2zE636) {  z3zE520 = eq_bool(zuz3100, false);  } else {  z3zE520 = false;  }
                            z2zE637 = z3zE520;
                          }
                          bool z3zE521;
                          if (z2zE637) {  z3zE521 = eq_bool(zuz399, true);  } else {  z3zE521 = false;  }
                          z2zE638 = z3zE521;
                        }
                        bool z3zE522;
                        if (z2zE638) {  z3zE522 = eq_bool(zuz398, false);  } else {  z3zE522 = false;  }
                        z2zE639 = z3zE522;
                      }
                      bool z3zE523;
                      if (z2zE639) {  z3zE523 = eq_bool(zuz397, true);  } else {  z3zE523 = false;  }
                      bool z3zE527;
                      z3zE527 = z3zE523;
                      if (!(z3zE527)) {  goto case_479;  }
                      uint64_t z2zE631;
                      z2zE631 = sailgen_pointer_mode_encdec_forwards_infallible(zmapping8z3);
                      {
                        uint64_t z1zE27;
                        z1zE27 = z2zE631;
                        bool z3zE526;
                        z3zE526 = (z1zE27 == UINT64_C(0b0));
                        if (!(z3zE526)) {  goto case_482;  }
                        {
                          RECREATE(lbits)(&zghz3126);
                          CONVERT_OF(lbits, fbits)(&zghz3126, UINT64_C(0b10011), UINT64_C(5) , true);
                          sailgen_SomezIbzK(&z2zE640, zghz3126);
                        }
                        goto finish_match_480;
                      }
                    case_482: ;
                      {
                        sailgen_NonezIbzK(&z2zE640, UNIT);
                        goto finish_match_480;
                      }
                    case_481: ;
                    finish_match_480: ;
                      goto finish_match_477;
                    }
                  case_479: ;
                    {
                      sailgen_NonezIbzK(&z2zE640, UNIT);
                      goto finish_match_477;
                    }
                  case_478: ;
                  finish_match_477: ;
                  }
                  uint64_t z3zE528;
                  {
                    if (z2zE640.kind != Kind_zSomezIbzK) goto case_529;
                    uint64_t zuz3105;
                    zuz3105 = CONVERT_OF(fbits, lbits)(z2zE640.variants.zSomezIbzK, true);
                    z3zE528 = zuz3105;
                    goto finish_match_483;
                  }
                case_529: ;
                  {
                    /* complete */
                    struct zoptionzIbzK z2zE650;
                    CREATE(zoptionzIbzK)(&z2zE650);
                    {
                      {
                        bool zuz3106;
                        zuz3106 = zhead_expz3.ztup0.zR;
                        bool zuz3107;
                        zuz3107 = zhead_expz3.ztup0.zW;
                        bool zuz3108;
                        zuz3108 = zhead_expz3.ztup0.zC;
                        bool zuz3109;
                        zuz3109 = zhead_expz3.ztup0.zLM;
                        bool zuz3110;
                        zuz3110 = zhead_expz3.ztup0.zLG;
                        bool zuz3111;
                        zuz3111 = zhead_expz3.ztup0.zSL;
                        bool zuz3112;
                        zuz3112 = zhead_expz3.ztup0.zX;
                        bool zuz3113;
                        zuz3113 = zhead_expz3.ztup0.zASR;
                        enum zPointerMode zmapping9z3;
                        zmapping9z3 = zhead_expz3.ztup1;
                        bool z2zE649;
                        {
                          bool z2zE648;
                          {
                            bool z2zE647;
                            {
                              bool z2zE646;
                              {
                                bool z2zE645;
                                {
                                  bool z2zE644;
                                  {
                                    bool z2zE643;
                                    {
                                      bool z2zE642;
                                      z2zE642 = sailgen_pointer_mode_encdec_forwards_matches(zmapping9z3);
                                      bool z3zE531;
                                      if (z2zE642) {  z3zE531 = eq_bool(zuz3113, false);  } else {  z3zE531 = false;  }
                                      z2zE643 = z3zE531;
                                    }
                                    bool z3zE532;
                                    if (z2zE643) {  z3zE532 = eq_bool(zuz3112, false);  } else {  z3zE532 = false;  }
                                    z2zE644 = z3zE532;
                                  }
                                  bool z3zE533;
                                  if (z2zE644) {  z3zE533 = eq_bool(zuz3111, true);  } else {  z3zE533 = false;  }
                                  z2zE645 = z3zE533;
                                }
                                bool z3zE534;
                                if (z2zE645) {  z3zE534 = eq_bool(zuz3110, false);  } else {  z3zE534 = false;  }
                                z2zE646 = z3zE534;
                              }
                              bool z3zE535;
                              if (z2zE646) {  z3zE535 = eq_bool(zuz3109, true);  } else {  z3zE535 = false;  }
                              z2zE647 = z3zE535;
                            }
                            bool z3zE536;
                            if (z2zE647) {  z3zE536 = eq_bool(zuz3108, true);  } else {  z3zE536 = false;  }
                            z2zE648 = z3zE536;
                          }
                          bool z3zE537;
                          if (z2zE648) {  z3zE537 = eq_bool(zuz3107, true);  } else {  z3zE537 = false;  }
                          z2zE649 = z3zE537;
                        }
                        bool z3zE538;
                        if (z2zE649) {  z3zE538 = eq_bool(zuz3106, true);  } else {  z3zE538 = false;  }
                        bool z3zE542;
                        z3zE542 = z3zE538;
                        if (!(z3zE542)) {  goto case_487;  }
                        uint64_t z2zE641;
                        z2zE641 = sailgen_pointer_mode_encdec_forwards_infallible(zmapping9z3);
                        {
                          uint64_t z1zE26;
                          z1zE26 = z2zE641;
                          bool z3zE541;
                          z3zE541 = (z1zE26 == UINT64_C(0b0));
                          if (!(z3zE541)) {  goto case_490;  }
                          {
                            RECREATE(lbits)(&zghz3125);
                            CONVERT_OF(lbits, fbits)(&zghz3125, UINT64_C(0b10110), UINT64_C(5) , true);
                            sailgen_SomezIbzK(&z2zE650, zghz3125);
                          }
                          goto finish_match_488;
                        }
                      case_490: ;
                        {
                          sailgen_NonezIbzK(&z2zE650, UNIT);
                          goto finish_match_488;
                        }
                      case_489: ;
                      finish_match_488: ;
                        goto finish_match_485;
                      }
                    case_487: ;
                      {
                        sailgen_NonezIbzK(&z2zE650, UNIT);
                        goto finish_match_485;
                      }
                    case_486: ;
                    finish_match_485: ;
                    }
                    uint64_t z3zE543;
                    {
                      if (z2zE650.kind != Kind_zSomezIbzK) goto case_528;
                      uint64_t zuz3114;
                      zuz3114 = CONVERT_OF(fbits, lbits)(z2zE650.variants.zSomezIbzK, true);
                      z3zE543 = zuz3114;
                      goto finish_match_491;
                    }
                  case_528: ;
                    {
                      /* complete */
                      struct zoptionzIbzK z2zE660;
                      CREATE(zoptionzIbzK)(&z2zE660);
                      {
                        {
                          bool zuz3115;
                          zuz3115 = zhead_expz3.ztup0.zR;
                          bool zuz3116;
                          zuz3116 = zhead_expz3.ztup0.zW;
                          bool zuz3117;
                          zuz3117 = zhead_expz3.ztup0.zC;
                          bool zuz3118;
                          zuz3118 = zhead_expz3.ztup0.zLM;
                          bool zuz3119;
                          zuz3119 = zhead_expz3.ztup0.zLG;
                          bool zuz3120;
                          zuz3120 = zhead_expz3.ztup0.zSL;
                          bool zuz3121;
                          zuz3121 = zhead_expz3.ztup0.zX;
                          bool zuz3122;
                          zuz3122 = zhead_expz3.ztup0.zASR;
                          enum zPointerMode zmapping10z3;
                          zmapping10z3 = zhead_expz3.ztup1;
                          bool z2zE659;
                          {
                            bool z2zE658;
                            {
                              bool z2zE657;
                              {
                                bool z2zE656;
                                {
                                  bool z2zE655;
                                  {
                                    bool z2zE654;
                                    {
                                      bool z2zE653;
                                      {
                                        bool z2zE652;
                                        z2zE652 = sailgen_pointer_mode_encdec_forwards_matches(zmapping10z3);
                                        bool z3zE546;
                                        if (z2zE652) {  z3zE546 = eq_bool(zuz3122, false);  } else {
                                          z3zE546 = false;
                                        }
                                        z2zE653 = z3zE546;
                                      }
                                      bool z3zE547;
                                      if (z2zE653) {  z3zE547 = eq_bool(zuz3121, false);  } else {  z3zE547 = false;  }
                                      z2zE654 = z3zE547;
                                    }
                                    bool z3zE548;
                                    if (z2zE654) {  z3zE548 = eq_bool(zuz3120, false);  } else {  z3zE548 = false;  }
                                    z2zE655 = z3zE548;
                                  }
                                  bool z3zE549;
                                  if (z2zE655) {  z3zE549 = eq_bool(zuz3119, false);  } else {  z3zE549 = false;  }
                                  z2zE656 = z3zE549;
                                }
                                bool z3zE550;
                                if (z2zE656) {  z3zE550 = eq_bool(zuz3118, true);  } else {  z3zE550 = false;  }
                                z2zE657 = z3zE550;
                              }
                              bool z3zE551;
                              if (z2zE657) {  z3zE551 = eq_bool(zuz3117, true);  } else {  z3zE551 = false;  }
                              z2zE658 = z3zE551;
                            }
                            bool z3zE552;
                            if (z2zE658) {  z3zE552 = eq_bool(zuz3116, true);  } else {  z3zE552 = false;  }
                            z2zE659 = z3zE552;
                          }
                          bool z3zE553;
                          if (z2zE659) {  z3zE553 = eq_bool(zuz3115, true);  } else {  z3zE553 = false;  }
                          bool z3zE557;
                          z3zE557 = z3zE553;
                          if (!(z3zE557)) {  goto case_495;  }
                          uint64_t z2zE651;
                          z2zE651 = sailgen_pointer_mode_encdec_forwards_infallible(zmapping10z3);
                          {
                            uint64_t z1zE25;
                            z1zE25 = z2zE651;
                            bool z3zE556;
                            z3zE556 = (z1zE25 == UINT64_C(0b0));
                            if (!(z3zE556)) {  goto case_498;  }
                            {
                              RECREATE(lbits)(&zghz3124);
                              CONVERT_OF(lbits, fbits)(&zghz3124, UINT64_C(0b10111), UINT64_C(5) , true);
                              sailgen_SomezIbzK(&z2zE660, zghz3124);
                            }
                            goto finish_match_496;
                          }
                        case_498: ;
                          {
                            sailgen_NonezIbzK(&z2zE660, UNIT);
                            goto finish_match_496;
                          }
                        case_497: ;
                        finish_match_496: ;
                          goto finish_match_493;
                        }
                      case_495: ;
                        {
                          sailgen_NonezIbzK(&z2zE660, UNIT);
                          goto finish_match_493;
                        }
                      case_494: ;
                      finish_match_493: ;
                      }
                      uint64_t z3zE558;
                      {
                        if (z2zE660.kind != Kind_zSomezIbzK) goto case_527;
                        uint64_t zuz3123;
                        zuz3123 = CONVERT_OF(fbits, lbits)(z2zE660.variants.zSomezIbzK, true);
                        z3zE558 = zuz3123;
                        goto finish_match_499;
                      }
                    case_527: ;
                      {
                        /* complete */
                        struct zoptionzIbzK z2zE670;
                        CREATE(zoptionzIbzK)(&z2zE670);
                        {
                          {
                            bool zuz3124;
                            zuz3124 = zhead_expz3.ztup0.zR;
                            bool zuz3125;
                            zuz3125 = zhead_expz3.ztup0.zW;
                            bool zuz3126;
                            zuz3126 = zhead_expz3.ztup0.zC;
                            bool zuz3127;
                            zuz3127 = zhead_expz3.ztup0.zLM;
                            bool zuz3128;
                            zuz3128 = zhead_expz3.ztup0.zLG;
                            bool zuz3129;
                            zuz3129 = zhead_expz3.ztup0.zSL;
                            bool zuz3130;
                            zuz3130 = zhead_expz3.ztup0.zX;
                            bool zuz3131;
                            zuz3131 = zhead_expz3.ztup0.zASR;
                            enum zPointerMode zmapping11z3;
                            zmapping11z3 = zhead_expz3.ztup1;
                            bool z2zE669;
                            {
                              bool z2zE668;
                              {
                                bool z2zE667;
                                {
                                  bool z2zE666;
                                  {
                                    bool z2zE665;
                                    {
                                      bool z2zE664;
                                      {
                                        bool z2zE663;
                                        {
                                          bool z2zE662;
                                          z2zE662 = sailgen_pointer_mode_encdec_forwards_matches(zmapping11z3);
                                          bool z3zE561;
                                          if (z2zE662) {  z3zE561 = eq_bool(zuz3131, false);  } else {
                                            z3zE561 = false;
                                          }
                                          z2zE663 = z3zE561;
                                        }
                                        bool z3zE562;
                                        if (z2zE663) {  z3zE562 = eq_bool(zuz3130, false);  } else {
                                          z3zE562 = false;
                                        }
                                        z2zE664 = z3zE562;
                                      }
                                      bool z3zE563;
                                      if (z2zE664) {  z3zE563 = eq_bool(zuz3129, false);  } else {  z3zE563 = false;  }
                                      z2zE665 = z3zE563;
                                    }
                                    bool z3zE564;
                                    if (z2zE665) {  z3zE564 = eq_bool(zuz3128, true);  } else {  z3zE564 = false;  }
                                    z2zE666 = z3zE564;
                                  }
                                  bool z3zE565;
                                  if (z2zE666) {  z3zE565 = eq_bool(zuz3127, true);  } else {  z3zE565 = false;  }
                                  z2zE667 = z3zE565;
                                }
                                bool z3zE566;
                                if (z2zE667) {  z3zE566 = eq_bool(zuz3126, true);  } else {  z3zE566 = false;  }
                                z2zE668 = z3zE566;
                              }
                              bool z3zE567;
                              if (z2zE668) {  z3zE567 = eq_bool(zuz3125, false);  } else {  z3zE567 = false;  }
                              z2zE669 = z3zE567;
                            }
                            bool z3zE568;
                            if (z2zE669) {  z3zE568 = eq_bool(zuz3124, true);  } else {  z3zE568 = false;  }
                            bool z3zE572;
                            z3zE572 = z3zE568;
                            if (!(z3zE572)) {  goto case_503;  }
                            uint64_t z2zE661;
                            z2zE661 = sailgen_pointer_mode_encdec_forwards_infallible(zmapping11z3);
                            {
                              uint64_t z1zE24;
                              z1zE24 = z2zE661;
                              bool z3zE571;
                              z3zE571 = (z1zE24 == UINT64_C(0b0));
                              if (!(z3zE571)) {  goto case_506;  }
                              {
                                RECREATE(lbits)(&zghz3123);
                                CONVERT_OF(lbits, fbits)(&zghz3123, UINT64_C(0b11011), UINT64_C(5) , true);
                                sailgen_SomezIbzK(&z2zE670, zghz3123);
                              }
                              goto finish_match_504;
                            }
                          case_506: ;
                            {
                              sailgen_NonezIbzK(&z2zE670, UNIT);
                              goto finish_match_504;
                            }
                          case_505: ;
                          finish_match_504: ;
                            goto finish_match_501;
                          }
                        case_503: ;
                          {
                            sailgen_NonezIbzK(&z2zE670, UNIT);
                            goto finish_match_501;
                          }
                        case_502: ;
                        finish_match_501: ;
                        }
                        uint64_t z3zE573;
                        {
                          if (z2zE670.kind != Kind_zSomezIbzK) goto case_526;
                          uint64_t zuz3132;
                          zuz3132 = CONVERT_OF(fbits, lbits)(z2zE670.variants.zSomezIbzK, true);
                          z3zE573 = zuz3132;
                          goto finish_match_507;
                        }
                      case_526: ;
                        {
                          /* complete */
                          struct zoptionzIbzK z2zE680;
                          CREATE(zoptionzIbzK)(&z2zE680);
                          {
                            {
                              bool zuz3133;
                              zuz3133 = zhead_expz3.ztup0.zR;
                              bool zuz3134;
                              zuz3134 = zhead_expz3.ztup0.zW;
                              bool zuz3135;
                              zuz3135 = zhead_expz3.ztup0.zC;
                              bool zuz3136;
                              zuz3136 = zhead_expz3.ztup0.zLM;
                              bool zuz3137;
                              zuz3137 = zhead_expz3.ztup0.zLG;
                              bool zuz3138;
                              zuz3138 = zhead_expz3.ztup0.zSL;
                              bool zuz3139;
                              zuz3139 = zhead_expz3.ztup0.zX;
                              bool zuz3140;
                              zuz3140 = zhead_expz3.ztup0.zASR;
                              enum zPointerMode zmapping12z3;
                              zmapping12z3 = zhead_expz3.ztup1;
                              bool z2zE679;
                              {
                                bool z2zE678;
                                {
                                  bool z2zE677;
                                  {
                                    bool z2zE676;
                                    {
                                      bool z2zE675;
                                      {
                                        bool z2zE674;
                                        {
                                          bool z2zE673;
                                          {
                                            bool z2zE672;
                                            z2zE672 = sailgen_pointer_mode_encdec_forwards_matches(zmapping12z3);
                                            bool z3zE576;
                                            if (z2zE672) {  z3zE576 = eq_bool(zuz3140, false);  } else {
                                              z3zE576 = false;
                                            }
                                            z2zE673 = z3zE576;
                                          }
                                          bool z3zE577;
                                          if (z2zE673) {  z3zE577 = eq_bool(zuz3139, false);  } else {
                                            z3zE577 = false;
                                          }
                                          z2zE674 = z3zE577;
                                        }
                                        bool z3zE578;
                                        if (z2zE674) {  z3zE578 = eq_bool(zuz3138, true);  } else {  z3zE578 = false;  }
                                        z2zE675 = z3zE578;
                                      }
                                      bool z3zE579;
                                      if (z2zE675) {  z3zE579 = eq_bool(zuz3137, true);  } else {  z3zE579 = false;  }
                                      z2zE676 = z3zE579;
                                    }
                                    bool z3zE580;
                                    if (z2zE676) {  z3zE580 = eq_bool(zuz3136, true);  } else {  z3zE580 = false;  }
                                    z2zE677 = z3zE580;
                                  }
                                  bool z3zE581;
                                  if (z2zE677) {  z3zE581 = eq_bool(zuz3135, true);  } else {  z3zE581 = false;  }
                                  z2zE678 = z3zE581;
                                }
                                bool z3zE582;
                                if (z2zE678) {  z3zE582 = eq_bool(zuz3134, true);  } else {  z3zE582 = false;  }
                                z2zE679 = z3zE582;
                              }
                              bool z3zE583;
                              if (z2zE679) {  z3zE583 = eq_bool(zuz3133, true);  } else {  z3zE583 = false;  }
                              bool z3zE587;
                              z3zE587 = z3zE583;
                              if (!(z3zE587)) {  goto case_511;  }
                              uint64_t z2zE671;
                              z2zE671 = sailgen_pointer_mode_encdec_forwards_infallible(zmapping12z3);
                              {
                                uint64_t z1zE23;
                                z1zE23 = z2zE671;
                                bool z3zE586;
                                z3zE586 = (z1zE23 == UINT64_C(0b0));
                                if (!(z3zE586)) {  goto case_514;  }
                                {
                                  RECREATE(lbits)(&zghz3122);
                                  CONVERT_OF(lbits, fbits)(&zghz3122, UINT64_C(0b11110), UINT64_C(5) , true);
                                  sailgen_SomezIbzK(&z2zE680, zghz3122);
                                }
                                goto finish_match_512;
                              }
                            case_514: ;
                              {
                                sailgen_NonezIbzK(&z2zE680, UNIT);
                                goto finish_match_512;
                              }
                            case_513: ;
                            finish_match_512: ;
                              goto finish_match_509;
                            }
                          case_511: ;
                            {
                              sailgen_NonezIbzK(&z2zE680, UNIT);
                              goto finish_match_509;
                            }
                          case_510: ;
                          finish_match_509: ;
                          }
                          uint64_t z3zE588;
                          {
                            if (z2zE680.kind != Kind_zSomezIbzK) goto case_525;
                            uint64_t zuz3141;
                            zuz3141 = CONVERT_OF(fbits, lbits)(z2zE680.variants.zSomezIbzK, true);
                            z3zE588 = zuz3141;
                            goto finish_match_515;
                          }
                        case_525: ;
                          {
                            /* complete */
                            struct zoptionzIbzK z2zE690;
                            CREATE(zoptionzIbzK)(&z2zE690);
                            {
                              {
                                bool zuz3142;
                                zuz3142 = zhead_expz3.ztup0.zR;
                                bool zuz3143;
                                zuz3143 = zhead_expz3.ztup0.zW;
                                bool zuz3144;
                                zuz3144 = zhead_expz3.ztup0.zC;
                                bool zuz3145;
                                zuz3145 = zhead_expz3.ztup0.zLM;
                                bool zuz3146;
                                zuz3146 = zhead_expz3.ztup0.zLG;
                                bool zuz3147;
                                zuz3147 = zhead_expz3.ztup0.zSL;
                                bool zuz3148;
                                zuz3148 = zhead_expz3.ztup0.zX;
                                bool zuz3149;
                                zuz3149 = zhead_expz3.ztup0.zASR;
                                enum zPointerMode zmapping13z3;
                                zmapping13z3 = zhead_expz3.ztup1;
                                bool z2zE689;
                                {
                                  bool z2zE688;
                                  {
                                    bool z2zE687;
                                    {
                                      bool z2zE686;
                                      {
                                        bool z2zE685;
                                        {
                                          bool z2zE684;
                                          {
                                            bool z2zE683;
                                            {
                                              bool z2zE682;
                                              z2zE682 = sailgen_pointer_mode_encdec_forwards_matches(zmapping13z3);
                                              bool z3zE591;
                                              if (z2zE682) {  z3zE591 = eq_bool(zuz3149, false);  } else {
                                                z3zE591 = false;
                                              }
                                              z2zE683 = z3zE591;
                                            }
                                            bool z3zE592;
                                            if (z2zE683) {  z3zE592 = eq_bool(zuz3148, false);  } else {
                                              z3zE592 = false;
                                            }
                                            z2zE684 = z3zE592;
                                          }
                                          bool z3zE593;
                                          if (z2zE684) {  z3zE593 = eq_bool(zuz3147, false);  } else {
                                            z3zE593 = false;
                                          }
                                          z2zE685 = z3zE593;
                                        }
                                        bool z3zE594;
                                        if (z2zE685) {  z3zE594 = eq_bool(zuz3146, true);  } else {  z3zE594 = false;  }
                                        z2zE686 = z3zE594;
                                      }
                                      bool z3zE595;
                                      if (z2zE686) {  z3zE595 = eq_bool(zuz3145, true);  } else {  z3zE595 = false;  }
                                      z2zE687 = z3zE595;
                                    }
                                    bool z3zE596;
                                    if (z2zE687) {  z3zE596 = eq_bool(zuz3144, true);  } else {  z3zE596 = false;  }
                                    z2zE688 = z3zE596;
                                  }
                                  bool z3zE597;
                                  if (z2zE688) {  z3zE597 = eq_bool(zuz3143, true);  } else {  z3zE597 = false;  }
                                  z2zE689 = z3zE597;
                                }
                                bool z3zE598;
                                if (z2zE689) {  z3zE598 = eq_bool(zuz3142, true);  } else {  z3zE598 = false;  }
                                bool z3zE602;
                                z3zE602 = z3zE598;
                                if (!(z3zE602)) {  goto case_519;  }
                                uint64_t z2zE681;
                                z2zE681 = sailgen_pointer_mode_encdec_forwards_infallible(zmapping13z3);
                                {
                                  uint64_t z1zE22;
                                  z1zE22 = z2zE681;
                                  bool z3zE601;
                                  z3zE601 = (z1zE22 == UINT64_C(0b0));
                                  if (!(z3zE601)) {  goto case_522;  }
                                  {
                                    RECREATE(lbits)(&zghz3121);
                                    CONVERT_OF(lbits, fbits)(&zghz3121, UINT64_C(0b11111), UINT64_C(5) , true);
                                    sailgen_SomezIbzK(&z2zE690, zghz3121);
                                  }
                                  goto finish_match_520;
                                }
                              case_522: ;
                                {
                                  sailgen_NonezIbzK(&z2zE690, UNIT);
                                  goto finish_match_520;
                                }
                              case_521: ;
                              finish_match_520: ;
                                goto finish_match_517;
                              }
                            case_519: ;
                              {
                                sailgen_NonezIbzK(&z2zE690, UNIT);
                                goto finish_match_517;
                              }
                            case_518: ;
                            finish_match_517: ;
                            }
                            uint64_t z3zE603;
                            {
                              if (z2zE690.kind != Kind_zSomezIbzK) goto case_524;
                              uint64_t zuz3150;
                              zuz3150 = CONVERT_OF(fbits, lbits)(z2zE690.variants.zSomezIbzK, true);
                              z3zE603 = zuz3150;
                              goto finish_match_523;
                            }
                          case_524: ;
                            sail_match_failure("ap_p_encdec_32_backwards");
                          finish_match_523: ;
                            z3zE588 = z3zE603;
                            KILL(zoptionzIbzK)(&z2zE690);
                            goto finish_match_515;
                          }
                        case_516: ;
                        finish_match_515: ;
                          z3zE573 = z3zE588;
                          KILL(zoptionzIbzK)(&z2zE680);
                          goto finish_match_507;
                        }
                      case_508: ;
                      finish_match_507: ;
                        z3zE558 = z3zE573;
                        KILL(zoptionzIbzK)(&z2zE670);
                        goto finish_match_499;
                      }
                    case_500: ;
                    finish_match_499: ;
                      z3zE543 = z3zE558;
                      KILL(zoptionzIbzK)(&z2zE660);
                      goto finish_match_491;
                    }
                  case_492: ;
                  finish_match_491: ;
                    z3zE528 = z3zE543;
                    KILL(zoptionzIbzK)(&z2zE650);
                    goto finish_match_483;
                  }
                case_484: ;
                finish_match_483: ;
                  z3zE513 = z3zE528;
                  KILL(zoptionzIbzK)(&z2zE640);
                  goto finish_match_475;
                }
              case_476: ;
              finish_match_475: ;
                z3zE498 = z3zE513;
                KILL(zoptionzIbzK)(&z2zE630);
                goto finish_match_467;
              }
            case_468: ;
            finish_match_467: ;
              z3zE483 = z3zE498;
              KILL(zoptionzIbzK)(&z2zE617);
              goto finish_match_459;
            }
          case_460: ;
          finish_match_459: ;
            z3zE468 = z3zE483;
            KILL(zoptionzIbzK)(&z2zE604);
            goto finish_match_451;
          }
        case_452: ;
        finish_match_451: ;
          z3zE453 = z3zE468;
          KILL(zoptionzIbzK)(&z2zE591);
          goto finish_match_443;
        }
      case_444: ;
      finish_match_443: ;
        z3zE438 = z3zE453;
        KILL(zoptionzIbzK)(&z2zE578);
        goto finish_match_435;
      }
    case_436: ;
    finish_match_435: ;
      z3zE423 = z3zE438;
      KILL(zoptionzIbzK)(&z2zE568);
      goto finish_match_427;
    }
  case_428: ;
  finish_match_427: ;
    z3zE408 = z3zE423;
    KILL(zoptionzIbzK)(&z2zE558);
    goto finish_match_419;
  }
case_420: ;
finish_match_419: ;
  z8zE49 = z3zE408;
  KILL(zoptionzIbzK)(&z2zE548);
end_function_538: ;
  return z8zE49;
end_block_exception_539: ;

  return UINT64_C(0xdeadc0de);
}



void finish_sailgen_ap_p_encdec_32_backwards(void)
{
  KILL(lbits)(&zghz3134);
  KILL(lbits)(&zghz3133);
  KILL(lbits)(&zghz3132);
  KILL(lbits)(&zghz3131);
  KILL(lbits)(&zghz3130);
  KILL(lbits)(&zghz3129);
  KILL(lbits)(&zghz3128);
  KILL(lbits)(&zghz3127);
  KILL(lbits)(&zghz3126);
  KILL(lbits)(&zghz3125);
  KILL(lbits)(&zghz3124);
  KILL(lbits)(&zghz3123);
  KILL(lbits)(&zghz3122);
  KILL(lbits)(&zghz3121);
}

lbits zghz3135;
lbits zghz3136;
lbits zghz3137;
lbits zghz3138;
lbits zghz3139;
lbits zghz3140;
lbits zghz3141;
lbits zghz3142;
lbits zghz3143;
lbits zghz3144;
lbits zghz3145;
lbits zghz3146;
lbits zghz3147;
lbits zghz3148;

void startup_sailgen_ap_p_encdec_32_backwards_infallible(void)
{
  CREATE(lbits)(&zghz3135);
  CREATE(lbits)(&zghz3136);
  CREATE(lbits)(&zghz3137);
  CREATE(lbits)(&zghz3138);
  CREATE(lbits)(&zghz3139);
  CREATE(lbits)(&zghz3140);
  CREATE(lbits)(&zghz3141);
  CREATE(lbits)(&zghz3142);
  CREATE(lbits)(&zghz3143);
  CREATE(lbits)(&zghz3144);
  CREATE(lbits)(&zghz3145);
  CREATE(lbits)(&zghz3146);
  CREATE(lbits)(&zghz3147);
  CREATE(lbits)(&zghz3148);
}

uint64_t sailgen_ap_p_encdec_32_backwards_infallible(struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 zargz3)
{
  uint64_t z8zE50;
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 zhead_expz3;
  zhead_expz3 = zargz3;
  struct zoptionzIbzK z2zE548;
  CREATE(zoptionzIbzK)(&z2zE548);
  {
    {
      bool zp0z3;
      zp0z3 = zhead_expz3.ztup0.zR;
      bool zp1z3;
      zp1z3 = zhead_expz3.ztup0.zW;
      bool zp2z3;
      zp2z3 = zhead_expz3.ztup0.zC;
      bool zp3z3;
      zp3z3 = zhead_expz3.ztup0.zLM;
      bool zp4z3;
      zp4z3 = zhead_expz3.ztup0.zLG;
      bool zp5z3;
      zp5z3 = zhead_expz3.ztup0.zSL;
      bool zp6z3;
      zp6z3 = zhead_expz3.ztup0.zX;
      bool zp7z3;
      zp7z3 = zhead_expz3.ztup0.zASR;
      enum zPointerMode zmapping0z3;
      zmapping0z3 = zhead_expz3.ztup1;
      bool z2zE547;
      {
        bool z2zE546;
        {
          bool z2zE545;
          {
            bool z2zE544;
            {
              bool z2zE543;
              {
                bool z2zE542;
                {
                  bool z2zE541;
                  {
                    bool z2zE540;
                    z2zE540 = sailgen_pointer_mode_encdec_forwards_matches(zmapping0z3);
                    bool z3zE633;
                    if (z2zE540) {  z3zE633 = eq_bool(zp7z3, false);  } else {  z3zE633 = false;  }
                    z2zE541 = z3zE633;
                  }
                  bool z3zE634;
                  if (z2zE541) {  z3zE634 = eq_bool(zp6z3, false);  } else {  z3zE634 = false;  }
                  z2zE542 = z3zE634;
                }
                bool z3zE635;
                if (z2zE542) {  z3zE635 = eq_bool(zp5z3, false);  } else {  z3zE635 = false;  }
                z2zE543 = z3zE635;
              }
              bool z3zE636;
              if (z2zE543) {  z3zE636 = eq_bool(zp4z3, false);  } else {  z3zE636 = false;  }
              z2zE544 = z3zE636;
            }
            bool z3zE637;
            if (z2zE544) {  z3zE637 = eq_bool(zp3z3, false);  } else {  z3zE637 = false;  }
            z2zE545 = z3zE637;
          }
          bool z3zE638;
          if (z2zE545) {  z3zE638 = eq_bool(zp2z3, false);  } else {  z3zE638 = false;  }
          z2zE546 = z3zE638;
        }
        bool z3zE639;
        if (z2zE546) {  z3zE639 = eq_bool(zp1z3, false);  } else {  z3zE639 = false;  }
        z2zE547 = z3zE639;
      }
      bool z3zE640;
      if (z2zE547) {  z3zE640 = eq_bool(zp0z3, false);  } else {  z3zE640 = false;  }
      bool z3zE644;
      z3zE644 = z3zE640;
      if (!(z3zE644)) {  goto case_542;  }
      uint64_t z2zE539;
      z2zE539 = sailgen_pointer_mode_encdec_forwards_infallible(zmapping0z3);
      {
        uint64_t z1zE31;
        z1zE31 = z2zE539;
        bool z3zE643;
        z3zE643 = (z1zE31 == UINT64_C(0b0));
        if (!(z3zE643)) {  goto case_545;  }
        {
          RECREATE(lbits)(&zghz3148);
          CONVERT_OF(lbits, fbits)(&zghz3148, UINT64_C(0b00000), UINT64_C(5) , true);
          sailgen_SomezIbzK(&z2zE548, zghz3148);
        }
        goto finish_match_543;
      }
    case_545: ;
      {
        sailgen_NonezIbzK(&z2zE548, UNIT);
        goto finish_match_543;
      }
    case_544: ;
    finish_match_543: ;
      goto finish_match_540;
    }
  case_542: ;
    {
      sailgen_NonezIbzK(&z2zE548, UNIT);
      goto finish_match_540;
    }
  case_541: ;
  finish_match_540: ;
  }
  uint64_t z3zE645;
  {
    if (z2zE548.kind != Kind_zSomezIbzK) goto case_664;
    uint64_t zresult;
    zresult = CONVERT_OF(fbits, lbits)(z2zE548.variants.zSomezIbzK, true);
    z3zE645 = zresult;
    goto finish_match_546;
  }
case_664: ;
  {
    /* complete */
    struct zoptionzIbzK z2zE558;
    CREATE(zoptionzIbzK)(&z2zE558);
    {
      {
        bool zuz3151;
        zuz3151 = zhead_expz3.ztup0.zR;
        bool zuz3152;
        zuz3152 = zhead_expz3.ztup0.zW;
        bool zuz3153;
        zuz3153 = zhead_expz3.ztup0.zC;
        bool zuz3154;
        zuz3154 = zhead_expz3.ztup0.zLM;
        bool zuz3155;
        zuz3155 = zhead_expz3.ztup0.zLG;
        bool zuz3156;
        zuz3156 = zhead_expz3.ztup0.zSL;
        bool zuz3157;
        zuz3157 = zhead_expz3.ztup0.zX;
        bool zuz3158;
        zuz3158 = zhead_expz3.ztup0.zASR;
        enum zPointerMode zmapping1z3;
        zmapping1z3 = zhead_expz3.ztup1;
        bool z2zE557;
        {
          bool z2zE556;
          {
            bool z2zE555;
            {
              bool z2zE554;
              {
                bool z2zE553;
                {
                  bool z2zE552;
                  {
                    bool z2zE551;
                    {
                      bool z2zE550;
                      z2zE550 = sailgen_pointer_mode_encdec_forwards_matches(zmapping1z3);
                      bool z3zE648;
                      if (z2zE550) {  z3zE648 = eq_bool(zuz3158, false);  } else {  z3zE648 = false;  }
                      z2zE551 = z3zE648;
                    }
                    bool z3zE649;
                    if (z2zE551) {  z3zE649 = eq_bool(zuz3157, false);  } else {  z3zE649 = false;  }
                    z2zE552 = z3zE649;
                  }
                  bool z3zE650;
                  if (z2zE552) {  z3zE650 = eq_bool(zuz3156, false);  } else {  z3zE650 = false;  }
                  z2zE553 = z3zE650;
                }
                bool z3zE651;
                if (z2zE553) {  z3zE651 = eq_bool(zuz3155, false);  } else {  z3zE651 = false;  }
                z2zE554 = z3zE651;
              }
              bool z3zE652;
              if (z2zE554) {  z3zE652 = eq_bool(zuz3154, false);  } else {  z3zE652 = false;  }
              z2zE555 = z3zE652;
            }
            bool z3zE653;
            if (z2zE555) {  z3zE653 = eq_bool(zuz3153, false);  } else {  z3zE653 = false;  }
            z2zE556 = z3zE653;
          }
          bool z3zE654;
          if (z2zE556) {  z3zE654 = eq_bool(zuz3152, false);  } else {  z3zE654 = false;  }
          z2zE557 = z3zE654;
        }
        bool z3zE655;
        if (z2zE557) {  z3zE655 = eq_bool(zuz3151, true);  } else {  z3zE655 = false;  }
        bool z3zE659;
        z3zE659 = z3zE655;
        if (!(z3zE659)) {  goto case_550;  }
        uint64_t z2zE549;
        z2zE549 = sailgen_pointer_mode_encdec_forwards_infallible(zmapping1z3);
        {
          uint64_t z1zE30;
          z1zE30 = z2zE549;
          bool z3zE658;
          z3zE658 = (z1zE30 == UINT64_C(0b0));
          if (!(z3zE658)) {  goto case_553;  }
          {
            RECREATE(lbits)(&zghz3147);
            CONVERT_OF(lbits, fbits)(&zghz3147, UINT64_C(0b00001), UINT64_C(5) , true);
            sailgen_SomezIbzK(&z2zE558, zghz3147);
          }
          goto finish_match_551;
        }
      case_553: ;
        {
          sailgen_NonezIbzK(&z2zE558, UNIT);
          goto finish_match_551;
        }
      case_552: ;
      finish_match_551: ;
        goto finish_match_548;
      }
    case_550: ;
      {
        sailgen_NonezIbzK(&z2zE558, UNIT);
        goto finish_match_548;
      }
    case_549: ;
    finish_match_548: ;
    }
    uint64_t z3zE660;
    {
      if (z2zE558.kind != Kind_zSomezIbzK) goto case_663;
      uint64_t zuz3159;
      zuz3159 = CONVERT_OF(fbits, lbits)(z2zE558.variants.zSomezIbzK, true);
      z3zE660 = zuz3159;
      goto finish_match_554;
    }
  case_663: ;
    {
      /* complete */
      struct zoptionzIbzK z2zE568;
      CREATE(zoptionzIbzK)(&z2zE568);
      {
        {
          bool zuz3160;
          zuz3160 = zhead_expz3.ztup0.zR;
          bool zuz3161;
          zuz3161 = zhead_expz3.ztup0.zW;
          bool zuz3162;
          zuz3162 = zhead_expz3.ztup0.zC;
          bool zuz3163;
          zuz3163 = zhead_expz3.ztup0.zLM;
          bool zuz3164;
          zuz3164 = zhead_expz3.ztup0.zLG;
          bool zuz3165;
          zuz3165 = zhead_expz3.ztup0.zSL;
          bool zuz3166;
          zuz3166 = zhead_expz3.ztup0.zX;
          bool zuz3167;
          zuz3167 = zhead_expz3.ztup0.zASR;
          enum zPointerMode zmapping2z3;
          zmapping2z3 = zhead_expz3.ztup1;
          bool z2zE567;
          {
            bool z2zE566;
            {
              bool z2zE565;
              {
                bool z2zE564;
                {
                  bool z2zE563;
                  {
                    bool z2zE562;
                    {
                      bool z2zE561;
                      {
                        bool z2zE560;
                        z2zE560 = sailgen_pointer_mode_encdec_forwards_matches(zmapping2z3);
                        bool z3zE663;
                        if (z2zE560) {  z3zE663 = eq_bool(zuz3167, false);  } else {  z3zE663 = false;  }
                        z2zE561 = z3zE663;
                      }
                      bool z3zE664;
                      if (z2zE561) {  z3zE664 = eq_bool(zuz3166, false);  } else {  z3zE664 = false;  }
                      z2zE562 = z3zE664;
                    }
                    bool z3zE665;
                    if (z2zE562) {  z3zE665 = eq_bool(zuz3165, false);  } else {  z3zE665 = false;  }
                    z2zE563 = z3zE665;
                  }
                  bool z3zE666;
                  if (z2zE563) {  z3zE666 = eq_bool(zuz3164, false);  } else {  z3zE666 = false;  }
                  z2zE564 = z3zE666;
                }
                bool z3zE667;
                if (z2zE564) {  z3zE667 = eq_bool(zuz3163, false);  } else {  z3zE667 = false;  }
                z2zE565 = z3zE667;
              }
              bool z3zE668;
              if (z2zE565) {  z3zE668 = eq_bool(zuz3162, false);  } else {  z3zE668 = false;  }
              z2zE566 = z3zE668;
            }
            bool z3zE669;
            if (z2zE566) {  z3zE669 = eq_bool(zuz3161, true);  } else {  z3zE669 = false;  }
            z2zE567 = z3zE669;
          }
          bool z3zE670;
          if (z2zE567) {  z3zE670 = eq_bool(zuz3160, false);  } else {  z3zE670 = false;  }
          bool z3zE674;
          z3zE674 = z3zE670;
          if (!(z3zE674)) {  goto case_558;  }
          uint64_t z2zE559;
          z2zE559 = sailgen_pointer_mode_encdec_forwards_infallible(zmapping2z3);
          {
            uint64_t z1zE29;
            z1zE29 = z2zE559;
            bool z3zE673;
            z3zE673 = (z1zE29 == UINT64_C(0b0));
            if (!(z3zE673)) {  goto case_561;  }
            {
              RECREATE(lbits)(&zghz3146);
              CONVERT_OF(lbits, fbits)(&zghz3146, UINT64_C(0b00100), UINT64_C(5) , true);
              sailgen_SomezIbzK(&z2zE568, zghz3146);
            }
            goto finish_match_559;
          }
        case_561: ;
          {
            sailgen_NonezIbzK(&z2zE568, UNIT);
            goto finish_match_559;
          }
        case_560: ;
        finish_match_559: ;
          goto finish_match_556;
        }
      case_558: ;
        {
          sailgen_NonezIbzK(&z2zE568, UNIT);
          goto finish_match_556;
        }
      case_557: ;
      finish_match_556: ;
      }
      uint64_t z3zE675;
      {
        if (z2zE568.kind != Kind_zSomezIbzK) goto case_662;
        uint64_t zuz3168;
        zuz3168 = CONVERT_OF(fbits, lbits)(z2zE568.variants.zSomezIbzK, true);
        z3zE675 = zuz3168;
        goto finish_match_562;
      }
    case_662: ;
      {
        /* complete */
        struct zoptionzIbzK z2zE578;
        CREATE(zoptionzIbzK)(&z2zE578);
        {
          {
            bool zuz3169;
            zuz3169 = zhead_expz3.ztup0.zR;
            bool zuz3170;
            zuz3170 = zhead_expz3.ztup0.zW;
            bool zuz3171;
            zuz3171 = zhead_expz3.ztup0.zC;
            bool zuz3172;
            zuz3172 = zhead_expz3.ztup0.zLM;
            bool zuz3173;
            zuz3173 = zhead_expz3.ztup0.zLG;
            bool zuz3174;
            zuz3174 = zhead_expz3.ztup0.zSL;
            bool zuz3175;
            zuz3175 = zhead_expz3.ztup0.zX;
            bool zuz3176;
            zuz3176 = zhead_expz3.ztup0.zASR;
            enum zPointerMode zmapping3z3;
            zmapping3z3 = zhead_expz3.ztup1;
            bool z2zE577;
            {
              bool z2zE576;
              {
                bool z2zE575;
                {
                  bool z2zE574;
                  {
                    bool z2zE573;
                    {
                      bool z2zE572;
                      {
                        bool z2zE571;
                        {
                          bool z2zE570;
                          z2zE570 = sailgen_pointer_mode_encdec_forwards_matches(zmapping3z3);
                          bool z3zE678;
                          if (z2zE570) {  z3zE678 = eq_bool(zuz3176, false);  } else {  z3zE678 = false;  }
                          z2zE571 = z3zE678;
                        }
                        bool z3zE679;
                        if (z2zE571) {  z3zE679 = eq_bool(zuz3175, false);  } else {  z3zE679 = false;  }
                        z2zE572 = z3zE679;
                      }
                      bool z3zE680;
                      if (z2zE572) {  z3zE680 = eq_bool(zuz3174, false);  } else {  z3zE680 = false;  }
                      z2zE573 = z3zE680;
                    }
                    bool z3zE681;
                    if (z2zE573) {  z3zE681 = eq_bool(zuz3173, false);  } else {  z3zE681 = false;  }
                    z2zE574 = z3zE681;
                  }
                  bool z3zE682;
                  if (z2zE574) {  z3zE682 = eq_bool(zuz3172, false);  } else {  z3zE682 = false;  }
                  z2zE575 = z3zE682;
                }
                bool z3zE683;
                if (z2zE575) {  z3zE683 = eq_bool(zuz3171, false);  } else {  z3zE683 = false;  }
                z2zE576 = z3zE683;
              }
              bool z3zE684;
              if (z2zE576) {  z3zE684 = eq_bool(zuz3170, true);  } else {  z3zE684 = false;  }
              z2zE577 = z3zE684;
            }
            bool z3zE685;
            if (z2zE577) {  z3zE685 = eq_bool(zuz3169, true);  } else {  z3zE685 = false;  }
            bool z3zE689;
            z3zE689 = z3zE685;
            if (!(z3zE689)) {  goto case_566;  }
            uint64_t z2zE569;
            z2zE569 = sailgen_pointer_mode_encdec_forwards_infallible(zmapping3z3);
            {
              uint64_t z1zE28;
              z1zE28 = z2zE569;
              bool z3zE688;
              z3zE688 = (z1zE28 == UINT64_C(0b0));
              if (!(z3zE688)) {  goto case_569;  }
              {
                RECREATE(lbits)(&zghz3145);
                CONVERT_OF(lbits, fbits)(&zghz3145, UINT64_C(0b00101), UINT64_C(5) , true);
                sailgen_SomezIbzK(&z2zE578, zghz3145);
              }
              goto finish_match_567;
            }
          case_569: ;
            {
              sailgen_NonezIbzK(&z2zE578, UNIT);
              goto finish_match_567;
            }
          case_568: ;
          finish_match_567: ;
            goto finish_match_564;
          }
        case_566: ;
          {
            sailgen_NonezIbzK(&z2zE578, UNIT);
            goto finish_match_564;
          }
        case_565: ;
        finish_match_564: ;
        }
        uint64_t z3zE690;
        {
          if (z2zE578.kind != Kind_zSomezIbzK) goto case_661;
          uint64_t zuz3177;
          zuz3177 = CONVERT_OF(fbits, lbits)(z2zE578.variants.zSomezIbzK, true);
          z3zE690 = zuz3177;
          goto finish_match_570;
        }
      case_661: ;
        {
          /* complete */
          struct zoptionzIbzK z2zE591;
          CREATE(zoptionzIbzK)(&z2zE591);
          {
            {
              bool zuz3178;
              zuz3178 = zhead_expz3.ztup0.zR;
              bool zuz3179;
              zuz3179 = zhead_expz3.ztup0.zW;
              bool zuz3180;
              zuz3180 = zhead_expz3.ztup0.zC;
              bool zuz3181;
              zuz3181 = zhead_expz3.ztup0.zLM;
              bool zuz3182;
              zuz3182 = zhead_expz3.ztup0.zLG;
              bool zuz3183;
              zuz3183 = zhead_expz3.ztup0.zSL;
              bool zuz3184;
              zuz3184 = zhead_expz3.ztup0.zX;
              bool zuz3185;
              zuz3185 = zhead_expz3.ztup0.zASR;
              enum zPointerMode zmapping4z3;
              zmapping4z3 = zhead_expz3.ztup1;
              bool z2zE590;
              {
                bool z2zE589;
                {
                  bool z2zE588;
                  {
                    bool z2zE587;
                    {
                      bool z2zE586;
                      {
                        bool z2zE585;
                        {
                          bool z2zE584;
                          {
                            bool z2zE583;
                            z2zE583 = sailgen_pointer_mode_encdec_forwards_matches(zmapping4z3);
                            bool z3zE693;
                            if (z2zE583) {  z3zE693 = eq_bool(zuz3185, true);  } else {  z3zE693 = false;  }
                            z2zE584 = z3zE693;
                          }
                          bool z3zE694;
                          if (z2zE584) {  z3zE694 = eq_bool(zuz3184, true);  } else {  z3zE694 = false;  }
                          z2zE585 = z3zE694;
                        }
                        bool z3zE695;
                        if (z2zE585) {  z3zE695 = eq_bool(zuz3183, true);  } else {  z3zE695 = false;  }
                        z2zE586 = z3zE695;
                      }
                      bool z3zE696;
                      if (z2zE586) {  z3zE696 = eq_bool(zuz3182, true);  } else {  z3zE696 = false;  }
                      z2zE587 = z3zE696;
                    }
                    bool z3zE697;
                    if (z2zE587) {  z3zE697 = eq_bool(zuz3181, true);  } else {  z3zE697 = false;  }
                    z2zE588 = z3zE697;
                  }
                  bool z3zE698;
                  if (z2zE588) {  z3zE698 = eq_bool(zuz3180, true);  } else {  z3zE698 = false;  }
                  z2zE589 = z3zE698;
                }
                bool z3zE699;
                if (z2zE589) {  z3zE699 = eq_bool(zuz3179, true);  } else {  z3zE699 = false;  }
                z2zE590 = z3zE699;
              }
              bool z3zE700;
              if (z2zE590) {  z3zE700 = eq_bool(zuz3178, true);  } else {  z3zE700 = false;  }
              bool z3zE704;
              z3zE704 = z3zE700;
              if (!(z3zE704)) {  goto case_574;  }
              uint64_t z2zE579;
              z2zE579 = sailgen_pointer_mode_encdec_forwards_infallible(zmapping4z3);
              {
                uint64_t zp;
                zp = z2zE579;
                uint64_t z2zE582;
                {
                  uint64_t z2zE581;
                  {
                    uint64_t z2zE580;
                    z2zE580 = zp;
                    z2zE581 = (UINT64_C(0b00) << 1) | z2zE580;
                  }
                  z2zE582 = (UINT64_C(0b01) << 3) | z2zE581;
                }
                {
                  RECREATE(lbits)(&zghz3144);
                  CONVERT_OF(lbits, fbits)(&zghz3144, z2zE582, UINT64_C(5) , true);
                  sailgen_SomezIbzK(&z2zE591, zghz3144);
                }
                goto finish_match_575;
              }
            case_577: ;
              {
                sailgen_NonezIbzK(&z2zE591, UNIT);
                goto finish_match_575;
              }
            case_576: ;
            finish_match_575: ;
              goto finish_match_572;
            }
          case_574: ;
            {
              sailgen_NonezIbzK(&z2zE591, UNIT);
              goto finish_match_572;
            }
          case_573: ;
          finish_match_572: ;
          }
          uint64_t z3zE705;
          {
            if (z2zE591.kind != Kind_zSomezIbzK) goto case_660;
            uint64_t zuz3186;
            zuz3186 = CONVERT_OF(fbits, lbits)(z2zE591.variants.zSomezIbzK, true);
            z3zE705 = zuz3186;
            goto finish_match_578;
          }
        case_660: ;
          {
            /* complete */
            struct zoptionzIbzK z2zE604;
            CREATE(zoptionzIbzK)(&z2zE604);
            {
              {
                bool zuz3187;
                zuz3187 = zhead_expz3.ztup0.zR;
                bool zuz3188;
                zuz3188 = zhead_expz3.ztup0.zW;
                bool zuz3189;
                zuz3189 = zhead_expz3.ztup0.zC;
                bool zuz3190;
                zuz3190 = zhead_expz3.ztup0.zLM;
                bool zuz3191;
                zuz3191 = zhead_expz3.ztup0.zLG;
                bool zuz3192;
                zuz3192 = zhead_expz3.ztup0.zSL;
                bool zuz3193;
                zuz3193 = zhead_expz3.ztup0.zX;
                bool zuz3194;
                zuz3194 = zhead_expz3.ztup0.zASR;
                enum zPointerMode zmapping5z3;
                zmapping5z3 = zhead_expz3.ztup1;
                bool z2zE603;
                {
                  bool z2zE602;
                  {
                    bool z2zE601;
                    {
                      bool z2zE600;
                      {
                        bool z2zE599;
                        {
                          bool z2zE598;
                          {
                            bool z2zE597;
                            {
                              bool z2zE596;
                              z2zE596 = sailgen_pointer_mode_encdec_forwards_matches(zmapping5z3);
                              bool z3zE708;
                              if (z2zE596) {  z3zE708 = eq_bool(zuz3194, false);  } else {  z3zE708 = false;  }
                              z2zE597 = z3zE708;
                            }
                            bool z3zE709;
                            if (z2zE597) {  z3zE709 = eq_bool(zuz3193, true);  } else {  z3zE709 = false;  }
                            z2zE598 = z3zE709;
                          }
                          bool z3zE710;
                          if (z2zE598) {  z3zE710 = eq_bool(zuz3192, false);  } else {  z3zE710 = false;  }
                          z2zE599 = z3zE710;
                        }
                        bool z3zE711;
                        if (z2zE599) {  z3zE711 = eq_bool(zuz3191, true);  } else {  z3zE711 = false;  }
                        z2zE600 = z3zE711;
                      }
                      bool z3zE712;
                      if (z2zE600) {  z3zE712 = eq_bool(zuz3190, true);  } else {  z3zE712 = false;  }
                      z2zE601 = z3zE712;
                    }
                    bool z3zE713;
                    if (z2zE601) {  z3zE713 = eq_bool(zuz3189, true);  } else {  z3zE713 = false;  }
                    z2zE602 = z3zE713;
                  }
                  bool z3zE714;
                  if (z2zE602) {  z3zE714 = eq_bool(zuz3188, false);  } else {  z3zE714 = false;  }
                  z2zE603 = z3zE714;
                }
                bool z3zE715;
                if (z2zE603) {  z3zE715 = eq_bool(zuz3187, true);  } else {  z3zE715 = false;  }
                bool z3zE719;
                z3zE719 = z3zE715;
                if (!(z3zE719)) {  goto case_582;  }
                uint64_t z2zE592;
                z2zE592 = sailgen_pointer_mode_encdec_forwards_infallible(zmapping5z3);
                {
                  uint64_t zuz3195;
                  zuz3195 = z2zE592;
                  uint64_t z2zE595;
                  {
                    uint64_t z2zE594;
                    {
                      uint64_t z2zE593;
                      z2zE593 = zuz3195;
                      z2zE594 = (UINT64_C(0b01) << 1) | z2zE593;
                    }
                    z2zE595 = (UINT64_C(0b01) << 3) | z2zE594;
                  }
                  {
                    RECREATE(lbits)(&zghz3143);
                    CONVERT_OF(lbits, fbits)(&zghz3143, z2zE595, UINT64_C(5) , true);
                    sailgen_SomezIbzK(&z2zE604, zghz3143);
                  }
                  goto finish_match_583;
                }
              case_585: ;
                {
                  sailgen_NonezIbzK(&z2zE604, UNIT);
                  goto finish_match_583;
                }
              case_584: ;
              finish_match_583: ;
                goto finish_match_580;
              }
            case_582: ;
              {
                sailgen_NonezIbzK(&z2zE604, UNIT);
                goto finish_match_580;
              }
            case_581: ;
            finish_match_580: ;
            }
            uint64_t z3zE720;
            {
              if (z2zE604.kind != Kind_zSomezIbzK) goto case_659;
              uint64_t zuz3196;
              zuz3196 = CONVERT_OF(fbits, lbits)(z2zE604.variants.zSomezIbzK, true);
              z3zE720 = zuz3196;
              goto finish_match_586;
            }
          case_659: ;
            {
              /* complete */
              struct zoptionzIbzK z2zE617;
              CREATE(zoptionzIbzK)(&z2zE617);
              {
                {
                  bool zuz3197;
                  zuz3197 = zhead_expz3.ztup0.zR;
                  bool zuz3198;
                  zuz3198 = zhead_expz3.ztup0.zW;
                  bool zuz3199;
                  zuz3199 = zhead_expz3.ztup0.zC;
                  bool zuz3200;
                  zuz3200 = zhead_expz3.ztup0.zLM;
                  bool zuz3201;
                  zuz3201 = zhead_expz3.ztup0.zLG;
                  bool zuz3202;
                  zuz3202 = zhead_expz3.ztup0.zSL;
                  bool zuz3203;
                  zuz3203 = zhead_expz3.ztup0.zX;
                  bool zuz3204;
                  zuz3204 = zhead_expz3.ztup0.zASR;
                  enum zPointerMode zmapping6z3;
                  zmapping6z3 = zhead_expz3.ztup1;
                  bool z2zE616;
                  {
                    bool z2zE615;
                    {
                      bool z2zE614;
                      {
                        bool z2zE613;
                        {
                          bool z2zE612;
                          {
                            bool z2zE611;
                            {
                              bool z2zE610;
                              {
                                bool z2zE609;
                                z2zE609 = sailgen_pointer_mode_encdec_forwards_matches(zmapping6z3);
                                bool z3zE723;
                                if (z2zE609) {  z3zE723 = eq_bool(zuz3204, false);  } else {  z3zE723 = false;  }
                                z2zE610 = z3zE723;
                              }
                              bool z3zE724;
                              if (z2zE610) {  z3zE724 = eq_bool(zuz3203, true);  } else {  z3zE724 = false;  }
                              z2zE611 = z3zE724;
                            }
                            bool z3zE725;
                            if (z2zE611) {  z3zE725 = eq_bool(zuz3202, true);  } else {  z3zE725 = false;  }
                            z2zE612 = z3zE725;
                          }
                          bool z3zE726;
                          if (z2zE612) {  z3zE726 = eq_bool(zuz3201, true);  } else {  z3zE726 = false;  }
                          z2zE613 = z3zE726;
                        }
                        bool z3zE727;
                        if (z2zE613) {  z3zE727 = eq_bool(zuz3200, true);  } else {  z3zE727 = false;  }
                        z2zE614 = z3zE727;
                      }
                      bool z3zE728;
                      if (z2zE614) {  z3zE728 = eq_bool(zuz3199, true);  } else {  z3zE728 = false;  }
                      z2zE615 = z3zE728;
                    }
                    bool z3zE729;
                    if (z2zE615) {  z3zE729 = eq_bool(zuz3198, true);  } else {  z3zE729 = false;  }
                    z2zE616 = z3zE729;
                  }
                  bool z3zE730;
                  if (z2zE616) {  z3zE730 = eq_bool(zuz3197, true);  } else {  z3zE730 = false;  }
                  bool z3zE734;
                  z3zE734 = z3zE730;
                  if (!(z3zE734)) {  goto case_590;  }
                  uint64_t z2zE605;
                  z2zE605 = sailgen_pointer_mode_encdec_forwards_infallible(zmapping6z3);
                  {
                    uint64_t zuz3205;
                    zuz3205 = z2zE605;
                    uint64_t z2zE608;
                    {
                      uint64_t z2zE607;
                      {
                        uint64_t z2zE606;
                        z2zE606 = zuz3205;
                        z2zE607 = (UINT64_C(0b10) << 1) | z2zE606;
                      }
                      z2zE608 = (UINT64_C(0b01) << 3) | z2zE607;
                    }
                    {
                      RECREATE(lbits)(&zghz3142);
                      CONVERT_OF(lbits, fbits)(&zghz3142, z2zE608, UINT64_C(5) , true);
                      sailgen_SomezIbzK(&z2zE617, zghz3142);
                    }
                    goto finish_match_591;
                  }
                case_593: ;
                  {
                    sailgen_NonezIbzK(&z2zE617, UNIT);
                    goto finish_match_591;
                  }
                case_592: ;
                finish_match_591: ;
                  goto finish_match_588;
                }
              case_590: ;
                {
                  sailgen_NonezIbzK(&z2zE617, UNIT);
                  goto finish_match_588;
                }
              case_589: ;
              finish_match_588: ;
              }
              uint64_t z3zE735;
              {
                if (z2zE617.kind != Kind_zSomezIbzK) goto case_658;
                uint64_t zuz3206;
                zuz3206 = CONVERT_OF(fbits, lbits)(z2zE617.variants.zSomezIbzK, true);
                z3zE735 = zuz3206;
                goto finish_match_594;
              }
            case_658: ;
              {
                /* complete */
                struct zoptionzIbzK z2zE630;
                CREATE(zoptionzIbzK)(&z2zE630);
                {
                  {
                    bool zuz3207;
                    zuz3207 = zhead_expz3.ztup0.zR;
                    bool zuz3208;
                    zuz3208 = zhead_expz3.ztup0.zW;
                    bool zuz3209;
                    zuz3209 = zhead_expz3.ztup0.zC;
                    bool zuz3210;
                    zuz3210 = zhead_expz3.ztup0.zLM;
                    bool zuz3211;
                    zuz3211 = zhead_expz3.ztup0.zLG;
                    bool zuz3212;
                    zuz3212 = zhead_expz3.ztup0.zSL;
                    bool zuz3213;
                    zuz3213 = zhead_expz3.ztup0.zX;
                    bool zuz3214;
                    zuz3214 = zhead_expz3.ztup0.zASR;
                    enum zPointerMode zmapping7z3;
                    zmapping7z3 = zhead_expz3.ztup1;
                    bool z2zE629;
                    {
                      bool z2zE628;
                      {
                        bool z2zE627;
                        {
                          bool z2zE626;
                          {
                            bool z2zE625;
                            {
                              bool z2zE624;
                              {
                                bool z2zE623;
                                {
                                  bool z2zE622;
                                  z2zE622 = sailgen_pointer_mode_encdec_forwards_matches(zmapping7z3);
                                  bool z3zE738;
                                  if (z2zE622) {  z3zE738 = eq_bool(zuz3214, false);  } else {  z3zE738 = false;  }
                                  z2zE623 = z3zE738;
                                }
                                bool z3zE739;
                                if (z2zE623) {  z3zE739 = eq_bool(zuz3213, true);  } else {  z3zE739 = false;  }
                                z2zE624 = z3zE739;
                              }
                              bool z3zE740;
                              if (z2zE624) {  z3zE740 = eq_bool(zuz3212, false);  } else {  z3zE740 = false;  }
                              z2zE625 = z3zE740;
                            }
                            bool z3zE741;
                            if (z2zE625) {  z3zE741 = eq_bool(zuz3211, false);  } else {  z3zE741 = false;  }
                            z2zE626 = z3zE741;
                          }
                          bool z3zE742;
                          if (z2zE626) {  z3zE742 = eq_bool(zuz3210, false);  } else {  z3zE742 = false;  }
                          z2zE627 = z3zE742;
                        }
                        bool z3zE743;
                        if (z2zE627) {  z3zE743 = eq_bool(zuz3209, false);  } else {  z3zE743 = false;  }
                        z2zE628 = z3zE743;
                      }
                      bool z3zE744;
                      if (z2zE628) {  z3zE744 = eq_bool(zuz3208, true);  } else {  z3zE744 = false;  }
                      z2zE629 = z3zE744;
                    }
                    bool z3zE745;
                    if (z2zE629) {  z3zE745 = eq_bool(zuz3207, true);  } else {  z3zE745 = false;  }
                    bool z3zE749;
                    z3zE749 = z3zE745;
                    if (!(z3zE749)) {  goto case_598;  }
                    uint64_t z2zE618;
                    z2zE618 = sailgen_pointer_mode_encdec_forwards_infallible(zmapping7z3);
                    {
                      uint64_t zuz3215;
                      zuz3215 = z2zE618;
                      uint64_t z2zE621;
                      {
                        uint64_t z2zE620;
                        {
                          uint64_t z2zE619;
                          z2zE619 = zuz3215;
                          z2zE620 = (UINT64_C(0b11) << 1) | z2zE619;
                        }
                        z2zE621 = (UINT64_C(0b01) << 3) | z2zE620;
                      }
                      {
                        RECREATE(lbits)(&zghz3141);
                        CONVERT_OF(lbits, fbits)(&zghz3141, z2zE621, UINT64_C(5) , true);
                        sailgen_SomezIbzK(&z2zE630, zghz3141);
                      }
                      goto finish_match_599;
                    }
                  case_601: ;
                    {
                      sailgen_NonezIbzK(&z2zE630, UNIT);
                      goto finish_match_599;
                    }
                  case_600: ;
                  finish_match_599: ;
                    goto finish_match_596;
                  }
                case_598: ;
                  {
                    sailgen_NonezIbzK(&z2zE630, UNIT);
                    goto finish_match_596;
                  }
                case_597: ;
                finish_match_596: ;
                }
                uint64_t z3zE750;
                {
                  if (z2zE630.kind != Kind_zSomezIbzK) goto case_657;
                  uint64_t zuz3216;
                  zuz3216 = CONVERT_OF(fbits, lbits)(z2zE630.variants.zSomezIbzK, true);
                  z3zE750 = zuz3216;
                  goto finish_match_602;
                }
              case_657: ;
                {
                  /* complete */
                  struct zoptionzIbzK z2zE640;
                  CREATE(zoptionzIbzK)(&z2zE640);
                  {
                    {
                      bool zuz3217;
                      zuz3217 = zhead_expz3.ztup0.zR;
                      bool zuz3218;
                      zuz3218 = zhead_expz3.ztup0.zW;
                      bool zuz3219;
                      zuz3219 = zhead_expz3.ztup0.zC;
                      bool zuz3220;
                      zuz3220 = zhead_expz3.ztup0.zLM;
                      bool zuz3221;
                      zuz3221 = zhead_expz3.ztup0.zLG;
                      bool zuz3222;
                      zuz3222 = zhead_expz3.ztup0.zSL;
                      bool zuz3223;
                      zuz3223 = zhead_expz3.ztup0.zX;
                      bool zuz3224;
                      zuz3224 = zhead_expz3.ztup0.zASR;
                      enum zPointerMode zmapping8z3;
                      zmapping8z3 = zhead_expz3.ztup1;
                      bool z2zE639;
                      {
                        bool z2zE638;
                        {
                          bool z2zE637;
                          {
                            bool z2zE636;
                            {
                              bool z2zE635;
                              {
                                bool z2zE634;
                                {
                                  bool z2zE633;
                                  {
                                    bool z2zE632;
                                    z2zE632 = sailgen_pointer_mode_encdec_forwards_matches(zmapping8z3);
                                    bool z3zE753;
                                    if (z2zE632) {  z3zE753 = eq_bool(zuz3224, false);  } else {  z3zE753 = false;  }
                                    z2zE633 = z3zE753;
                                  }
                                  bool z3zE754;
                                  if (z2zE633) {  z3zE754 = eq_bool(zuz3223, false);  } else {  z3zE754 = false;  }
                                  z2zE634 = z3zE754;
                                }
                                bool z3zE755;
                                if (z2zE634) {  z3zE755 = eq_bool(zuz3222, false);  } else {  z3zE755 = false;  }
                                z2zE635 = z3zE755;
                              }
                              bool z3zE756;
                              if (z2zE635) {  z3zE756 = eq_bool(zuz3221, false);  } else {  z3zE756 = false;  }
                              z2zE636 = z3zE756;
                            }
                            bool z3zE757;
                            if (z2zE636) {  z3zE757 = eq_bool(zuz3220, false);  } else {  z3zE757 = false;  }
                            z2zE637 = z3zE757;
                          }
                          bool z3zE758;
                          if (z2zE637) {  z3zE758 = eq_bool(zuz3219, true);  } else {  z3zE758 = false;  }
                          z2zE638 = z3zE758;
                        }
                        bool z3zE759;
                        if (z2zE638) {  z3zE759 = eq_bool(zuz3218, false);  } else {  z3zE759 = false;  }
                        z2zE639 = z3zE759;
                      }
                      bool z3zE760;
                      if (z2zE639) {  z3zE760 = eq_bool(zuz3217, true);  } else {  z3zE760 = false;  }
                      bool z3zE764;
                      z3zE764 = z3zE760;
                      if (!(z3zE764)) {  goto case_606;  }
                      uint64_t z2zE631;
                      z2zE631 = sailgen_pointer_mode_encdec_forwards_infallible(zmapping8z3);
                      {
                        uint64_t z1zE27;
                        z1zE27 = z2zE631;
                        bool z3zE763;
                        z3zE763 = (z1zE27 == UINT64_C(0b0));
                        if (!(z3zE763)) {  goto case_609;  }
                        {
                          RECREATE(lbits)(&zghz3140);
                          CONVERT_OF(lbits, fbits)(&zghz3140, UINT64_C(0b10011), UINT64_C(5) , true);
                          sailgen_SomezIbzK(&z2zE640, zghz3140);
                        }
                        goto finish_match_607;
                      }
                    case_609: ;
                      {
                        sailgen_NonezIbzK(&z2zE640, UNIT);
                        goto finish_match_607;
                      }
                    case_608: ;
                    finish_match_607: ;
                      goto finish_match_604;
                    }
                  case_606: ;
                    {
                      sailgen_NonezIbzK(&z2zE640, UNIT);
                      goto finish_match_604;
                    }
                  case_605: ;
                  finish_match_604: ;
                  }
                  uint64_t z3zE765;
                  {
                    if (z2zE640.kind != Kind_zSomezIbzK) goto case_656;
                    uint64_t zuz3225;
                    zuz3225 = CONVERT_OF(fbits, lbits)(z2zE640.variants.zSomezIbzK, true);
                    z3zE765 = zuz3225;
                    goto finish_match_610;
                  }
                case_656: ;
                  {
                    /* complete */
                    struct zoptionzIbzK z2zE650;
                    CREATE(zoptionzIbzK)(&z2zE650);
                    {
                      {
                        bool zuz3226;
                        zuz3226 = zhead_expz3.ztup0.zR;
                        bool zuz3227;
                        zuz3227 = zhead_expz3.ztup0.zW;
                        bool zuz3228;
                        zuz3228 = zhead_expz3.ztup0.zC;
                        bool zuz3229;
                        zuz3229 = zhead_expz3.ztup0.zLM;
                        bool zuz3230;
                        zuz3230 = zhead_expz3.ztup0.zLG;
                        bool zuz3231;
                        zuz3231 = zhead_expz3.ztup0.zSL;
                        bool zuz3232;
                        zuz3232 = zhead_expz3.ztup0.zX;
                        bool zuz3233;
                        zuz3233 = zhead_expz3.ztup0.zASR;
                        enum zPointerMode zmapping9z3;
                        zmapping9z3 = zhead_expz3.ztup1;
                        bool z2zE649;
                        {
                          bool z2zE648;
                          {
                            bool z2zE647;
                            {
                              bool z2zE646;
                              {
                                bool z2zE645;
                                {
                                  bool z2zE644;
                                  {
                                    bool z2zE643;
                                    {
                                      bool z2zE642;
                                      z2zE642 = sailgen_pointer_mode_encdec_forwards_matches(zmapping9z3);
                                      bool z3zE768;
                                      if (z2zE642) {  z3zE768 = eq_bool(zuz3233, false);  } else {  z3zE768 = false;  }
                                      z2zE643 = z3zE768;
                                    }
                                    bool z3zE769;
                                    if (z2zE643) {  z3zE769 = eq_bool(zuz3232, false);  } else {  z3zE769 = false;  }
                                    z2zE644 = z3zE769;
                                  }
                                  bool z3zE770;
                                  if (z2zE644) {  z3zE770 = eq_bool(zuz3231, true);  } else {  z3zE770 = false;  }
                                  z2zE645 = z3zE770;
                                }
                                bool z3zE771;
                                if (z2zE645) {  z3zE771 = eq_bool(zuz3230, false);  } else {  z3zE771 = false;  }
                                z2zE646 = z3zE771;
                              }
                              bool z3zE772;
                              if (z2zE646) {  z3zE772 = eq_bool(zuz3229, true);  } else {  z3zE772 = false;  }
                              z2zE647 = z3zE772;
                            }
                            bool z3zE773;
                            if (z2zE647) {  z3zE773 = eq_bool(zuz3228, true);  } else {  z3zE773 = false;  }
                            z2zE648 = z3zE773;
                          }
                          bool z3zE774;
                          if (z2zE648) {  z3zE774 = eq_bool(zuz3227, true);  } else {  z3zE774 = false;  }
                          z2zE649 = z3zE774;
                        }
                        bool z3zE775;
                        if (z2zE649) {  z3zE775 = eq_bool(zuz3226, true);  } else {  z3zE775 = false;  }
                        bool z3zE779;
                        z3zE779 = z3zE775;
                        if (!(z3zE779)) {  goto case_614;  }
                        uint64_t z2zE641;
                        z2zE641 = sailgen_pointer_mode_encdec_forwards_infallible(zmapping9z3);
                        {
                          uint64_t z1zE26;
                          z1zE26 = z2zE641;
                          bool z3zE778;
                          z3zE778 = (z1zE26 == UINT64_C(0b0));
                          if (!(z3zE778)) {  goto case_617;  }
                          {
                            RECREATE(lbits)(&zghz3139);
                            CONVERT_OF(lbits, fbits)(&zghz3139, UINT64_C(0b10110), UINT64_C(5) , true);
                            sailgen_SomezIbzK(&z2zE650, zghz3139);
                          }
                          goto finish_match_615;
                        }
                      case_617: ;
                        {
                          sailgen_NonezIbzK(&z2zE650, UNIT);
                          goto finish_match_615;
                        }
                      case_616: ;
                      finish_match_615: ;
                        goto finish_match_612;
                      }
                    case_614: ;
                      {
                        sailgen_NonezIbzK(&z2zE650, UNIT);
                        goto finish_match_612;
                      }
                    case_613: ;
                    finish_match_612: ;
                    }
                    uint64_t z3zE780;
                    {
                      if (z2zE650.kind != Kind_zSomezIbzK) goto case_655;
                      uint64_t zuz3234;
                      zuz3234 = CONVERT_OF(fbits, lbits)(z2zE650.variants.zSomezIbzK, true);
                      z3zE780 = zuz3234;
                      goto finish_match_618;
                    }
                  case_655: ;
                    {
                      /* complete */
                      struct zoptionzIbzK z2zE660;
                      CREATE(zoptionzIbzK)(&z2zE660);
                      {
                        {
                          bool zuz3235;
                          zuz3235 = zhead_expz3.ztup0.zR;
                          bool zuz3236;
                          zuz3236 = zhead_expz3.ztup0.zW;
                          bool zuz3237;
                          zuz3237 = zhead_expz3.ztup0.zC;
                          bool zuz3238;
                          zuz3238 = zhead_expz3.ztup0.zLM;
                          bool zuz3239;
                          zuz3239 = zhead_expz3.ztup0.zLG;
                          bool zuz3240;
                          zuz3240 = zhead_expz3.ztup0.zSL;
                          bool zuz3241;
                          zuz3241 = zhead_expz3.ztup0.zX;
                          bool zuz3242;
                          zuz3242 = zhead_expz3.ztup0.zASR;
                          enum zPointerMode zmapping10z3;
                          zmapping10z3 = zhead_expz3.ztup1;
                          bool z2zE659;
                          {
                            bool z2zE658;
                            {
                              bool z2zE657;
                              {
                                bool z2zE656;
                                {
                                  bool z2zE655;
                                  {
                                    bool z2zE654;
                                    {
                                      bool z2zE653;
                                      {
                                        bool z2zE652;
                                        z2zE652 = sailgen_pointer_mode_encdec_forwards_matches(zmapping10z3);
                                        bool z3zE783;
                                        if (z2zE652) {  z3zE783 = eq_bool(zuz3242, false);  } else {
                                          z3zE783 = false;
                                        }
                                        z2zE653 = z3zE783;
                                      }
                                      bool z3zE784;
                                      if (z2zE653) {  z3zE784 = eq_bool(zuz3241, false);  } else {  z3zE784 = false;  }
                                      z2zE654 = z3zE784;
                                    }
                                    bool z3zE785;
                                    if (z2zE654) {  z3zE785 = eq_bool(zuz3240, false);  } else {  z3zE785 = false;  }
                                    z2zE655 = z3zE785;
                                  }
                                  bool z3zE786;
                                  if (z2zE655) {  z3zE786 = eq_bool(zuz3239, false);  } else {  z3zE786 = false;  }
                                  z2zE656 = z3zE786;
                                }
                                bool z3zE787;
                                if (z2zE656) {  z3zE787 = eq_bool(zuz3238, true);  } else {  z3zE787 = false;  }
                                z2zE657 = z3zE787;
                              }
                              bool z3zE788;
                              if (z2zE657) {  z3zE788 = eq_bool(zuz3237, true);  } else {  z3zE788 = false;  }
                              z2zE658 = z3zE788;
                            }
                            bool z3zE789;
                            if (z2zE658) {  z3zE789 = eq_bool(zuz3236, true);  } else {  z3zE789 = false;  }
                            z2zE659 = z3zE789;
                          }
                          bool z3zE790;
                          if (z2zE659) {  z3zE790 = eq_bool(zuz3235, true);  } else {  z3zE790 = false;  }
                          bool z3zE794;
                          z3zE794 = z3zE790;
                          if (!(z3zE794)) {  goto case_622;  }
                          uint64_t z2zE651;
                          z2zE651 = sailgen_pointer_mode_encdec_forwards_infallible(zmapping10z3);
                          {
                            uint64_t z1zE25;
                            z1zE25 = z2zE651;
                            bool z3zE793;
                            z3zE793 = (z1zE25 == UINT64_C(0b0));
                            if (!(z3zE793)) {  goto case_625;  }
                            {
                              RECREATE(lbits)(&zghz3138);
                              CONVERT_OF(lbits, fbits)(&zghz3138, UINT64_C(0b10111), UINT64_C(5) , true);
                              sailgen_SomezIbzK(&z2zE660, zghz3138);
                            }
                            goto finish_match_623;
                          }
                        case_625: ;
                          {
                            sailgen_NonezIbzK(&z2zE660, UNIT);
                            goto finish_match_623;
                          }
                        case_624: ;
                        finish_match_623: ;
                          goto finish_match_620;
                        }
                      case_622: ;
                        {
                          sailgen_NonezIbzK(&z2zE660, UNIT);
                          goto finish_match_620;
                        }
                      case_621: ;
                      finish_match_620: ;
                      }
                      uint64_t z3zE795;
                      {
                        if (z2zE660.kind != Kind_zSomezIbzK) goto case_654;
                        uint64_t zuz3243;
                        zuz3243 = CONVERT_OF(fbits, lbits)(z2zE660.variants.zSomezIbzK, true);
                        z3zE795 = zuz3243;
                        goto finish_match_626;
                      }
                    case_654: ;
                      {
                        /* complete */
                        struct zoptionzIbzK z2zE670;
                        CREATE(zoptionzIbzK)(&z2zE670);
                        {
                          {
                            bool zuz3244;
                            zuz3244 = zhead_expz3.ztup0.zR;
                            bool zuz3245;
                            zuz3245 = zhead_expz3.ztup0.zW;
                            bool zuz3246;
                            zuz3246 = zhead_expz3.ztup0.zC;
                            bool zuz3247;
                            zuz3247 = zhead_expz3.ztup0.zLM;
                            bool zuz3248;
                            zuz3248 = zhead_expz3.ztup0.zLG;
                            bool zuz3249;
                            zuz3249 = zhead_expz3.ztup0.zSL;
                            bool zuz3250;
                            zuz3250 = zhead_expz3.ztup0.zX;
                            bool zuz3251;
                            zuz3251 = zhead_expz3.ztup0.zASR;
                            enum zPointerMode zmapping11z3;
                            zmapping11z3 = zhead_expz3.ztup1;
                            bool z2zE669;
                            {
                              bool z2zE668;
                              {
                                bool z2zE667;
                                {
                                  bool z2zE666;
                                  {
                                    bool z2zE665;
                                    {
                                      bool z2zE664;
                                      {
                                        bool z2zE663;
                                        {
                                          bool z2zE662;
                                          z2zE662 = sailgen_pointer_mode_encdec_forwards_matches(zmapping11z3);
                                          bool z3zE798;
                                          if (z2zE662) {  z3zE798 = eq_bool(zuz3251, false);  } else {
                                            z3zE798 = false;
                                          }
                                          z2zE663 = z3zE798;
                                        }
                                        bool z3zE799;
                                        if (z2zE663) {  z3zE799 = eq_bool(zuz3250, false);  } else {
                                          z3zE799 = false;
                                        }
                                        z2zE664 = z3zE799;
                                      }
                                      bool z3zE800;
                                      if (z2zE664) {  z3zE800 = eq_bool(zuz3249, false);  } else {  z3zE800 = false;  }
                                      z2zE665 = z3zE800;
                                    }
                                    bool z3zE801;
                                    if (z2zE665) {  z3zE801 = eq_bool(zuz3248, true);  } else {  z3zE801 = false;  }
                                    z2zE666 = z3zE801;
                                  }
                                  bool z3zE802;
                                  if (z2zE666) {  z3zE802 = eq_bool(zuz3247, true);  } else {  z3zE802 = false;  }
                                  z2zE667 = z3zE802;
                                }
                                bool z3zE803;
                                if (z2zE667) {  z3zE803 = eq_bool(zuz3246, true);  } else {  z3zE803 = false;  }
                                z2zE668 = z3zE803;
                              }
                              bool z3zE804;
                              if (z2zE668) {  z3zE804 = eq_bool(zuz3245, false);  } else {  z3zE804 = false;  }
                              z2zE669 = z3zE804;
                            }
                            bool z3zE805;
                            if (z2zE669) {  z3zE805 = eq_bool(zuz3244, true);  } else {  z3zE805 = false;  }
                            bool z3zE809;
                            z3zE809 = z3zE805;
                            if (!(z3zE809)) {  goto case_630;  }
                            uint64_t z2zE661;
                            z2zE661 = sailgen_pointer_mode_encdec_forwards_infallible(zmapping11z3);
                            {
                              uint64_t z1zE24;
                              z1zE24 = z2zE661;
                              bool z3zE808;
                              z3zE808 = (z1zE24 == UINT64_C(0b0));
                              if (!(z3zE808)) {  goto case_633;  }
                              {
                                RECREATE(lbits)(&zghz3137);
                                CONVERT_OF(lbits, fbits)(&zghz3137, UINT64_C(0b11011), UINT64_C(5) , true);
                                sailgen_SomezIbzK(&z2zE670, zghz3137);
                              }
                              goto finish_match_631;
                            }
                          case_633: ;
                            {
                              sailgen_NonezIbzK(&z2zE670, UNIT);
                              goto finish_match_631;
                            }
                          case_632: ;
                          finish_match_631: ;
                            goto finish_match_628;
                          }
                        case_630: ;
                          {
                            sailgen_NonezIbzK(&z2zE670, UNIT);
                            goto finish_match_628;
                          }
                        case_629: ;
                        finish_match_628: ;
                        }
                        uint64_t z3zE810;
                        {
                          if (z2zE670.kind != Kind_zSomezIbzK) goto case_653;
                          uint64_t zuz3252;
                          zuz3252 = CONVERT_OF(fbits, lbits)(z2zE670.variants.zSomezIbzK, true);
                          z3zE810 = zuz3252;
                          goto finish_match_634;
                        }
                      case_653: ;
                        {
                          /* complete */
                          struct zoptionzIbzK z2zE680;
                          CREATE(zoptionzIbzK)(&z2zE680);
                          {
                            {
                              bool zuz3253;
                              zuz3253 = zhead_expz3.ztup0.zR;
                              bool zuz3254;
                              zuz3254 = zhead_expz3.ztup0.zW;
                              bool zuz3255;
                              zuz3255 = zhead_expz3.ztup0.zC;
                              bool zuz3256;
                              zuz3256 = zhead_expz3.ztup0.zLM;
                              bool zuz3257;
                              zuz3257 = zhead_expz3.ztup0.zLG;
                              bool zuz3258;
                              zuz3258 = zhead_expz3.ztup0.zSL;
                              bool zuz3259;
                              zuz3259 = zhead_expz3.ztup0.zX;
                              bool zuz3260;
                              zuz3260 = zhead_expz3.ztup0.zASR;
                              enum zPointerMode zmapping12z3;
                              zmapping12z3 = zhead_expz3.ztup1;
                              bool z2zE679;
                              {
                                bool z2zE678;
                                {
                                  bool z2zE677;
                                  {
                                    bool z2zE676;
                                    {
                                      bool z2zE675;
                                      {
                                        bool z2zE674;
                                        {
                                          bool z2zE673;
                                          {
                                            bool z2zE672;
                                            z2zE672 = sailgen_pointer_mode_encdec_forwards_matches(zmapping12z3);
                                            bool z3zE813;
                                            if (z2zE672) {  z3zE813 = eq_bool(zuz3260, false);  } else {
                                              z3zE813 = false;
                                            }
                                            z2zE673 = z3zE813;
                                          }
                                          bool z3zE814;
                                          if (z2zE673) {  z3zE814 = eq_bool(zuz3259, false);  } else {
                                            z3zE814 = false;
                                          }
                                          z2zE674 = z3zE814;
                                        }
                                        bool z3zE815;
                                        if (z2zE674) {  z3zE815 = eq_bool(zuz3258, true);  } else {  z3zE815 = false;  }
                                        z2zE675 = z3zE815;
                                      }
                                      bool z3zE816;
                                      if (z2zE675) {  z3zE816 = eq_bool(zuz3257, true);  } else {  z3zE816 = false;  }
                                      z2zE676 = z3zE816;
                                    }
                                    bool z3zE817;
                                    if (z2zE676) {  z3zE817 = eq_bool(zuz3256, true);  } else {  z3zE817 = false;  }
                                    z2zE677 = z3zE817;
                                  }
                                  bool z3zE818;
                                  if (z2zE677) {  z3zE818 = eq_bool(zuz3255, true);  } else {  z3zE818 = false;  }
                                  z2zE678 = z3zE818;
                                }
                                bool z3zE819;
                                if (z2zE678) {  z3zE819 = eq_bool(zuz3254, true);  } else {  z3zE819 = false;  }
                                z2zE679 = z3zE819;
                              }
                              bool z3zE820;
                              if (z2zE679) {  z3zE820 = eq_bool(zuz3253, true);  } else {  z3zE820 = false;  }
                              bool z3zE824;
                              z3zE824 = z3zE820;
                              if (!(z3zE824)) {  goto case_638;  }
                              uint64_t z2zE671;
                              z2zE671 = sailgen_pointer_mode_encdec_forwards_infallible(zmapping12z3);
                              {
                                uint64_t z1zE23;
                                z1zE23 = z2zE671;
                                bool z3zE823;
                                z3zE823 = (z1zE23 == UINT64_C(0b0));
                                if (!(z3zE823)) {  goto case_641;  }
                                {
                                  RECREATE(lbits)(&zghz3136);
                                  CONVERT_OF(lbits, fbits)(&zghz3136, UINT64_C(0b11110), UINT64_C(5) , true);
                                  sailgen_SomezIbzK(&z2zE680, zghz3136);
                                }
                                goto finish_match_639;
                              }
                            case_641: ;
                              {
                                sailgen_NonezIbzK(&z2zE680, UNIT);
                                goto finish_match_639;
                              }
                            case_640: ;
                            finish_match_639: ;
                              goto finish_match_636;
                            }
                          case_638: ;
                            {
                              sailgen_NonezIbzK(&z2zE680, UNIT);
                              goto finish_match_636;
                            }
                          case_637: ;
                          finish_match_636: ;
                          }
                          uint64_t z3zE825;
                          {
                            if (z2zE680.kind != Kind_zSomezIbzK) goto case_652;
                            uint64_t zuz3261;
                            zuz3261 = CONVERT_OF(fbits, lbits)(z2zE680.variants.zSomezIbzK, true);
                            z3zE825 = zuz3261;
                            goto finish_match_642;
                          }
                        case_652: ;
                          {
                            /* complete */
                            struct zoptionzIbzK z2zE690;
                            CREATE(zoptionzIbzK)(&z2zE690);
                            {
                              {
                                bool zuz3262;
                                zuz3262 = zhead_expz3.ztup0.zR;
                                bool zuz3263;
                                zuz3263 = zhead_expz3.ztup0.zW;
                                bool zuz3264;
                                zuz3264 = zhead_expz3.ztup0.zC;
                                bool zuz3265;
                                zuz3265 = zhead_expz3.ztup0.zLM;
                                bool zuz3266;
                                zuz3266 = zhead_expz3.ztup0.zLG;
                                bool zuz3267;
                                zuz3267 = zhead_expz3.ztup0.zSL;
                                bool zuz3268;
                                zuz3268 = zhead_expz3.ztup0.zX;
                                bool zuz3269;
                                zuz3269 = zhead_expz3.ztup0.zASR;
                                enum zPointerMode zmapping13z3;
                                zmapping13z3 = zhead_expz3.ztup1;
                                bool z2zE689;
                                {
                                  bool z2zE688;
                                  {
                                    bool z2zE687;
                                    {
                                      bool z2zE686;
                                      {
                                        bool z2zE685;
                                        {
                                          bool z2zE684;
                                          {
                                            bool z2zE683;
                                            {
                                              bool z2zE682;
                                              z2zE682 = sailgen_pointer_mode_encdec_forwards_matches(zmapping13z3);
                                              bool z3zE828;
                                              if (z2zE682) {  z3zE828 = eq_bool(zuz3269, false);  } else {
                                                z3zE828 = false;
                                              }
                                              z2zE683 = z3zE828;
                                            }
                                            bool z3zE829;
                                            if (z2zE683) {  z3zE829 = eq_bool(zuz3268, false);  } else {
                                              z3zE829 = false;
                                            }
                                            z2zE684 = z3zE829;
                                          }
                                          bool z3zE830;
                                          if (z2zE684) {  z3zE830 = eq_bool(zuz3267, false);  } else {
                                            z3zE830 = false;
                                          }
                                          z2zE685 = z3zE830;
                                        }
                                        bool z3zE831;
                                        if (z2zE685) {  z3zE831 = eq_bool(zuz3266, true);  } else {  z3zE831 = false;  }
                                        z2zE686 = z3zE831;
                                      }
                                      bool z3zE832;
                                      if (z2zE686) {  z3zE832 = eq_bool(zuz3265, true);  } else {  z3zE832 = false;  }
                                      z2zE687 = z3zE832;
                                    }
                                    bool z3zE833;
                                    if (z2zE687) {  z3zE833 = eq_bool(zuz3264, true);  } else {  z3zE833 = false;  }
                                    z2zE688 = z3zE833;
                                  }
                                  bool z3zE834;
                                  if (z2zE688) {  z3zE834 = eq_bool(zuz3263, true);  } else {  z3zE834 = false;  }
                                  z2zE689 = z3zE834;
                                }
                                bool z3zE835;
                                if (z2zE689) {  z3zE835 = eq_bool(zuz3262, true);  } else {  z3zE835 = false;  }
                                bool z3zE839;
                                z3zE839 = z3zE835;
                                if (!(z3zE839)) {  goto case_646;  }
                                uint64_t z2zE681;
                                z2zE681 = sailgen_pointer_mode_encdec_forwards_infallible(zmapping13z3);
                                {
                                  uint64_t z1zE22;
                                  z1zE22 = z2zE681;
                                  bool z3zE838;
                                  z3zE838 = (z1zE22 == UINT64_C(0b0));
                                  if (!(z3zE838)) {  goto case_649;  }
                                  {
                                    RECREATE(lbits)(&zghz3135);
                                    CONVERT_OF(lbits, fbits)(&zghz3135, UINT64_C(0b11111), UINT64_C(5) , true);
                                    sailgen_SomezIbzK(&z2zE690, zghz3135);
                                  }
                                  goto finish_match_647;
                                }
                              case_649: ;
                                {
                                  sailgen_NonezIbzK(&z2zE690, UNIT);
                                  goto finish_match_647;
                                }
                              case_648: ;
                              finish_match_647: ;
                                goto finish_match_644;
                              }
                            case_646: ;
                              {
                                sailgen_NonezIbzK(&z2zE690, UNIT);
                                goto finish_match_644;
                              }
                            case_645: ;
                            finish_match_644: ;
                            }
                            uint64_t z3zE840;
                            {
                              if (z2zE690.kind != Kind_zSomezIbzK) goto case_651;
                              uint64_t zuz3270;
                              zuz3270 = CONVERT_OF(fbits, lbits)(z2zE690.variants.zSomezIbzK, true);
                              z3zE840 = zuz3270;
                              goto finish_match_650;
                            }
                          case_651: ;
                            sail_match_failure("ap_p_encdec_32_backwards_infallible");
                          finish_match_650: ;
                            z3zE825 = z3zE840;
                            KILL(zoptionzIbzK)(&z2zE690);
                            goto finish_match_642;
                          }
                        case_643: ;
                        finish_match_642: ;
                          z3zE810 = z3zE825;
                          KILL(zoptionzIbzK)(&z2zE680);
                          goto finish_match_634;
                        }
                      case_635: ;
                      finish_match_634: ;
                        z3zE795 = z3zE810;
                        KILL(zoptionzIbzK)(&z2zE670);
                        goto finish_match_626;
                      }
                    case_627: ;
                    finish_match_626: ;
                      z3zE780 = z3zE795;
                      KILL(zoptionzIbzK)(&z2zE660);
                      goto finish_match_618;
                    }
                  case_619: ;
                  finish_match_618: ;
                    z3zE765 = z3zE780;
                    KILL(zoptionzIbzK)(&z2zE650);
                    goto finish_match_610;
                  }
                case_611: ;
                finish_match_610: ;
                  z3zE750 = z3zE765;
                  KILL(zoptionzIbzK)(&z2zE640);
                  goto finish_match_602;
                }
              case_603: ;
              finish_match_602: ;
                z3zE735 = z3zE750;
                KILL(zoptionzIbzK)(&z2zE630);
                goto finish_match_594;
              }
            case_595: ;
            finish_match_594: ;
              z3zE720 = z3zE735;
              KILL(zoptionzIbzK)(&z2zE617);
              goto finish_match_586;
            }
          case_587: ;
          finish_match_586: ;
            z3zE705 = z3zE720;
            KILL(zoptionzIbzK)(&z2zE604);
            goto finish_match_578;
          }
        case_579: ;
        finish_match_578: ;
          z3zE690 = z3zE705;
          KILL(zoptionzIbzK)(&z2zE591);
          goto finish_match_570;
        }
      case_571: ;
      finish_match_570: ;
        z3zE675 = z3zE690;
        KILL(zoptionzIbzK)(&z2zE578);
        goto finish_match_562;
      }
    case_563: ;
    finish_match_562: ;
      z3zE660 = z3zE675;
      KILL(zoptionzIbzK)(&z2zE568);
      goto finish_match_554;
    }
  case_555: ;
  finish_match_554: ;
    z3zE645 = z3zE660;
    KILL(zoptionzIbzK)(&z2zE558);
    goto finish_match_546;
  }
case_547: ;
finish_match_546: ;
  z8zE50 = z3zE645;
  KILL(zoptionzIbzK)(&z2zE548);
end_function_665: ;
  return z8zE50;
end_block_exception_666: ;

  return UINT64_C(0xdeadc0de);
}



void finish_sailgen_ap_p_encdec_32_backwards_infallible(void)
{
  KILL(lbits)(&zghz3148);
  KILL(lbits)(&zghz3147);
  KILL(lbits)(&zghz3146);
  KILL(lbits)(&zghz3145);
  KILL(lbits)(&zghz3144);
  KILL(lbits)(&zghz3143);
  KILL(lbits)(&zghz3142);
  KILL(lbits)(&zghz3141);
  KILL(lbits)(&zghz3140);
  KILL(lbits)(&zghz3139);
  KILL(lbits)(&zghz3138);
  KILL(lbits)(&zghz3137);
  KILL(lbits)(&zghz3136);
  KILL(lbits)(&zghz3135);
}

bool sailgen_ap_p_encdec_32_forwards_matches(uint64_t zargz3)
{
  bool z8zE51;
  bool z3zE364;
  {
    uint64_t zp0z3;
    zp0z3 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zp1z3;
    zp1z3 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE525;
    z2zE525 = (zp1z3 == UINT64_C(0b000));
    bool z3zE392;
    if (z2zE525) {  z3zE392 = (zp0z3 == UINT64_C(0b00));  } else {  z3zE392 = false;  }
    bool z3zE393;
    z3zE393 = z3zE392;
    if (!(z3zE393)) {  goto case_410;  }
    z3zE364 = true;
    goto finish_match_395;
  }
case_410: ;
  {
    uint64_t zuz32;
    zuz32 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz33;
    zuz33 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE526;
    z2zE526 = (zuz33 == UINT64_C(0b001));
    bool z3zE390;
    if (z2zE526) {  z3zE390 = (zuz32 == UINT64_C(0b00));  } else {  z3zE390 = false;  }
    bool z3zE391;
    z3zE391 = z3zE390;
    if (!(z3zE391)) {  goto case_409;  }
    z3zE364 = true;
    goto finish_match_395;
  }
case_409: ;
  {
    uint64_t zuz34;
    zuz34 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz35;
    zuz35 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE527;
    z2zE527 = (zuz35 == UINT64_C(0b100));
    bool z3zE388;
    if (z2zE527) {  z3zE388 = (zuz34 == UINT64_C(0b00));  } else {  z3zE388 = false;  }
    bool z3zE389;
    z3zE389 = z3zE388;
    if (!(z3zE389)) {  goto case_408;  }
    z3zE364 = true;
    goto finish_match_395;
  }
case_408: ;
  {
    uint64_t zuz36;
    zuz36 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz37;
    zuz37 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE528;
    z2zE528 = (zuz37 == UINT64_C(0b101));
    bool z3zE386;
    if (z2zE528) {  z3zE386 = (zuz36 == UINT64_C(0b00));  } else {  z3zE386 = false;  }
    bool z3zE387;
    z3zE387 = z3zE386;
    if (!(z3zE387)) {  goto case_407;  }
    z3zE364 = true;
    goto finish_match_395;
  }
case_407: ;
  {
    uint64_t zuz38;
    zuz38 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz39;
    zuz39 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zp;
    zp = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE529;
    z2zE529 = (zuz39 == UINT64_C(0b00));
    bool z3zE384;
    if (z2zE529) {  z3zE384 = (zuz38 == UINT64_C(0b01));  } else {  z3zE384 = false;  }
    bool z3zE385;
    z3zE385 = z3zE384;
    if (!(z3zE385)) {  goto case_406;  }
    z3zE364 = true;
    goto finish_match_395;
  }
case_406: ;
  {
    uint64_t zuz310;
    zuz310 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz311;
    zuz311 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zuz312;
    zuz312 = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE530;
    z2zE530 = (zuz311 == UINT64_C(0b01));
    bool z3zE382;
    if (z2zE530) {  z3zE382 = (zuz310 == UINT64_C(0b01));  } else {  z3zE382 = false;  }
    bool z3zE383;
    z3zE383 = z3zE382;
    if (!(z3zE383)) {  goto case_405;  }
    z3zE364 = true;
    goto finish_match_395;
  }
case_405: ;
  {
    uint64_t zuz313;
    zuz313 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz314;
    zuz314 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zuz315;
    zuz315 = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE531;
    z2zE531 = (zuz314 == UINT64_C(0b10));
    bool z3zE380;
    if (z2zE531) {  z3zE380 = (zuz313 == UINT64_C(0b01));  } else {  z3zE380 = false;  }
    bool z3zE381;
    z3zE381 = z3zE380;
    if (!(z3zE381)) {  goto case_404;  }
    z3zE364 = true;
    goto finish_match_395;
  }
case_404: ;
  {
    uint64_t zuz316;
    zuz316 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz317;
    zuz317 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zuz318;
    zuz318 = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE532;
    z2zE532 = (zuz317 == UINT64_C(0b11));
    bool z3zE378;
    if (z2zE532) {  z3zE378 = (zuz316 == UINT64_C(0b01));  } else {  z3zE378 = false;  }
    bool z3zE379;
    z3zE379 = z3zE378;
    if (!(z3zE379)) {  goto case_403;  }
    z3zE364 = true;
    goto finish_match_395;
  }
case_403: ;
  {
    uint64_t zuz319;
    zuz319 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz320;
    zuz320 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE533;
    z2zE533 = (zuz320 == UINT64_C(0b011));
    bool z3zE376;
    if (z2zE533) {  z3zE376 = (zuz319 == UINT64_C(0b10));  } else {  z3zE376 = false;  }
    bool z3zE377;
    z3zE377 = z3zE376;
    if (!(z3zE377)) {  goto case_402;  }
    z3zE364 = true;
    goto finish_match_395;
  }
case_402: ;
  {
    uint64_t zuz321;
    zuz321 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz322;
    zuz322 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE534;
    z2zE534 = (zuz322 == UINT64_C(0b110));
    bool z3zE374;
    if (z2zE534) {  z3zE374 = (zuz321 == UINT64_C(0b10));  } else {  z3zE374 = false;  }
    bool z3zE375;
    z3zE375 = z3zE374;
    if (!(z3zE375)) {  goto case_401;  }
    z3zE364 = true;
    goto finish_match_395;
  }
case_401: ;
  {
    uint64_t zuz323;
    zuz323 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz324;
    zuz324 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE535;
    z2zE535 = (zuz324 == UINT64_C(0b111));
    bool z3zE372;
    if (z2zE535) {  z3zE372 = (zuz323 == UINT64_C(0b10));  } else {  z3zE372 = false;  }
    bool z3zE373;
    z3zE373 = z3zE372;
    if (!(z3zE373)) {  goto case_400;  }
    z3zE364 = true;
    goto finish_match_395;
  }
case_400: ;
  {
    uint64_t zuz325;
    zuz325 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz326;
    zuz326 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE536;
    z2zE536 = (zuz326 == UINT64_C(0b011));
    bool z3zE370;
    if (z2zE536) {  z3zE370 = (zuz325 == UINT64_C(0b11));  } else {  z3zE370 = false;  }
    bool z3zE371;
    z3zE371 = z3zE370;
    if (!(z3zE371)) {  goto case_399;  }
    z3zE364 = true;
    goto finish_match_395;
  }
case_399: ;
  {
    uint64_t zuz327;
    zuz327 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz328;
    zuz328 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE537;
    z2zE537 = (zuz328 == UINT64_C(0b110));
    bool z3zE368;
    if (z2zE537) {  z3zE368 = (zuz327 == UINT64_C(0b11));  } else {  z3zE368 = false;  }
    bool z3zE369;
    z3zE369 = z3zE368;
    if (!(z3zE369)) {  goto case_398;  }
    z3zE364 = true;
    goto finish_match_395;
  }
case_398: ;
  {
    uint64_t zuz329;
    zuz329 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz330;
    zuz330 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE538;
    z2zE538 = (zuz330 == UINT64_C(0b111));
    bool z3zE366;
    if (z2zE538) {  z3zE366 = (zuz329 == UINT64_C(0b11));  } else {  z3zE366 = false;  }
    bool z3zE367;
    z3zE367 = z3zE366;
    if (!(z3zE367)) {  goto case_397;  }
    z3zE364 = true;
    goto finish_match_395;
  }
case_397: ;
  {
    z3zE364 = false;
    goto finish_match_395;
  }
case_396: ;
finish_match_395: ;
  z8zE51 = z3zE364;
end_function_411: ;
  return z8zE51;
end_block_exception_412: ;

  return false;
}

void create_letbind_13(void) {

  uint64_t z3zE14;
  z3zE14 = UINT64_C(0b00000);
  znull_ap_p_32 = z3zE14;
let_end_59: ;
}
void kill_letbind_13(void) {
}

void create_letbind_14(void) {

  uint64_t z3zE15;
  z3zE15 = UINT64_C(0b01001);
  zroot_ap_p_32 = z3zE15;
let_end_60: ;
}
void kill_letbind_14(void) {
}

struct zArchPerms zghz3149;
struct zArchPerms zghz3150;
struct zArchPerms zghz3151;
struct zArchPerms zghz3152;
struct zArchPerms zghz3153;
struct zArchPerms zghz3154;
struct zArchPerms zghz3155;
struct zArchPerms zghz3156;
struct zArchPerms zghz3157;
struct zArchPerms zghz3158;
struct zArchPerms zghz3159;
struct zArchPerms zghz3160;
struct zArchPerms zghz3161;
struct zArchPerms zghz3162;
struct zArchPerms zghz3163;
struct zArchPerms zghz3164;
struct zArchPerms zghz3165;
struct zArchPerms zghz3166;
struct zArchPerms zghz3167;
struct zArchPerms zghz3168;

void startup_sailgen_legalizzePermsAndMode_32(void)
{




















}

struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 sailgen_legalizzePermsAndMode_32(struct zArchPerms zperms, enum zPointerMode zmode)
{
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z8zE52;
  struct zArchPerms zghz3149;
  {
    bool z2zE524;
    z2zE524 = zperms.zR;
    if (z2zE524) {  zghz3149 = zperms;  } else {
      struct zArchPerms zghz3168;
      zghz3168 = zperms;
      zghz3168.zC = false;
      zghz3149 = zghz3168;
    }
  }
  struct zArchPerms zghz3150;
  {
    bool z2zE523;
    z2zE523 = zghz3149.zR;
    if (z2zE523) {  zghz3150 = zghz3149;  } else {
      struct zArchPerms zghz3167;
      zghz3167 = zghz3149;
      zghz3167.zX = false;
      zghz3150 = zghz3167;
    }
  }
  struct zArchPerms zghz3151;
  {
    bool z2zE522;
    {
      bool z2zE521;
      {
        bool z2zE520;
        z2zE520 = zghz3150.zC;
        z2zE521 = sailgen_not(z2zE520);
      }
      bool z3zE341;
      if (z2zE521) {  z3zE341 = true;  } else {  z3zE341 = zghz3150.zLM;  }
      z2zE522 = z3zE341;
    }
    if (z2zE522) {  zghz3151 = zghz3150;  } else {
      struct zArchPerms zghz3166;
      zghz3166 = zghz3150;
      zghz3166.zW = false;
      zghz3151 = zghz3166;
    }
  }
  struct zArchPerms zghz3152;
  {
    bool z2zE519;
    {
      bool z2zE518;
      z2zE518 = zghz3151.zW;
      bool z3zE343;
      if (z2zE518) {  z3zE343 = true;  } else {  z3zE343 = zghz3151.zC;  }
      z2zE519 = z3zE343;
    }
    if (z2zE519) {  zghz3152 = zghz3151;  } else {
      struct zArchPerms zghz3165;
      zghz3165 = zghz3151;
      zghz3165.zX = false;
      zghz3152 = zghz3165;
    }
  }
  struct zArchPerms zghz3153;
  {
    bool z2zE517;
    z2zE517 = zghz3152.zC;
    if (z2zE517) {  zghz3153 = zghz3152;  } else {
      struct zArchPerms zghz3164;
      zghz3164 = zghz3152;
      zghz3164.zLM = false;
      zghz3153 = zghz3164;
    }
  }
  struct zArchPerms zghz3154;
  {
    bool z2zE516;
    {
      bool z2zE515;
      z2zE515 = zghz3153.zW;
      bool z3zE346;
      if (z2zE515) {  z3zE346 = true;  } else {  z3zE346 = zghz3153.zLG;  }
      z2zE516 = z3zE346;
    }
    if (z2zE516) {  zghz3154 = zghz3153;  } else {
      struct zArchPerms zghz3163;
      zghz3163 = zghz3153;
      zghz3163.zLM = false;
      zghz3154 = zghz3163;
    }
  }
  struct zArchPerms zghz3155;
  {
    bool z2zE514;
    z2zE514 = zghz3154.zLM;
    if (z2zE514) {  zghz3155 = zghz3154;  } else {
      struct zArchPerms zghz3162;
      zghz3162 = zghz3154;
      zghz3162.zLG = false;
      zghz3155 = zghz3162;
    }
  }
  struct zArchPerms zghz3156;
  {
    bool z2zE513;
    {
      bool z2zE512;
      z2zE512 = zghz3155.zLM;
      bool z3zE349;
      if (z2zE512) {  z3zE349 = zghz3155.zW;  } else {  z3zE349 = false;  }
      z2zE513 = z3zE349;
    }
    if (z2zE513) {  zghz3156 = zghz3155;  } else {
      struct zArchPerms zghz3161;
      zghz3161 = zghz3155;
      zghz3161.zSL = false;
      zghz3156 = zghz3161;
    }
  }
  struct zArchPerms zghz3157;
  {
    bool z2zE511;
    {
      bool z2zE510;
      {
        bool z2zE505;
        z2zE505 = zghz3156.zC;
        bool z3zE354;
        if (z2zE505) {
          bool z2zE504;
          z2zE504 = zghz3156.zLM;
          bool z3zE353;
          if (z2zE504) {
            bool z2zE503;
            z2zE503 = zghz3156.zLG;
            bool z3zE352;
            if (z2zE503) {
              bool z2zE502;
              z2zE502 = zghz3156.zSL;
              bool z3zE351;
              if (z2zE502) {  z3zE351 = true;  } else {
                bool z2zE501;
                z2zE501 = zghz3156.zW;
                z3zE351 = sailgen_not(z2zE501);
              }
              z3zE352 = z3zE351;
            } else {  z3zE352 = false;  }
            z3zE353 = z3zE352;
          } else {  z3zE353 = false;  }
          z3zE354 = z3zE353;
        } else {  z3zE354 = false;  }
        z2zE510 = z3zE354;
      }
      bool z3zE358;
      if (z2zE510) {  z3zE358 = true;  } else {
        bool z2zE509;
        {
          bool z2zE508;
          z2zE508 = zghz3156.zC;
          bool z3zE357;
          if (z2zE508) {  z3zE357 = true;  } else {
            bool z2zE507;
            z2zE507 = zghz3156.zLM;
            bool z3zE356;
            if (z2zE507) {  z3zE356 = true;  } else {
              bool z2zE506;
              z2zE506 = zghz3156.zLG;
              bool z3zE355;
              if (z2zE506) {  z3zE355 = true;  } else {  z3zE355 = zghz3156.zSL;  }
              z3zE356 = z3zE355;
            }
            z3zE357 = z3zE356;
          }
          z2zE509 = z3zE357;
        }
        z3zE358 = sailgen_not(z2zE509);
      }
      z2zE511 = z3zE358;
    }
    if (z2zE511) {  zghz3157 = zghz3156;  } else {
      struct zArchPerms zghz3160;
      zghz3160 = zghz3156;
      zghz3160.zX = false;
      zghz3157 = zghz3160;
    }
  }
  struct zArchPerms zghz3158;
  {
    bool z2zE500;
    {
      bool z2zE499;
      z2zE499 = zghz3157.zW;
      bool z3zE361;
      if (z2zE499) {
        bool z2zE498;
        z2zE498 = zghz3157.zC;
        bool z3zE360;
        if (z2zE498) {  z3zE360 = zghz3157.zX;  } else {  z3zE360 = false;  }
        z3zE361 = z3zE360;
      } else {  z3zE361 = false;  }
      z2zE500 = z3zE361;
    }
    if (z2zE500) {  zghz3158 = zghz3157;  } else {
      struct zArchPerms zghz3159;
      zghz3159 = zghz3157;
      zghz3159.zASR = false;
      zghz3158 = zghz3159;
    }
  }
  enum zPointerMode z1zE21;
  {
    bool z2zE497;
    z2zE497 = zghz3158.zX;
    if (z2zE497) {  z1zE21 = zmode;  } else {  z1zE21 = sailgen_pointer_mode_encdec_backwards(UINT64_C(0b0));  }
  }
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE363;
  z3zE363.ztup0 = zghz3158;
  z3zE363.ztup1 = z1zE21;
  z8zE52 = z3zE363;
end_function_393: ;
  return z8zE52;
end_block_exception_394: ;
  struct zArchPerms z8zE140 = { .zASR = false, .zC = false, .zLG = false, .zLM = false, .zR = false, .zSL = false, .zW = false, .zX = false };
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z8zE139 = { .ztup0 = z8zE140, .ztup1 = ((enum zPointerMode)0) };
  return z8zE139;
}



void finish_sailgen_legalizzePermsAndMode_32(void)
{
}

void create_letbind_15(void) {

  int64_t z3zE16;
  z3zE16 = INT64_C(4);
  zlog2_cap_sizze_64 = z3zE16;
let_end_62: ;
}
void kill_letbind_15(void) {
}

void create_letbind_16(void) {

  int64_t z3zE17;
  z3zE17 = INT64_C(4);
  zcap_sd_perms_width_64 = z3zE17;
let_end_63: ;
}
void kill_letbind_16(void) {
}

void create_letbind_17(void) {

  int64_t z3zE18;
  z3zE18 = INT64_C(7);
  zcap_reserved_1_width_64 = z3zE18;
let_end_64: ;
}
void kill_letbind_17(void) {
}

void create_letbind_18(void) {

  int64_t z3zE19;
  z3zE19 = INT64_C(15);
  zcap_reserved_0_width_64 = z3zE19;
let_end_65: ;
}
void kill_letbind_18(void) {
}

void create_letbind_19(void) {

  int64_t z3zE20;
  z3zE20 = INT64_C(14);
  zcap_mantissa_width_64 = z3zE20;
let_end_66: ;
}
void kill_letbind_19(void) {
}

void create_letbind_20(void) {

  int64_t z3zE21;
  z3zE21 = INT64_C(6);
  zcap_E_width_64 = z3zE21;
let_end_67: ;
}
void kill_letbind_20(void) {
}

void create_letbind_21(void) {

  int64_t z3zE22;
  z3zE22 = INT64_C(9);
  zcap_AP_P_width_64 = z3zE22;
let_end_68: ;
}
void kill_letbind_21(void) {
}

void create_letbind_22(void) {

  bool z3zE23;
  z3zE23 = false;
  zcap_use_LE_64 = z3zE23;
let_end_69: ;
}
void kill_letbind_22(void) {
}

struct zEncMetadata_64 zghz3169;
struct zEncMetadata_64 zghz3170;

void startup_sailgen_Mk_EncMetadata_64(void)
{


}

struct zEncMetadata_64 sailgen_Mk_EncMetadata_64(uint64_t zv)
{
  struct zEncMetadata_64 zghz3169;
  struct zEncMetadata_64 zghz3170;
  zghz3170.zbits = zv;
  zghz3169 = zghz3170;
end_function_391: ;
  return zghz3169;
end_block_exception_392: ;
  struct zEncMetadata_64 z8zE141 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE141;
}



void finish_sailgen_Mk_EncMetadata_64(void)
{
}

uint64_t sailgen__get_EncMetadata_64_AP_P(struct zEncMetadata_64 zv)
{
  uint64_t z8zE54;
  uint64_t z2zE496;
  z2zE496 = zv.zbits;
  z8zE54 = (safe_rshift(UINT64_MAX, 64 - 9) & (z2zE496 >> INT64_C(44)));
end_function_389: ;
  return z8zE54;
end_block_exception_390: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata_64 zghz3171;
struct zEncMetadata_64 zghz3172;
lbits zghz3173;
sail_int zghz3174;
sail_int zghz3175;
lbits zghz3176;
lbits zghz3177;

void startup_sailgen__update_EncMetadata_64_AP_P(void)
{


  CREATE(lbits)(&zghz3173);
  CREATE(sail_int)(&zghz3174);
  CREATE(sail_int)(&zghz3175);
  CREATE(lbits)(&zghz3176);
  CREATE(lbits)(&zghz3177);
}

struct zEncMetadata_64 sailgen__update_EncMetadata_64_AP_P(struct zEncMetadata_64 zv, uint64_t zx)
{
  struct zEncMetadata_64 zghz3171;
  uint64_t z2zE495;
  {
    uint64_t z2zE494;
    z2zE494 = zv.zbits;
    {
      RECREATE(lbits)(&zghz3173);
      CONVERT_OF(lbits, fbits)(&zghz3173, z2zE494, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3174);
      CONVERT_OF(sail_int, mach_int)(&zghz3174, INT64_C(52));
      RECREATE(sail_int)(&zghz3175);
      CONVERT_OF(sail_int, mach_int)(&zghz3175, INT64_C(44));
      RECREATE(lbits)(&zghz3176);
      CONVERT_OF(lbits, fbits)(&zghz3176, zx, UINT64_C(9) , true);
      RECREATE(lbits)(&zghz3177);
      vector_update_subrange_lbits(&zghz3177, zghz3173, zghz3174, zghz3175, zghz3176);
      z2zE495 = CONVERT_OF(fbits, lbits)(zghz3177, true);
    }
  }
  struct zEncMetadata_64 zghz3172;
  zghz3172 = zv;
  zghz3172.zbits = z2zE495;
  zghz3171 = zghz3172;
end_function_387: ;
  return zghz3171;
end_block_exception_388: ;
  struct zEncMetadata_64 z8zE142 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE142;
}



void finish_sailgen__update_EncMetadata_64_AP_P(void)
{
  KILL(lbits)(&zghz3177);
  KILL(lbits)(&zghz3176);
  KILL(sail_int)(&zghz3175);
  KILL(sail_int)(&zghz3174);
  KILL(lbits)(&zghz3173);
}

uint64_t sailgen__get_EncMetadata_64_BE(struct zEncMetadata_64 zv)
{
  uint64_t z8zE56;
  uint64_t z2zE493;
  z2zE493 = zv.zbits;
  z8zE56 = (safe_rshift(UINT64_MAX, 64 - 3) & (z2zE493 >> INT64_C(0)));
end_function_385: ;
  return z8zE56;
end_block_exception_386: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata_64 zghz3178;
struct zEncMetadata_64 zghz3179;
lbits zghz3180;
sail_int zghz3181;
sail_int zghz3182;
lbits zghz3183;
lbits zghz3184;

void startup_sailgen__update_EncMetadata_64_BE(void)
{


  CREATE(lbits)(&zghz3180);
  CREATE(sail_int)(&zghz3181);
  CREATE(sail_int)(&zghz3182);
  CREATE(lbits)(&zghz3183);
  CREATE(lbits)(&zghz3184);
}

struct zEncMetadata_64 sailgen__update_EncMetadata_64_BE(struct zEncMetadata_64 zv, uint64_t zx)
{
  struct zEncMetadata_64 zghz3178;
  uint64_t z2zE492;
  {
    uint64_t z2zE491;
    z2zE491 = zv.zbits;
    {
      RECREATE(lbits)(&zghz3180);
      CONVERT_OF(lbits, fbits)(&zghz3180, z2zE491, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3181);
      CONVERT_OF(sail_int, mach_int)(&zghz3181, INT64_C(2));
      RECREATE(sail_int)(&zghz3182);
      CONVERT_OF(sail_int, mach_int)(&zghz3182, INT64_C(0));
      RECREATE(lbits)(&zghz3183);
      CONVERT_OF(lbits, fbits)(&zghz3183, zx, UINT64_C(3) , true);
      RECREATE(lbits)(&zghz3184);
      vector_update_subrange_lbits(&zghz3184, zghz3180, zghz3181, zghz3182, zghz3183);
      z2zE492 = CONVERT_OF(fbits, lbits)(zghz3184, true);
    }
  }
  struct zEncMetadata_64 zghz3179;
  zghz3179 = zv;
  zghz3179.zbits = z2zE492;
  zghz3178 = zghz3179;
end_function_383: ;
  return zghz3178;
end_block_exception_384: ;
  struct zEncMetadata_64 z8zE143 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE143;
}



void finish_sailgen__update_EncMetadata_64_BE(void)
{
  KILL(lbits)(&zghz3184);
  KILL(lbits)(&zghz3183);
  KILL(sail_int)(&zghz3182);
  KILL(sail_int)(&zghz3181);
  KILL(lbits)(&zghz3180);
}

uint64_t sailgen__get_EncMetadata_64_Bm(struct zEncMetadata_64 zv)
{
  uint64_t z8zE58;
  uint64_t z2zE490;
  z2zE490 = zv.zbits;
  z8zE58 = (safe_rshift(UINT64_MAX, 64 - 11) & (z2zE490 >> INT64_C(3)));
end_function_381: ;
  return z8zE58;
end_block_exception_382: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata_64 zghz3185;
struct zEncMetadata_64 zghz3186;
lbits zghz3187;
sail_int zghz3188;
sail_int zghz3189;
lbits zghz3190;
lbits zghz3191;

void startup_sailgen__update_EncMetadata_64_Bm(void)
{


  CREATE(lbits)(&zghz3187);
  CREATE(sail_int)(&zghz3188);
  CREATE(sail_int)(&zghz3189);
  CREATE(lbits)(&zghz3190);
  CREATE(lbits)(&zghz3191);
}

struct zEncMetadata_64 sailgen__update_EncMetadata_64_Bm(struct zEncMetadata_64 zv, uint64_t zx)
{
  struct zEncMetadata_64 zghz3185;
  uint64_t z2zE489;
  {
    uint64_t z2zE488;
    z2zE488 = zv.zbits;
    {
      RECREATE(lbits)(&zghz3187);
      CONVERT_OF(lbits, fbits)(&zghz3187, z2zE488, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3188);
      CONVERT_OF(sail_int, mach_int)(&zghz3188, INT64_C(13));
      RECREATE(sail_int)(&zghz3189);
      CONVERT_OF(sail_int, mach_int)(&zghz3189, INT64_C(3));
      RECREATE(lbits)(&zghz3190);
      CONVERT_OF(lbits, fbits)(&zghz3190, zx, UINT64_C(11) , true);
      RECREATE(lbits)(&zghz3191);
      vector_update_subrange_lbits(&zghz3191, zghz3187, zghz3188, zghz3189, zghz3190);
      z2zE489 = CONVERT_OF(fbits, lbits)(zghz3191, true);
    }
  }
  struct zEncMetadata_64 zghz3186;
  zghz3186 = zv;
  zghz3186.zbits = z2zE489;
  zghz3185 = zghz3186;
end_function_379: ;
  return zghz3185;
end_block_exception_380: ;
  struct zEncMetadata_64 z8zE144 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE144;
}



void finish_sailgen__update_EncMetadata_64_Bm(void)
{
  KILL(lbits)(&zghz3191);
  KILL(lbits)(&zghz3190);
  KILL(sail_int)(&zghz3189);
  KILL(sail_int)(&zghz3188);
  KILL(lbits)(&zghz3187);
}

uint64_t sailgen__get_EncMetadata_64_CT(struct zEncMetadata_64 zv)
{
  uint64_t z8zE60;
  uint64_t z2zE487;
  z2zE487 = zv.zbits;
  z8zE60 = (safe_rshift(UINT64_MAX, 64 - 1) & (z2zE487 >> INT64_C(27)));
end_function_377: ;
  return z8zE60;
end_block_exception_378: ;

  return UINT64_C(0);
}

struct zEncMetadata_64 zghz3192;
struct zEncMetadata_64 zghz3193;
lbits zghz3194;
sail_int zghz3195;
sail_int zghz3196;
lbits zghz3197;
lbits zghz3198;

void startup_sailgen__update_EncMetadata_64_CT(void)
{


  CREATE(lbits)(&zghz3194);
  CREATE(sail_int)(&zghz3195);
  CREATE(sail_int)(&zghz3196);
  CREATE(lbits)(&zghz3197);
  CREATE(lbits)(&zghz3198);
}

struct zEncMetadata_64 sailgen__update_EncMetadata_64_CT(struct zEncMetadata_64 zv, uint64_t zx)
{
  struct zEncMetadata_64 zghz3192;
  uint64_t z2zE486;
  {
    uint64_t z2zE485;
    z2zE485 = zv.zbits;
    {
      RECREATE(lbits)(&zghz3194);
      CONVERT_OF(lbits, fbits)(&zghz3194, z2zE485, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3195);
      CONVERT_OF(sail_int, mach_int)(&zghz3195, INT64_C(27));
      RECREATE(sail_int)(&zghz3196);
      CONVERT_OF(sail_int, mach_int)(&zghz3196, INT64_C(27));
      RECREATE(lbits)(&zghz3197);
      CONVERT_OF(lbits, fbits)(&zghz3197, zx, UINT64_C(1) , true);
      RECREATE(lbits)(&zghz3198);
      vector_update_subrange_lbits(&zghz3198, zghz3194, zghz3195, zghz3196, zghz3197);
      z2zE486 = CONVERT_OF(fbits, lbits)(zghz3198, true);
    }
  }
  struct zEncMetadata_64 zghz3193;
  zghz3193 = zv;
  zghz3193.zbits = z2zE486;
  zghz3192 = zghz3193;
end_function_375: ;
  return zghz3192;
end_block_exception_376: ;
  struct zEncMetadata_64 z8zE145 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE145;
}



void finish_sailgen__update_EncMetadata_64_CT(void)
{
  KILL(lbits)(&zghz3198);
  KILL(lbits)(&zghz3197);
  KILL(sail_int)(&zghz3196);
  KILL(sail_int)(&zghz3195);
  KILL(lbits)(&zghz3194);
}

uint64_t sailgen__get_EncMetadata_64_EF(struct zEncMetadata_64 zv)
{
  uint64_t z8zE62;
  uint64_t z2zE484;
  z2zE484 = zv.zbits;
  z8zE62 = (safe_rshift(UINT64_MAX, 64 - 1) & (z2zE484 >> INT64_C(26)));
end_function_373: ;
  return z8zE62;
end_block_exception_374: ;

  return UINT64_C(0);
}

struct zEncMetadata_64 zghz3199;
struct zEncMetadata_64 zghz3200;
lbits zghz3201;
sail_int zghz3202;
sail_int zghz3203;
lbits zghz3204;
lbits zghz3205;

void startup_sailgen__update_EncMetadata_64_EF(void)
{


  CREATE(lbits)(&zghz3201);
  CREATE(sail_int)(&zghz3202);
  CREATE(sail_int)(&zghz3203);
  CREATE(lbits)(&zghz3204);
  CREATE(lbits)(&zghz3205);
}

struct zEncMetadata_64 sailgen__update_EncMetadata_64_EF(struct zEncMetadata_64 zv, uint64_t zx)
{
  struct zEncMetadata_64 zghz3199;
  uint64_t z2zE483;
  {
    uint64_t z2zE482;
    z2zE482 = zv.zbits;
    {
      RECREATE(lbits)(&zghz3201);
      CONVERT_OF(lbits, fbits)(&zghz3201, z2zE482, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3202);
      CONVERT_OF(sail_int, mach_int)(&zghz3202, INT64_C(26));
      RECREATE(sail_int)(&zghz3203);
      CONVERT_OF(sail_int, mach_int)(&zghz3203, INT64_C(26));
      RECREATE(lbits)(&zghz3204);
      CONVERT_OF(lbits, fbits)(&zghz3204, zx, UINT64_C(1) , true);
      RECREATE(lbits)(&zghz3205);
      vector_update_subrange_lbits(&zghz3205, zghz3201, zghz3202, zghz3203, zghz3204);
      z2zE483 = CONVERT_OF(fbits, lbits)(zghz3205, true);
    }
  }
  struct zEncMetadata_64 zghz3200;
  zghz3200 = zv;
  zghz3200.zbits = z2zE483;
  zghz3199 = zghz3200;
end_function_371: ;
  return zghz3199;
end_block_exception_372: ;
  struct zEncMetadata_64 z8zE146 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE146;
}



void finish_sailgen__update_EncMetadata_64_EF(void)
{
  KILL(lbits)(&zghz3205);
  KILL(lbits)(&zghz3204);
  KILL(sail_int)(&zghz3203);
  KILL(sail_int)(&zghz3202);
  KILL(lbits)(&zghz3201);
}

uint64_t sailgen__get_EncMetadata_64_G(struct zEncMetadata_64 zv)
{
  uint64_t z8zE64;
  uint64_t z2zE481;
  z2zE481 = zv.zbits;
  z8zE64 = (safe_rshift(UINT64_MAX, 64 - 1) & (z2zE481 >> INT64_C(43)));
end_function_369: ;
  return z8zE64;
end_block_exception_370: ;

  return UINT64_C(0);
}

struct zEncMetadata_64 zghz3206;
struct zEncMetadata_64 zghz3207;
lbits zghz3208;
sail_int zghz3209;
sail_int zghz3210;
lbits zghz3211;
lbits zghz3212;

void startup_sailgen__update_EncMetadata_64_G(void)
{


  CREATE(lbits)(&zghz3208);
  CREATE(sail_int)(&zghz3209);
  CREATE(sail_int)(&zghz3210);
  CREATE(lbits)(&zghz3211);
  CREATE(lbits)(&zghz3212);
}

struct zEncMetadata_64 sailgen__update_EncMetadata_64_G(struct zEncMetadata_64 zv, uint64_t zx)
{
  struct zEncMetadata_64 zghz3206;
  uint64_t z2zE480;
  {
    uint64_t z2zE479;
    z2zE479 = zv.zbits;
    {
      RECREATE(lbits)(&zghz3208);
      CONVERT_OF(lbits, fbits)(&zghz3208, z2zE479, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3209);
      CONVERT_OF(sail_int, mach_int)(&zghz3209, INT64_C(43));
      RECREATE(sail_int)(&zghz3210);
      CONVERT_OF(sail_int, mach_int)(&zghz3210, INT64_C(43));
      RECREATE(lbits)(&zghz3211);
      CONVERT_OF(lbits, fbits)(&zghz3211, zx, UINT64_C(1) , true);
      RECREATE(lbits)(&zghz3212);
      vector_update_subrange_lbits(&zghz3212, zghz3208, zghz3209, zghz3210, zghz3211);
      z2zE480 = CONVERT_OF(fbits, lbits)(zghz3212, true);
    }
  }
  struct zEncMetadata_64 zghz3207;
  zghz3207 = zv;
  zghz3207.zbits = z2zE480;
  zghz3206 = zghz3207;
end_function_367: ;
  return zghz3206;
end_block_exception_368: ;
  struct zEncMetadata_64 z8zE147 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE147;
}



void finish_sailgen__update_EncMetadata_64_G(void)
{
  KILL(lbits)(&zghz3212);
  KILL(lbits)(&zghz3211);
  KILL(sail_int)(&zghz3210);
  KILL(sail_int)(&zghz3209);
  KILL(lbits)(&zghz3208);
}

uint64_t sailgen__get_EncMetadata_64_SDP(struct zEncMetadata_64 zv)
{
  uint64_t z8zE66;
  uint64_t z2zE478;
  z2zE478 = zv.zbits;
  z8zE66 = (safe_rshift(UINT64_MAX, 64 - 4) & (z2zE478 >> INT64_C(60)));
end_function_365: ;
  return z8zE66;
end_block_exception_366: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata_64 zghz3213;
struct zEncMetadata_64 zghz3214;
lbits zghz3215;
sail_int zghz3216;
sail_int zghz3217;
lbits zghz3218;
lbits zghz3219;

void startup_sailgen__update_EncMetadata_64_SDP(void)
{


  CREATE(lbits)(&zghz3215);
  CREATE(sail_int)(&zghz3216);
  CREATE(sail_int)(&zghz3217);
  CREATE(lbits)(&zghz3218);
  CREATE(lbits)(&zghz3219);
}

struct zEncMetadata_64 sailgen__update_EncMetadata_64_SDP(struct zEncMetadata_64 zv, uint64_t zx)
{
  struct zEncMetadata_64 zghz3213;
  uint64_t z2zE477;
  {
    uint64_t z2zE476;
    z2zE476 = zv.zbits;
    {
      RECREATE(lbits)(&zghz3215);
      CONVERT_OF(lbits, fbits)(&zghz3215, z2zE476, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3216);
      CONVERT_OF(sail_int, mach_int)(&zghz3216, INT64_C(63));
      RECREATE(sail_int)(&zghz3217);
      CONVERT_OF(sail_int, mach_int)(&zghz3217, INT64_C(60));
      RECREATE(lbits)(&zghz3218);
      CONVERT_OF(lbits, fbits)(&zghz3218, zx, UINT64_C(4) , true);
      RECREATE(lbits)(&zghz3219);
      vector_update_subrange_lbits(&zghz3219, zghz3215, zghz3216, zghz3217, zghz3218);
      z2zE477 = CONVERT_OF(fbits, lbits)(zghz3219, true);
    }
  }
  struct zEncMetadata_64 zghz3214;
  zghz3214 = zv;
  zghz3214.zbits = z2zE477;
  zghz3213 = zghz3214;
end_function_363: ;
  return zghz3213;
end_block_exception_364: ;
  struct zEncMetadata_64 z8zE148 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE148;
}



void finish_sailgen__update_EncMetadata_64_SDP(void)
{
  KILL(lbits)(&zghz3219);
  KILL(lbits)(&zghz3218);
  KILL(sail_int)(&zghz3217);
  KILL(sail_int)(&zghz3216);
  KILL(lbits)(&zghz3215);
}

uint64_t sailgen__get_EncMetadata_64_TE(struct zEncMetadata_64 zv)
{
  uint64_t z8zE68;
  uint64_t z2zE475;
  z2zE475 = zv.zbits;
  z8zE68 = (safe_rshift(UINT64_MAX, 64 - 3) & (z2zE475 >> INT64_C(14)));
end_function_361: ;
  return z8zE68;
end_block_exception_362: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata_64 zghz3220;
struct zEncMetadata_64 zghz3221;
lbits zghz3222;
sail_int zghz3223;
sail_int zghz3224;
lbits zghz3225;
lbits zghz3226;

void startup_sailgen__update_EncMetadata_64_TE(void)
{


  CREATE(lbits)(&zghz3222);
  CREATE(sail_int)(&zghz3223);
  CREATE(sail_int)(&zghz3224);
  CREATE(lbits)(&zghz3225);
  CREATE(lbits)(&zghz3226);
}

struct zEncMetadata_64 sailgen__update_EncMetadata_64_TE(struct zEncMetadata_64 zv, uint64_t zx)
{
  struct zEncMetadata_64 zghz3220;
  uint64_t z2zE474;
  {
    uint64_t z2zE473;
    z2zE473 = zv.zbits;
    {
      RECREATE(lbits)(&zghz3222);
      CONVERT_OF(lbits, fbits)(&zghz3222, z2zE473, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3223);
      CONVERT_OF(sail_int, mach_int)(&zghz3223, INT64_C(16));
      RECREATE(sail_int)(&zghz3224);
      CONVERT_OF(sail_int, mach_int)(&zghz3224, INT64_C(14));
      RECREATE(lbits)(&zghz3225);
      CONVERT_OF(lbits, fbits)(&zghz3225, zx, UINT64_C(3) , true);
      RECREATE(lbits)(&zghz3226);
      vector_update_subrange_lbits(&zghz3226, zghz3222, zghz3223, zghz3224, zghz3225);
      z2zE474 = CONVERT_OF(fbits, lbits)(zghz3226, true);
    }
  }
  struct zEncMetadata_64 zghz3221;
  zghz3221 = zv;
  zghz3221.zbits = z2zE474;
  zghz3220 = zghz3221;
end_function_359: ;
  return zghz3220;
end_block_exception_360: ;
  struct zEncMetadata_64 z8zE149 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE149;
}



void finish_sailgen__update_EncMetadata_64_TE(void)
{
  KILL(lbits)(&zghz3226);
  KILL(lbits)(&zghz3225);
  KILL(sail_int)(&zghz3224);
  KILL(sail_int)(&zghz3223);
  KILL(lbits)(&zghz3222);
}

uint64_t sailgen__get_EncMetadata_64_Tm(struct zEncMetadata_64 zv)
{
  uint64_t z8zE70;
  uint64_t z2zE472;
  z2zE472 = zv.zbits;
  z8zE70 = (safe_rshift(UINT64_MAX, 64 - 9) & (z2zE472 >> INT64_C(17)));
end_function_357: ;
  return z8zE70;
end_block_exception_358: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata_64 zghz3227;
struct zEncMetadata_64 zghz3228;
lbits zghz3229;
sail_int zghz3230;
sail_int zghz3231;
lbits zghz3232;
lbits zghz3233;

void startup_sailgen__update_EncMetadata_64_Tm(void)
{


  CREATE(lbits)(&zghz3229);
  CREATE(sail_int)(&zghz3230);
  CREATE(sail_int)(&zghz3231);
  CREATE(lbits)(&zghz3232);
  CREATE(lbits)(&zghz3233);
}

struct zEncMetadata_64 sailgen__update_EncMetadata_64_Tm(struct zEncMetadata_64 zv, uint64_t zx)
{
  struct zEncMetadata_64 zghz3227;
  uint64_t z2zE471;
  {
    uint64_t z2zE470;
    z2zE470 = zv.zbits;
    {
      RECREATE(lbits)(&zghz3229);
      CONVERT_OF(lbits, fbits)(&zghz3229, z2zE470, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3230);
      CONVERT_OF(sail_int, mach_int)(&zghz3230, INT64_C(25));
      RECREATE(sail_int)(&zghz3231);
      CONVERT_OF(sail_int, mach_int)(&zghz3231, INT64_C(17));
      RECREATE(lbits)(&zghz3232);
      CONVERT_OF(lbits, fbits)(&zghz3232, zx, UINT64_C(9) , true);
      RECREATE(lbits)(&zghz3233);
      vector_update_subrange_lbits(&zghz3233, zghz3229, zghz3230, zghz3231, zghz3232);
      z2zE471 = CONVERT_OF(fbits, lbits)(zghz3233, true);
    }
  }
  struct zEncMetadata_64 zghz3228;
  zghz3228 = zv;
  zghz3228.zbits = z2zE471;
  zghz3227 = zghz3228;
end_function_355: ;
  return zghz3227;
end_block_exception_356: ;
  struct zEncMetadata_64 z8zE150 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE150;
}



void finish_sailgen__update_EncMetadata_64_Tm(void)
{
  KILL(lbits)(&zghz3233);
  KILL(lbits)(&zghz3232);
  KILL(sail_int)(&zghz3231);
  KILL(sail_int)(&zghz3230);
  KILL(lbits)(&zghz3229);
}

uint64_t sailgen__get_EncMetadata_64_reserved_0(struct zEncMetadata_64 zv)
{
  uint64_t z8zE72;
  uint64_t z2zE469;
  z2zE469 = zv.zbits;
  z8zE72 = (safe_rshift(UINT64_MAX, 64 - 15) & (z2zE469 >> INT64_C(28)));
end_function_353: ;
  return z8zE72;
end_block_exception_354: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata_64 zghz3234;
struct zEncMetadata_64 zghz3235;
lbits zghz3236;
sail_int zghz3237;
sail_int zghz3238;
lbits zghz3239;
lbits zghz3240;

void startup_sailgen__update_EncMetadata_64_reserved_0(void)
{


  CREATE(lbits)(&zghz3236);
  CREATE(sail_int)(&zghz3237);
  CREATE(sail_int)(&zghz3238);
  CREATE(lbits)(&zghz3239);
  CREATE(lbits)(&zghz3240);
}

struct zEncMetadata_64 sailgen__update_EncMetadata_64_reserved_0(struct zEncMetadata_64 zv, uint64_t zx)
{
  struct zEncMetadata_64 zghz3234;
  uint64_t z2zE468;
  {
    uint64_t z2zE467;
    z2zE467 = zv.zbits;
    {
      RECREATE(lbits)(&zghz3236);
      CONVERT_OF(lbits, fbits)(&zghz3236, z2zE467, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3237);
      CONVERT_OF(sail_int, mach_int)(&zghz3237, INT64_C(42));
      RECREATE(sail_int)(&zghz3238);
      CONVERT_OF(sail_int, mach_int)(&zghz3238, INT64_C(28));
      RECREATE(lbits)(&zghz3239);
      CONVERT_OF(lbits, fbits)(&zghz3239, zx, UINT64_C(15) , true);
      RECREATE(lbits)(&zghz3240);
      vector_update_subrange_lbits(&zghz3240, zghz3236, zghz3237, zghz3238, zghz3239);
      z2zE468 = CONVERT_OF(fbits, lbits)(zghz3240, true);
    }
  }
  struct zEncMetadata_64 zghz3235;
  zghz3235 = zv;
  zghz3235.zbits = z2zE468;
  zghz3234 = zghz3235;
end_function_351: ;
  return zghz3234;
end_block_exception_352: ;
  struct zEncMetadata_64 z8zE151 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE151;
}



void finish_sailgen__update_EncMetadata_64_reserved_0(void)
{
  KILL(lbits)(&zghz3240);
  KILL(lbits)(&zghz3239);
  KILL(sail_int)(&zghz3238);
  KILL(sail_int)(&zghz3237);
  KILL(lbits)(&zghz3236);
}

uint64_t sailgen__get_EncMetadata_64_reserved_1(struct zEncMetadata_64 zv)
{
  uint64_t z8zE74;
  uint64_t z2zE466;
  z2zE466 = zv.zbits;
  z8zE74 = (safe_rshift(UINT64_MAX, 64 - 7) & (z2zE466 >> INT64_C(53)));
end_function_349: ;
  return z8zE74;
end_block_exception_350: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata_64 zghz3241;
struct zEncMetadata_64 zghz3242;
lbits zghz3243;
sail_int zghz3244;
sail_int zghz3245;
lbits zghz3246;
lbits zghz3247;

void startup_sailgen__update_EncMetadata_64_reserved_1(void)
{


  CREATE(lbits)(&zghz3243);
  CREATE(sail_int)(&zghz3244);
  CREATE(sail_int)(&zghz3245);
  CREATE(lbits)(&zghz3246);
  CREATE(lbits)(&zghz3247);
}

struct zEncMetadata_64 sailgen__update_EncMetadata_64_reserved_1(struct zEncMetadata_64 zv, uint64_t zx)
{
  struct zEncMetadata_64 zghz3241;
  uint64_t z2zE465;
  {
    uint64_t z2zE464;
    z2zE464 = zv.zbits;
    {
      RECREATE(lbits)(&zghz3243);
      CONVERT_OF(lbits, fbits)(&zghz3243, z2zE464, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3244);
      CONVERT_OF(sail_int, mach_int)(&zghz3244, INT64_C(59));
      RECREATE(sail_int)(&zghz3245);
      CONVERT_OF(sail_int, mach_int)(&zghz3245, INT64_C(53));
      RECREATE(lbits)(&zghz3246);
      CONVERT_OF(lbits, fbits)(&zghz3246, zx, UINT64_C(7) , true);
      RECREATE(lbits)(&zghz3247);
      vector_update_subrange_lbits(&zghz3247, zghz3243, zghz3244, zghz3245, zghz3246);
      z2zE465 = CONVERT_OF(fbits, lbits)(zghz3247, true);
    }
  }
  struct zEncMetadata_64 zghz3242;
  zghz3242 = zv;
  zghz3242.zbits = z2zE465;
  zghz3241 = zghz3242;
end_function_347: ;
  return zghz3241;
end_block_exception_348: ;
  struct zEncMetadata_64 z8zE152 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE152;
}



void finish_sailgen__update_EncMetadata_64_reserved_1(void)
{
  KILL(lbits)(&zghz3247);
  KILL(lbits)(&zghz3246);
  KILL(sail_int)(&zghz3245);
  KILL(sail_int)(&zghz3244);
  KILL(lbits)(&zghz3243);
}

struct zArchPerms zghz3248;

void startup_sailgen_ap_p_encdec_64_forwards(void)
{
}

struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 sailgen_ap_p_encdec_64_forwards(uint64_t zargz3)
{
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z8zE76;
  uint64_t zhead_expz3;
  zhead_expz3 = zargz3;
  struct zoptionzIz8RArchPermszCEPointerModez5z9zK z2zE463;
  CREATE(zoptionzIz8RArchPermszCEPointerModez5z9zK)(&z2zE463);
  {
    {
      uint64_t zmapping0z3;
      zmapping0z3 = (safe_rshift(UINT64_MAX, 64 - 1) & (zhead_expz3 >> INT64_C(8)));
      uint64_t zmapping1z3;
      zmapping1z3 = (safe_rshift(UINT64_MAX, 64 - 1) & (zhead_expz3 >> INT64_C(7)));
      uint64_t zmapping2z3;
      zmapping2z3 = (safe_rshift(UINT64_MAX, 64 - 1) & (zhead_expz3 >> INT64_C(6)));
      uint64_t zmapping3z3;
      zmapping3z3 = (safe_rshift(UINT64_MAX, 64 - 1) & (zhead_expz3 >> INT64_C(5)));
      uint64_t zmapping4z3;
      zmapping4z3 = (safe_rshift(UINT64_MAX, 64 - 1) & (zhead_expz3 >> INT64_C(4)));
      uint64_t zmapping5z3;
      zmapping5z3 = (safe_rshift(UINT64_MAX, 64 - 1) & (zhead_expz3 >> INT64_C(3)));
      uint64_t zmapping6z3;
      zmapping6z3 = (safe_rshift(UINT64_MAX, 64 - 1) & (zhead_expz3 >> INT64_C(2)));
      uint64_t zmapping7z3;
      zmapping7z3 = (safe_rshift(UINT64_MAX, 64 - 1) & (zhead_expz3 >> INT64_C(1)));
      uint64_t zmapping8z3;
      zmapping8z3 = (safe_rshift(UINT64_MAX, 64 - 1) & (zhead_expz3 >> INT64_C(0)));
      bool z2zE462;
      z2zE462 = sailgen_bool_bits_backwards_matches(zmapping0z3);
      bool z3zE272;
      if (z2zE462) {
        bool z2zE461;
        z2zE461 = sailgen_bool_bits_backwards_matches(zmapping1z3);
        bool z3zE271;
        if (z2zE461) {
          bool z2zE460;
          z2zE460 = sailgen_bool_bits_backwards_matches(zmapping2z3);
          bool z3zE270;
          if (z2zE460) {
            bool z2zE459;
            z2zE459 = sailgen_bool_bits_backwards_matches(zmapping3z3);
            bool z3zE269;
            if (z2zE459) {
              bool z2zE458;
              z2zE458 = sailgen_bool_bits_backwards_matches(zmapping4z3);
              bool z3zE268;
              if (z2zE458) {
                bool z2zE457;
                z2zE457 = sailgen_bool_bits_backwards_matches(zmapping5z3);
                bool z3zE267;
                if (z2zE457) {
                  bool z2zE456;
                  z2zE456 = sailgen_bool_bits_backwards_matches(zmapping6z3);
                  bool z3zE266;
                  if (z2zE456) {
                    bool z2zE455;
                    z2zE455 = sailgen_bool_bits_backwards_matches(zmapping7z3);
                    bool z3zE265;
                    if (z2zE455) {  z3zE265 = sailgen_pointer_mode_encdec_backwards_matches(zmapping8z3);  } else {
                      z3zE265 = false;
                    }
                    z3zE266 = z3zE265;
                  } else {  z3zE266 = false;  }
                  z3zE267 = z3zE266;
                } else {  z3zE267 = false;  }
                z3zE268 = z3zE267;
              } else {  z3zE268 = false;  }
              z3zE269 = z3zE268;
            } else {  z3zE269 = false;  }
            z3zE270 = z3zE269;
          } else {  z3zE270 = false;  }
          z3zE271 = z3zE270;
        } else {  z3zE271 = false;  }
        z3zE272 = z3zE271;
      } else {  z3zE272 = false;  }
      bool z3zE292;
      z3zE292 = z3zE272;
      if (!(z3zE292)) {  goto case_329;  }
      struct ztuple_z8z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5enumz0zzPointerModez9 z2zE443;
      {
        bool z2zE434;
        z2zE434 = sailgen_bool_bits_backwards_infallible(zmapping0z3);
        bool z2zE435;
        z2zE435 = sailgen_bool_bits_backwards_infallible(zmapping1z3);
        bool z2zE436;
        z2zE436 = sailgen_bool_bits_backwards_infallible(zmapping2z3);
        bool z2zE437;
        z2zE437 = sailgen_bool_bits_backwards_infallible(zmapping3z3);
        bool z2zE438;
        z2zE438 = sailgen_bool_bits_backwards_infallible(zmapping4z3);
        bool z2zE439;
        z2zE439 = sailgen_bool_bits_backwards_infallible(zmapping5z3);
        bool z2zE440;
        z2zE440 = sailgen_bool_bits_backwards_infallible(zmapping6z3);
        bool z2zE441;
        z2zE441 = sailgen_bool_bits_backwards_infallible(zmapping7z3);
        enum zPointerMode z2zE442;
        z2zE442 = sailgen_pointer_mode_encdec_backwards_infallible(zmapping8z3);
        struct ztuple_z8z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5enumz0zzPointerModez9 z3zE273;
        z3zE273.ztup0 = z2zE434;
        z3zE273.ztup1 = z2zE435;
        z3zE273.ztup2 = z2zE436;
        z3zE273.ztup3 = z2zE437;
        z3zE273.ztup4 = z2zE438;
        z3zE273.ztup5 = z2zE439;
        z3zE273.ztup6 = z2zE440;
        z3zE273.ztup7 = z2zE441;
        z3zE273.ztup8 = z2zE442;
        z2zE443 = z3zE273;
      }
      {
        bool zSL;
        zSL = z2zE443.ztup0;
        bool zLG;
        zLG = z2zE443.ztup1;
        bool zLM;
        zLM = z2zE443.ztup2;
        bool zASR;
        zASR = z2zE443.ztup3;
        bool zX;
        zX = z2zE443.ztup4;
        bool zR;
        zR = z2zE443.ztup5;
        bool zW;
        zW = z2zE443.ztup6;
        bool zC;
        zC = z2zE443.ztup7;
        enum zPointerMode zP;
        zP = z2zE443.ztup8;
        bool z2zE454;
        {
          bool z2zE444;
          z2zE444 = sailgen_not(zASR);
          bool z3zE276;
          if (z2zE444) {  z3zE276 = true;  } else {  z3zE276 = zX;  }
          z2zE454 = z3zE276;
        }
        bool z3zE288;
        if (z2zE454) {
          bool z2zE453;
          {
            bool z2zE445;
            z2zE445 = sailgen_not(zC);
            bool z3zE278;
            if (z2zE445) {  z3zE278 = true;  } else {
              bool z3zE277;
              if (zR) {  z3zE277 = true;  } else {  z3zE277 = zW;  }
              z3zE278 = z3zE277;
            }
            z2zE453 = z3zE278;
          }
          bool z3zE287;
          if (z2zE453) {
            bool z2zE452;
            {
              bool z2zE447;
              {
                enum zPointerMode z2zE446;
                z2zE446 = sailgen_pointer_mode_encdec_backwards(UINT64_C(0b0));
                z2zE447 = eq_zPointerMode(zP, z2zE446);
              }
              bool z3zE279;
              if (z2zE447) {  z3zE279 = true;  } else {  z3zE279 = zX;  }
              z2zE452 = z3zE279;
            }
            bool z3zE286;
            if (z2zE452) {
              bool z2zE451;
              {
                bool z2zE448;
                z2zE448 = sailgen_not(zSL);
                bool z3zE281;
                if (z2zE448) {  z3zE281 = true;  } else {
                  bool z3zE280;
                  if (zC) {  z3zE280 = zW;  } else {  z3zE280 = false;  }
                  z3zE281 = z3zE280;
                }
                z2zE451 = z3zE281;
              }
              bool z3zE285;
              if (z2zE451) {
                bool z2zE450;
                {
                  bool z2zE449;
                  {
                    bool z3zE282;
                    if (zLG) {  z3zE282 = true;  } else {  z3zE282 = zLM;  }
                    z2zE449 = z3zE282;
                  }
                  z2zE450 = sailgen_not(z2zE449);
                }
                bool z3zE284;
                if (z2zE450) {  z3zE284 = true;  } else {
                  bool z3zE283;
                  if (zC) {  z3zE283 = zR;  } else {  z3zE283 = false;  }
                  z3zE284 = z3zE283;
                }
                z3zE285 = z3zE284;
              } else {  z3zE285 = false;  }
              z3zE286 = z3zE285;
            } else {  z3zE286 = false;  }
            z3zE287 = z3zE286;
          } else {  z3zE287 = false;  }
          z3zE288 = z3zE287;
        } else {  z3zE288 = false;  }
        bool z3zE291;
        z3zE291 = z3zE288;
        if (!(z3zE291)) {  goto case_332;  }
        struct zArchPerms zghz3248;
        zghz3248.zASR = zASR;
        zghz3248.zC = zC;
        zghz3248.zLG = zLG;
        zghz3248.zLM = zLM;
        zghz3248.zR = zR;
        zghz3248.zSL = zSL;
        zghz3248.zW = zW;
        zghz3248.zX = zX;
        struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE290;
        z3zE290.ztup0 = zghz3248;
        z3zE290.ztup1 = zP;
        sailgen_SomezIz8RArchPermszCEPointerModez5z9zK(&z2zE463, z3zE290);
        goto finish_match_330;
      }
    case_332: ;
      {
        sailgen_NonezIz8RArchPermszCEPointerModez5z9zK(&z2zE463, UNIT);
        goto finish_match_330;
      }
    case_331: ;
    finish_match_330: ;
      goto finish_match_327;
    }
  case_329: ;
    {
      sailgen_NonezIz8RArchPermszCEPointerModez5z9zK(&z2zE463, UNIT);
      goto finish_match_327;
    }
  case_328: ;
  finish_match_327: ;
  }
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE293;
  {
    if (z2zE463.kind != Kind_zSomezIz8RArchPermszCEPointerModez5z9zK) goto case_334;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 zresult;
    zresult = z2zE463.variants.zSomezIz8RArchPermszCEPointerModez5z9zK;
    z3zE293 = zresult;
    goto finish_match_333;
  }
case_334: ;
  sail_match_failure("ap_p_encdec_64_forwards");
finish_match_333: ;
  z8zE76 = z3zE293;
  KILL(zoptionzIz8RArchPermszCEPointerModez5z9zK)(&z2zE463);
end_function_335: ;
  return z8zE76;
end_block_exception_336: ;
  struct zArchPerms z8zE154 = { .zASR = false, .zC = false, .zLG = false, .zLM = false, .zR = false, .zSL = false, .zW = false, .zX = false };
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z8zE153 = { .ztup0 = z8zE154, .ztup1 = ((enum zPointerMode)0) };
  return z8zE153;
}



void finish_sailgen_ap_p_encdec_64_forwards(void)
{
}

struct zArchPerms zghz3249;

void startup_sailgen_ap_p_encdec_64_forwards_infallible(void)
{
}

struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 sailgen_ap_p_encdec_64_forwards_infallible(uint64_t zargz3)
{
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z8zE77;
  uint64_t zhead_expz3;
  zhead_expz3 = zargz3;
  struct zoptionzIz8RArchPermszCEPointerModez5z9zK z2zE463;
  CREATE(zoptionzIz8RArchPermszCEPointerModez5z9zK)(&z2zE463);
  {
    {
      uint64_t zmapping0z3;
      zmapping0z3 = (safe_rshift(UINT64_MAX, 64 - 1) & (zhead_expz3 >> INT64_C(8)));
      uint64_t zmapping1z3;
      zmapping1z3 = (safe_rshift(UINT64_MAX, 64 - 1) & (zhead_expz3 >> INT64_C(7)));
      uint64_t zmapping2z3;
      zmapping2z3 = (safe_rshift(UINT64_MAX, 64 - 1) & (zhead_expz3 >> INT64_C(6)));
      uint64_t zmapping3z3;
      zmapping3z3 = (safe_rshift(UINT64_MAX, 64 - 1) & (zhead_expz3 >> INT64_C(5)));
      uint64_t zmapping4z3;
      zmapping4z3 = (safe_rshift(UINT64_MAX, 64 - 1) & (zhead_expz3 >> INT64_C(4)));
      uint64_t zmapping5z3;
      zmapping5z3 = (safe_rshift(UINT64_MAX, 64 - 1) & (zhead_expz3 >> INT64_C(3)));
      uint64_t zmapping6z3;
      zmapping6z3 = (safe_rshift(UINT64_MAX, 64 - 1) & (zhead_expz3 >> INT64_C(2)));
      uint64_t zmapping7z3;
      zmapping7z3 = (safe_rshift(UINT64_MAX, 64 - 1) & (zhead_expz3 >> INT64_C(1)));
      uint64_t zmapping8z3;
      zmapping8z3 = (safe_rshift(UINT64_MAX, 64 - 1) & (zhead_expz3 >> INT64_C(0)));
      bool z2zE462;
      z2zE462 = sailgen_bool_bits_backwards_matches(zmapping0z3);
      bool z3zE304;
      if (z2zE462) {
        bool z2zE461;
        z2zE461 = sailgen_bool_bits_backwards_matches(zmapping1z3);
        bool z3zE303;
        if (z2zE461) {
          bool z2zE460;
          z2zE460 = sailgen_bool_bits_backwards_matches(zmapping2z3);
          bool z3zE302;
          if (z2zE460) {
            bool z2zE459;
            z2zE459 = sailgen_bool_bits_backwards_matches(zmapping3z3);
            bool z3zE301;
            if (z2zE459) {
              bool z2zE458;
              z2zE458 = sailgen_bool_bits_backwards_matches(zmapping4z3);
              bool z3zE300;
              if (z2zE458) {
                bool z2zE457;
                z2zE457 = sailgen_bool_bits_backwards_matches(zmapping5z3);
                bool z3zE299;
                if (z2zE457) {
                  bool z2zE456;
                  z2zE456 = sailgen_bool_bits_backwards_matches(zmapping6z3);
                  bool z3zE298;
                  if (z2zE456) {
                    bool z2zE455;
                    z2zE455 = sailgen_bool_bits_backwards_matches(zmapping7z3);
                    bool z3zE297;
                    if (z2zE455) {  z3zE297 = sailgen_pointer_mode_encdec_backwards_matches(zmapping8z3);  } else {
                      z3zE297 = false;
                    }
                    z3zE298 = z3zE297;
                  } else {  z3zE298 = false;  }
                  z3zE299 = z3zE298;
                } else {  z3zE299 = false;  }
                z3zE300 = z3zE299;
              } else {  z3zE300 = false;  }
              z3zE301 = z3zE300;
            } else {  z3zE301 = false;  }
            z3zE302 = z3zE301;
          } else {  z3zE302 = false;  }
          z3zE303 = z3zE302;
        } else {  z3zE303 = false;  }
        z3zE304 = z3zE303;
      } else {  z3zE304 = false;  }
      bool z3zE324;
      z3zE324 = z3zE304;
      if (!(z3zE324)) {  goto case_339;  }
      struct ztuple_z8z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5enumz0zzPointerModez9 z2zE443;
      {
        bool z2zE434;
        z2zE434 = sailgen_bool_bits_backwards_infallible(zmapping0z3);
        bool z2zE435;
        z2zE435 = sailgen_bool_bits_backwards_infallible(zmapping1z3);
        bool z2zE436;
        z2zE436 = sailgen_bool_bits_backwards_infallible(zmapping2z3);
        bool z2zE437;
        z2zE437 = sailgen_bool_bits_backwards_infallible(zmapping3z3);
        bool z2zE438;
        z2zE438 = sailgen_bool_bits_backwards_infallible(zmapping4z3);
        bool z2zE439;
        z2zE439 = sailgen_bool_bits_backwards_infallible(zmapping5z3);
        bool z2zE440;
        z2zE440 = sailgen_bool_bits_backwards_infallible(zmapping6z3);
        bool z2zE441;
        z2zE441 = sailgen_bool_bits_backwards_infallible(zmapping7z3);
        enum zPointerMode z2zE442;
        z2zE442 = sailgen_pointer_mode_encdec_backwards_infallible(zmapping8z3);
        struct ztuple_z8z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5enumz0zzPointerModez9 z3zE305;
        z3zE305.ztup0 = z2zE434;
        z3zE305.ztup1 = z2zE435;
        z3zE305.ztup2 = z2zE436;
        z3zE305.ztup3 = z2zE437;
        z3zE305.ztup4 = z2zE438;
        z3zE305.ztup5 = z2zE439;
        z3zE305.ztup6 = z2zE440;
        z3zE305.ztup7 = z2zE441;
        z3zE305.ztup8 = z2zE442;
        z2zE443 = z3zE305;
      }
      {
        bool zSL;
        zSL = z2zE443.ztup0;
        bool zLG;
        zLG = z2zE443.ztup1;
        bool zLM;
        zLM = z2zE443.ztup2;
        bool zASR;
        zASR = z2zE443.ztup3;
        bool zX;
        zX = z2zE443.ztup4;
        bool zR;
        zR = z2zE443.ztup5;
        bool zW;
        zW = z2zE443.ztup6;
        bool zC;
        zC = z2zE443.ztup7;
        enum zPointerMode zP;
        zP = z2zE443.ztup8;
        bool z2zE454;
        {
          bool z2zE444;
          z2zE444 = sailgen_not(zASR);
          bool z3zE308;
          if (z2zE444) {  z3zE308 = true;  } else {  z3zE308 = zX;  }
          z2zE454 = z3zE308;
        }
        bool z3zE320;
        if (z2zE454) {
          bool z2zE453;
          {
            bool z2zE445;
            z2zE445 = sailgen_not(zC);
            bool z3zE310;
            if (z2zE445) {  z3zE310 = true;  } else {
              bool z3zE309;
              if (zR) {  z3zE309 = true;  } else {  z3zE309 = zW;  }
              z3zE310 = z3zE309;
            }
            z2zE453 = z3zE310;
          }
          bool z3zE319;
          if (z2zE453) {
            bool z2zE452;
            {
              bool z2zE447;
              {
                enum zPointerMode z2zE446;
                z2zE446 = sailgen_pointer_mode_encdec_backwards(UINT64_C(0b0));
                z2zE447 = eq_zPointerMode(zP, z2zE446);
              }
              bool z3zE311;
              if (z2zE447) {  z3zE311 = true;  } else {  z3zE311 = zX;  }
              z2zE452 = z3zE311;
            }
            bool z3zE318;
            if (z2zE452) {
              bool z2zE451;
              {
                bool z2zE448;
                z2zE448 = sailgen_not(zSL);
                bool z3zE313;
                if (z2zE448) {  z3zE313 = true;  } else {
                  bool z3zE312;
                  if (zC) {  z3zE312 = zW;  } else {  z3zE312 = false;  }
                  z3zE313 = z3zE312;
                }
                z2zE451 = z3zE313;
              }
              bool z3zE317;
              if (z2zE451) {
                bool z2zE450;
                {
                  bool z2zE449;
                  {
                    bool z3zE314;
                    if (zLG) {  z3zE314 = true;  } else {  z3zE314 = zLM;  }
                    z2zE449 = z3zE314;
                  }
                  z2zE450 = sailgen_not(z2zE449);
                }
                bool z3zE316;
                if (z2zE450) {  z3zE316 = true;  } else {
                  bool z3zE315;
                  if (zC) {  z3zE315 = zR;  } else {  z3zE315 = false;  }
                  z3zE316 = z3zE315;
                }
                z3zE317 = z3zE316;
              } else {  z3zE317 = false;  }
              z3zE318 = z3zE317;
            } else {  z3zE318 = false;  }
            z3zE319 = z3zE318;
          } else {  z3zE319 = false;  }
          z3zE320 = z3zE319;
        } else {  z3zE320 = false;  }
        bool z3zE323;
        z3zE323 = z3zE320;
        if (!(z3zE323)) {  goto case_342;  }
        struct zArchPerms zghz3249;
        zghz3249.zASR = zASR;
        zghz3249.zC = zC;
        zghz3249.zLG = zLG;
        zghz3249.zLM = zLM;
        zghz3249.zR = zR;
        zghz3249.zSL = zSL;
        zghz3249.zW = zW;
        zghz3249.zX = zX;
        struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE322;
        z3zE322.ztup0 = zghz3249;
        z3zE322.ztup1 = zP;
        sailgen_SomezIz8RArchPermszCEPointerModez5z9zK(&z2zE463, z3zE322);
        goto finish_match_340;
      }
    case_342: ;
      {
        sailgen_NonezIz8RArchPermszCEPointerModez5z9zK(&z2zE463, UNIT);
        goto finish_match_340;
      }
    case_341: ;
    finish_match_340: ;
      goto finish_match_337;
    }
  case_339: ;
    {
      sailgen_NonezIz8RArchPermszCEPointerModez5z9zK(&z2zE463, UNIT);
      goto finish_match_337;
    }
  case_338: ;
  finish_match_337: ;
  }
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE325;
  {
    if (z2zE463.kind != Kind_zSomezIz8RArchPermszCEPointerModez5z9zK) goto case_344;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 zresult;
    zresult = z2zE463.variants.zSomezIz8RArchPermszCEPointerModez5z9zK;
    z3zE325 = zresult;
    goto finish_match_343;
  }
case_344: ;
  sail_match_failure("ap_p_encdec_64_forwards_infallible");
finish_match_343: ;
  z8zE77 = z3zE325;
  KILL(zoptionzIz8RArchPermszCEPointerModez5z9zK)(&z2zE463);
end_function_345: ;
  return z8zE77;
end_block_exception_346: ;
  struct zArchPerms z8zE156 = { .zASR = false, .zC = false, .zLG = false, .zLM = false, .zR = false, .zSL = false, .zW = false, .zX = false };
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z8zE155 = { .ztup0 = z8zE156, .ztup1 = ((enum zPointerMode)0) };
  return z8zE155;
}



void finish_sailgen_ap_p_encdec_64_forwards_infallible(void)
{
}

uint64_t sailgen_ap_p_encdec_64_backwards(struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 zargz3)
{
  uint64_t z8zE78;
  uint64_t z3zE233;
  {
    bool zR;
    zR = zargz3.ztup0.zR;
    bool zW;
    zW = zargz3.ztup0.zW;
    bool zC;
    zC = zargz3.ztup0.zC;
    bool zX;
    zX = zargz3.ztup0.zX;
    bool zLM;
    zLM = zargz3.ztup0.zLM;
    bool zSL;
    zSL = zargz3.ztup0.zSL;
    bool zLG;
    zLG = zargz3.ztup0.zLG;
    bool zASR;
    zASR = zargz3.ztup0.zASR;
    enum zPointerMode zP;
    zP = zargz3.ztup1;
    bool z2zE433;
    {
      bool z2zE423;
      z2zE423 = sailgen_not(zASR);
      bool z3zE234;
      if (z2zE423) {  z3zE234 = true;  } else {  z3zE234 = zX;  }
      z2zE433 = z3zE234;
    }
    bool z3zE246;
    if (z2zE433) {
      bool z2zE432;
      {
        bool z2zE424;
        z2zE424 = sailgen_not(zC);
        bool z3zE236;
        if (z2zE424) {  z3zE236 = true;  } else {
          bool z3zE235;
          if (zR) {  z3zE235 = true;  } else {  z3zE235 = zW;  }
          z3zE236 = z3zE235;
        }
        z2zE432 = z3zE236;
      }
      bool z3zE245;
      if (z2zE432) {
        bool z2zE431;
        {
          bool z2zE426;
          {
            enum zPointerMode z2zE425;
            z2zE425 = sailgen_pointer_mode_encdec_backwards(UINT64_C(0b0));
            z2zE426 = eq_zPointerMode(zP, z2zE425);
          }
          bool z3zE237;
          if (z2zE426) {  z3zE237 = true;  } else {  z3zE237 = zX;  }
          z2zE431 = z3zE237;
        }
        bool z3zE244;
        if (z2zE431) {
          bool z2zE430;
          {
            bool z2zE427;
            z2zE427 = sailgen_not(zSL);
            bool z3zE239;
            if (z2zE427) {  z3zE239 = true;  } else {
              bool z3zE238;
              if (zC) {  z3zE238 = zW;  } else {  z3zE238 = false;  }
              z3zE239 = z3zE238;
            }
            z2zE430 = z3zE239;
          }
          bool z3zE243;
          if (z2zE430) {
            bool z2zE429;
            {
              bool z2zE428;
              {
                bool z3zE240;
                if (zLG) {  z3zE240 = true;  } else {  z3zE240 = zLM;  }
                z2zE428 = z3zE240;
              }
              z2zE429 = sailgen_not(z2zE428);
            }
            bool z3zE242;
            if (z2zE429) {  z3zE242 = true;  } else {
              bool z3zE241;
              if (zC) {  z3zE241 = zR;  } else {  z3zE241 = false;  }
              z3zE242 = z3zE241;
            }
            z3zE243 = z3zE242;
          } else {  z3zE243 = false;  }
          z3zE244 = z3zE243;
        } else {  z3zE244 = false;  }
        z3zE245 = z3zE244;
      } else {  z3zE245 = false;  }
      z3zE246 = z3zE245;
    } else {  z3zE246 = false;  }
    bool z3zE247;
    z3zE247 = z3zE246;
    if (!(z3zE247)) {  goto case_320;  }
    uint64_t z2zE421;
    z2zE421 = sailgen_bool_bits_forwards(zSL);
    uint64_t z2zE422;
    {
      uint64_t z2zE419;
      z2zE419 = sailgen_bool_bits_forwards(zLG);
      uint64_t z2zE420;
      {
        uint64_t z2zE417;
        z2zE417 = sailgen_bool_bits_forwards(zLM);
        uint64_t z2zE418;
        {
          uint64_t z2zE415;
          z2zE415 = sailgen_bool_bits_forwards(zASR);
          uint64_t z2zE416;
          {
            uint64_t z2zE413;
            z2zE413 = sailgen_bool_bits_forwards(zX);
            uint64_t z2zE414;
            {
              uint64_t z2zE411;
              z2zE411 = sailgen_bool_bits_forwards(zR);
              uint64_t z2zE412;
              {
                uint64_t z2zE409;
                z2zE409 = sailgen_bool_bits_forwards(zW);
                uint64_t z2zE410;
                {
                  uint64_t z2zE407;
                  z2zE407 = sailgen_bool_bits_forwards(zC);
                  uint64_t z2zE408;
                  z2zE408 = sailgen_pointer_mode_encdec_forwards(zP);
                  z2zE410 = (z2zE407 << 1) | z2zE408;
                }
                z2zE412 = (z2zE409 << 2) | z2zE410;
              }
              z2zE414 = (z2zE411 << 3) | z2zE412;
            }
            z2zE416 = (z2zE413 << 4) | z2zE414;
          }
          z2zE418 = (z2zE415 << 5) | z2zE416;
        }
        z2zE420 = (z2zE417 << 6) | z2zE418;
      }
      z2zE422 = (z2zE419 << 7) | z2zE420;
    }
    z3zE233 = (z2zE421 << 8) | z2zE422;
    goto finish_match_319;
  }
case_320: ;
  sail_match_failure("ap_p_encdec_64_backwards");
finish_match_319: ;
  z8zE78 = z3zE233;
end_function_321: ;
  return z8zE78;
end_block_exception_322: ;

  return UINT64_C(0xdeadc0de);
}

uint64_t sailgen_ap_p_encdec_64_backwards_infallible(struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 zargz3)
{
  uint64_t z8zE79;
  uint64_t z3zE248;
  {
    bool zR;
    zR = zargz3.ztup0.zR;
    bool zW;
    zW = zargz3.ztup0.zW;
    bool zC;
    zC = zargz3.ztup0.zC;
    bool zX;
    zX = zargz3.ztup0.zX;
    bool zLM;
    zLM = zargz3.ztup0.zLM;
    bool zSL;
    zSL = zargz3.ztup0.zSL;
    bool zLG;
    zLG = zargz3.ztup0.zLG;
    bool zASR;
    zASR = zargz3.ztup0.zASR;
    enum zPointerMode zP;
    zP = zargz3.ztup1;
    bool z2zE433;
    {
      bool z2zE423;
      z2zE423 = sailgen_not(zASR);
      bool z3zE249;
      if (z2zE423) {  z3zE249 = true;  } else {  z3zE249 = zX;  }
      z2zE433 = z3zE249;
    }
    bool z3zE261;
    if (z2zE433) {
      bool z2zE432;
      {
        bool z2zE424;
        z2zE424 = sailgen_not(zC);
        bool z3zE251;
        if (z2zE424) {  z3zE251 = true;  } else {
          bool z3zE250;
          if (zR) {  z3zE250 = true;  } else {  z3zE250 = zW;  }
          z3zE251 = z3zE250;
        }
        z2zE432 = z3zE251;
      }
      bool z3zE260;
      if (z2zE432) {
        bool z2zE431;
        {
          bool z2zE426;
          {
            enum zPointerMode z2zE425;
            z2zE425 = sailgen_pointer_mode_encdec_backwards(UINT64_C(0b0));
            z2zE426 = eq_zPointerMode(zP, z2zE425);
          }
          bool z3zE252;
          if (z2zE426) {  z3zE252 = true;  } else {  z3zE252 = zX;  }
          z2zE431 = z3zE252;
        }
        bool z3zE259;
        if (z2zE431) {
          bool z2zE430;
          {
            bool z2zE427;
            z2zE427 = sailgen_not(zSL);
            bool z3zE254;
            if (z2zE427) {  z3zE254 = true;  } else {
              bool z3zE253;
              if (zC) {  z3zE253 = zW;  } else {  z3zE253 = false;  }
              z3zE254 = z3zE253;
            }
            z2zE430 = z3zE254;
          }
          bool z3zE258;
          if (z2zE430) {
            bool z2zE429;
            {
              bool z2zE428;
              {
                bool z3zE255;
                if (zLG) {  z3zE255 = true;  } else {  z3zE255 = zLM;  }
                z2zE428 = z3zE255;
              }
              z2zE429 = sailgen_not(z2zE428);
            }
            bool z3zE257;
            if (z2zE429) {  z3zE257 = true;  } else {
              bool z3zE256;
              if (zC) {  z3zE256 = zR;  } else {  z3zE256 = false;  }
              z3zE257 = z3zE256;
            }
            z3zE258 = z3zE257;
          } else {  z3zE258 = false;  }
          z3zE259 = z3zE258;
        } else {  z3zE259 = false;  }
        z3zE260 = z3zE259;
      } else {  z3zE260 = false;  }
      z3zE261 = z3zE260;
    } else {  z3zE261 = false;  }
    bool z3zE262;
    z3zE262 = z3zE261;
    if (!(z3zE262)) {  goto case_324;  }
    uint64_t z2zE421;
    z2zE421 = sailgen_bool_bits_forwards(zSL);
    uint64_t z2zE422;
    {
      uint64_t z2zE419;
      z2zE419 = sailgen_bool_bits_forwards(zLG);
      uint64_t z2zE420;
      {
        uint64_t z2zE417;
        z2zE417 = sailgen_bool_bits_forwards(zLM);
        uint64_t z2zE418;
        {
          uint64_t z2zE415;
          z2zE415 = sailgen_bool_bits_forwards(zASR);
          uint64_t z2zE416;
          {
            uint64_t z2zE413;
            z2zE413 = sailgen_bool_bits_forwards(zX);
            uint64_t z2zE414;
            {
              uint64_t z2zE411;
              z2zE411 = sailgen_bool_bits_forwards(zR);
              uint64_t z2zE412;
              {
                uint64_t z2zE409;
                z2zE409 = sailgen_bool_bits_forwards(zW);
                uint64_t z2zE410;
                {
                  uint64_t z2zE407;
                  z2zE407 = sailgen_bool_bits_forwards(zC);
                  uint64_t z2zE408;
                  z2zE408 = sailgen_pointer_mode_encdec_forwards(zP);
                  z2zE410 = (z2zE407 << 1) | z2zE408;
                }
                z2zE412 = (z2zE409 << 2) | z2zE410;
              }
              z2zE414 = (z2zE411 << 3) | z2zE412;
            }
            z2zE416 = (z2zE413 << 4) | z2zE414;
          }
          z2zE418 = (z2zE415 << 5) | z2zE416;
        }
        z2zE420 = (z2zE417 << 6) | z2zE418;
      }
      z2zE422 = (z2zE419 << 7) | z2zE420;
    }
    z3zE248 = (z2zE421 << 8) | z2zE422;
    goto finish_match_323;
  }
case_324: ;
finish_match_323: ;
  z8zE79 = z3zE248;
end_function_325: ;
  return z8zE79;
end_block_exception_326: ;

  return UINT64_C(0xdeadc0de);
}

bool sailgen_ap_p_encdec_64_forwards_matches(uint64_t zargz3)
{
  bool z8zE80;
  uint64_t zhead_expz3;
  zhead_expz3 = zargz3;
  struct zoptionzIozK z2zE406;
  CREATE(zoptionzIozK)(&z2zE406);
  {
    {
      uint64_t zmapping0z3;
      zmapping0z3 = (safe_rshift(UINT64_MAX, 64 - 1) & (zhead_expz3 >> INT64_C(8)));
      uint64_t zmapping1z3;
      zmapping1z3 = (safe_rshift(UINT64_MAX, 64 - 1) & (zhead_expz3 >> INT64_C(7)));
      uint64_t zmapping2z3;
      zmapping2z3 = (safe_rshift(UINT64_MAX, 64 - 1) & (zhead_expz3 >> INT64_C(6)));
      uint64_t zmapping3z3;
      zmapping3z3 = (safe_rshift(UINT64_MAX, 64 - 1) & (zhead_expz3 >> INT64_C(5)));
      uint64_t zmapping4z3;
      zmapping4z3 = (safe_rshift(UINT64_MAX, 64 - 1) & (zhead_expz3 >> INT64_C(4)));
      uint64_t zmapping5z3;
      zmapping5z3 = (safe_rshift(UINT64_MAX, 64 - 1) & (zhead_expz3 >> INT64_C(3)));
      uint64_t zmapping6z3;
      zmapping6z3 = (safe_rshift(UINT64_MAX, 64 - 1) & (zhead_expz3 >> INT64_C(2)));
      uint64_t zmapping7z3;
      zmapping7z3 = (safe_rshift(UINT64_MAX, 64 - 1) & (zhead_expz3 >> INT64_C(1)));
      uint64_t zmapping8z3;
      zmapping8z3 = (safe_rshift(UINT64_MAX, 64 - 1) & (zhead_expz3 >> INT64_C(0)));
      bool z2zE405;
      z2zE405 = sailgen_bool_bits_backwards_matches(zmapping0z3);
      bool z3zE209;
      if (z2zE405) {
        bool z2zE404;
        z2zE404 = sailgen_bool_bits_backwards_matches(zmapping1z3);
        bool z3zE208;
        if (z2zE404) {
          bool z2zE403;
          z2zE403 = sailgen_bool_bits_backwards_matches(zmapping2z3);
          bool z3zE207;
          if (z2zE403) {
            bool z2zE402;
            z2zE402 = sailgen_bool_bits_backwards_matches(zmapping3z3);
            bool z3zE206;
            if (z2zE402) {
              bool z2zE401;
              z2zE401 = sailgen_bool_bits_backwards_matches(zmapping4z3);
              bool z3zE205;
              if (z2zE401) {
                bool z2zE400;
                z2zE400 = sailgen_bool_bits_backwards_matches(zmapping5z3);
                bool z3zE204;
                if (z2zE400) {
                  bool z2zE399;
                  z2zE399 = sailgen_bool_bits_backwards_matches(zmapping6z3);
                  bool z3zE203;
                  if (z2zE399) {
                    bool z2zE398;
                    z2zE398 = sailgen_bool_bits_backwards_matches(zmapping7z3);
                    bool z3zE202;
                    if (z2zE398) {  z3zE202 = sailgen_pointer_mode_encdec_backwards_matches(zmapping8z3);  } else {
                      z3zE202 = false;
                    }
                    z3zE203 = z3zE202;
                  } else {  z3zE203 = false;  }
                  z3zE204 = z3zE203;
                } else {  z3zE204 = false;  }
                z3zE205 = z3zE204;
              } else {  z3zE205 = false;  }
              z3zE206 = z3zE205;
            } else {  z3zE206 = false;  }
            z3zE207 = z3zE206;
          } else {  z3zE207 = false;  }
          z3zE208 = z3zE207;
        } else {  z3zE208 = false;  }
        z3zE209 = z3zE208;
      } else {  z3zE209 = false;  }
      bool z3zE227;
      z3zE227 = z3zE209;
      if (!(z3zE227)) {  goto case_308;  }
      struct ztuple_z8z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5enumz0zzPointerModez9 z2zE386;
      {
        bool z2zE377;
        z2zE377 = sailgen_bool_bits_backwards_infallible(zmapping0z3);
        bool z2zE378;
        z2zE378 = sailgen_bool_bits_backwards_infallible(zmapping1z3);
        bool z2zE379;
        z2zE379 = sailgen_bool_bits_backwards_infallible(zmapping2z3);
        bool z2zE380;
        z2zE380 = sailgen_bool_bits_backwards_infallible(zmapping3z3);
        bool z2zE381;
        z2zE381 = sailgen_bool_bits_backwards_infallible(zmapping4z3);
        bool z2zE382;
        z2zE382 = sailgen_bool_bits_backwards_infallible(zmapping5z3);
        bool z2zE383;
        z2zE383 = sailgen_bool_bits_backwards_infallible(zmapping6z3);
        bool z2zE384;
        z2zE384 = sailgen_bool_bits_backwards_infallible(zmapping7z3);
        enum zPointerMode z2zE385;
        z2zE385 = sailgen_pointer_mode_encdec_backwards_infallible(zmapping8z3);
        struct ztuple_z8z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5enumz0zzPointerModez9 z3zE210;
        z3zE210.ztup0 = z2zE377;
        z3zE210.ztup1 = z2zE378;
        z3zE210.ztup2 = z2zE379;
        z3zE210.ztup3 = z2zE380;
        z3zE210.ztup4 = z2zE381;
        z3zE210.ztup5 = z2zE382;
        z3zE210.ztup6 = z2zE383;
        z3zE210.ztup7 = z2zE384;
        z3zE210.ztup8 = z2zE385;
        z2zE386 = z3zE210;
      }
      {
        bool zSL;
        zSL = z2zE386.ztup0;
        bool zLG;
        zLG = z2zE386.ztup1;
        bool zLM;
        zLM = z2zE386.ztup2;
        bool zASR;
        zASR = z2zE386.ztup3;
        bool zX;
        zX = z2zE386.ztup4;
        bool zR;
        zR = z2zE386.ztup5;
        bool zW;
        zW = z2zE386.ztup6;
        bool zC;
        zC = z2zE386.ztup7;
        enum zPointerMode zP;
        zP = z2zE386.ztup8;
        bool z2zE397;
        {
          bool z2zE387;
          z2zE387 = sailgen_not(zASR);
          bool z3zE213;
          if (z2zE387) {  z3zE213 = true;  } else {  z3zE213 = zX;  }
          z2zE397 = z3zE213;
        }
        bool z3zE225;
        if (z2zE397) {
          bool z2zE396;
          {
            bool z2zE388;
            z2zE388 = sailgen_not(zC);
            bool z3zE215;
            if (z2zE388) {  z3zE215 = true;  } else {
              bool z3zE214;
              if (zR) {  z3zE214 = true;  } else {  z3zE214 = zW;  }
              z3zE215 = z3zE214;
            }
            z2zE396 = z3zE215;
          }
          bool z3zE224;
          if (z2zE396) {
            bool z2zE395;
            {
              bool z2zE390;
              {
                enum zPointerMode z2zE389;
                z2zE389 = sailgen_pointer_mode_encdec_backwards(UINT64_C(0b0));
                z2zE390 = eq_zPointerMode(zP, z2zE389);
              }
              bool z3zE216;
              if (z2zE390) {  z3zE216 = true;  } else {  z3zE216 = zX;  }
              z2zE395 = z3zE216;
            }
            bool z3zE223;
            if (z2zE395) {
              bool z2zE394;
              {
                bool z2zE391;
                z2zE391 = sailgen_not(zSL);
                bool z3zE218;
                if (z2zE391) {  z3zE218 = true;  } else {
                  bool z3zE217;
                  if (zC) {  z3zE217 = zW;  } else {  z3zE217 = false;  }
                  z3zE218 = z3zE217;
                }
                z2zE394 = z3zE218;
              }
              bool z3zE222;
              if (z2zE394) {
                bool z2zE393;
                {
                  bool z2zE392;
                  {
                    bool z3zE219;
                    if (zLG) {  z3zE219 = true;  } else {  z3zE219 = zLM;  }
                    z2zE392 = z3zE219;
                  }
                  z2zE393 = sailgen_not(z2zE392);
                }
                bool z3zE221;
                if (z2zE393) {  z3zE221 = true;  } else {
                  bool z3zE220;
                  if (zC) {  z3zE220 = zR;  } else {  z3zE220 = false;  }
                  z3zE221 = z3zE220;
                }
                z3zE222 = z3zE221;
              } else {  z3zE222 = false;  }
              z3zE223 = z3zE222;
            } else {  z3zE223 = false;  }
            z3zE224 = z3zE223;
          } else {  z3zE224 = false;  }
          z3zE225 = z3zE224;
        } else {  z3zE225 = false;  }
        bool z3zE226;
        z3zE226 = z3zE225;
        if (!(z3zE226)) {  goto case_311;  }
        sailgen_SomezIozK(&z2zE406, true);
        goto finish_match_309;
      }
    case_311: ;
      {
        sailgen_NonezIozK(&z2zE406, UNIT);
        goto finish_match_309;
      }
    case_310: ;
    finish_match_309: ;
      goto finish_match_306;
    }
  case_308: ;
    {
      sailgen_NonezIozK(&z2zE406, UNIT);
      goto finish_match_306;
    }
  case_307: ;
  finish_match_306: ;
  }
  bool z3zE228;
  {
    if (z2zE406.kind != Kind_zSomezIozK) goto case_316;
    bool zresult;
    zresult = z2zE406.variants.zSomezIozK;
    z3zE228 = zresult;
    goto finish_match_312;
  }
case_316: ;
  {
    /* complete */
    bool z3zE229;
    {
      z3zE229 = false;
      goto finish_match_314;
    }
  case_315: ;
  finish_match_314: ;
    z3zE228 = z3zE229;
    goto finish_match_312;
  }
case_313: ;
finish_match_312: ;
  z8zE80 = z3zE228;
  KILL(zoptionzIozK)(&z2zE406);
end_function_317: ;
  return z8zE80;
end_block_exception_318: ;

  return false;
}

void create_letbind_23(void) {

  uint64_t z3zE24;
  z3zE24 = UINT64_C(0b000000000);
  znull_ap_p_64 = z3zE24;
let_end_96: ;
}
void kill_letbind_23(void) {
}

void create_letbind_24(void) {

  uint64_t z3zE25;
  z3zE25 = UINT64_C(0b111111111);
  zroot_ap_p_64 = z3zE25;
let_end_97: ;
}
void kill_letbind_24(void) {
}

struct zArchPerms zghz3250;
struct zArchPerms zghz3251;
struct zArchPerms zghz3252;
struct zArchPerms zghz3253;
struct zArchPerms zghz3254;
struct zArchPerms zghz3255;
struct zArchPerms zghz3256;
struct zArchPerms zghz3257;
struct zArchPerms zghz3258;
struct zArchPerms zghz3259;

void startup_sailgen_legalizzePermsAndMode_64(void)
{










}

struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 sailgen_legalizzePermsAndMode_64(struct zArchPerms zperms, enum zPointerMode zmode)
{
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z8zE81;
  struct zArchPerms zghz3250;
  {
    bool z2zE376;
    {
      bool z2zE375;
      z2zE375 = zperms.zR;
      bool z3zE190;
      if (z2zE375) {  z3zE190 = true;  } else {  z3zE190 = zperms.zW;  }
      z2zE376 = z3zE190;
    }
    if (z2zE376) {  zghz3250 = zperms;  } else {
      struct zArchPerms zghz3259;
      zghz3259 = zperms;
      zghz3259.zC = false;
      zghz3250 = zghz3259;
    }
  }
  struct zArchPerms zghz3251;
  {
    bool z2zE374;
    {
      bool z2zE373;
      z2zE373 = zghz3250.zC;
      bool z3zE192;
      if (z2zE373) {  z3zE192 = zghz3250.zR;  } else {  z3zE192 = false;  }
      z2zE374 = z3zE192;
    }
    if (z2zE374) {  zghz3251 = zghz3250;  } else {
      struct zArchPerms zghz3258;
      zghz3258 = zghz3250;
      zghz3258.zLG = false;
      zghz3251 = zghz3258;
    }
  }
  struct zArchPerms zghz3252;
  {
    bool z2zE372;
    {
      bool z2zE371;
      z2zE371 = zghz3251.zC;
      bool z3zE194;
      if (z2zE371) {  z3zE194 = zghz3251.zR;  } else {  z3zE194 = false;  }
      z2zE372 = z3zE194;
    }
    if (z2zE372) {  zghz3252 = zghz3251;  } else {
      struct zArchPerms zghz3257;
      zghz3257 = zghz3251;
      zghz3257.zLM = false;
      zghz3252 = zghz3257;
    }
  }
  struct zArchPerms zghz3253;
  {
    bool z2zE370;
    {
      bool z2zE369;
      z2zE369 = zghz3252.zC;
      bool z3zE196;
      if (z2zE369) {  z3zE196 = zghz3252.zW;  } else {  z3zE196 = false;  }
      z2zE370 = z3zE196;
    }
    if (z2zE370) {  zghz3253 = zghz3252;  } else {
      struct zArchPerms zghz3256;
      zghz3256 = zghz3252;
      zghz3256.zSL = false;
      zghz3253 = zghz3256;
    }
  }
  struct zArchPerms zghz3254;
  {
    bool z2zE368;
    z2zE368 = zghz3253.zX;
    if (z2zE368) {  zghz3254 = zghz3253;  } else {
      struct zArchPerms zghz3255;
      zghz3255 = zghz3253;
      zghz3255.zASR = false;
      zghz3254 = zghz3255;
    }
  }
  enum zPointerMode z1zE10;
  {
    bool z2zE367;
    z2zE367 = zghz3254.zX;
    if (z2zE367) {  z1zE10 = zmode;  } else {  z1zE10 = sailgen_pointer_mode_encdec_backwards(UINT64_C(0b0));  }
  }
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE199;
  z3zE199.ztup0 = zghz3254;
  z3zE199.ztup1 = z1zE10;
  z8zE81 = z3zE199;
end_function_304: ;
  return z8zE81;
end_block_exception_305: ;
  struct zArchPerms z8zE158 = { .zASR = false, .zC = false, .zLG = false, .zLM = false, .zR = false, .zSL = false, .zW = false, .zX = false };
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z8zE157 = { .ztup0 = z8zE158, .ztup1 = ((enum zPointerMode)0) };
  return z8zE157;
}



void finish_sailgen_legalizzePermsAndMode_64(void)
{
}

void create_letbind_25(void) {

  int64_t z3zE26;
  z3zE26 = INT64_C(4);
  zlog2_cap_sizze = z3zE26;
let_end_99: ;
}
void kill_letbind_25(void) {
}

void create_letbind_26(void) {

  int64_t z3zE27;
  z3zE27 = INT64_C(4);
  zcap_sd_perms_width = z3zE27;
let_end_100: ;
}
void kill_letbind_26(void) {
}

void create_letbind_27(void) {

  int64_t z3zE28;
  z3zE28 = INT64_C(7);
  zcap_reserved_1_width = z3zE28;
let_end_101: ;
}
void kill_letbind_27(void) {
}

void create_letbind_28(void) {

  int64_t z3zE29;
  z3zE29 = INT64_C(15);
  zcap_reserved_0_width = z3zE29;
let_end_102: ;
}
void kill_letbind_28(void) {
}

void create_letbind_29(void) {

  int64_t z3zE30;
  z3zE30 = INT64_C(14);
  zcap_mantissa_width = z3zE30;
let_end_103: ;
}
void kill_letbind_29(void) {
}

void create_letbind_30(void) {

  int64_t z3zE31;
  z3zE31 = INT64_C(6);
  zcap_E_width = z3zE31;
let_end_104: ;
}
void kill_letbind_30(void) {
}

void create_letbind_31(void) {

  int64_t z3zE32;
  z3zE32 = INT64_C(9);
  zcap_AP_P_width = z3zE32;
let_end_105: ;
}
void kill_letbind_31(void) {
}

void create_letbind_32(void) {

  bool z3zE33;
  bool z2zE0;
  z2zE0 = (zxlen == INT64_C(32));
  z3zE33 = zcap_use_LE_64;
  zcap_use_LE = z3zE33;
let_end_106: ;
}
void kill_letbind_32(void) {
}

struct zEncMetadata zghz3260;
struct zEncMetadata_64 zghz3261;
struct zEncMetadata zghz3262;

void startup_sailgen_dec_EncMetadata(void)
{



}

struct zEncMetadata sailgen_dec_EncMetadata(uint64_t zmeta_bits)
{
  struct zEncMetadata zghz3260;
  bool z2zE341;
  z2zE341 = (zxlen == INT64_C(32));
  struct zEncMetadata_64 zghz3261;
  {
    uint64_t z2zE366;
    z2zE366 = (safe_rshift(UINT64_MAX, 64 - 64) & (zmeta_bits >> INT64_C(0)));
    zghz3261 = sailgen_Mk_EncMetadata_64(z2zE366);
  }
  uint64_t z2zE355;
  z2zE355 = sailgen__get_EncMetadata_64_SDP(zghz3261);
  uint64_t z2zE356;
  z2zE356 = sailgen__get_EncMetadata_64_AP_P(zghz3261);
  uint64_t z2zE357;
  z2zE357 = sailgen__get_EncMetadata_64_G(zghz3261);
  uint64_t z2zE358;
  z2zE358 = sailgen__get_EncMetadata_64_CT(zghz3261);
  uint64_t z2zE359;
  z2zE359 = sailgen__get_EncMetadata_64_EF(zghz3261);
  uint64_t z2zE360;
  z2zE360 = sailgen__get_EncMetadata_64_Tm(zghz3261);
  uint64_t z2zE361;
  z2zE361 = sailgen__get_EncMetadata_64_Bm(zghz3261);
  uint64_t z2zE362;
  z2zE362 = sailgen__get_EncMetadata_64_TE(zghz3261);
  uint64_t z2zE363;
  z2zE363 = sailgen__get_EncMetadata_64_BE(zghz3261);
  uint64_t z2zE364;
  z2zE364 = sailgen__get_EncMetadata_64_reserved_1(zghz3261);
  uint64_t z2zE365;
  z2zE365 = sailgen__get_EncMetadata_64_reserved_0(zghz3261);
  struct zEncMetadata zghz3262;
  zghz3262.zAP_P = z2zE356;
  zghz3262.zBE = z2zE363;
  zghz3262.zBm = z2zE361;
  zghz3262.zCT = z2zE358;
  zghz3262.zEF = z2zE359;
  zghz3262.zG = z2zE357;
  zghz3262.zLE = UINT64_C(0);
  zghz3262.zSDP = z2zE355;
  zghz3262.zTE = z2zE362;
  zghz3262.zTm = z2zE360;
  zghz3262.zreserved_0 = z2zE365;
  zghz3262.zreserved_1 = z2zE364;
  zghz3260 = zghz3262;
end_function_302: ;
  return zghz3260;
end_block_exception_303: ;
  struct zEncMetadata z8zE159 = { .zAP_P = UINT64_C(0xdeadc0de), .zBE = UINT64_C(0xdeadc0de), .zBm = UINT64_C(0xdeadc0de), .zCT = UINT64_C(0), .zEF = UINT64_C(0), .zG = UINT64_C(0), .zLE = UINT64_C(0xdeadc0de), .zSDP = UINT64_C(0xdeadc0de), .zTE = UINT64_C(0xdeadc0de), .zTm = UINT64_C(0xdeadc0de), .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0xdeadc0de) };
  return z8zE159;
}



void finish_sailgen_dec_EncMetadata(void)
{
}

struct zEncMetadata_64 zghz3263;
struct zEncMetadata_64 zghz3264;
struct zEncMetadata_64 zghz3265;
struct zEncMetadata_64 zghz3266;
struct zEncMetadata_64 zghz3267;
struct zEncMetadata_64 zghz3268;
struct zEncMetadata_64 zghz3269;
struct zEncMetadata_64 zghz3270;
struct zEncMetadata_64 zghz3271;
struct zEncMetadata_64 zghz3272;
struct zEncMetadata_64 zghz3273;
struct zEncMetadata_64 zghz3274;

void startup_sailgen_enc_EncMetadata(void)
{












}

uint64_t sailgen_enc_EncMetadata(struct zEncMetadata zmeta)
{
  uint64_t z8zE83;
  bool z2zE296;
  z2zE296 = (zxlen == INT64_C(32));
  struct zEncMetadata_64 zghz3263;
  {
    struct zEncMetadata_64 zghz3264;
    {
      struct zEncMetadata_64 zghz3265;
      {
        struct zEncMetadata_64 zghz3266;
        {
          struct zEncMetadata_64 zghz3267;
          {
            struct zEncMetadata_64 zghz3268;
            {
              struct zEncMetadata_64 zghz3269;
              {
                struct zEncMetadata_64 zghz3270;
                {
                  struct zEncMetadata_64 zghz3271;
                  {
                    struct zEncMetadata_64 zghz3272;
                    {
                      struct zEncMetadata_64 zghz3273;
                      {
                        uint64_t z2zE320;
                        z2zE320 = zmeta.zSDP;
                        struct zEncMetadata_64 zghz3274;
                        zghz3274.zbits = UINT64_C(0x0000000000000000);
                        zghz3273 = sailgen__update_EncMetadata_64_SDP(zghz3274, z2zE320);
                      }
                      uint64_t z2zE322;
                      z2zE322 = zmeta.zAP_P;
                      zghz3272 = sailgen__update_EncMetadata_64_AP_P(zghz3273, z2zE322);
                    }
                    uint64_t z2zE324;
                    z2zE324 = zmeta.zG;
                    zghz3271 = sailgen__update_EncMetadata_64_G(zghz3272, z2zE324);
                  }
                  uint64_t z2zE326;
                  z2zE326 = zmeta.zCT;
                  zghz3270 = sailgen__update_EncMetadata_64_CT(zghz3271, z2zE326);
                }
                uint64_t z2zE328;
                z2zE328 = zmeta.zEF;
                zghz3269 = sailgen__update_EncMetadata_64_EF(zghz3270, z2zE328);
              }
              uint64_t z2zE330;
              z2zE330 = zmeta.zTm;
              zghz3268 = sailgen__update_EncMetadata_64_Tm(zghz3269, z2zE330);
            }
            uint64_t z2zE332;
            z2zE332 = zmeta.zBm;
            zghz3267 = sailgen__update_EncMetadata_64_Bm(zghz3268, z2zE332);
          }
          uint64_t z2zE334;
          z2zE334 = zmeta.zTE;
          zghz3266 = sailgen__update_EncMetadata_64_TE(zghz3267, z2zE334);
        }
        uint64_t z2zE336;
        z2zE336 = zmeta.zBE;
        zghz3265 = sailgen__update_EncMetadata_64_BE(zghz3266, z2zE336);
      }
      uint64_t z2zE338;
      z2zE338 = zmeta.zreserved_1;
      zghz3264 = sailgen__update_EncMetadata_64_reserved_1(zghz3265, z2zE338);
    }
    uint64_t z2zE340;
    z2zE340 = zmeta.zreserved_0;
    zghz3263 = sailgen__update_EncMetadata_64_reserved_0(zghz3264, z2zE340);
  }
  z8zE83 = zghz3263.zbits;
end_function_300: ;
  return z8zE83;
end_block_exception_301: ;

  return UINT64_C(0xdeadc0de);
}



void finish_sailgen_enc_EncMetadata(void)
{
}

struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 sailgen_ap_p_decode(uint64_t zap_p)
{
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z8zE84;
  bool z2zE295;
  z2zE295 = (zxlen == INT64_C(32));
  uint64_t zap_p64;
  zap_p64 = zap_p;
  z8zE84 = sailgen_ap_p_encdec_64_forwards(zap_p64);
end_function_298: ;
  return z8zE84;
end_block_exception_299: ;
  struct zArchPerms z8zE161 = { .zASR = false, .zC = false, .zLG = false, .zLM = false, .zR = false, .zSL = false, .zW = false, .zX = false };
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z8zE160 = { .ztup0 = z8zE161, .ztup1 = ((enum zPointerMode)0) };
  return z8zE160;
}

struct zArchPerms zghz3275;

void startup_sailgen_ap_p_encode(void)
{
}

uint64_t sailgen_ap_p_encode(struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE186)
{
  uint64_t z8zE85;
  struct zArchPerms zghz3275;
  zghz3275 = z3zE186.ztup0;
  enum zPointerMode zmode;
  zmode = z3zE186.ztup1;
  goto fundef_body_295;
fundef_fail_110: ;
  sail_match_failure("ap_p_encode");
fundef_body_295: ;
  bool z2zE294;
  z2zE294 = (zxlen == INT64_C(32));
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE187;
  z3zE187.ztup0 = zghz3275;
  z3zE187.ztup1 = zmode;
  z8zE85 = sailgen_ap_p_encdec_64_backwards(z3zE187);
end_function_296: ;
  return z8zE85;
end_block_exception_297: ;

  return UINT64_C(0xdeadc0de);
}



void finish_sailgen_ap_p_encode(void)
{
}

bool sailgen_ap_p_valid_bits(uint64_t zap_p)
{
  bool z8zE86;
  bool z2zE293;
  z2zE293 = (zxlen == INT64_C(32));
  uint64_t zap_p9;
  zap_p9 = zap_p;
  z8zE86 = sailgen_ap_p_encdec_64_forwards_matches(zap_p9);
end_function_293: ;
  return z8zE86;
end_block_exception_294: ;

  return false;
}

void create_letbind_33(void) {

  uint64_t z3zE34;
  bool z2zE1;
  z2zE1 = (zxlen == INT64_C(32));
  z3zE34 = UINT64_C(0b000000000);
  znull_ap_p = z3zE34;
let_end_112: ;
}
void kill_letbind_33(void) {
}

void create_letbind_34(void) {

  uint64_t z3zE35;
  bool z2zE2;
  z2zE2 = (zxlen == INT64_C(32));
  z3zE35 = UINT64_C(0b111111111);
  zroot_ap_p = z3zE35;
let_end_113: ;
}
void kill_letbind_34(void) {
}

struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 sailgen_legalizzePermsAndMode(struct zArchPerms zperms, enum zPointerMode zmode)
{
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z8zE87;
  bool z2zE292;
  z2zE292 = (zxlen == INT64_C(32));
  z8zE87 = sailgen_legalizzePermsAndMode_64(zperms, zmode);
end_function_291: ;
  return z8zE87;
end_block_exception_292: ;
  struct zArchPerms z8zE163 = { .zASR = false, .zC = false, .zLG = false, .zLM = false, .zR = false, .zSL = false, .zW = false, .zX = false };
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z8zE162 = { .ztup0 = z8zE163, .ztup1 = ((enum zPointerMode)0) };
  return z8zE162;
}

uint64_t sailgen_getMetadataLE(struct zEncMetadata zmeta)
{
  uint64_t z8zE88;
  bool z2zE291;
  z2zE291 = (zxlen == INT64_C(32));
  z8zE88 = UINT64_C(0b0);
end_function_289: ;
  return z8zE88;
end_block_exception_290: ;

  return UINT64_C(0);
}

struct zEncMetadata zghz3276;

void startup_sailgen_setMetadataLE(void)
{
}

struct zEncMetadata sailgen_setMetadataLE(struct zEncMetadata zmeta, uint64_t zLE)
{
  struct zEncMetadata zghz3276;
  bool z2zE290;
  z2zE290 = (zxlen == INT64_C(32));
  zghz3276 = zmeta;
end_function_287: ;
  return zghz3276;
end_block_exception_288: ;
  struct zEncMetadata z8zE164 = { .zAP_P = UINT64_C(0xdeadc0de), .zBE = UINT64_C(0xdeadc0de), .zBm = UINT64_C(0xdeadc0de), .zCT = UINT64_C(0), .zEF = UINT64_C(0), .zG = UINT64_C(0), .zLE = UINT64_C(0xdeadc0de), .zSDP = UINT64_C(0xdeadc0de), .zTE = UINT64_C(0xdeadc0de), .zTm = UINT64_C(0xdeadc0de), .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0xdeadc0de) };
  return z8zE164;
}



void finish_sailgen_setMetadataLE(void)
{
}

uint64_t sailgen_getMetadataInternalExponent(struct zEncMetadata zmeta)
{
  uint64_t z8zE90;
  bool z2zE283;
  z2zE283 = (zxlen == INT64_C(32));
  uint64_t z2zE288;
  z2zE288 = zmeta.zTE;
  uint64_t z2zE289;
  z2zE289 = zmeta.zBE;
  z8zE90 = (z2zE288 << 3) | z2zE289;
end_function_285: ;
  return z8zE90;
end_block_exception_286: ;

  return UINT64_C(0xdeadc0de);
}

void create_letbind_35(void) {

  int64_t z3zE36;
  z3zE36 = INT64_C(16);
  zcap_sizze = z3zE36;
let_end_118: ;
}
void kill_letbind_35(void) {
}

void create_letbind_36(void) {

  int64_t z3zE37;
  z3zE37 = INT64_C(64);
  zcap_addr_width = z3zE37;
let_end_119: ;
}
void kill_letbind_36(void) {
}

void create_letbind_37(void) {

  int64_t z3zE38;
  z3zE38 = INT64_C(65);
  zcap_len_width = z3zE38;
let_end_120: ;
}
void kill_letbind_37(void) {
}

void create_letbind_38(void) {    CREATE(sail_int)(&zcap_max_len);

  sail_int z3zE40;
  CREATE(sail_int)(&z3zE40);
  sail_int z3zE39;
  CREATE(sail_int)(&z3zE39);
  CONVERT_OF(sail_int, sail_string)(&z3zE39, "36893488147419103231");
  COPY(sail_int)(&z3zE40, z3zE39);
  KILL(sail_int)(&z3zE39);
  COPY(sail_int)(&zcap_max_len, z3zE40);
  KILL(sail_int)(&z3zE40);
let_end_121: ;
}
void kill_letbind_38(void) {    KILL(sail_int)(&zcap_max_len);
}

void create_letbind_39(void) {    CREATE(sail_int)(&zcap_max_addr);

  sail_int z3zE41;
  CREATE(sail_int)(&z3zE41);
  sail_int z2zE3;
  CREATE(sail_int)(&z2zE3);
  {
    sail_int z3zE1177;
    CREATE(sail_int)(&z3zE1177);
    CONVERT_OF(sail_int, mach_int)(&z3zE1177, zcap_addr_width);
    pow2(&z2zE3, z3zE1177);
    KILL(sail_int)(&z3zE1177);
  }
  {
    sail_int z3zE1176;
    CREATE(sail_int)(&z3zE1176);
    CONVERT_OF(sail_int, mach_int)(&z3zE1176, INT64_C(1));
    sub_int(&z3zE41, z2zE3, z3zE1176);
    KILL(sail_int)(&z3zE1176);
  }
  KILL(sail_int)(&z2zE3);
  COPY(sail_int)(&zcap_max_addr, z3zE41);
  KILL(sail_int)(&z3zE41);
let_end_122: ;
}
void kill_letbind_39(void) {    KILL(sail_int)(&zcap_max_addr);
}

void create_letbind_40(void) {

  int64_t z3zE42;
  z3zE42 = INT64_C(3);
  zcap_xe_width = z3zE42;
let_end_123: ;
}
void kill_letbind_40(void) {
}

void create_letbind_41(void) {

  int64_t z3zE43;
  z3zE43 = INT64_C(52);
  zcap_max_E = z3zE43;
let_end_124: ;
}
void kill_letbind_41(void) {
}

void create_letbind_42(void) {

  int64_t z3zE44;
  z3zE44 = INT64_C(-11);
  zcap_min_E = z3zE44;
let_end_125: ;
}
void kill_letbind_42(void) {
}

void create_letbind_43(void) {

  int64_t z3zE45;
  z3zE45 = INT64_C(1);
  zlvlbits = z3zE45;
let_end_126: ;
}
void kill_letbind_43(void) {
}

uint64_t sailgen_internal_exponent_encdec_forwards(bool zargz3)
{
  uint64_t z8zE91;
  uint64_t z3zE180;
  {
    bool zp0z3;
    zp0z3 = zargz3;
    bool z3zE182;
    z3zE182 = eq_bool(zp0z3, false);
    if (!(z3zE182)) {  goto case_277;  }
    z3zE180 = UINT64_C(0b1);
    goto finish_match_275;
  }
case_277: ;
  {
    bool zuz30;
    zuz30 = zargz3;
    bool z3zE181;
    z3zE181 = eq_bool(zuz30, true);
    if (!(z3zE181)) {  goto case_276;  }
    z3zE180 = UINT64_C(0b0);
    goto finish_match_275;
  }
case_276: ;
finish_match_275: ;
  z8zE91 = z3zE180;
end_function_278: ;
  return z8zE91;
end_block_exception_279: ;

  return UINT64_C(0);
}

uint64_t sailgen_internal_exponent_encdec_forwards_infallible(bool zargz3)
{
  uint64_t z8zE92;
  uint64_t z3zE183;
  {
    bool zp0z3;
    zp0z3 = zargz3;
    bool z3zE185;
    z3zE185 = eq_bool(zp0z3, false);
    if (!(z3zE185)) {  goto case_282;  }
    z3zE183 = UINT64_C(0b1);
    goto finish_match_280;
  }
case_282: ;
  {
    bool zuz31;
    zuz31 = zargz3;
    bool z3zE184;
    z3zE184 = eq_bool(zuz31, true);
    if (!(z3zE184)) {  goto case_281;  }
    z3zE183 = UINT64_C(0b0);
    goto finish_match_280;
  }
case_281: ;
finish_match_280: ;
  z8zE92 = z3zE183;
end_function_283: ;
  return z8zE92;
end_block_exception_284: ;

  return UINT64_C(0);
}

bool sailgen_internal_exponent_encdec_backwards(uint64_t zargz3)
{
  bool z8zE93;
  bool z3zE174;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE176;
    z3zE176 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE176)) {  goto case_267;  }
    z3zE174 = false;
    goto finish_match_265;
  }
case_267: ;
  {
    z3zE174 = true;
    goto finish_match_265;
  }
case_266: ;
finish_match_265: ;
  z8zE93 = z3zE174;
end_function_268: ;
  return z8zE93;
end_block_exception_269: ;

  return false;
}

bool sailgen_internal_exponent_encdec_backwards_infallible(uint64_t zargz3)
{
  bool z8zE94;
  bool z3zE177;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE179;
    z3zE179 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE179)) {  goto case_272;  }
    z3zE177 = false;
    goto finish_match_270;
  }
case_272: ;
  {
    z3zE177 = true;
    goto finish_match_270;
  }
case_271: ;
finish_match_270: ;
  z8zE94 = z3zE177;
end_function_273: ;
  return z8zE94;
end_block_exception_274: ;

  return false;
}

struct zCapability zghz3277;
struct zCapability zghz3278;
sail_int zghz3279;

void startup_sailgen_undefined_Capability(void)
{


  CREATE(sail_int)(&zghz3279);
}

struct zCapability sailgen_undefined_Capability(unit z3zE171)
{
  struct zCapability zghz3277;
  struct zCapability zghz3278;
  zghz3278.zB = UINT64_C(0b00000000000000);
  RECREATE(sail_int)(&zghz3279);
  CONVERT_OF(sail_int, mach_int)(&zghz3279, INT64_C(-11));
  zghz3278.zE = CONVERT_OF(mach_int, sail_int)(zghz3279);
  zghz3278.zT = UINT64_C(0b00000000000000);
  zghz3278.zaddress = UINT64_C(0x0000000000000000);
  zghz3278.zap_p = UINT64_C(0b000000000);
  zghz3278.zg = UINT64_C(0b0);
  zghz3278.zinternal_exponent = false;
  zghz3278.zreserved_0 = UINT64_C(0b000000000000000);
  zghz3278.zreserved_1 = UINT64_C(0b0000000);
  zghz3278.zsd_perms = UINT64_C(0x0);
  zghz3278.zsealed = false;
  zghz3278.ztag = false;
  zghz3277 = zghz3278;
end_function_263: ;
  return zghz3277;
end_block_exception_264: ;
  struct zCapability z8zE165 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_p = UINT64_C(0xdeadc0de), .zg = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0xdeadc0de), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  return z8zE165;
}



void finish_sailgen_undefined_Capability(void)
{    KILL(sail_int)(&zghz3279);
}

struct zCapability zghz3280;
struct zEncMetadata zghz3281;
struct zCapability zghz3282;
struct zCapability zghz3283;
sail_int zghz3284;
sail_int zghz3285;
lbits zghz3286;
lbits zghz3287;
lbits zghz3288;
lbits zghz3289;
lbits zghz3290;
lbits zghz3291;
lbits zghz3292;
lbits zghz3293;
sail_int zghz3294;
sail_int zghz3295;
lbits zghz3296;
lbits zghz3297;
lbits zghz3298;
lbits zghz3299;
sail_int zghz3300;
sail_int zghz3301;
lbits zghz3302;
sail_int zghz3303;
sail_int zghz3304;
sail_int zghz3305;
lbits zghz3306;
sail_int zghz3307;
sail_int zghz3308;
sail_int zghz3309;
lbits zghz3310;
sail_int zghz3311;
sail_int zghz3312;
sail_int zghz3313;

void startup_sailgen_bitsToCap(void)
{




  CREATE(sail_int)(&zghz3284);
  CREATE(sail_int)(&zghz3285);
  CREATE(lbits)(&zghz3286);
  CREATE(lbits)(&zghz3287);
  CREATE(lbits)(&zghz3288);
  CREATE(lbits)(&zghz3289);
  CREATE(lbits)(&zghz3290);
  CREATE(lbits)(&zghz3291);
  CREATE(lbits)(&zghz3292);
  CREATE(lbits)(&zghz3293);
  CREATE(sail_int)(&zghz3294);
  CREATE(sail_int)(&zghz3295);
  CREATE(lbits)(&zghz3296);
  CREATE(lbits)(&zghz3297);
  CREATE(lbits)(&zghz3298);
  CREATE(lbits)(&zghz3299);
  CREATE(sail_int)(&zghz3300);
  CREATE(sail_int)(&zghz3301);
  CREATE(lbits)(&zghz3302);
  CREATE(sail_int)(&zghz3303);
  CREATE(sail_int)(&zghz3304);
  CREATE(sail_int)(&zghz3305);
  CREATE(lbits)(&zghz3306);
  CREATE(sail_int)(&zghz3307);
  CREATE(sail_int)(&zghz3308);
  CREATE(sail_int)(&zghz3309);
  CREATE(lbits)(&zghz3310);
  CREATE(sail_int)(&zghz3311);
  CREATE(sail_int)(&zghz3312);
  CREATE(sail_int)(&zghz3313);
}

struct zCapability sailgen_bitsToCap(bool ztag, lbits zcap_bits)
{
  struct zCapability zghz3280;
  struct zEncMetadata zghz3281;
  {
    uint64_t z2zE282;
    {
      int64_t z2zE281;
      {
        int64_t z2zE280;
        {
          RECREATE(sail_int)(&zghz3311);
          CONVERT_OF(sail_int, mach_int)(&zghz3311, zxlen);
          RECREATE(sail_int)(&zghz3312);
          CONVERT_OF(sail_int, mach_int)(&zghz3312, INT64_C(2));
          RECREATE(sail_int)(&zghz3313);
          mult_int(&zghz3313, zghz3311, zghz3312);
          z2zE280 = CONVERT_OF(mach_int, sail_int)(zghz3313);
        }
        z2zE281 = (z2zE280 - INT64_C(1));
      }
      {
        RECREATE(sail_int)(&zghz3308);
        CONVERT_OF(sail_int, mach_int)(&zghz3308, z2zE281);
        RECREATE(sail_int)(&zghz3309);
        CONVERT_OF(sail_int, mach_int)(&zghz3309, zxlen);
        RECREATE(lbits)(&zghz3310);
        vector_subrange_lbits(&zghz3310, zcap_bits, zghz3308, zghz3309);
        z2zE282 = CONVERT_OF(fbits, lbits)(zghz3310, true);
      }
    }
    zghz3281 = sailgen_dec_EncMetadata(z2zE282);
  }
  bool zinternal_exponent;
  {
    uint64_t z2zE279;
    z2zE279 = zghz3281.zEF;
    zinternal_exponent = sailgen_internal_exponent_encdec_backwards(z2zE279);
  }
  struct zCapability zghz3282;
  {
    int64_t zMW;
    zMW = zcap_mantissa_width;
    int64_t zE;
    if (zinternal_exponent) {
      int64_t z2zE278;
      {
        uint64_t z2zE277;
        z2zE277 = sailgen_getMetadataInternalExponent(zghz3281);
        {
          RECREATE(lbits)(&zghz3306);
          CONVERT_OF(lbits, fbits)(&zghz3306, z2zE277, UINT64_C(6) , true);
          RECREATE(sail_int)(&zghz3307);
          sail_unsigned(&zghz3307, zghz3306);
          z2zE278 = CONVERT_OF(mach_int, sail_int)(zghz3307);
        }
      }
      {
        RECREATE(sail_int)(&zghz3303);
        CONVERT_OF(sail_int, mach_int)(&zghz3303, zcap_max_E);
        RECREATE(sail_int)(&zghz3304);
        CONVERT_OF(sail_int, mach_int)(&zghz3304, z2zE278);
        RECREATE(sail_int)(&zghz3305);
        sub_int(&zghz3305, zghz3303, zghz3304);
        zE = CONVERT_OF(mach_int, sail_int)(zghz3305);
      }
    } else {  zE = INT64_C(0);  }
    uint64_t zLMSB;
    if (zinternal_exponent) {  zLMSB = UINT64_C(0b01);  } else {
      uint64_t z2zE276;
      z2zE276 = sailgen_getMetadataLE(zghz3281);
      zLMSB = (UINT64_C(0b0) << 1) | z2zE276;
    }
    uint64_t zT_low;
    {
      bool z2zE275;
      z2zE275 = sailgen_not(zinternal_exponent);
      if (z2zE275) {  zT_low = zghz3281.zTE;  } else {  zT_low = UINT64_C(0b000);  }
    }
    uint64_t zB_low;
    {
      bool z2zE274;
      z2zE274 = sailgen_not(zinternal_exponent);
      if (z2zE274) {  zB_low = zghz3281.zBE;  } else {  zB_low = UINT64_C(0b000);  }
    }
    sbits zT;
    {
      uint64_t z2zE273;
      z2zE273 = zghz3281.zTm;
      zT = CONVERT_OF(sbits, fbits)((z2zE273 << 3) | zT_low, UINT64_C(12) , true);
    }
    sbits zB;
    {
      uint64_t z2zE272;
      z2zE272 = zghz3281.zBm;
      zB = CONVERT_OF(sbits, fbits)((z2zE272 << 3) | zB_low, UINT64_C(14) , true);
    }
    uint64_t zLCout;
    {
      bool z2zE271;
      {
        sbits z2zE270;
        {
          int64_t z2zE269;
          z2zE269 = (zMW - INT64_C(3));
          {
            RECREATE(lbits)(&zghz3299);
            CONVERT_OF(lbits, sbits)(&zghz3299, zB, true);
            RECREATE(sail_int)(&zghz3300);
            CONVERT_OF(sail_int, mach_int)(&zghz3300, z2zE269);
            RECREATE(sail_int)(&zghz3301);
            CONVERT_OF(sail_int, mach_int)(&zghz3301, INT64_C(0));
            RECREATE(lbits)(&zghz3302);
            vector_subrange_lbits(&zghz3302, zghz3299, zghz3300, zghz3301);
            z2zE270 = CONVERT_OF(sbits, lbits)(zghz3302, true);
          }
        }
        {
          RECREATE(lbits)(&zghz3297);
          CONVERT_OF(lbits, sbits)(&zghz3297, zT, true);
          RECREATE(lbits)(&zghz3298);
          CONVERT_OF(lbits, sbits)(&zghz3298, z2zE270, true);
          z2zE271 = sailgen_z8operatorz0zI_uz9(zghz3297, zghz3298);
        }
      }
      if (z2zE271) {  zLCout = UINT64_C(0b01);  } else {  zLCout = UINT64_C(0b00);  }
    }
    sbits z1zE4;
    {
      sbits z2zE268;
      {
        sbits z2zE267;
        {
          sbits z2zE266;
          {
            int64_t z2zE264;
            z2zE264 = (zMW - INT64_C(1));
            int64_t z2zE265;
            z2zE265 = (zMW - INT64_C(2));
            {
              RECREATE(lbits)(&zghz3293);
              CONVERT_OF(lbits, sbits)(&zghz3293, zB, true);
              RECREATE(sail_int)(&zghz3294);
              CONVERT_OF(sail_int, mach_int)(&zghz3294, z2zE264);
              RECREATE(sail_int)(&zghz3295);
              CONVERT_OF(sail_int, mach_int)(&zghz3295, z2zE265);
              RECREATE(lbits)(&zghz3296);
              vector_subrange_lbits(&zghz3296, zghz3293, zghz3294, zghz3295);
              z2zE266 = CONVERT_OF(sbits, lbits)(zghz3296, true);
            }
          }
          {
            RECREATE(lbits)(&zghz3290);
            CONVERT_OF(lbits, sbits)(&zghz3290, z2zE266, true);
            RECREATE(lbits)(&zghz3291);
            CONVERT_OF(lbits, fbits)(&zghz3291, zLCout, UINT64_C(2) , true);
            RECREATE(lbits)(&zghz3292);
            add_bits(&zghz3292, zghz3290, zghz3291);
            z2zE267 = CONVERT_OF(sbits, lbits)(zghz3292, true);
          }
        }
        {
          RECREATE(lbits)(&zghz3287);
          CONVERT_OF(lbits, sbits)(&zghz3287, z2zE267, true);
          RECREATE(lbits)(&zghz3288);
          CONVERT_OF(lbits, fbits)(&zghz3288, zLMSB, UINT64_C(2) , true);
          RECREATE(lbits)(&zghz3289);
          add_bits(&zghz3289, zghz3287, zghz3288);
          z2zE268 = CONVERT_OF(sbits, lbits)(zghz3289, true);
        }
      }
      z1zE4 = append_ss(z2zE268, zT);
    }
    uint64_t z2zE255;
    z2zE255 = zghz3281.zSDP;
    uint64_t z2zE256;
    z2zE256 = zghz3281.zAP_P;
    uint64_t z2zE257;
    z2zE257 = zghz3281.zG;
    bool z2zE259;
    {
      uint64_t z2zE258;
      z2zE258 = zghz3281.zCT;
      z2zE259 = sailgen_bool_bits_backwards(z2zE258);
    }
    uint64_t z2zE260;
    z2zE260 = zghz3281.zreserved_0;
    uint64_t z2zE261;
    z2zE261 = zghz3281.zreserved_1;
    uint64_t z2zE263;
    {
      int64_t z2zE262;
      z2zE262 = (zxlen - INT64_C(1));
      {
        RECREATE(sail_int)(&zghz3284);
        CONVERT_OF(sail_int, mach_int)(&zghz3284, z2zE262);
        RECREATE(sail_int)(&zghz3285);
        CONVERT_OF(sail_int, mach_int)(&zghz3285, INT64_C(0));
        RECREATE(lbits)(&zghz3286);
        vector_subrange_lbits(&zghz3286, zcap_bits, zghz3284, zghz3285);
        z2zE263 = CONVERT_OF(fbits, lbits)(zghz3286, true);
      }
    }
    struct zCapability zghz3283;
    zghz3283.zB = CONVERT_OF(fbits, sbits)(zB, true);
    zghz3283.zE = zE;
    zghz3283.zT = CONVERT_OF(fbits, sbits)(z1zE4, true);
    zghz3283.zaddress = z2zE263;
    zghz3283.zap_p = z2zE256;
    zghz3283.zg = z2zE257;
    zghz3283.zinternal_exponent = zinternal_exponent;
    zghz3283.zreserved_0 = z2zE260;
    zghz3283.zreserved_1 = z2zE261;
    zghz3283.zsd_perms = z2zE255;
    zghz3283.zsealed = z2zE259;
    zghz3283.ztag = ztag;
    zghz3282 = zghz3283;
    goto finish_match_259;
  }
case_260: ;
  sail_match_failure("bitsToCap");
finish_match_259: ;
  zghz3280 = zghz3282;
end_function_261: ;
  return zghz3280;
end_block_exception_262: ;
  struct zCapability z8zE166 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_p = UINT64_C(0xdeadc0de), .zg = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0xdeadc0de), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  return z8zE166;
}



void finish_sailgen_bitsToCap(void)
{
  KILL(sail_int)(&zghz3313);
  KILL(sail_int)(&zghz3312);
  KILL(sail_int)(&zghz3311);
  KILL(lbits)(&zghz3310);
  KILL(sail_int)(&zghz3309);
  KILL(sail_int)(&zghz3308);
  KILL(sail_int)(&zghz3307);
  KILL(lbits)(&zghz3306);
  KILL(sail_int)(&zghz3305);
  KILL(sail_int)(&zghz3304);
  KILL(sail_int)(&zghz3303);
  KILL(lbits)(&zghz3302);
  KILL(sail_int)(&zghz3301);
  KILL(sail_int)(&zghz3300);
  KILL(lbits)(&zghz3299);
  KILL(lbits)(&zghz3298);
  KILL(lbits)(&zghz3297);
  KILL(lbits)(&zghz3296);
  KILL(sail_int)(&zghz3295);
  KILL(sail_int)(&zghz3294);
  KILL(lbits)(&zghz3293);
  KILL(lbits)(&zghz3292);
  KILL(lbits)(&zghz3291);
  KILL(lbits)(&zghz3290);
  KILL(lbits)(&zghz3289);
  KILL(lbits)(&zghz3288);
  KILL(lbits)(&zghz3287);
  KILL(lbits)(&zghz3286);
  KILL(sail_int)(&zghz3285);
  KILL(sail_int)(&zghz3284);
}

struct zEncMetadata zghz3314;
struct zEncMetadata zghz3315;
struct zEncMetadata zghz3316;
sail_int zghz3317;
sail_int zghz3318;
sail_int zghz3319;
sail_int zghz3320;
sail_int zghz3321;
lbits zghz3322;
sail_int zghz3323;
sail_int zghz3324;
sail_int zghz3325;

void startup_sailgen_capToMetadataBits(void)
{



  CREATE(sail_int)(&zghz3317);
  CREATE(sail_int)(&zghz3318);
  CREATE(sail_int)(&zghz3319);
  CREATE(sail_int)(&zghz3320);
  CREATE(sail_int)(&zghz3321);
  CREATE(lbits)(&zghz3322);
  CREATE(sail_int)(&zghz3323);
  CREATE(sail_int)(&zghz3324);
  CREATE(sail_int)(&zghz3325);
}

uint64_t sailgen_capToMetadataBits(struct zCapability zcap)
{
  uint64_t z8zE97;
  uint64_t zE;
  {
    int64_t z2zE254;
    {
      int64_t z2zE253;
      z2zE253 = zcap.zE;
      {
        RECREATE(sail_int)(&zghz3323);
        CONVERT_OF(sail_int, mach_int)(&zghz3323, zcap_max_E);
        RECREATE(sail_int)(&zghz3324);
        CONVERT_OF(sail_int, mach_int)(&zghz3324, z2zE253);
        RECREATE(sail_int)(&zghz3325);
        sub_int(&zghz3325, zghz3323, zghz3324);
        z2zE254 = CONVERT_OF(mach_int, sail_int)(zghz3325);
      }
    }
    {
      RECREATE(sail_int)(&zghz3320);
      CONVERT_OF(sail_int, mach_int)(&zghz3320, zcap_E_width);
      RECREATE(sail_int)(&zghz3321);
      CONVERT_OF(sail_int, mach_int)(&zghz3321, z2zE254);
      RECREATE(lbits)(&zghz3322);
      sailgen_to_bits(&zghz3322, zghz3320, zghz3321);
      zE = CONVERT_OF(fbits, lbits)(zghz3322, true);
    }
  }
  struct ztuple_z8z5bv1zCz0z5bv3zCz0z5bv3z9 z2zE237;
  {
    bool z2zE219;
    z2zE219 = zcap.zinternal_exponent;
    if (z2zE219) {
      uint64_t z2zE224;
      {
        int64_t z2zE220;
        z2zE220 = (zcap_E_width - INT64_C(1));
        z2zE224 = (UINT64_C(1) & (zE >> z2zE220));
      }
      uint64_t z2zE225;
      {
        int64_t z2zE222;
        {
          int64_t z2zE221;
          {
            RECREATE(sail_int)(&zghz3317);
            CONVERT_OF(sail_int, mach_int)(&zghz3317, zcap_xe_width);
            RECREATE(sail_int)(&zghz3318);
            CONVERT_OF(sail_int, mach_int)(&zghz3318, INT64_C(2));
            RECREATE(sail_int)(&zghz3319);
            mult_int(&zghz3319, zghz3317, zghz3318);
            z2zE221 = CONVERT_OF(mach_int, sail_int)(zghz3319);
          }
          z2zE222 = (z2zE221 - INT64_C(1));
        }
        z2zE225 = (safe_rshift(UINT64_MAX, 64 - 3) & (zE >> zcap_xe_width));
      }
      uint64_t z2zE226;
      {
        int64_t z2zE223;
        z2zE223 = (zcap_xe_width - INT64_C(1));
        z2zE226 = (safe_rshift(UINT64_MAX, 64 - 3) & (zE >> INT64_C(0)));
      }
      struct ztuple_z8z5bv1zCz0z5bv3zCz0z5bv3z9 z3zE163;
      z3zE163.ztup0 = z2zE224;
      z3zE163.ztup1 = z2zE225;
      z3zE163.ztup2 = z2zE226;
      z2zE237 = z3zE163;
    } else {
      uint64_t z2zE234;
      {
        uint64_t z2zE229;
        {
          uint64_t z2zE227;
          z2zE227 = zcap.zT;
          uint64_t z2zE228;
          z2zE228 = zcap.zB;
          z2zE229 = ((z2zE227 - z2zE228) & UINT64_C(0b11111111111111));
        }
        z2zE234 = (UINT64_C(1) & (z2zE229 >> INT64_C(8)));
      }
      uint64_t z2zE235;
      {
        uint64_t z2zE230;
        z2zE230 = zcap.zT;
        int64_t z2zE231;
        z2zE231 = (zcap_xe_width - INT64_C(1));
        z2zE235 = (safe_rshift(UINT64_MAX, 64 - 3) & (z2zE230 >> INT64_C(0)));
      }
      uint64_t z2zE236;
      {
        uint64_t z2zE232;
        z2zE232 = zcap.zB;
        int64_t z2zE233;
        z2zE233 = (zcap_xe_width - INT64_C(1));
        z2zE236 = (safe_rshift(UINT64_MAX, 64 - 3) & (z2zE232 >> INT64_C(0)));
      }
      struct ztuple_z8z5bv1zCz0z5bv3zCz0z5bv3z9 z3zE162;
      z3zE162.ztup0 = z2zE234;
      z3zE162.ztup1 = z2zE235;
      z3zE162.ztup2 = z2zE236;
      z2zE237 = z3zE162;
    }
  }
  uint64_t z3zE164;
  {
    uint64_t zLE;
    zLE = z2zE237.ztup0;
    uint64_t zTE;
    zTE = z2zE237.ztup1;
    uint64_t zBE;
    zBE = z2zE237.ztup2;
    int64_t zMW;
    zMW = zcap_mantissa_width;
    struct zEncMetadata zghz3314;
    {
      uint64_t z2zE238;
      z2zE238 = zcap.zsd_perms;
      uint64_t z2zE239;
      z2zE239 = zcap.zap_p;
      uint64_t z2zE240;
      z2zE240 = zcap.zg;
      uint64_t z2zE242;
      {
        bool z2zE241;
        z2zE241 = zcap.zsealed;
        z2zE242 = sailgen_bool_bits_forwards(z2zE241);
      }
      uint64_t z2zE244;
      {
        bool z2zE243;
        z2zE243 = zcap.zinternal_exponent;
        z2zE244 = sailgen_internal_exponent_encdec_forwards(z2zE243);
      }
      uint64_t z2zE247;
      {
        uint64_t z2zE245;
        z2zE245 = zcap.zT;
        int64_t z2zE246;
        z2zE246 = (zMW - INT64_C(3));
        z2zE247 = (safe_rshift(UINT64_MAX, 64 - 9) & (z2zE245 >> zcap_xe_width));
      }
      uint64_t z2zE250;
      {
        uint64_t z2zE248;
        z2zE248 = zcap.zB;
        int64_t z2zE249;
        z2zE249 = (zMW - INT64_C(1));
        z2zE250 = (safe_rshift(UINT64_MAX, 64 - 11) & (z2zE248 >> zcap_xe_width));
      }
      uint64_t z2zE251;
      z2zE251 = zcap.zreserved_1;
      uint64_t z2zE252;
      z2zE252 = zcap.zreserved_0;
      struct zEncMetadata zghz3316;
      zghz3316.zAP_P = z2zE239;
      zghz3316.zBE = zBE;
      zghz3316.zBm = z2zE250;
      zghz3316.zCT = z2zE242;
      zghz3316.zEF = z2zE244;
      zghz3316.zG = z2zE240;
      zghz3316.zLE = UINT64_C(0);
      zghz3316.zSDP = z2zE238;
      zghz3316.zTE = zTE;
      zghz3316.zTm = z2zE247;
      zghz3316.zreserved_0 = z2zE252;
      zghz3316.zreserved_1 = z2zE251;
      zghz3314 = zghz3316;
    }
    struct zEncMetadata zghz3315;
    {
      uint64_t z3zE166;
      z3zE166 = UINT64_C(0b0);
      z3zE166 = update_fbits(z3zE166, INT64_C(0), zLE);
      zghz3315 = sailgen_setMetadataLE(zghz3314, z3zE166);
    }
    z3zE164 = sailgen_enc_EncMetadata(zghz3315);
    goto finish_match_255;
  }
case_256: ;
  sail_match_failure("capToMetadataBits");
finish_match_255: ;
  z8zE97 = z3zE164;
end_function_257: ;
  return z8zE97;
end_block_exception_258: ;

  return UINT64_C(0xdeadc0de);
}



void finish_sailgen_capToMetadataBits(void)
{
  KILL(sail_int)(&zghz3325);
  KILL(sail_int)(&zghz3324);
  KILL(sail_int)(&zghz3323);
  KILL(lbits)(&zghz3322);
  KILL(sail_int)(&zghz3321);
  KILL(sail_int)(&zghz3320);
  KILL(sail_int)(&zghz3319);
  KILL(sail_int)(&zghz3318);
  KILL(sail_int)(&zghz3317);
}

void create_letbind_44(void) {

  struct zCapability z3zE47;
  uint64_t z2zE6;
  {
    uint64_t z2zE5;
    {
      int64_t z2zE4;
      z2zE4 = (zcap_mantissa_width - INT64_C(2));
      {
        sail_int z3zE1217;
        CREATE(sail_int)(&z3zE1217);
        CONVERT_OF(sail_int, mach_int)(&z3zE1217, z2zE4);
        lbits z3zE1218;
        CREATE(lbits)(&z3zE1218);
        sailgen_zzeros(&z3zE1218, z3zE1217);
        z2zE5 = CONVERT_OF(fbits, lbits)(z3zE1218, true);
        KILL(lbits)(&z3zE1218);
        KILL(sail_int)(&z3zE1217);
      }
    }
    z2zE6 = (UINT64_C(0b01) << 12) | z2zE5;
  }
  struct zCapability z3zE46;
  z3zE46.zB = UINT64_C(0b00000000000000);
  z3zE46.zE = zcap_max_E;
  z3zE46.zT = z2zE6;
  z3zE46.zaddress = UINT64_C(0x0000000000000000);
  z3zE46.zap_p = znull_ap_p;
  z3zE46.zg = UINT64_C(0b0);
  z3zE46.zinternal_exponent = true;
  z3zE46.zreserved_0 = UINT64_C(0b000000000000000);
  z3zE46.zreserved_1 = UINT64_C(0b0000000);
  z3zE46.zsd_perms = UINT64_C(0x0);
  z3zE46.zsealed = false;
  z3zE46.ztag = false;
  z3zE47 = z3zE46;
  znull_cap = z3zE47;
let_end_132: ;
}
void kill_letbind_44(void) {
}

void create_letbind_45(void) {

  struct zCapability z3zE49;
  struct zCapability z3zE48;
  z3zE48 = znull_cap;
  z3zE48.zap_p = zroot_ap_p;
  z3zE48.zg = UINT64_C(0b1);
  z3zE48.zsd_perms = UINT64_C(0xF);
  z3zE48.ztag = true;
  z3zE49 = z3zE48;
  zroot_cap = z3zE49;
let_end_133: ;
}
void kill_letbind_45(void) {
}

sail_int zghz3326;
lbits zghz3327;

void startup_sailgen_boundsMalformed(void)
{
  CREATE(sail_int)(&zghz3326);
  CREATE(lbits)(&zghz3327);
}

bool sailgen_boundsMalformed(struct zCapability zcap)
{
  bool z8zE98;
  bool z2zE218;
  z2zE218 = zcap.zinternal_exponent;
  bool z3zE161;
  if (z2zE218) {
    int64_t zMW;
    zMW = zcap_mantissa_width;
    bool zmalformedMSB;
    {
      bool z2zE217;
      {
        bool z2zE210;
        {
          int64_t z2zE207;
          z2zE207 = zcap.zE;
          z2zE210 = (z2zE207 == zcap_max_E);
        }
        bool z3zE155;
        if (z2zE210) {
          uint64_t z2zE208;
          z2zE208 = zcap.zB;
          uint64_t z2zE209;
          {
            RECREATE(sail_int)(&zghz3326);
            CONVERT_OF(sail_int, mach_int)(&zghz3326, zMW);
            RECREATE(lbits)(&zghz3327);
            sailgen_zzeros(&zghz3327, zghz3326);
            z2zE209 = CONVERT_OF(fbits, lbits)(zghz3327, true);
          }
          z3zE155 = (z2zE208 != z2zE209);
        } else {  z3zE155 = false;  }
        z2zE217 = z3zE155;
      }
      bool z3zE157;
      if (z2zE217) {  z3zE157 = true;  } else {
        bool z2zE216;
        {
          int64_t z2zE211;
          z2zE211 = zcap.zE;
          int64_t z2zE212;
          z2zE212 = (zcap_max_E - INT64_C(1));
          z2zE216 = (z2zE211 == z2zE212);
        }
        bool z3zE156;
        if (z2zE216) {
          uint64_t z2zE215;
          {
            uint64_t z2zE213;
            z2zE213 = zcap.zB;
            int64_t z2zE214;
            z2zE214 = (zMW - INT64_C(1));
            z2zE215 = (UINT64_C(1) & (z2zE213 >> z2zE214));
          }
          z3zE156 = (z2zE215 != UINT64_C(0b0));
        } else {  z3zE156 = false;  }
        z3zE157 = z3zE156;
      }
      zmalformedMSB = z3zE157;
    }
    bool zmalformedLSB;
    {
      bool z2zE206;
      {
        int64_t z2zE204;
        z2zE204 = zcap.zE;
        z2zE206 = (z2zE204 < INT64_C(0));
      }
      bool z3zE159;
      if (z2zE206) {  z3zE159 = true;  } else {
        bool z3zE158;
        if (zcap_use_LE) {
          int64_t z2zE205;
          z2zE205 = zcap.zE;
          z3zE158 = (z2zE205 == INT64_C(0));
        } else {  z3zE158 = false;  }
        z3zE159 = z3zE158;
      }
      zmalformedLSB = z3zE159;
    }
    bool z3zE160;
    if (zmalformedMSB) {  z3zE160 = true;  } else {  z3zE160 = zmalformedLSB;  }
    z3zE161 = z3zE160;
  } else {  z3zE161 = false;  }
  z8zE98 = z3zE161;
end_function_253: ;
  return z8zE98;
end_block_exception_254: ;

  return false;
}



void finish_sailgen_boundsMalformed(void)
{
  KILL(lbits)(&zghz3327);
  KILL(sail_int)(&zghz3326);
}

bool sailgen_permsMalformed(struct zCapability zcap)
{
  bool z8zE99;
  bool z2zE203;
  {
    uint64_t z2zE202;
    z2zE202 = zcap.zap_p;
    z2zE203 = sailgen_ap_p_valid_bits(z2zE202);
  }
  z8zE99 = sailgen_not(z2zE203);
end_function_251: ;
  return z8zE99;
end_block_exception_252: ;

  return false;
}

bool sailgen_capReservedValid(struct zCapability zcap)
{
  bool z8zE100;
  bool z2zE201;
  {
    uint64_t z2zE199;
    z2zE199 = zcap.zreserved_0;
    z2zE201 = (z2zE199 == UINT64_C(0b000000000000000));
  }
  bool z3zE154;
  if (z2zE201) {
    uint64_t z2zE200;
    z2zE200 = zcap.zreserved_1;
    z3zE154 = (z2zE200 == UINT64_C(0b0000000));
  } else {  z3zE154 = false;  }
  z8zE100 = z3zE154;
end_function_249: ;
  return z8zE100;
end_block_exception_250: ;

  return false;
}

bool sailgen_capIsMalformed(struct zCapability zcap)
{
  bool z8zE101;
  bool z2zE198;
  {
    bool z2zE196;
    z2zE196 = sailgen_capReservedValid(zcap);
    z2zE198 = sailgen_not(z2zE196);
  }
  bool z3zE153;
  if (z2zE198) {  z3zE153 = true;  } else {
    bool z2zE197;
    z2zE197 = sailgen_permsMalformed(zcap);
    bool z3zE152;
    if (z2zE197) {  z3zE152 = true;  } else {  z3zE152 = sailgen_boundsMalformed(zcap);  }
    z3zE153 = z3zE152;
  }
  z8zE101 = z3zE153;
end_function_247: ;
  return z8zE101;
end_block_exception_248: ;

  return false;
}

lbits zghz3328;
lbits zghz3329;
sail_int zghz3330;
sail_int zghz3331;
lbits zghz3332;
sail_int zghz3333;
sail_int zghz3334;
lbits zghz3335;
lbits zghz3336;
sail_int zghz3337;
sail_int zghz3338;
lbits zghz3339;
sail_int zghz3340;
lbits zghz3341;
sail_int zghz3342;
lbits zghz3343;
lbits zghz3344;
lbits zghz3345;
lbits zghz3346;
sail_int zghz3347;
lbits zghz3348;
lbits zghz3349;
sail_int zghz3350;
lbits zghz3351;
lbits zghz3352;
sail_int zghz3353;
lbits zghz3354;
lbits zghz3355;
lbits zghz3356;
lbits zghz3357;
sail_int zghz3358;
lbits zghz3359;
lbits zghz3360;
sail_int zghz3361;
lbits zghz3362;
lbits zghz3363;
sail_int zghz3364;
lbits zghz3365;
lbits zghz3366;
lbits zghz3367;
lbits zghz3368;
lbits zghz3369;
lbits zghz3370;
lbits zghz3371;
sail_int zghz3372;
lbits zghz3373;
lbits zghz3374;
sail_int zghz3375;
lbits zghz3376;
lbits zghz3377;
sail_int zghz3378;
lbits zghz3379;

void startup_sailgen_getCapBoundsBits(void)
{
  CREATE(lbits)(&zghz3328);
  CREATE(lbits)(&zghz3329);
  CREATE(sail_int)(&zghz3330);
  CREATE(sail_int)(&zghz3331);
  CREATE(lbits)(&zghz3332);
  CREATE(sail_int)(&zghz3333);
  CREATE(sail_int)(&zghz3334);
  CREATE(lbits)(&zghz3335);
  CREATE(lbits)(&zghz3336);
  CREATE(sail_int)(&zghz3337);
  CREATE(sail_int)(&zghz3338);
  CREATE(lbits)(&zghz3339);
  CREATE(sail_int)(&zghz3340);
  CREATE(lbits)(&zghz3341);
  CREATE(sail_int)(&zghz3342);
  CREATE(lbits)(&zghz3343);
  CREATE(lbits)(&zghz3344);
  CREATE(lbits)(&zghz3345);
  CREATE(lbits)(&zghz3346);
  CREATE(sail_int)(&zghz3347);
  CREATE(lbits)(&zghz3348);
  CREATE(lbits)(&zghz3349);
  CREATE(sail_int)(&zghz3350);
  CREATE(lbits)(&zghz3351);
  CREATE(lbits)(&zghz3352);
  CREATE(sail_int)(&zghz3353);
  CREATE(lbits)(&zghz3354);
  CREATE(lbits)(&zghz3355);
  CREATE(lbits)(&zghz3356);
  CREATE(lbits)(&zghz3357);
  CREATE(sail_int)(&zghz3358);
  CREATE(lbits)(&zghz3359);
  CREATE(lbits)(&zghz3360);
  CREATE(sail_int)(&zghz3361);
  CREATE(lbits)(&zghz3362);
  CREATE(lbits)(&zghz3363);
  CREATE(sail_int)(&zghz3364);
  CREATE(lbits)(&zghz3365);
  CREATE(lbits)(&zghz3366);
  CREATE(lbits)(&zghz3367);
  CREATE(lbits)(&zghz3368);
  CREATE(lbits)(&zghz3369);
  CREATE(lbits)(&zghz3370);
  CREATE(lbits)(&zghz3371);
  CREATE(sail_int)(&zghz3372);
  CREATE(lbits)(&zghz3373);
  CREATE(lbits)(&zghz3374);
  CREATE(sail_int)(&zghz3375);
  CREATE(lbits)(&zghz3376);
  CREATE(lbits)(&zghz3377);
  CREATE(sail_int)(&zghz3378);
  CREATE(lbits)(&zghz3379);
}

void sailgen_getCapBoundsBits(struct zoptionzIz8bzCbz9zK *z8zE102, struct zCapability zc)
{
  bool z2zE161;
  z2zE161 = sailgen_capIsMalformed(zc);
  unit z3zE146;
  if (z2zE161) {
    struct zoptionzIz8bzCbz9zK z2zE162;
    CREATE(zoptionzIz8bzCbz9zK)(&z2zE162);
    sailgen_NonezIz8bzCbz9zK(&z2zE162, UNIT);
    COPY(zoptionzIz8bzCbz9zK)((*(&z8zE102)), z2zE162);
    goto cleanup_244;
    /* unreachable after return */
    KILL(zoptionzIz8bzCbz9zK)(&z2zE162);
    goto end_cleanup_245;
  cleanup_244: ;
    KILL(zoptionzIz8bzCbz9zK)(&z2zE162);
    goto end_function_243;
  end_cleanup_245: ;
  } else {  z3zE146 = UNIT;  }
  int64_t zE;
  zE = zc.zE;
  bool z2zE163;
  z2zE163 = (zE >= INT64_C(0));
  unit z3zE147;
  z3zE147 = sail_assert(z2zE163, "Cap is malformed if E<0");
  uint64_t za;
  za = zc.zaddress;
  uint64_t za_mid;
  {
    uint64_t z2zE195;
    {
      RECREATE(lbits)(&zghz3377);
      CONVERT_OF(lbits, fbits)(&zghz3377, za, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3378);
      CONVERT_OF(sail_int, mach_int)(&zghz3378, zE);
      RECREATE(lbits)(&zghz3379);
      shiftr(&zghz3379, zghz3377, zghz3378);
      z2zE195 = CONVERT_OF(fbits, lbits)(zghz3379, true);
    }
    {
      RECREATE(lbits)(&zghz3374);
      CONVERT_OF(lbits, fbits)(&zghz3374, z2zE195, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3375);
      CONVERT_OF(sail_int, mach_int)(&zghz3375, zcap_mantissa_width);
      RECREATE(lbits)(&zghz3376);
      sail_truncate(&zghz3376, zghz3374, zghz3375);
      za_mid = CONVERT_OF(fbits, lbits)(zghz3376, true);
    }
  }
  uint64_t zR;
  {
    uint64_t z2zE193;
    z2zE193 = zc.zB;
    uint64_t z2zE194;
    {
      uint64_t z2zE192;
      {
        int64_t z2zE191;
        z2zE191 = (zcap_mantissa_width - INT64_C(2));
        {
          RECREATE(sail_int)(&zghz3372);
          CONVERT_OF(sail_int, mach_int)(&zghz3372, z2zE191);
          RECREATE(lbits)(&zghz3373);
          sailgen_zzeros(&zghz3373, zghz3372);
          z2zE192 = CONVERT_OF(fbits, lbits)(zghz3373, true);
        }
      }
      z2zE194 = (UINT64_C(0b01) << 12) | z2zE192;
    }
    zR = ((z2zE193 - z2zE194) & UINT64_C(0b11111111111111));
  }
  int64_t zaHi;
  {
    bool z2zE190;
    {
      RECREATE(lbits)(&zghz3370);
      CONVERT_OF(lbits, fbits)(&zghz3370, za_mid, UINT64_C(14) , true);
      RECREATE(lbits)(&zghz3371);
      CONVERT_OF(lbits, fbits)(&zghz3371, zR, UINT64_C(14) , true);
      z2zE190 = sailgen_z8operatorz0zI_uz9(zghz3370, zghz3371);
    }
    if (z2zE190) {  zaHi = INT64_C(1);  } else {  zaHi = INT64_C(0);  }
  }
  int64_t zbHi;
  {
    bool z2zE189;
    {
      uint64_t z2zE188;
      z2zE188 = zc.zB;
      {
        RECREATE(lbits)(&zghz3368);
        CONVERT_OF(lbits, fbits)(&zghz3368, z2zE188, UINT64_C(14) , true);
        RECREATE(lbits)(&zghz3369);
        CONVERT_OF(lbits, fbits)(&zghz3369, zR, UINT64_C(14) , true);
        z2zE189 = sailgen_z8operatorz0zI_uz9(zghz3368, zghz3369);
      }
    }
    if (z2zE189) {  zbHi = INT64_C(1);  } else {  zbHi = INT64_C(0);  }
  }
  int64_t ztHi;
  {
    bool z2zE187;
    {
      uint64_t z2zE186;
      z2zE186 = zc.zT;
      {
        RECREATE(lbits)(&zghz3366);
        CONVERT_OF(lbits, fbits)(&zghz3366, z2zE186, UINT64_C(14) , true);
        RECREATE(lbits)(&zghz3367);
        CONVERT_OF(lbits, fbits)(&zghz3367, zR, UINT64_C(14) , true);
        z2zE187 = sailgen_z8operatorz0zI_uz9(zghz3366, zghz3367);
      }
    }
    if (z2zE187) {  ztHi = INT64_C(1);  } else {  ztHi = INT64_C(0);  }
  }
  int64_t zcorrection_base;
  zcorrection_base = (zbHi - zaHi);
  int64_t zcorrection_top;
  zcorrection_top = (ztHi - zaHi);
  uint64_t za_top;
  {
    int64_t z2zE185;
    z2zE185 = (zE + zcap_mantissa_width);
    {
      RECREATE(lbits)(&zghz3363);
      CONVERT_OF(lbits, fbits)(&zghz3363, za, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3364);
      CONVERT_OF(sail_int, mach_int)(&zghz3364, z2zE185);
      RECREATE(lbits)(&zghz3365);
      shiftr(&zghz3365, zghz3363, zghz3364);
      za_top = CONVERT_OF(fbits, lbits)(zghz3365, true);
    }
  }
  RECREATE(lbits)(&zghz3328);
  {
    RECREATE(lbits)(&zghz3352);
    {
      uint64_t z2zE182;
      {
        RECREATE(lbits)(&zghz3360);
        CONVERT_OF(lbits, fbits)(&zghz3360, za_top, UINT64_C(64) , true);
        RECREATE(sail_int)(&zghz3361);
        CONVERT_OF(sail_int, mach_int)(&zghz3361, zcorrection_base);
        RECREATE(lbits)(&zghz3362);
        add_bits_int(&zghz3362, zghz3360, zghz3361);
        z2zE182 = CONVERT_OF(fbits, lbits)(zghz3362, true);
      }
      RECREATE(lbits)(&zghz3354);
      {
        uint64_t z2zE180;
        z2zE180 = zc.zB;
        sbits z2zE181;
        {
          RECREATE(sail_int)(&zghz3358);
          CONVERT_OF(sail_int, mach_int)(&zghz3358, zE);
          RECREATE(lbits)(&zghz3359);
          sailgen_zzeros(&zghz3359, zghz3358);
          z2zE181 = CONVERT_OF(sbits, lbits)(zghz3359, true);
        }
        {
          RECREATE(lbits)(&zghz3356);
          CONVERT_OF(lbits, fbits)(&zghz3356, z2zE180, UINT64_C(14) , true);
          RECREATE(lbits)(&zghz3357);
          CONVERT_OF(lbits, sbits)(&zghz3357, z2zE181, true);
          append(&zghz3354, zghz3356, zghz3357);
        }
      }
      {
        RECREATE(lbits)(&zghz3355);
        CONVERT_OF(lbits, fbits)(&zghz3355, z2zE182, UINT64_C(64) , true);
        append(&zghz3352, zghz3355, zghz3354);
      }
    }
    {
      RECREATE(sail_int)(&zghz3353);
      CONVERT_OF(sail_int, mach_int)(&zghz3353, zcap_len_width);
      sail_truncate(&zghz3328, zghz3352, zghz3353);
    }
  }
  RECREATE(lbits)(&zghz3329);
  {
    RECREATE(lbits)(&zghz3341);
    {
      uint64_t z2zE177;
      {
        RECREATE(lbits)(&zghz3349);
        CONVERT_OF(lbits, fbits)(&zghz3349, za_top, UINT64_C(64) , true);
        RECREATE(sail_int)(&zghz3350);
        CONVERT_OF(sail_int, mach_int)(&zghz3350, zcorrection_top);
        RECREATE(lbits)(&zghz3351);
        add_bits_int(&zghz3351, zghz3349, zghz3350);
        z2zE177 = CONVERT_OF(fbits, lbits)(zghz3351, true);
      }
      RECREATE(lbits)(&zghz3343);
      {
        uint64_t z2zE175;
        z2zE175 = zc.zT;
        sbits z2zE176;
        {
          RECREATE(sail_int)(&zghz3347);
          CONVERT_OF(sail_int, mach_int)(&zghz3347, zE);
          RECREATE(lbits)(&zghz3348);
          sailgen_zzeros(&zghz3348, zghz3347);
          z2zE176 = CONVERT_OF(sbits, lbits)(zghz3348, true);
        }
        {
          RECREATE(lbits)(&zghz3345);
          CONVERT_OF(lbits, fbits)(&zghz3345, z2zE175, UINT64_C(14) , true);
          RECREATE(lbits)(&zghz3346);
          CONVERT_OF(lbits, sbits)(&zghz3346, z2zE176, true);
          append(&zghz3343, zghz3345, zghz3346);
        }
      }
      {
        RECREATE(lbits)(&zghz3344);
        CONVERT_OF(lbits, fbits)(&zghz3344, z2zE177, UINT64_C(64) , true);
        append(&zghz3341, zghz3344, zghz3343);
      }
    }
    {
      RECREATE(sail_int)(&zghz3342);
      CONVERT_OF(sail_int, mach_int)(&zghz3342, zcap_len_width);
      sail_truncate(&zghz3329, zghz3341, zghz3342);
    }
  }
  uint64_t zbase2;
  {
    uint64_t z2zE174;
    {
      uint64_t z2zE173;
      {
        int64_t z2zE172;
        z2zE172 = (zcap_addr_width - INT64_C(1));
        {
          RECREATE(sail_int)(&zghz3340);
          CONVERT_OF(sail_int, mach_int)(&zghz3340, z2zE172);
          z2zE173 = bitvector_access(zghz3328, zghz3340);
        }
      }
      uint64_t z3zE148;
      z3zE148 = UINT64_C(0b0);
      z3zE148 = update_fbits(z3zE148, INT64_C(0), z2zE173);
      z2zE174 = z3zE148;
    }
    zbase2 = (UINT64_C(0b0) << 1) | z2zE174;
  }
  uint64_t ztop2;
  {
    int64_t z2zE171;
    z2zE171 = (zcap_addr_width - INT64_C(1));
    {
      RECREATE(sail_int)(&zghz3337);
      CONVERT_OF(sail_int, mach_int)(&zghz3337, zcap_addr_width);
      RECREATE(sail_int)(&zghz3338);
      CONVERT_OF(sail_int, mach_int)(&zghz3338, z2zE171);
      RECREATE(lbits)(&zghz3339);
      vector_subrange_lbits(&zghz3339, zghz3329, zghz3337, zghz3338);
      ztop2 = CONVERT_OF(fbits, lbits)(zghz3339, true);
    }
  }
  bool z2zE167;
  {
    bool z2zE166;
    {
      int64_t z2zE164;
      z2zE164 = (zcap_max_E - INT64_C(1));
      z2zE166 = (zE < z2zE164);
    }
    bool z3zE149;
    if (z2zE166) {
      uint64_t z2zE165;
      z2zE165 = ((ztop2 - zbase2) & UINT64_C(0b11));
      {
        RECREATE(lbits)(&zghz3335);
        CONVERT_OF(lbits, fbits)(&zghz3335, z2zE165, UINT64_C(2) , true);
        RECREATE(lbits)(&zghz3336);
        CONVERT_OF(lbits, fbits)(&zghz3336, UINT64_C(0b01), UINT64_C(2) , true);
        z3zE149 = sailgen_z8operatorz0zK_uz9(zghz3335, zghz3336);
      }
    } else {  z3zE149 = false;  }
    z2zE167 = z3zE149;
  }
  unit z3zE150;
  if (z2zE167) {
    uint64_t z2zE169;
    {
      uint64_t z2zE168;
      {
        RECREATE(sail_int)(&zghz3334);
        CONVERT_OF(sail_int, mach_int)(&zghz3334, zcap_addr_width);
        z2zE168 = bitvector_access(zghz3329, zghz3334);
      }
      z2zE169 = (~(z2zE168) & UINT64_C(0b1));
    }
    {
      RECREATE(sail_int)(&zghz3333);
      CONVERT_OF(sail_int, mach_int)(&zghz3333, zcap_addr_width);
      update_lbits(&zghz3329, zghz3329, zghz3333, z2zE169);
    }
    z3zE150 = UNIT;
  } else {  z3zE150 = UNIT;  }
  uint64_t z1zE2;
  {
    int64_t z2zE170;
    z2zE170 = (zcap_addr_width - INT64_C(1));
    {
      RECREATE(sail_int)(&zghz3330);
      CONVERT_OF(sail_int, mach_int)(&zghz3330, z2zE170);
      RECREATE(sail_int)(&zghz3331);
      CONVERT_OF(sail_int, mach_int)(&zghz3331, INT64_C(0));
      RECREATE(lbits)(&zghz3332);
      vector_subrange_lbits(&zghz3332, zghz3328, zghz3330, zghz3331);
      z1zE2 = CONVERT_OF(fbits, lbits)(zghz3332, true);
    }
  }
  struct ztuple_z8z5bv64zCz0z5bvz9 z3zE151;
  CREATE(ztuple_z8z5bv64zCz0z5bvz9)(&z3zE151);
  z3zE151.ztup0 = z1zE2;
  COPY(lbits)(&((&z3zE151)->ztup1), zghz3329);
  {
    struct ztuple_z8z5bvzCz0z5bvz9 z3zE1267;
    CREATE(ztuple_z8z5bvzCz0z5bvz9)(&z3zE1267);
    /* conversions */
    CONVERT_OF(lbits, fbits)(&((&z3zE1267)->ztup0), z3zE151.ztup0, UINT64_C(64) , true);
    COPY(lbits)(&((&z3zE1267)->ztup1), z3zE151.ztup1);
    /* end conversions */
    sailgen_SomezIz8bzCbz9zK((*(&z8zE102)), z3zE1267);
    KILL(ztuple_z8z5bvzCz0z5bvz9)(&z3zE1267);
  }
  KILL(ztuple_z8z5bv64zCz0z5bvz9)(&z3zE151);
end_function_243: ;
  goto end_function_836;
end_block_exception_246: ;
  goto end_function_836;
end_function_836: ;
}



void finish_sailgen_getCapBoundsBits(void)
{
  KILL(lbits)(&zghz3379);
  KILL(sail_int)(&zghz3378);
  KILL(lbits)(&zghz3377);
  KILL(lbits)(&zghz3376);
  KILL(sail_int)(&zghz3375);
  KILL(lbits)(&zghz3374);
  KILL(lbits)(&zghz3373);
  KILL(sail_int)(&zghz3372);
  KILL(lbits)(&zghz3371);
  KILL(lbits)(&zghz3370);
  KILL(lbits)(&zghz3369);
  KILL(lbits)(&zghz3368);
  KILL(lbits)(&zghz3367);
  KILL(lbits)(&zghz3366);
  KILL(lbits)(&zghz3365);
  KILL(sail_int)(&zghz3364);
  KILL(lbits)(&zghz3363);
  KILL(lbits)(&zghz3362);
  KILL(sail_int)(&zghz3361);
  KILL(lbits)(&zghz3360);
  KILL(lbits)(&zghz3359);
  KILL(sail_int)(&zghz3358);
  KILL(lbits)(&zghz3357);
  KILL(lbits)(&zghz3356);
  KILL(lbits)(&zghz3355);
  KILL(lbits)(&zghz3354);
  KILL(sail_int)(&zghz3353);
  KILL(lbits)(&zghz3352);
  KILL(lbits)(&zghz3351);
  KILL(sail_int)(&zghz3350);
  KILL(lbits)(&zghz3349);
  KILL(lbits)(&zghz3348);
  KILL(sail_int)(&zghz3347);
  KILL(lbits)(&zghz3346);
  KILL(lbits)(&zghz3345);
  KILL(lbits)(&zghz3344);
  KILL(lbits)(&zghz3343);
  KILL(sail_int)(&zghz3342);
  KILL(lbits)(&zghz3341);
  KILL(sail_int)(&zghz3340);
  KILL(lbits)(&zghz3339);
  KILL(sail_int)(&zghz3338);
  KILL(sail_int)(&zghz3337);
  KILL(lbits)(&zghz3336);
  KILL(lbits)(&zghz3335);
  KILL(sail_int)(&zghz3334);
  KILL(sail_int)(&zghz3333);
  KILL(lbits)(&zghz3332);
  KILL(sail_int)(&zghz3331);
  KILL(sail_int)(&zghz3330);
  KILL(lbits)(&zghz3329);
  KILL(lbits)(&zghz3328);
}

lbits zghz3380;
sail_int zghz3381;
sail_int zghz3382;
lbits zghz3383;

void startup_sailgen_getCapBounds(void)
{
  CREATE(lbits)(&zghz3380);
  CREATE(sail_int)(&zghz3381);
  CREATE(sail_int)(&zghz3382);
  CREATE(lbits)(&zghz3383);
}

void sailgen_getCapBounds(struct zoptionzIz8izCiz9zK *z8zE103, struct zCapability zcap)
{
  struct zoptionzIz8bzCbz9zK z2zE157;
  CREATE(zoptionzIz8bzCbz9zK)(&z2zE157);
  sailgen_getCapBoundsBits(&z2zE157, zcap);
  struct zoptionzIz8izCiz9zK z3zE142;
  CREATE(zoptionzIz8izCiz9zK)(&z3zE142);
  {
    if (z2zE157.kind != Kind_zNonezIz8bzCbz9zK) goto case_240;
    sailgen_NonezIz8izCiz9zK(&z3zE142, UNIT);
    goto finish_match_238;
  }
case_240: ;
  {
    /* complete */
    uint64_t zbase;
    zbase = CONVERT_OF(fbits, lbits)(z2zE157.variants.zSomezIz8bzCbz9zK.ztup0, true);
    RECREATE(lbits)(&zghz3380);
    COPY(lbits)(&zghz3380, z2zE157.variants.zSomezIz8bzCbz9zK.ztup1);
    struct ztuple_z8z5izCz0z5iz9 z2zE160;
    CREATE(ztuple_z8z5izCz0z5iz9)(&z2zE160);
    {
      RECREATE(sail_int)(&zghz3381);
      {
        RECREATE(lbits)(&zghz3383);
        CONVERT_OF(lbits, fbits)(&zghz3383, zbase, UINT64_C(64) , true);
        sail_unsigned(&zghz3381, zghz3383);
      }
      RECREATE(sail_int)(&zghz3382);
      sail_unsigned(&zghz3382, zghz3380);
      COPY(sail_int)(&((&z2zE160)->ztup0), zghz3381);
      COPY(sail_int)(&((&z2zE160)->ztup1), zghz3382);
    }
    sailgen_SomezIz8izCiz9zK(&z3zE142, z2zE160);
    KILL(ztuple_z8z5izCz0z5iz9)(&z2zE160);
    goto finish_match_238;
  }
case_239: ;
finish_match_238: ;
  COPY(zoptionzIz8izCiz9zK)((*(&z8zE103)), z3zE142);
  KILL(zoptionzIz8izCiz9zK)(&z3zE142);
  KILL(zoptionzIz8bzCbz9zK)(&z2zE157);
end_function_241: ;
  goto end_function_835;
end_block_exception_242: ;
  goto end_function_835;
end_function_835: ;
}



void finish_sailgen_getCapBounds(void)
{
  KILL(lbits)(&zghz3383);
  KILL(sail_int)(&zghz3382);
  KILL(sail_int)(&zghz3381);
  KILL(lbits)(&zghz3380);
}

lbits zghz3384;
lbits zghz3385;
struct zCapability zghz3386;
struct zCapability zghz3387;
lbits zghz3388;
lbits zghz3389;
lbits zghz3390;
lbits zghz3391;
lbits zghz3392;
sail_int zghz3393;
lbits zghz3394;
sail_int zghz3395;
lbits zghz3396;
lbits zghz3397;
sail_int zghz3398;
lbits zghz3399;
lbits zghz3400;
sail_int zghz3401;
lbits zghz3402;
sail_int zghz3403;
lbits zghz3404;
sail_int zghz3405;
lbits zghz3406;
lbits zghz3407;
sail_int zghz3408;
lbits zghz3409;
lbits zghz3410;
sail_int zghz3411;
lbits zghz3412;
sail_int zghz3413;
lbits zghz3414;
sail_int zghz3415;
lbits zghz3416;
lbits zghz3417;
sail_int zghz3418;
lbits zghz3419;
sail_int zghz3420;
lbits zghz3421;
sail_int zghz3422;
lbits zghz3423;
lbits zghz3424;
sail_int zghz3425;
lbits zghz3426;
sail_int zghz3427;
lbits zghz3428;
lbits zghz3429;
sail_int zghz3430;
lbits zghz3431;
sail_int zghz3432;
sail_int zghz3433;
sail_int zghz3434;
sail_int zghz3435;
sail_int zghz3436;
sail_int zghz3437;
lbits zghz3438;
sail_int zghz3439;
sail_int zghz3440;
sail_int zghz3441;
lbits zghz3442;
lbits zghz3443;
lbits zghz3444;

void startup_sailgen_setCapBounds(void)
{
  CREATE(lbits)(&zghz3384);
  CREATE(lbits)(&zghz3385);


  CREATE(lbits)(&zghz3388);
  CREATE(lbits)(&zghz3389);
  CREATE(lbits)(&zghz3390);
  CREATE(lbits)(&zghz3391);
  CREATE(lbits)(&zghz3392);
  CREATE(sail_int)(&zghz3393);
  CREATE(lbits)(&zghz3394);
  CREATE(sail_int)(&zghz3395);
  CREATE(lbits)(&zghz3396);
  CREATE(lbits)(&zghz3397);
  CREATE(sail_int)(&zghz3398);
  CREATE(lbits)(&zghz3399);
  CREATE(lbits)(&zghz3400);
  CREATE(sail_int)(&zghz3401);
  CREATE(lbits)(&zghz3402);
  CREATE(sail_int)(&zghz3403);
  CREATE(lbits)(&zghz3404);
  CREATE(sail_int)(&zghz3405);
  CREATE(lbits)(&zghz3406);
  CREATE(lbits)(&zghz3407);
  CREATE(sail_int)(&zghz3408);
  CREATE(lbits)(&zghz3409);
  CREATE(lbits)(&zghz3410);
  CREATE(sail_int)(&zghz3411);
  CREATE(lbits)(&zghz3412);
  CREATE(sail_int)(&zghz3413);
  CREATE(lbits)(&zghz3414);
  CREATE(sail_int)(&zghz3415);
  CREATE(lbits)(&zghz3416);
  CREATE(lbits)(&zghz3417);
  CREATE(sail_int)(&zghz3418);
  CREATE(lbits)(&zghz3419);
  CREATE(sail_int)(&zghz3420);
  CREATE(lbits)(&zghz3421);
  CREATE(sail_int)(&zghz3422);
  CREATE(lbits)(&zghz3423);
  CREATE(lbits)(&zghz3424);
  CREATE(sail_int)(&zghz3425);
  CREATE(lbits)(&zghz3426);
  CREATE(sail_int)(&zghz3427);
  CREATE(lbits)(&zghz3428);
  CREATE(lbits)(&zghz3429);
  CREATE(sail_int)(&zghz3430);
  CREATE(lbits)(&zghz3431);
  CREATE(sail_int)(&zghz3432);
  CREATE(sail_int)(&zghz3433);
  CREATE(sail_int)(&zghz3434);
  CREATE(sail_int)(&zghz3435);
  CREATE(sail_int)(&zghz3436);
  CREATE(sail_int)(&zghz3437);
  CREATE(lbits)(&zghz3438);
  CREATE(sail_int)(&zghz3439);
  CREATE(sail_int)(&zghz3440);
  CREATE(sail_int)(&zghz3441);
  CREATE(lbits)(&zghz3442);
  CREATE(lbits)(&zghz3443);
  CREATE(lbits)(&zghz3444);
}

struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 sailgen_setCapBounds(struct zCapability zcap, uint64_t zbase, lbits ztop)
{
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE104;
  RECREATE(lbits)(&zghz3384);
  {
    RECREATE(lbits)(&zghz3443);
    CONVERT_OF(lbits, fbits)(&zghz3443, UINT64_C(0b0), UINT64_C(1) , true);
    RECREATE(lbits)(&zghz3444);
    CONVERT_OF(lbits, fbits)(&zghz3444, zbase, UINT64_C(64) , true);
    append(&zghz3384, zghz3443, zghz3444);
  }
  RECREATE(lbits)(&zghz3385);
  sub_bits(&zghz3385, ztop, zghz3384);
  int64_t ze;
  {
    int64_t z2zE156;
    {
      uint64_t z2zE155;
      {
        int64_t z2zE154;
        z2zE154 = (zcap_mantissa_width - INT64_C(1));
        {
          RECREATE(sail_int)(&zghz3440);
          CONVERT_OF(sail_int, mach_int)(&zghz3440, zcap_addr_width);
          RECREATE(sail_int)(&zghz3441);
          CONVERT_OF(sail_int, mach_int)(&zghz3441, z2zE154);
          RECREATE(lbits)(&zghz3442);
          vector_subrange_lbits(&zghz3442, zghz3385, zghz3440, zghz3441);
          z2zE155 = CONVERT_OF(fbits, lbits)(zghz3442, true);
        }
      }
      {
        RECREATE(lbits)(&zghz3438);
        CONVERT_OF(lbits, fbits)(&zghz3438, z2zE155, UINT64_C(52) , true);
        RECREATE(sail_int)(&zghz3439);
        count_leading_zeros(&zghz3439, zghz3438);
        z2zE156 = CONVERT_OF(mach_int, sail_int)(zghz3439);
      }
    }
    {
      RECREATE(sail_int)(&zghz3435);
      CONVERT_OF(sail_int, mach_int)(&zghz3435, zcap_max_E);
      RECREATE(sail_int)(&zghz3436);
      CONVERT_OF(sail_int, mach_int)(&zghz3436, z2zE156);
      RECREATE(sail_int)(&zghz3437);
      sub_int(&zghz3437, zghz3435, zghz3436);
      ze = CONVERT_OF(mach_int, sail_int)(zghz3437);
    }
  }
  bool zie;
  {
    bool z2zE153;
    {
      RECREATE(sail_int)(&zghz3433);
      CONVERT_OF(sail_int, mach_int)(&zghz3433, ze);
      RECREATE(sail_int)(&zghz3434);
      CONVERT_OF(sail_int, mach_int)(&zghz3434, INT64_C(0));
      z2zE153 = sailgen_neq_int(zghz3433, zghz3434);
    }
    bool z3zE124;
    if (z2zE153) {  z3zE124 = true;  } else {
      bool z2zE152;
      z2zE152 = sailgen_not(zcap_use_LE);
      bool z3zE123;
      if (z2zE152) {
        uint64_t z2zE151;
        {
          int64_t z2zE150;
          z2zE150 = (zcap_mantissa_width - INT64_C(2));
          {
            RECREATE(sail_int)(&zghz3432);
            CONVERT_OF(sail_int, mach_int)(&zghz3432, z2zE150);
            z2zE151 = bitvector_access(zghz3385, zghz3432);
          }
        }
        z3zE123 = (z2zE151 == UINT64_C(0b1));
      } else {  z3zE123 = false;  }
      z3zE124 = z3zE123;
    }
    zie = z3zE124;
  }
  uint64_t zBbits;
  {
    RECREATE(lbits)(&zghz3429);
    CONVERT_OF(lbits, fbits)(&zghz3429, zbase, UINT64_C(64) , true);
    RECREATE(sail_int)(&zghz3430);
    CONVERT_OF(sail_int, mach_int)(&zghz3430, zcap_mantissa_width);
    RECREATE(lbits)(&zghz3431);
    sail_truncate(&zghz3431, zghz3429, zghz3430);
    zBbits = CONVERT_OF(fbits, lbits)(zghz3431, true);
  }
  uint64_t zTbits;
  {
    RECREATE(sail_int)(&zghz3427);
    CONVERT_OF(sail_int, mach_int)(&zghz3427, zcap_mantissa_width);
    RECREATE(lbits)(&zghz3428);
    sail_truncate(&zghz3428, ztop, zghz3427);
    zTbits = CONVERT_OF(fbits, lbits)(zghz3428, true);
  }
  bool zlostSignificantTop;
  zlostSignificantTop = false;
  bool zlostSignificantBase;
  zlostSignificantBase = false;
  bool zincE;
  zincE = false;
  unit z3zE125;
  if (zie) {
    uint64_t zB_ie;
    {
      uint64_t z2zE144;
      {
        int64_t z2zE143;
        z2zE143 = (ze + zcap_xe_width);
        {
          RECREATE(lbits)(&zghz3424);
          CONVERT_OF(lbits, fbits)(&zghz3424, zbase, UINT64_C(64) , true);
          RECREATE(sail_int)(&zghz3425);
          CONVERT_OF(sail_int, mach_int)(&zghz3425, z2zE143);
          RECREATE(lbits)(&zghz3426);
          shiftr(&zghz3426, zghz3424, zghz3425);
          z2zE144 = CONVERT_OF(fbits, lbits)(zghz3426, true);
        }
      }
      int64_t z2zE145;
      z2zE145 = (zcap_mantissa_width - zcap_xe_width);
      {
        RECREATE(lbits)(&zghz3421);
        CONVERT_OF(lbits, fbits)(&zghz3421, z2zE144, UINT64_C(64) , true);
        RECREATE(sail_int)(&zghz3422);
        CONVERT_OF(sail_int, mach_int)(&zghz3422, z2zE145);
        RECREATE(lbits)(&zghz3423);
        sail_truncate(&zghz3423, zghz3421, zghz3422);
        zB_ie = CONVERT_OF(fbits, lbits)(zghz3423, true);
      }
    }
    uint64_t zT_ie;
    {
      RECREATE(lbits)(&zghz3417);
      {
        int64_t z2zE140;
        z2zE140 = (ze + zcap_xe_width);
        {
          RECREATE(sail_int)(&zghz3420);
          CONVERT_OF(sail_int, mach_int)(&zghz3420, z2zE140);
          shiftr(&zghz3417, ztop, zghz3420);
        }
      }
      int64_t z2zE142;
      z2zE142 = (zcap_mantissa_width - zcap_xe_width);
      {
        RECREATE(sail_int)(&zghz3418);
        CONVERT_OF(sail_int, mach_int)(&zghz3418, z2zE142);
        RECREATE(lbits)(&zghz3419);
        sail_truncate(&zghz3419, zghz3417, zghz3418);
        zT_ie = CONVERT_OF(fbits, lbits)(zghz3419, true);
      }
    }
    RECREATE(lbits)(&zghz3388);
    {
      sbits z2zE139;
      {
        int64_t z2zE138;
        z2zE138 = (ze + zcap_xe_width);
        {
          RECREATE(sail_int)(&zghz3415);
          CONVERT_OF(sail_int, mach_int)(&zghz3415, z2zE138);
          RECREATE(lbits)(&zghz3416);
          sailgen_ones(&zghz3416, zghz3415);
          z2zE139 = CONVERT_OF(sbits, lbits)(zghz3416, true);
        }
      }
      {
        RECREATE(sail_int)(&zghz3413);
        CONVERT_OF(sail_int, mach_int)(&zghz3413, INT64_C(65));
        RECREATE(lbits)(&zghz3414);
        CONVERT_OF(lbits, sbits)(&zghz3414, z2zE139, true);
        sailgen_zzero_extend(&zghz3388, zghz3413, zghz3414);
      }
    }
    RECREATE(lbits)(&zghz3389);
    and_bits(&zghz3389, zghz3384, zghz3388);
    RECREATE(lbits)(&zghz3390);
    CONVERT_OF(lbits, fbits)(&zghz3390, UINT64_C(0b0), UINT64_C(1) , true);
    append_64(&zghz3390, zghz3390, UINT64_C(0x0000000000000000));
    zlostSignificantBase = neq_bits(zghz3389, zghz3390);
    unit z3zE130;
    z3zE130 = UNIT;
    RECREATE(lbits)(&zghz3391);
    and_bits(&zghz3391, ztop, zghz3388);
    RECREATE(lbits)(&zghz3392);
    CONVERT_OF(lbits, fbits)(&zghz3392, UINT64_C(0b0), UINT64_C(1) , true);
    append_64(&zghz3392, zghz3392, UINT64_C(0x0000000000000000));
    zlostSignificantTop = neq_bits(zghz3391, zghz3392);
    unit z3zE129;
    z3zE129 = UNIT;
    unit z3zE128;
    if (zlostSignificantTop) {
      {
        RECREATE(lbits)(&zghz3410);
        CONVERT_OF(lbits, fbits)(&zghz3410, zT_ie, UINT64_C(11) , true);
        RECREATE(sail_int)(&zghz3411);
        CONVERT_OF(sail_int, mach_int)(&zghz3411, INT64_C(1));
        RECREATE(lbits)(&zghz3412);
        add_bits_int(&zghz3412, zghz3410, zghz3411);
        zT_ie = CONVERT_OF(fbits, lbits)(zghz3412, true);
      }
      z3zE128 = UNIT;
    } else {  z3zE128 = UNIT;  }
    uint64_t zlen_ie;
    zlen_ie = ((zT_ie - zB_ie) & UINT64_C(0b11111111111));
    bool z2zE124;
    {
      uint64_t z2zE123;
      {
        int64_t z2zE122;
        {
          int64_t z2zE121;
          z2zE121 = (zcap_xe_width + INT64_C(1));
          z2zE122 = (zcap_mantissa_width - z2zE121);
        }
        z2zE123 = (UINT64_C(1) & (zlen_ie >> z2zE122));
      }
      z2zE124 = (z2zE123 == UINT64_C(0b1));
    }
    unit z3zE132;
    if (z2zE124) {
      zincE = true;
      unit z3zE138;
      z3zE138 = UNIT;
      bool z3zE133;
      if (zlostSignificantBase) {  z3zE133 = true;  } else {
        uint64_t z2zE125;
        z2zE125 = (UINT64_C(1) & (zB_ie >> INT64_C(0)));
        z3zE133 = (z2zE125 == UINT64_C(0b1));
      }
      zlostSignificantBase = z3zE133;
      unit z3zE137;
      z3zE137 = UNIT;
      bool z3zE134;
      if (zlostSignificantTop) {  z3zE134 = true;  } else {
        uint64_t z2zE126;
        z2zE126 = (UINT64_C(1) & (zT_ie >> INT64_C(0)));
        z3zE134 = (z2zE126 == UINT64_C(0b1));
      }
      zlostSignificantTop = z3zE134;
      unit z3zE136;
      z3zE136 = UNIT;
      uint64_t z2zE129;
      {
        int64_t z2zE128;
        {
          int64_t z2zE127;
          z2zE127 = (ze + zcap_xe_width);
          z2zE128 = (z2zE127 + INT64_C(1));
        }
        {
          RECREATE(lbits)(&zghz3407);
          CONVERT_OF(lbits, fbits)(&zghz3407, zbase, UINT64_C(64) , true);
          RECREATE(sail_int)(&zghz3408);
          CONVERT_OF(sail_int, mach_int)(&zghz3408, z2zE128);
          RECREATE(lbits)(&zghz3409);
          shiftr(&zghz3409, zghz3407, zghz3408);
          z2zE129 = CONVERT_OF(fbits, lbits)(zghz3409, true);
        }
      }
      int64_t z2zE130;
      z2zE130 = (zcap_mantissa_width - zcap_xe_width);
      {
        RECREATE(lbits)(&zghz3404);
        CONVERT_OF(lbits, fbits)(&zghz3404, z2zE129, UINT64_C(64) , true);
        RECREATE(sail_int)(&zghz3405);
        CONVERT_OF(sail_int, mach_int)(&zghz3405, z2zE130);
        RECREATE(lbits)(&zghz3406);
        sail_truncate(&zghz3406, zghz3404, zghz3405);
        zB_ie = CONVERT_OF(fbits, lbits)(zghz3406, true);
      }
      unit z3zE135;
      z3zE135 = UNIT;
      int64_t zincT;
      if (zlostSignificantTop) {  zincT = INT64_C(1);  } else {  zincT = INT64_C(0);  }
      uint64_t z2zE135;
      {
        RECREATE(lbits)(&zghz3400);
        {
          int64_t z2zE132;
          {
            int64_t z2zE131;
            z2zE131 = (ze + zcap_xe_width);
            z2zE132 = (z2zE131 + INT64_C(1));
          }
          {
            RECREATE(sail_int)(&zghz3403);
            CONVERT_OF(sail_int, mach_int)(&zghz3403, z2zE132);
            shiftr(&zghz3400, ztop, zghz3403);
          }
        }
        int64_t z2zE134;
        z2zE134 = (zcap_mantissa_width - zcap_xe_width);
        {
          RECREATE(sail_int)(&zghz3401);
          CONVERT_OF(sail_int, mach_int)(&zghz3401, z2zE134);
          RECREATE(lbits)(&zghz3402);
          sail_truncate(&zghz3402, zghz3400, zghz3401);
          z2zE135 = CONVERT_OF(fbits, lbits)(zghz3402, true);
        }
      }
      {
        RECREATE(lbits)(&zghz3397);
        CONVERT_OF(lbits, fbits)(&zghz3397, z2zE135, UINT64_C(11) , true);
        RECREATE(sail_int)(&zghz3398);
        CONVERT_OF(sail_int, mach_int)(&zghz3398, zincT);
        RECREATE(lbits)(&zghz3399);
        add_bits_int(&zghz3399, zghz3397, zghz3398);
        zT_ie = CONVERT_OF(fbits, lbits)(zghz3399, true);
      }
      z3zE132 = UNIT;
    } else {  z3zE132 = UNIT;  }
    uint64_t z2zE136;
    {
      RECREATE(sail_int)(&zghz3395);
      CONVERT_OF(sail_int, mach_int)(&zghz3395, zcap_xe_width);
      RECREATE(lbits)(&zghz3396);
      sailgen_zzeros(&zghz3396, zghz3395);
      z2zE136 = CONVERT_OF(fbits, lbits)(zghz3396, true);
    }
    zBbits = (zB_ie << 3) | z2zE136;
    unit z3zE131;
    z3zE131 = UNIT;
    uint64_t z2zE137;
    {
      RECREATE(sail_int)(&zghz3393);
      CONVERT_OF(sail_int, mach_int)(&zghz3393, zcap_xe_width);
      RECREATE(lbits)(&zghz3394);
      sailgen_zzeros(&zghz3394, zghz3393);
      z2zE137 = CONVERT_OF(fbits, lbits)(zghz3394, true);
    }
    zTbits = (zT_ie << 3) | z2zE137;
    z3zE125 = UNIT;
  } else {  z3zE125 = UNIT;  }
  struct zCapability zghz3386;
  {
    int64_t z2zE149;
    if (zincE) {
      bool z2zE148;
      {
        int64_t z2zE147;
        z2zE147 = (ze + INT64_C(1));
        z2zE148 = (z2zE147 <= zcap_max_E);
      }
      if (z2zE148) {  z2zE149 = (ze + INT64_C(1));  } else {  z2zE149 = zcap_min_E;  }
    } else {  z2zE149 = ze;  }
    struct zCapability zghz3387;
    zghz3387 = zcap;
    zghz3387.zB = zBbits;
    zghz3387.zE = z2zE149;
    zghz3387.zT = zTbits;
    zghz3387.zaddress = zbase;
    zghz3387.zinternal_exponent = zie;
    zghz3386 = zghz3387;
  }
  bool zexact;
  {
    bool z2zE146;
    {
      bool z3zE140;
      if (zlostSignificantBase) {  z3zE140 = true;  } else {  z3zE140 = zlostSignificantTop;  }
      z2zE146 = z3zE140;
    }
    zexact = sailgen_not(z2zE146);
  }
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z3zE141;
  z3zE141.ztup0 = zexact;
  z3zE141.ztup1 = zghz3386;
  z8zE104 = z3zE141;
end_function_236: ;
  return z8zE104;
end_block_exception_237: ;
  struct zCapability z8zE168 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_p = UINT64_C(0xdeadc0de), .zg = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0xdeadc0de), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE167 = { .ztup0 = false, .ztup1 = z8zE168 };
  return z8zE167;
}



void finish_sailgen_setCapBounds(void)
{
  KILL(lbits)(&zghz3444);
  KILL(lbits)(&zghz3443);
  KILL(lbits)(&zghz3442);
  KILL(sail_int)(&zghz3441);
  KILL(sail_int)(&zghz3440);
  KILL(sail_int)(&zghz3439);
  KILL(lbits)(&zghz3438);
  KILL(sail_int)(&zghz3437);
  KILL(sail_int)(&zghz3436);
  KILL(sail_int)(&zghz3435);
  KILL(sail_int)(&zghz3434);
  KILL(sail_int)(&zghz3433);
  KILL(sail_int)(&zghz3432);
  KILL(lbits)(&zghz3431);
  KILL(sail_int)(&zghz3430);
  KILL(lbits)(&zghz3429);
  KILL(lbits)(&zghz3428);
  KILL(sail_int)(&zghz3427);
  KILL(lbits)(&zghz3426);
  KILL(sail_int)(&zghz3425);
  KILL(lbits)(&zghz3424);
  KILL(lbits)(&zghz3423);
  KILL(sail_int)(&zghz3422);
  KILL(lbits)(&zghz3421);
  KILL(sail_int)(&zghz3420);
  KILL(lbits)(&zghz3419);
  KILL(sail_int)(&zghz3418);
  KILL(lbits)(&zghz3417);
  KILL(lbits)(&zghz3416);
  KILL(sail_int)(&zghz3415);
  KILL(lbits)(&zghz3414);
  KILL(sail_int)(&zghz3413);
  KILL(lbits)(&zghz3412);
  KILL(sail_int)(&zghz3411);
  KILL(lbits)(&zghz3410);
  KILL(lbits)(&zghz3409);
  KILL(sail_int)(&zghz3408);
  KILL(lbits)(&zghz3407);
  KILL(lbits)(&zghz3406);
  KILL(sail_int)(&zghz3405);
  KILL(lbits)(&zghz3404);
  KILL(sail_int)(&zghz3403);
  KILL(lbits)(&zghz3402);
  KILL(sail_int)(&zghz3401);
  KILL(lbits)(&zghz3400);
  KILL(lbits)(&zghz3399);
  KILL(sail_int)(&zghz3398);
  KILL(lbits)(&zghz3397);
  KILL(lbits)(&zghz3396);
  KILL(sail_int)(&zghz3395);
  KILL(lbits)(&zghz3394);
  KILL(sail_int)(&zghz3393);
  KILL(lbits)(&zghz3392);
  KILL(lbits)(&zghz3391);
  KILL(lbits)(&zghz3390);
  KILL(lbits)(&zghz3389);
  KILL(lbits)(&zghz3388);
  KILL(lbits)(&zghz3385);
  KILL(lbits)(&zghz3384);
}

bool sailgen_capIsSealed(struct zCapability zcap)
{
  bool z8zE105;
  z8zE105 = zcap.zsealed;
end_function_234: ;
  return z8zE105;
end_block_exception_235: ;

  return false;
}

void sailgen_getCapPermsAndMode(struct zoptionzIz8RArchPermszCEPointerModez5z9zK *z8zE106, struct zCapability zcap)
{
  bool z2zE116;
  z2zE116 = sailgen_capIsMalformed(zcap);
  if (z2zE116) {  sailgen_NonezIz8RArchPermszCEPointerModez5z9zK((*(&z8zE106)), UNIT);  } else {
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z2zE118;
    {
      uint64_t z2zE117;
      z2zE117 = zcap.zap_p;
      z2zE118 = sailgen_ap_p_decode(z2zE117);
    }
    sailgen_SomezIz8RArchPermszCEPointerModez5z9zK((*(&z8zE106)), z2zE118);
  }
end_function_232: ;
  goto end_function_834;
end_block_exception_233: ;
  goto end_function_834;
end_function_834: ;
}

struct zCapability zghz3445;
struct zArchPerms zghz3446;
struct zCapability zghz3447;

void startup_sailgen_setCapPermsAndMode(void)
{



}

struct zCapability sailgen_setCapPermsAndMode(struct zCapability zcap, struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z3zE121)
{
  struct zCapability zghz3445;
  struct zArchPerms zghz3446;
  zghz3446 = z3zE121.ztup0;
  enum zPointerMode zmode;
  zmode = z3zE121.ztup1;
  goto fundef_body_229;
fundef_fail_143: ;
  sail_match_failure("setCapPermsAndMode");
fundef_body_229: ;
  uint64_t z2zE115;
  {
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 z2zE114;
    z2zE114 = sailgen_legalizzePermsAndMode(zghz3446, zmode);
    z2zE115 = sailgen_ap_p_encode(z2zE114);
  }
  struct zCapability zghz3447;
  zghz3447 = zcap;
  zghz3447.zap_p = z2zE115;
  zghz3445 = zghz3447;
end_function_230: ;
  return zghz3445;
end_block_exception_231: ;
  struct zCapability z8zE169 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_p = UINT64_C(0xdeadc0de), .zg = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0xdeadc0de), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  return z8zE169;
}



void finish_sailgen_setCapPermsAndMode(void)
{
}

struct zArchPerms zghz3448;

void startup_sailgen_getArchPerms(void)
{
}

void sailgen_getArchPerms(struct zoptionzIRArchPermszK *z8zE108, struct zCapability zcap)
{
  struct zoptionzIz8RArchPermszCEPointerModez5z9zK z2zE113;
  CREATE(zoptionzIz8RArchPermszCEPointerModez5z9zK)(&z2zE113);
  sailgen_getCapPermsAndMode(&z2zE113, zcap);
  struct zoptionzIRArchPermszK z3zE118;
  CREATE(zoptionzIRArchPermszK)(&z3zE118);
  {
    if (z2zE113.kind != Kind_zNonezIz8RArchPermszCEPointerModez5z9zK) goto case_226;
    sailgen_NonezIRArchPermszK(&z3zE118, UNIT);
    goto finish_match_224;
  }
case_226: ;
  {
    /* complete */
    struct zArchPerms zghz3448;
    zghz3448 = z2zE113.variants.zSomezIz8RArchPermszCEPointerModez5z9zK.ztup0;
    sailgen_SomezIRArchPermszK(&z3zE118, zghz3448);
    goto finish_match_224;
  }
case_225: ;
finish_match_224: ;
  COPY(zoptionzIRArchPermszK)((*(&z8zE108)), z3zE118);
  KILL(zoptionzIRArchPermszK)(&z3zE118);
  KILL(zoptionzIz8RArchPermszCEPointerModez5z9zK)(&z2zE113);
end_function_227: ;
  goto end_function_833;
end_block_exception_228: ;
  goto end_function_833;
end_function_833: ;
}



void finish_sailgen_getArchPerms(void)
{
}

struct zArchPerms zghz3449;
struct zArchPerms zghz3450;
struct zArchPerms zghz3451;

void startup_sailgen_getArchPermsLegalizzed(void)
{



}

struct zArchPerms sailgen_getArchPermsLegalizzed(struct zCapability zcap)
{
  struct zArchPerms zghz3449;
  struct zoptionzIRArchPermszK z2zE112;
  CREATE(zoptionzIRArchPermszK)(&z2zE112);
  sailgen_getArchPerms(&z2zE112, zcap);
  struct zArchPerms zghz3450;
  {
    if (z2zE112.kind != Kind_zNonezIRArchPermszK) goto case_221;
    zghz3450 = znull_perms;
    goto finish_match_219;
  }
case_221: ;
  {
    /* complete */
    struct zArchPerms zghz3451;
    zghz3451 = z2zE112.variants.zSomezIRArchPermszK;
    zghz3450 = zghz3451;
    goto finish_match_219;
  }
case_220: ;
finish_match_219: ;
  zghz3449 = zghz3450;
  KILL(zoptionzIRArchPermszK)(&z2zE112);
end_function_222: ;
  return zghz3449;
end_block_exception_223: ;
  struct zArchPerms z8zE170 = { .zASR = false, .zC = false, .zLG = false, .zLM = false, .zR = false, .zSL = false, .zW = false, .zX = false };
  return z8zE170;
}



void finish_sailgen_getArchPermsLegalizzed(void)
{
}

enum zPointerMode sailgen_getCapMode(struct zCapability zcap)
{
  enum zPointerMode z8zE110;
  struct zoptionzIz8RArchPermszCEPointerModez5z9zK z2zE111;
  CREATE(zoptionzIz8RArchPermszCEPointerModez5z9zK)(&z2zE111);
  sailgen_getCapPermsAndMode(&z2zE111, zcap);
  enum zPointerMode z3zE112;
  {
    if (z2zE111.kind != Kind_zNonezIz8RArchPermszCEPointerModez5z9zK) goto case_216;
    z3zE112 = sailgen_pointer_mode_encdec_backwards(UINT64_C(0b0));
    goto finish_match_214;
  }
case_216: ;
  {
    /* complete */
    enum zPointerMode zmode;
    zmode = z2zE111.variants.zSomezIz8RArchPermszCEPointerModez5z9zK.ztup1;
    z3zE112 = zmode;
    goto finish_match_214;
  }
case_215: ;
finish_match_214: ;
  z8zE110 = z3zE112;
  KILL(zoptionzIz8RArchPermszCEPointerModez5z9zK)(&z2zE111);
end_function_217: ;
  return z8zE110;
end_block_exception_218: ;

  return ((enum zPointerMode)0);
}

sail_int zghz3452;
sail_int zghz3453;
sail_int zghz3454;

void startup_sailgen_getCapLength(void)
{
  CREATE(sail_int)(&zghz3452);
  CREATE(sail_int)(&zghz3453);
  CREATE(sail_int)(&zghz3454);
}

void sailgen_getCapLength(sail_int *z8zE111, struct zCapability zc)
{
  struct zoptionzIz8izCiz9zK z2zE109;
  CREATE(zoptionzIz8izCiz9zK)(&z2zE109);
  sailgen_getCapBounds(&z2zE109, zc);
  RECREATE(sail_int)(&zghz3452);
  {
    if (z2zE109.kind != Kind_zNonezIz8izCiz9zK) goto case_211;
    CONVERT_OF(sail_int, mach_int)(&zghz3452, INT64_C(0));
    goto finish_match_209;
  }
case_211: ;
  {
    /* complete */
    RECREATE(sail_int)(&zghz3453);
    COPY(sail_int)(&zghz3453, z2zE109.variants.zSomezIz8izCiz9zK.ztup0);
    RECREATE(sail_int)(&zghz3454);
    COPY(sail_int)(&zghz3454, z2zE109.variants.zSomezIz8izCiz9zK.ztup1);
    bool z2zE110;
    z2zE110 = gteq(zghz3454, zghz3453);
    unit z3zE109;
    z3zE109 = sail_assert(z2zE110, "model/cheri/cheri_cap_common.sail:470.42-470.43");
    sub_int(&zghz3452, zghz3454, zghz3453);
    goto finish_match_209;
  }
case_210: ;
finish_match_209: ;
  COPY(sail_int)((*(&z8zE111)), zghz3452);
  KILL(zoptionzIz8izCiz9zK)(&z2zE109);
end_function_212: ;
  goto end_function_832;
end_block_exception_213: ;
  goto end_function_832;
end_function_832: ;
}



void finish_sailgen_getCapLength(void)
{
  KILL(sail_int)(&zghz3454);
  KILL(sail_int)(&zghz3453);
  KILL(sail_int)(&zghz3452);
}

sail_int zghz3455;
sail_int zghz3456;
sail_int zghz3457;
sail_int zghz3458;
lbits zghz3459;

void startup_sailgen_inCapBoundsNoWrap(void)
{
  CREATE(sail_int)(&zghz3455);
  CREATE(sail_int)(&zghz3456);
  CREATE(sail_int)(&zghz3457);
  CREATE(sail_int)(&zghz3458);
  CREATE(lbits)(&zghz3459);
}

bool sailgen_inCapBoundsNoWrap(struct zCapability zcap, uint64_t zaddr, sail_int zsizze)
{
  bool z8zE112;
  RECREATE(sail_int)(&zghz3455);
  {
    RECREATE(lbits)(&zghz3459);
    CONVERT_OF(lbits, fbits)(&zghz3459, zaddr, UINT64_C(64) , true);
    sail_unsigned(&zghz3455, zghz3459);
  }
  struct zoptionzIz8izCiz9zK z2zE106;
  CREATE(zoptionzIz8izCiz9zK)(&z2zE106);
  sailgen_getCapBounds(&z2zE106, zcap);
  bool z3zE104;
  {
    if (z2zE106.kind != Kind_zNonezIz8izCiz9zK) goto case_206;
    z3zE104 = false;
    goto finish_match_204;
  }
case_206: ;
  {
    /* complete */
    RECREATE(sail_int)(&zghz3456);
    COPY(sail_int)(&zghz3456, z2zE106.variants.zSomezIz8izCiz9zK.ztup0);
    RECREATE(sail_int)(&zghz3457);
    COPY(sail_int)(&zghz3457, z2zE106.variants.zSomezIz8izCiz9zK.ztup1);
    bool z2zE108;
    z2zE108 = gteq(zghz3455, zghz3456);
    bool z3zE105;
    if (z2zE108) {
      RECREATE(sail_int)(&zghz3458);
      add_int(&zghz3458, zghz3455, zsizze);
      z3zE105 = lteq(zghz3458, zghz3457);
    } else {  z3zE105 = false;  }
    z3zE104 = z3zE105;
    goto finish_match_204;
  }
case_205: ;
finish_match_204: ;
  z8zE112 = z3zE104;
  KILL(zoptionzIz8izCiz9zK)(&z2zE106);
end_function_207: ;
  return z8zE112;
end_block_exception_208: ;

  return false;
}



void finish_sailgen_inCapBoundsNoWrap(void)
{
  KILL(lbits)(&zghz3459);
  KILL(sail_int)(&zghz3458);
  KILL(sail_int)(&zghz3457);
  KILL(sail_int)(&zghz3456);
  KILL(sail_int)(&zghz3455);
}

struct zCapability zghz3460;
struct zCapability zghz3461;

void startup_sailgen_clearTagIf(void)
{


}

struct zCapability sailgen_clearTagIf(struct zCapability zcap, bool zcond)
{
  struct zCapability zghz3460;
  bool z2zE105;
  {
    bool z2zE104;
    z2zE104 = zcap.ztag;
    bool z3zE102;
    if (z2zE104) {  z3zE102 = sailgen_not(zcond);  } else {  z3zE102 = false;  }
    z2zE105 = z3zE102;
  }
  struct zCapability zghz3461;
  zghz3461 = zcap;
  zghz3461.ztag = z2zE105;
  zghz3460 = zghz3461;
end_function_202: ;
  return zghz3460;
end_block_exception_203: ;
  struct zCapability z8zE171 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_p = UINT64_C(0xdeadc0de), .zg = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0xdeadc0de), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  return z8zE171;
}



void finish_sailgen_clearTagIf(void)
{
}

void create_letbind_46(void) {

  bool z3zE50;
  z3zE50 = false;
  zsys_legalizze_malformed_permission_on_load = z3zE50;
let_end_150: ;
}
void kill_letbind_46(void) {
}

sail_int zghz3462;
sail_int zghz3463;
sail_int zghz3464;
sail_int zghz3465;

void startup_sailgen_capBoundsEqual(void)
{
  CREATE(sail_int)(&zghz3462);
  CREATE(sail_int)(&zghz3463);
  CREATE(sail_int)(&zghz3464);
  CREATE(sail_int)(&zghz3465);
}

bool sailgen_capBoundsEqual(struct zCapability zc1, struct zCapability zc2)
{
  bool z8zE114;
  struct ztuple_z8z5unionz0zzoptionzzIzz8izzCizz9zzKzCz0z5unionz0zzoptionzzIzz8izzCizz9zzKz9 z2zE102;
  CREATE(ztuple_z8z5unionz0zzoptionzzIzz8izzCizz9zzKzCz0z5unionz0zzoptionzzIzz8izzCizz9zzKz9)(&z2zE102);
  {
    struct zoptionzIz8izCiz9zK z2zE100;
    CREATE(zoptionzIz8izCiz9zK)(&z2zE100);
    sailgen_getCapBounds(&z2zE100, zc1);
    struct zoptionzIz8izCiz9zK z2zE101;
    CREATE(zoptionzIz8izCiz9zK)(&z2zE101);
    sailgen_getCapBounds(&z2zE101, zc2);
    COPY(zoptionzIz8izCiz9zK)(&((&z2zE102)->ztup0), z2zE100);
    COPY(zoptionzIz8izCiz9zK)(&((&z2zE102)->ztup1), z2zE101);
    KILL(zoptionzIz8izCiz9zK)(&z2zE101);
    KILL(zoptionzIz8izCiz9zK)(&z2zE100);
  }
  bool z3zE97;
  {
    if (z2zE102.ztup0.kind != Kind_zNonezIz8izCiz9zK) goto case_199;
    z3zE97 = false;
    goto finish_match_196;
  }
case_199: ;
  {
    if (z2zE102.ztup1.kind != Kind_zNonezIz8izCiz9zK) goto case_198;
    z3zE97 = false;
    goto finish_match_196;
  }
case_198: ;
  {
    /* complete */
    /* complete */
    RECREATE(sail_int)(&zghz3462);
    COPY(sail_int)(&zghz3462, z2zE102.ztup0.variants.zSomezIz8izCiz9zK.ztup0);
    RECREATE(sail_int)(&zghz3463);
    COPY(sail_int)(&zghz3463, z2zE102.ztup0.variants.zSomezIz8izCiz9zK.ztup1);
    RECREATE(sail_int)(&zghz3464);
    COPY(sail_int)(&zghz3464, z2zE102.ztup1.variants.zSomezIz8izCiz9zK.ztup0);
    RECREATE(sail_int)(&zghz3465);
    COPY(sail_int)(&zghz3465, z2zE102.ztup1.variants.zSomezIz8izCiz9zK.ztup1);
    bool z2zE103;
    z2zE103 = eq_int(zghz3462, zghz3464);
    bool z3zE98;
    if (z2zE103) {  z3zE98 = eq_int(zghz3463, zghz3465);  } else {  z3zE98 = false;  }
    z3zE97 = z3zE98;
    goto finish_match_196;
  }
case_197: ;
finish_match_196: ;
  z8zE114 = z3zE97;
  KILL(ztuple_z8z5unionz0zzoptionzzIzz8izzCizz9zzKzCz0z5unionz0zzoptionzzIzz8izzCizz9zzKz9)(&z2zE102);
end_function_200: ;
  return z8zE114;
end_block_exception_201: ;

  return false;
}



void finish_sailgen_capBoundsEqual(void)
{
  KILL(sail_int)(&zghz3465);
  KILL(sail_int)(&zghz3464);
  KILL(sail_int)(&zghz3463);
  KILL(sail_int)(&zghz3462);
}

struct zCapability zghz3466;
struct zCapability zghz3467;

void startup_sailgen_setCapAddr(void)
{


}

struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 sailgen_setCapAddr(struct zCapability zc, uint64_t zaddr)
{
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE115;
  struct zCapability zghz3466;
  {
    struct zCapability zghz3467;
    zghz3467 = zc;
    zghz3467.zaddress = zaddr;
    zghz3466 = zghz3467;
  }
  bool zrepresentable;
  zrepresentable = sailgen_capBoundsEqual(zc, zghz3466);
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z3zE95;
  z3zE95.ztup0 = zrepresentable;
  z3zE95.ztup1 = zghz3466;
  z8zE115 = z3zE95;
end_function_194: ;
  return z8zE115;
end_block_exception_195: ;
  struct zCapability z8zE173 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_p = UINT64_C(0xdeadc0de), .zg = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0xdeadc0de), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE172 = { .ztup0 = false, .ztup1 = z8zE173 };
  return z8zE172;
}



void finish_sailgen_setCapAddr(void)
{
}

lbits zghz3468;
lbits zghz3469;
lbits zghz3470;
lbits zghz3471;
struct zArchPerms zghz3472;
lbits zghz3473;
sail_int zghz3474;
sail_int zghz3475;
lbits zghz3476;
lbits zghz3477;
sail_int zghz3478;
lbits zghz3479;

void startup_sailgen_capToString(void)
{
  CREATE(lbits)(&zghz3468);
  CREATE(lbits)(&zghz3469);
  CREATE(lbits)(&zghz3470);
  CREATE(lbits)(&zghz3471);

  CREATE(lbits)(&zghz3473);
  CREATE(sail_int)(&zghz3474);
  CREATE(sail_int)(&zghz3475);
  CREATE(lbits)(&zghz3476);
  CREATE(lbits)(&zghz3477);
  CREATE(sail_int)(&zghz3478);
  CREATE(lbits)(&zghz3479);
}

void sailgen_capToString(sail_string *z8zE116, struct zCapability zcap)
{
  struct ztuple_z8z5stringzCz0z5stringzCz0z5boolz9 z2zE34;
  CREATE(ztuple_z8z5stringzCz0z5stringzCz0z5boolz9)(&z2zE34);
  {
    struct zoptionzIz8bzCbz9zK z2zE29;
    CREATE(zoptionzIz8bzCbz9zK)(&z2zE29);
    sailgen_getCapBoundsBits(&z2zE29, zcap);
    {
      if (z2zE29.kind != Kind_zNonezIz8bzCbz9zK) goto case_179;
      COPY(sail_string)(&((&z2zE34)->ztup0), "0 (malformed)");
      COPY(sail_string)(&((&z2zE34)->ztup1), "0 (malformed)");
      z2zE34.ztup2 = true;
      goto finish_match_177;
    }
  case_179: ;
    {
      /* complete */
      uint64_t zbase;
      zbase = CONVERT_OF(fbits, lbits)(z2zE29.variants.zSomezIz8bzCbz9zK.ztup0, true);
      RECREATE(lbits)(&zghz3476);
      COPY(lbits)(&zghz3476, z2zE29.variants.zSomezIz8bzCbz9zK.ztup1);
      sail_string z2zE32;
      CREATE(sail_string)(&z2zE32);
      {
        RECREATE(lbits)(&zghz3479);
        CONVERT_OF(lbits, fbits)(&zghz3479, zbase, UINT64_C(64) , true);
        string_of_lbits(&z2zE32, zghz3479);
      }
      sail_string z2zE33;
      CREATE(sail_string)(&z2zE33);
      {
        RECREATE(lbits)(&zghz3477);
        {
          int64_t z2zE30;
          z2zE30 = (zcap_len_width + INT64_C(3));
          {
            RECREATE(sail_int)(&zghz3478);
            CONVERT_OF(sail_int, mach_int)(&zghz3478, z2zE30);
            sailgen_zzero_extend(&zghz3477, zghz3478, zghz3476);
          }
        }
        string_of_lbits(&z2zE33, zghz3477);
      }
      COPY(sail_string)(&((&z2zE34)->ztup0), z2zE32);
      COPY(sail_string)(&((&z2zE34)->ztup1), z2zE33);
      z2zE34.ztup2 = false;
      KILL(sail_string)(&z2zE33);
      KILL(sail_string)(&z2zE32);
      goto finish_match_177;
    }
  case_178: ;
  finish_match_177: ;
    KILL(zoptionzIz8bzCbz9zK)(&z2zE29);
  }
  sail_string z3zE76;
  CREATE(sail_string)(&z3zE76);
  {
    sail_string zbase_str;
    CREATE(sail_string)(&zbase_str);
    COPY(sail_string)(&zbase_str, z2zE34.ztup0);
    sail_string ztop_str;
    CREATE(sail_string)(&ztop_str);
    COPY(sail_string)(&ztop_str, z2zE34.ztup1);
    bool zbounds_malformed;
    zbounds_malformed = z2zE34.ztup2;
    sail_string zlen_str;
    CREATE(sail_string)(&zlen_str);
    {
      RECREATE(lbits)(&zghz3473);
      {
        int64_t z2zE97;
        z2zE97 = (zcap_len_width + INT64_C(3));
        RECREATE(sail_int)(&zghz3474);
        sailgen_getCapLength(&zghz3474, zcap);
        {
          RECREATE(sail_int)(&zghz3475);
          CONVERT_OF(sail_int, mach_int)(&zghz3475, z2zE97);
          sailgen_to_bits_unsafe(&zghz3473, zghz3475, zghz3474);
        }
      }
      string_of_lbits(&zlen_str, zghz3473);
    }
    struct ztuple_z8z5stringzCz0z5boolz9 z2zE59;
    CREATE(ztuple_z8z5stringzCz0z5boolz9)(&z2zE59);
    {
      struct zoptionzIRArchPermszK z2zE35;
      CREATE(zoptionzIRArchPermszK)(&z2zE35);
      sailgen_getArchPerms(&z2zE35, zcap);
      {
        if (z2zE35.kind != Kind_zNonezIRArchPermszK) goto case_184;
        COPY(sail_string)(&((&z2zE59)->ztup0), "(malformed)");
        z2zE59.ztup1 = true;
        goto finish_match_182;
      }
    case_184: ;
      {
        /* complete */
        struct zArchPerms zghz3472;
        zghz3472 = z2zE35.variants.zSomezIRArchPermszK;
        sail_string z2zE58;
        CREATE(sail_string)(&z2zE58);
        {
          sail_string z2zE56;
          CREATE(sail_string)(&z2zE56);
          {
            bool z2zE36;
            z2zE36 = zghz3472.zR;
            if (z2zE36) {  COPY(sail_string)(&z2zE56, "R");  } else {  COPY(sail_string)(&z2zE56, "");  }
          }
          sail_string z2zE57;
          CREATE(sail_string)(&z2zE57);
          {
            sail_string z2zE54;
            CREATE(sail_string)(&z2zE54);
            {
              bool z2zE37;
              z2zE37 = zghz3472.zW;
              if (z2zE37) {  COPY(sail_string)(&z2zE54, "W");  } else {  COPY(sail_string)(&z2zE54, "");  }
            }
            sail_string z2zE55;
            CREATE(sail_string)(&z2zE55);
            {
              sail_string z2zE52;
              CREATE(sail_string)(&z2zE52);
              {
                bool z2zE38;
                z2zE38 = zghz3472.zC;
                if (z2zE38) {  COPY(sail_string)(&z2zE52, "C");  } else {  COPY(sail_string)(&z2zE52, "");  }
              }
              sail_string z2zE53;
              CREATE(sail_string)(&z2zE53);
              {
                sail_string z2zE50;
                CREATE(sail_string)(&z2zE50);
                {
                  bool z2zE39;
                  z2zE39 = zghz3472.zX;
                  if (z2zE39) {  COPY(sail_string)(&z2zE50, "X");  } else {  COPY(sail_string)(&z2zE50, "");  }
                }
                sail_string z2zE51;
                CREATE(sail_string)(&z2zE51);
                {
                  sail_string z2zE48;
                  CREATE(sail_string)(&z2zE48);
                  {
                    bool z2zE40;
                    z2zE40 = zghz3472.zLM;
                    if (z2zE40) {  COPY(sail_string)(&z2zE48, "Lm");  } else {  COPY(sail_string)(&z2zE48, "");  }
                  }
                  sail_string z2zE49;
                  CREATE(sail_string)(&z2zE49);
                  {
                    sail_string z2zE46;
                    CREATE(sail_string)(&z2zE46);
                    {
                      bool z2zE41;
                      z2zE41 = zghz3472.zASR;
                      if (z2zE41) {  COPY(sail_string)(&z2zE46, "Asr");  } else {  COPY(sail_string)(&z2zE46, "");  }
                    }
                    sail_string z2zE47;
                    CREATE(sail_string)(&z2zE47);
                    {
                      sail_string z2zE44;
                      CREATE(sail_string)(&z2zE44);
                      {
                        bool z2zE42;
                        z2zE42 = zghz3472.zSL;
                        if (z2zE42) {  COPY(sail_string)(&z2zE44, "Sl");  } else {  COPY(sail_string)(&z2zE44, "");  }
                      }
                      sail_string z2zE45;
                      CREATE(sail_string)(&z2zE45);
                      {
                        bool z2zE43;
                        z2zE43 = zghz3472.zLG;
                        if (z2zE43) {  COPY(sail_string)(&z2zE45, "Lg");  } else {  COPY(sail_string)(&z2zE45, "");  }
                      }
                      concat_str(&z2zE47, z2zE44, z2zE45);
                      KILL(sail_string)(&z2zE45);
                      KILL(sail_string)(&z2zE44);
                    }
                    concat_str(&z2zE49, z2zE46, z2zE47);
                    KILL(sail_string)(&z2zE47);
                    KILL(sail_string)(&z2zE46);
                  }
                  concat_str(&z2zE51, z2zE48, z2zE49);
                  KILL(sail_string)(&z2zE49);
                  KILL(sail_string)(&z2zE48);
                }
                concat_str(&z2zE53, z2zE50, z2zE51);
                KILL(sail_string)(&z2zE51);
                KILL(sail_string)(&z2zE50);
              }
              concat_str(&z2zE55, z2zE52, z2zE53);
              KILL(sail_string)(&z2zE53);
              KILL(sail_string)(&z2zE52);
            }
            concat_str(&z2zE57, z2zE54, z2zE55);
            KILL(sail_string)(&z2zE55);
            KILL(sail_string)(&z2zE54);
          }
          concat_str(&z2zE58, z2zE56, z2zE57);
          KILL(sail_string)(&z2zE57);
          KILL(sail_string)(&z2zE56);
        }
        COPY(sail_string)(&((&z2zE59)->ztup0), z2zE58);
        z2zE59.ztup1 = false;
        KILL(sail_string)(&z2zE58);
        goto finish_match_182;
      }
    case_183: ;
    finish_match_182: ;
      KILL(zoptionzIRArchPermszK)(&z2zE35);
    }
    sail_string z3zE82;
    CREATE(sail_string)(&z3zE82);
    {
      sail_string zarch_perms_str;
      CREATE(sail_string)(&zarch_perms_str);
      COPY(sail_string)(&zarch_perms_str, z2zE59.ztup0);
      bool zperms_malformed;
      zperms_malformed = z2zE59.ztup1;
      struct ztuple_z8z5stringzCz0z5boolz9 z2zE62;
      CREATE(ztuple_z8z5stringzCz0z5boolz9)(&z2zE62);
      {
        bool z2zE61;
        {
          bool z2zE60;
          z2zE60 = sailgen_capReservedValid(zcap);
          z2zE61 = sailgen_not(z2zE60);
        }
        if (z2zE61) {
          struct ztuple_z8z5stringzCz0z5boolz9 z3zE84;
          CREATE(ztuple_z8z5stringzCz0z5boolz9)(&z3zE84);
          COPY(sail_string)(&((&z3zE84)->ztup0), " (has non-zero reserved bits)");
          z3zE84.ztup1 = true;
          COPY(ztuple_z8z5stringzCz0z5boolz9)(&z2zE62, z3zE84);
          KILL(ztuple_z8z5stringzCz0z5boolz9)(&z3zE84);
        } else {
          struct ztuple_z8z5stringzCz0z5boolz9 z3zE83;
          CREATE(ztuple_z8z5stringzCz0z5boolz9)(&z3zE83);
          COPY(sail_string)(&((&z3zE83)->ztup0), "");
          z3zE83.ztup1 = false;
          COPY(ztuple_z8z5stringzCz0z5boolz9)(&z2zE62, z3zE83);
          KILL(ztuple_z8z5stringzCz0z5boolz9)(&z3zE83);
        }
      }
      sail_string z3zE85;
      CREATE(sail_string)(&z3zE85);
      {
        sail_string zres_str;
        CREATE(sail_string)(&zres_str);
        COPY(sail_string)(&zres_str, z2zE62.ztup0);
        bool zreserved_malformed;
        zreserved_malformed = z2zE62.ztup1;
        sail_string zraw_str;
        CREATE(sail_string)(&zraw_str);
        {
          bool z2zE94;
          {
            bool z3zE87;
            if (zbounds_malformed) {  z3zE87 = true;  } else {
              bool z3zE86;
              if (zperms_malformed) {  z3zE86 = true;  } else {  z3zE86 = zreserved_malformed;  }
              z3zE87 = z3zE86;
            }
            z2zE94 = z3zE87;
          }
          if (z2zE94) {
            sail_string z2zE96;
            CREATE(sail_string)(&z2zE96);
            {
              uint64_t z2zE95;
              z2zE95 = sailgen_capToMetadataBits(zcap);
              {
                RECREATE(lbits)(&zghz3471);
                CONVERT_OF(lbits, fbits)(&zghz3471, z2zE95, UINT64_C(64) , true);
                string_of_lbits(&z2zE96, zghz3471);
              }
            }
            concat_str(&zraw_str, " raw:", z2zE96);
            KILL(sail_string)(&z2zE96);
          } else {  COPY(sail_string)(&zraw_str, "");  }
        }
        sail_string zcheri_mode;
        CREATE(sail_string)(&zcheri_mode);
        {
          enum zPointerMode z2zE93;
          z2zE93 = sailgen_getCapMode(zcap);
          {
            if ((zCapPtrMode != z2zE93)) goto case_191;
            COPY(sail_string)(&zcheri_mode, "CapPtrMode");
            goto finish_match_189;
          }
        case_191: ;
          {
            /* complete */
            COPY(sail_string)(&zcheri_mode, "Integer");
            goto finish_match_189;
          }
        case_190: ;
        finish_match_189: ;
        }
        sail_string z2zE92;
        CREATE(sail_string)(&z2zE92);
        {
          sail_string z2zE90;
          CREATE(sail_string)(&z2zE90);
          {
            bool z2zE63;
            z2zE63 = zcap.ztag;
            if (z2zE63) {  COPY(sail_string)(&z2zE90, "1");  } else {  COPY(sail_string)(&z2zE90, "0");  }
          }
          sail_string z2zE91;
          CREATE(sail_string)(&z2zE91);
          {
            sail_string z2zE89;
            CREATE(sail_string)(&z2zE89);
            {
              sail_string z2zE87;
              CREATE(sail_string)(&z2zE87);
              {
                uint64_t z2zE64;
                z2zE64 = zcap.zaddress;
                {
                  RECREATE(lbits)(&zghz3470);
                  CONVERT_OF(lbits, fbits)(&zghz3470, z2zE64, UINT64_C(64) , true);
                  string_of_lbits(&z2zE87, zghz3470);
                }
              }
              sail_string z2zE88;
              CREATE(sail_string)(&z2zE88);
              {
                sail_string z2zE86;
                CREATE(sail_string)(&z2zE86);
                {
                  sail_string z2zE85;
                  CREATE(sail_string)(&z2zE85);
                  {
                    sail_string z2zE84;
                    CREATE(sail_string)(&z2zE84);
                    {
                      sail_string z2zE83;
                      CREATE(sail_string)(&z2zE83);
                      {
                        sail_string z2zE82;
                        CREATE(sail_string)(&z2zE82);
                        {
                          sail_string z2zE81;
                          CREATE(sail_string)(&z2zE81);
                          {
                            sail_string z2zE80;
                            CREATE(sail_string)(&z2zE80);
                            {
                              sail_string z2zE78;
                              CREATE(sail_string)(&z2zE78);
                              {
                                bool z2zE65;
                                z2zE65 = zcap.zsealed;
                                if (z2zE65) {  COPY(sail_string)(&z2zE78, "1");  } else {
                                  COPY(sail_string)(&z2zE78, "0");
                                }
                              }
                              sail_string z2zE79;
                              CREATE(sail_string)(&z2zE79);
                              {
                                sail_string z2zE77;
                                CREATE(sail_string)(&z2zE77);
                                {
                                  sail_string z2zE76;
                                  CREATE(sail_string)(&z2zE76);
                                  {
                                    sail_string z2zE75;
                                    CREATE(sail_string)(&z2zE75);
                                    {
                                      sail_string z2zE73;
                                      CREATE(sail_string)(&z2zE73);
                                      {
                                        uint64_t z2zE66;
                                        z2zE66 = zcap.zsd_perms;
                                        {
                                          RECREATE(lbits)(&zghz3469);
                                          CONVERT_OF(lbits, fbits)(&zghz3469, z2zE66, UINT64_C(4) , true);
                                          string_of_lbits(&z2zE73, zghz3469);
                                        }
                                      }
                                      sail_string z2zE74;
                                      CREATE(sail_string)(&z2zE74);
                                      {
                                        sail_string z2zE72;
                                        CREATE(sail_string)(&z2zE72);
                                        {
                                          sail_string z2zE70;
                                          CREATE(sail_string)(&z2zE70);
                                          {
                                            uint64_t z2zE67;
                                            z2zE67 = zcap.zg;
                                            {
                                              RECREATE(lbits)(&zghz3468);
                                              CONVERT_OF(lbits, fbits)(&zghz3468, z2zE67, UINT64_C(1) , true);
                                              string_of_lbits(&z2zE70, zghz3468);
                                            }
                                          }
                                          sail_string z2zE71;
                                          CREATE(sail_string)(&z2zE71);
                                          {
                                            sail_string z2zE69;
                                            CREATE(sail_string)(&z2zE69);
                                            {
                                              sail_string z2zE68;
                                              CREATE(sail_string)(&z2zE68);
                                              concat_str(&z2zE68, zraw_str, zres_str);
                                              concat_str(&z2zE69, zcheri_mode, z2zE68);
                                              KILL(sail_string)(&z2zE68);
                                            }
                                            concat_str(&z2zE71, " mode:", z2zE69);
                                            KILL(sail_string)(&z2zE69);
                                          }
                                          concat_str(&z2zE72, z2zE70, z2zE71);
                                          KILL(sail_string)(&z2zE71);
                                          KILL(sail_string)(&z2zE70);
                                        }
                                        concat_str(&z2zE74, " level:", z2zE72);
                                        KILL(sail_string)(&z2zE72);
                                      }
                                      concat_str(&z2zE75, z2zE73, z2zE74);
                                      KILL(sail_string)(&z2zE74);
                                      KILL(sail_string)(&z2zE73);
                                    }
                                    concat_str(&z2zE76, " sdperms:", z2zE75);
                                    KILL(sail_string)(&z2zE75);
                                  }
                                  concat_str(&z2zE77, zarch_perms_str, z2zE76);
                                  KILL(sail_string)(&z2zE76);
                                }
                                concat_str(&z2zE79, " perms:", z2zE77);
                                KILL(sail_string)(&z2zE77);
                              }
                              concat_str(&z2zE80, z2zE78, z2zE79);
                              KILL(sail_string)(&z2zE79);
                              KILL(sail_string)(&z2zE78);
                            }
                            concat_str(&z2zE81, " sealed:", z2zE80);
                            KILL(sail_string)(&z2zE80);
                          }
                          concat_str(&z2zE82, zlen_str, z2zE81);
                          KILL(sail_string)(&z2zE81);
                        }
                        concat_str(&z2zE83, " length:", z2zE82);
                        KILL(sail_string)(&z2zE82);
                      }
                      concat_str(&z2zE84, ztop_str, z2zE83);
                      KILL(sail_string)(&z2zE83);
                    }
                    concat_str(&z2zE85, " top:", z2zE84);
                    KILL(sail_string)(&z2zE84);
                  }
                  concat_str(&z2zE86, zbase_str, z2zE85);
                  KILL(sail_string)(&z2zE85);
                }
                concat_str(&z2zE88, " base:", z2zE86);
                KILL(sail_string)(&z2zE86);
              }
              concat_str(&z2zE89, z2zE87, z2zE88);
              KILL(sail_string)(&z2zE88);
              KILL(sail_string)(&z2zE87);
            }
            concat_str(&z2zE91, " address:", z2zE89);
            KILL(sail_string)(&z2zE89);
          }
          concat_str(&z2zE92, z2zE90, z2zE91);
          KILL(sail_string)(&z2zE91);
          KILL(sail_string)(&z2zE90);
        }
        concat_str(&z3zE85, "t:", z2zE92);
        KILL(sail_string)(&z2zE92);
        KILL(sail_string)(&zcheri_mode);
        KILL(sail_string)(&zraw_str);
        KILL(sail_string)(&zres_str);
        goto finish_match_187;
      }
    case_188: ;
      sail_match_failure("capToString");
    finish_match_187: ;
      COPY(sail_string)(&z3zE82, z3zE85);
      KILL(sail_string)(&z3zE85);
      KILL(ztuple_z8z5stringzCz0z5boolz9)(&z2zE62);
      KILL(sail_string)(&zarch_perms_str);
      goto finish_match_185;
    }
  case_186: ;
    sail_match_failure("capToString");
  finish_match_185: ;
    COPY(sail_string)(&z3zE76, z3zE82);
    KILL(sail_string)(&z3zE82);
    KILL(ztuple_z8z5stringzCz0z5boolz9)(&z2zE59);
    KILL(sail_string)(&zlen_str);
    KILL(sail_string)(&ztop_str);
    KILL(sail_string)(&zbase_str);
    goto finish_match_180;
  }
case_181: ;
  sail_match_failure("capToString");
finish_match_180: ;
  COPY(sail_string)((*(&z8zE116)), z3zE76);
  KILL(sail_string)(&z3zE76);
  KILL(ztuple_z8z5stringzCz0z5stringzCz0z5boolz9)(&z2zE34);
end_function_192: ;
  goto end_function_831;
end_block_exception_193: ;
  goto end_function_831;
end_function_831: ;
}



void finish_sailgen_capToString(void)
{
  KILL(lbits)(&zghz3479);
  KILL(sail_int)(&zghz3478);
  KILL(lbits)(&zghz3477);
  KILL(lbits)(&zghz3476);
  KILL(sail_int)(&zghz3475);
  KILL(sail_int)(&zghz3474);
  KILL(lbits)(&zghz3473);
  KILL(lbits)(&zghz3471);
  KILL(lbits)(&zghz3470);
  KILL(lbits)(&zghz3469);
  KILL(lbits)(&zghz3468);
}

struct zCapability zghz3480;
sail_int zghz3481;
lbits zghz3482;
lbits zghz3483;
sail_int zghz3484;
lbits zghz3485;
lbits zghz3486;
lbits zghz3487;
lbits zghz3488;

void startup_sailgen_getRepresentableAlignmentMask(void)
{

  CREATE(sail_int)(&zghz3481);
  CREATE(lbits)(&zghz3482);
  CREATE(lbits)(&zghz3483);
  CREATE(sail_int)(&zghz3484);
  CREATE(lbits)(&zghz3485);
  CREATE(lbits)(&zghz3486);
  CREATE(lbits)(&zghz3487);
  CREATE(lbits)(&zghz3488);
}

uint64_t sailgen_getRepresentableAlignmentMask(uint64_t zlen)
{
  uint64_t z8zE117;
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z2zE23;
  {
    RECREATE(lbits)(&zghz3486);
    {
      RECREATE(lbits)(&zghz3487);
      CONVERT_OF(lbits, fbits)(&zghz3487, UINT64_C(0b0), UINT64_C(1) , true);
      RECREATE(lbits)(&zghz3488);
      CONVERT_OF(lbits, fbits)(&zghz3488, zlen, UINT64_C(64) , true);
      append(&zghz3486, zghz3487, zghz3488);
    }
    z2zE23 = sailgen_setCapBounds(zroot_cap, UINT64_C(0x0000000000000000), zghz3486);
  }
  uint64_t z3zE68;
  {
    bool z_exact;
    z_exact = z2zE23.ztup0;
    struct zCapability zghz3480;
    zghz3480 = z2zE23.ztup1;
    bool z2zE24;
    z2zE24 = zghz3480.zinternal_exponent;
    if (z2zE24) {
      int64_t ze;
      ze = zghz3480.zE;
      bool z2zE25;
      z2zE25 = (ze >= INT64_C(0));
      unit z3zE70;
      z3zE70 = sail_assert(z2zE25, "model/cheri/cheri_cap_common.sail:705.17-705.18");
      uint64_t z2zE28;
      {
        sbits z2zE27;
        {
          int64_t z2zE26;
          z2zE26 = (ze + zcap_xe_width);
          {
            RECREATE(sail_int)(&zghz3484);
            CONVERT_OF(sail_int, mach_int)(&zghz3484, z2zE26);
            RECREATE(lbits)(&zghz3485);
            sailgen_ones(&zghz3485, zghz3484);
            z2zE27 = CONVERT_OF(sbits, lbits)(zghz3485, true);
          }
        }
        {
          RECREATE(sail_int)(&zghz3481);
          CONVERT_OF(sail_int, mach_int)(&zghz3481, INT64_C(64));
          RECREATE(lbits)(&zghz3482);
          CONVERT_OF(lbits, sbits)(&zghz3482, z2zE27, true);
          RECREATE(lbits)(&zghz3483);
          sailgen_zzero_extend(&zghz3483, zghz3481, zghz3482);
          z2zE28 = CONVERT_OF(fbits, lbits)(zghz3483, true);
        }
      }
      z3zE68 = (~(z2zE28) & UINT64_C(0xFFFFFFFFFFFFFFFF));
    } else {  z3zE68 = UINT64_C(0xFFFFFFFFFFFFFFFF);  }
    goto finish_match_173;
  }
case_174: ;
  sail_match_failure("getRepresentableAlignmentMask");
finish_match_173: ;
  z8zE117 = z3zE68;
end_function_175: ;
  return z8zE117;
end_block_exception_176: ;

  return UINT64_C(0xdeadc0de);
}



void finish_sailgen_getRepresentableAlignmentMask(void)
{
  KILL(lbits)(&zghz3488);
  KILL(lbits)(&zghz3487);
  KILL(lbits)(&zghz3486);
  KILL(lbits)(&zghz3485);
  KILL(sail_int)(&zghz3484);
  KILL(lbits)(&zghz3483);
  KILL(lbits)(&zghz3482);
  KILL(sail_int)(&zghz3481);
}

uint64_t sailgen_getRepresentableLength(uint64_t zlen)
{
  uint64_t z8zE118;
  uint64_t zm;
  zm = sailgen_getRepresentableAlignmentMask(zlen);
  uint64_t z2zE21;
  {
    uint64_t z2zE20;
    z2zE20 = (~(zm) & UINT64_C(0xFFFFFFFFFFFFFFFF));
    z2zE21 = ((zlen + z2zE20) & UINT64_C(0xFFFFFFFFFFFFFFFF));
  }
  z8zE118 = (z2zE21 & zm);
end_function_171: ;
  return z8zE118;
end_block_exception_172: ;

  return UINT64_C(0xdeadc0de);
}

lbits zghz3489;
struct zCapability zghz3490;
struct zCapability zghz3491;
sail_int zghz3492;
lbits zghz3493;
sail_int zghz3494;
lbits zghz3495;

void startup_sailgen_doCSetBounds(void)
{
  CREATE(lbits)(&zghz3489);


  CREATE(sail_int)(&zghz3492);
  CREATE(lbits)(&zghz3493);
  CREATE(sail_int)(&zghz3494);
  CREATE(lbits)(&zghz3495);
}

struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 sailgen_doCSetBounds(struct zCapability zinput, lbits zreq_len)
{
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE119;
  uint64_t znewBase;
  znewBase = zinput.zaddress;
  RECREATE(lbits)(&zghz3489);
  {
    RECREATE(lbits)(&zghz3493);
    {
      RECREATE(sail_int)(&zghz3494);
      CONVERT_OF(sail_int, mach_int)(&zghz3494, INT64_C(65));
      RECREATE(lbits)(&zghz3495);
      CONVERT_OF(lbits, fbits)(&zghz3495, znewBase, UINT64_C(64) , true);
      sailgen_zzero_extend(&zghz3493, zghz3494, zghz3495);
    }
    add_bits(&zghz3489, zghz3493, zreq_len);
  }
  bool zinBounds;
  {
    RECREATE(sail_int)(&zghz3492);
    sail_unsigned(&zghz3492, zreq_len);
    zinBounds = sailgen_inCapBoundsNoWrap(zinput, znewBase, zghz3492);
  }
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z2zE14;
  z2zE14 = sailgen_setCapBounds(zinput, znewBase, zghz3489);
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z3zE63;
  {
    bool zexact;
    zexact = z2zE14.ztup0;
    struct zCapability zghz3490;
    zghz3490 = z2zE14.ztup1;
    bool zcond;
    {
      bool z2zE17;
      z2zE17 = sailgen_not(zinBounds);
      bool z3zE65;
      if (z2zE17) {  z3zE65 = true;  } else {
        bool z2zE16;
        z2zE16 = sailgen_capIsMalformed(zghz3490);
        bool z3zE64;
        if (z2zE16) {  z3zE64 = true;  } else {  z3zE64 = sailgen_capIsSealed(zghz3490);  }
        z3zE65 = z3zE64;
      }
      zcond = z3zE65;
    }
    struct zCapability zghz3491;
    zghz3491 = sailgen_clearTagIf(zghz3490, zcond);
    struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z3zE66;
    z3zE66.ztup0 = zexact;
    z3zE66.ztup1 = zghz3491;
    z3zE63 = z3zE66;
    goto finish_match_167;
  }
case_168: ;
  sail_match_failure("doCSetBounds");
finish_match_167: ;
  z8zE119 = z3zE63;
end_function_169: ;
  return z8zE119;
end_block_exception_170: ;
  struct zCapability z8zE175 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_p = UINT64_C(0xdeadc0de), .zg = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0xdeadc0de), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE174 = { .ztup0 = false, .ztup1 = z8zE175 };
  return z8zE174;
}



void finish_sailgen_doCSetBounds(void)
{
  KILL(lbits)(&zghz3495);
  KILL(sail_int)(&zghz3494);
  KILL(lbits)(&zghz3493);
  KILL(sail_int)(&zghz3492);
  KILL(lbits)(&zghz3489);
}

struct zCapability zghz3496;
struct zCapability zghz3497;
struct zCapability zghz3498;
struct zCapability zghz3499;
struct zCapability zghz3500;
struct zArchPerms zghz3501;
lbits zghz3502;
lbits zghz3503;
lbits zghz3504;

void startup_sailgen_main(void)
{






  CREATE(lbits)(&zghz3502);
  CREATE(lbits)(&zghz3503);
  CREATE(lbits)(&zghz3504);
}

unit sailgen_main(unit z3zE57)
{
  unit z8zE120;
  zTestCap = znull_cap;
  unit z3zE58;
  z3zE58 = UNIT;
  struct zCapability zghz3496;
  zghz3496 = zroot_cap;
  struct zCapability zghz3497;
  {
    bool z2zE12;
    z2zE12 = zTestCap.ztag;
    RECREATE(lbits)(&zghz3502);
    {
      RECREATE(lbits)(&zghz3503);
      CONVERT_OF(lbits, fbits)(&zghz3503, zTestAddr, UINT64_C(64) , true);
      RECREATE(lbits)(&zghz3504);
      CONVERT_OF(lbits, fbits)(&zghz3504, zTestAddr, UINT64_C(64) , true);
      append(&zghz3502, zghz3503, zghz3504);
    }
    zghz3497 = sailgen_bitsToCap(z2zE12, zghz3502);
  }
  uint64_t zcap_bits;
  zcap_bits = sailgen_capToMetadataBits(zghz3497);
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z2zE7;
  z2zE7 = sailgen_doCSetBounds(zTestCap, zTestLen);
  unit z3zE59;
  {
    bool zexact;
    zexact = z2zE7.ztup0;
    struct zCapability zghz3498;
    zghz3498 = z2zE7.ztup1;
    struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z2zE8;
    z2zE8 = sailgen_setCapAddr(zTestCap, zTestAddr);
    unit z3zE60;
    {
      bool zrepresentable;
      zrepresentable = z2zE8.ztup0;
      struct zCapability zghz3499;
      zghz3499 = z2zE8.ztup1;
      struct zoptionzIz8bzCbz9zK zbounds_bits;
      CREATE(zoptionzIz8bzCbz9zK)(&zbounds_bits);
      sailgen_getCapBoundsBits(&zbounds_bits, zTestCap);
      struct zoptionzIz8izCiz9zK zbounds;
      CREATE(zoptionzIz8izCiz9zK)(&zbounds);
      sailgen_getCapBounds(&zbounds, zTestCap);
      enum zPointerMode zmode;
      zmode = sailgen_getCapMode(zTestCap);
      sail_string zcap_str;
      CREATE(sail_string)(&zcap_str);
      sailgen_capToString(&zcap_str, zTestCap);
      struct zoptionzIz8RArchPermszCEPointerModez5z9zK zperms_mode;
      CREATE(zoptionzIz8RArchPermszCEPointerModez5z9zK)(&zperms_mode);
      sailgen_getCapPermsAndMode(&zperms_mode, zTestCap);
      struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 zlegalizzed;
      {
        struct zArchPerms zghz3501;
        zghz3501 = sailgen_getArchPermsLegalizzed(zTestCap);
        enum zPointerMode z2zE11;
        z2zE11 = sailgen_getCapMode(zTestCap);
        zlegalizzed = sailgen_legalizzePermsAndMode(zghz3501, z2zE11);
      }
      struct zCapability zghz3500;
      zghz3500 = sailgen_setCapPermsAndMode(zTestCap, zlegalizzed);
      bool zbm;
      zbm = sailgen_boundsMalformed(zTestCap);
      bool zpm;
      zpm = sailgen_permsMalformed(zTestCap);
      bool zrv;
      zrv = sailgen_capReservedValid(zTestCap);
      bool zcm;
      zcm = sailgen_capIsMalformed(zTestCap);
      bool zap_valid;
      {
        uint64_t z2zE9;
        z2zE9 = zTestCap.zap_p;
        zap_valid = sailgen_ap_p_valid_bits(z2zE9);
      }
      uint64_t zlen;
      zlen = sailgen_getRepresentableLength(zTestAddr);
      uint64_t zmask;
      zmask = sailgen_getRepresentableAlignmentMask(zTestAddr);
      z3zE60 = UNIT;
      KILL(zoptionzIz8RArchPermszCEPointerModez5z9zK)(&zperms_mode);
      KILL(sail_string)(&zcap_str);
      KILL(zoptionzIz8izCiz9zK)(&zbounds);
      KILL(zoptionzIz8bzCbz9zK)(&zbounds_bits);
      goto finish_match_163;
    }
  case_164: ;
    sail_match_failure("main");
  finish_match_163: ;
    z3zE59 = z3zE60;
    goto finish_match_161;
  }
case_162: ;
  sail_match_failure("main");
finish_match_161: ;
  z8zE120 = z3zE59;
end_function_165: ;
  return z8zE120;
end_block_exception_166: ;

  return UNIT;
}



void finish_sailgen_main(void)
{
  KILL(lbits)(&zghz3504);
  KILL(lbits)(&zghz3503);
  KILL(lbits)(&zghz3502);
}

struct zCapability zghz3505;
sail_int zghz3506;
lbits zghz3507;

void startup_sailgen_initializze_registers(void)
{

  CREATE(sail_int)(&zghz3506);
  CREATE(lbits)(&zghz3507);
}

unit sailgen_initializze_registers(unit z3zE51)
{
  unit z8zE121;
  struct zCapability zghz3505;
  zghz3505.zB = UINT64_C(0b00000000000000);
  RECREATE(sail_int)(&zghz3506);
  CONVERT_OF(sail_int, mach_int)(&zghz3506, INT64_C(-11));
  zghz3505.zE = CONVERT_OF(mach_int, sail_int)(zghz3506);
  zghz3505.zT = UINT64_C(0b00000000000000);
  zghz3505.zaddress = UINT64_C(0x0000000000000000);
  zghz3505.zap_p = UINT64_C(0b000000000);
  zghz3505.zg = UINT64_C(0b0);
  zghz3505.zinternal_exponent = false;
  zghz3505.zreserved_0 = UINT64_C(0b000000000000000);
  zghz3505.zreserved_1 = UINT64_C(0b0000000);
  zghz3505.zsd_perms = UINT64_C(0x0);
  zghz3505.zsealed = false;
  zghz3505.ztag = false;
  zTestCap = zghz3505;
  unit z3zE55;
  z3zE55 = UNIT;
  zTestAddr = UINT64_C(0x0000000000000000);
  unit z3zE54;
  z3zE54 = UNIT;
  RECREATE(lbits)(&zghz3507);
  CONVERT_OF(lbits, fbits)(&zghz3507, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3507, zghz3507, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zTestLen, zghz3507);
  z8zE121 = UNIT;
end_function_159: ;
  return z8zE121;
end_block_exception_160: ;

  return UNIT;
}



void finish_sailgen_initializze_registers(void)
{
  KILL(lbits)(&zghz3507);
  KILL(sail_int)(&zghz3506);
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
  startup_sailgen_to_bits_unsafe();
  startup_sailgen_z8operatorz0zI_uz9();
  startup_sailgen_z8operatorz0zK_uz9();
  startup_sailgen_Mk_EncMetadata_32();
  startup_sailgen__update_EncMetadata_32_AP_P();
  startup_sailgen__update_EncMetadata_32_BE();
  startup_sailgen__update_EncMetadata_32_Bm();
  startup_sailgen__update_EncMetadata_32_CT();
  startup_sailgen__update_EncMetadata_32_EF();
  startup_sailgen__update_EncMetadata_32_G();
  startup_sailgen__update_EncMetadata_32_LE();
  startup_sailgen__update_EncMetadata_32_SDP();
  startup_sailgen__update_EncMetadata_32_TE();
  startup_sailgen__update_EncMetadata_32_Tm();
  startup_sailgen__update_EncMetadata_32_reserved_0();
  startup_sailgen__update_EncMetadata_32_reserved_1();
  startup_sailgen_ap_p_encdec_32_forwards();
  startup_sailgen_ap_p_encdec_32_forwards_infallible();
  startup_sailgen_ap_p_encdec_32_backwards();
  startup_sailgen_ap_p_encdec_32_backwards_infallible();
  startup_sailgen_legalizzePermsAndMode_32();
  startup_sailgen_Mk_EncMetadata_64();
  startup_sailgen__update_EncMetadata_64_AP_P();
  startup_sailgen__update_EncMetadata_64_BE();
  startup_sailgen__update_EncMetadata_64_Bm();
  startup_sailgen__update_EncMetadata_64_CT();
  startup_sailgen__update_EncMetadata_64_EF();
  startup_sailgen__update_EncMetadata_64_G();
  startup_sailgen__update_EncMetadata_64_SDP();
  startup_sailgen__update_EncMetadata_64_TE();
  startup_sailgen__update_EncMetadata_64_Tm();
  startup_sailgen__update_EncMetadata_64_reserved_0();
  startup_sailgen__update_EncMetadata_64_reserved_1();
  startup_sailgen_ap_p_encdec_64_forwards();
  startup_sailgen_ap_p_encdec_64_forwards_infallible();
  startup_sailgen_legalizzePermsAndMode_64();
  startup_sailgen_dec_EncMetadata();
  startup_sailgen_enc_EncMetadata();
  startup_sailgen_ap_p_encode();
  startup_sailgen_setMetadataLE();
  startup_sailgen_undefined_Capability();
  startup_sailgen_bitsToCap();
  startup_sailgen_capToMetadataBits();
  startup_sailgen_boundsMalformed();
  startup_sailgen_getCapBoundsBits();
  startup_sailgen_getCapBounds();
  startup_sailgen_setCapBounds();
  startup_sailgen_setCapPermsAndMode();
  startup_sailgen_getArchPerms();
  startup_sailgen_getArchPermsLegalizzed();
  startup_sailgen_getCapLength();
  startup_sailgen_inCapBoundsNoWrap();
  startup_sailgen_clearTagIf();
  startup_sailgen_capBoundsEqual();
  startup_sailgen_setCapAddr();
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
  CREATE(lbits)(&zTestLen);
  sailgen_initializze_registers(UNIT);
}

void model_fini(void)
{
  KILL(lbits)(&zTestLen);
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
  finish_sailgen_to_bits();
  finish_sailgen_to_bits_unsafe();
  finish_sailgen_z8operatorz0zI_uz9();
  finish_sailgen_z8operatorz0zK_uz9();
  finish_sailgen_Mk_EncMetadata_32();
  finish_sailgen__update_EncMetadata_32_AP_P();
  finish_sailgen__update_EncMetadata_32_BE();
  finish_sailgen__update_EncMetadata_32_Bm();
  finish_sailgen__update_EncMetadata_32_CT();
  finish_sailgen__update_EncMetadata_32_EF();
  finish_sailgen__update_EncMetadata_32_G();
  finish_sailgen__update_EncMetadata_32_LE();
  finish_sailgen__update_EncMetadata_32_SDP();
  finish_sailgen__update_EncMetadata_32_TE();
  finish_sailgen__update_EncMetadata_32_Tm();
  finish_sailgen__update_EncMetadata_32_reserved_0();
  finish_sailgen__update_EncMetadata_32_reserved_1();
  finish_sailgen_ap_p_encdec_32_forwards();
  finish_sailgen_ap_p_encdec_32_forwards_infallible();
  finish_sailgen_ap_p_encdec_32_backwards();
  finish_sailgen_ap_p_encdec_32_backwards_infallible();
  finish_sailgen_legalizzePermsAndMode_32();
  finish_sailgen_Mk_EncMetadata_64();
  finish_sailgen__update_EncMetadata_64_AP_P();
  finish_sailgen__update_EncMetadata_64_BE();
  finish_sailgen__update_EncMetadata_64_Bm();
  finish_sailgen__update_EncMetadata_64_CT();
  finish_sailgen__update_EncMetadata_64_EF();
  finish_sailgen__update_EncMetadata_64_G();
  finish_sailgen__update_EncMetadata_64_SDP();
  finish_sailgen__update_EncMetadata_64_TE();
  finish_sailgen__update_EncMetadata_64_Tm();
  finish_sailgen__update_EncMetadata_64_reserved_0();
  finish_sailgen__update_EncMetadata_64_reserved_1();
  finish_sailgen_ap_p_encdec_64_forwards();
  finish_sailgen_ap_p_encdec_64_forwards_infallible();
  finish_sailgen_legalizzePermsAndMode_64();
  finish_sailgen_dec_EncMetadata();
  finish_sailgen_enc_EncMetadata();
  finish_sailgen_ap_p_encode();
  finish_sailgen_setMetadataLE();
  finish_sailgen_undefined_Capability();
  finish_sailgen_bitsToCap();
  finish_sailgen_capToMetadataBits();
  finish_sailgen_boundsMalformed();
  finish_sailgen_getCapBoundsBits();
  finish_sailgen_getCapBounds();
  finish_sailgen_setCapBounds();
  finish_sailgen_setCapPermsAndMode();
  finish_sailgen_getArchPerms();
  finish_sailgen_getArchPermsLegalizzed();
  finish_sailgen_getCapLength();
  finish_sailgen_inCapBoundsNoWrap();
  finish_sailgen_clearTagIf();
  finish_sailgen_capBoundsEqual();
  finish_sailgen_setCapAddr();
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
