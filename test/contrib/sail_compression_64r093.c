#include "sail.h"
#include "sail_config.h"
#include "rts.h"
#include "elf.h"
#ifdef __cplusplus
extern "C" {
#endif
void (*sail_rts_set_coverage_file)(const char *) = NULL;
#include "sail_compression_64r093.h"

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

static bool EQUAL(zExecutionMode)(enum zExecutionMode op1, enum zExecutionMode op2) {
  return op1 == op2;
}

static enum zExecutionMode UNDEFINED(zExecutionMode)(unit u) { return zIntPtrMode; }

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
  rop->zAP_M = op.zAP_M;
  rop->zBE = op.zBE;
  rop->zBm = op.zBm;
  rop->zCL = op.zCL;
  rop->zCT = op.zCT;
  rop->zEF = op.zEF;
  rop->zL8 = op.zL8;
  rop->zSDP = op.zSDP;
  rop->zTE = op.zTE;
  rop->zTm = op.zTm;
  rop->zreserved_0 = op.zreserved_0;
  rop->zreserved_1 = op.zreserved_1;
}

static bool EQUAL(zEncMetadata)(struct zEncMetadata op1, struct zEncMetadata op2) {
  return EQUAL(fbits)(op1.zAP_M, op2.zAP_M) && EQUAL(fbits)(op1.zBE, op2.zBE) && EQUAL(fbits)(op1.zBm, op2.zBm) && EQUAL(fbits)(op1.zCL, op2.zCL) && EQUAL(fbits)(op1.zCT, op2.zCT) && EQUAL(fbits)(op1.zEF, op2.zEF) && EQUAL(fbits)(op1.zL8, op2.zL8) && EQUAL(fbits)(op1.zSDP, op2.zSDP) && EQUAL(fbits)(op1.zTE, op2.zTE) && EQUAL(fbits)(op1.zTm, op2.zTm) && EQUAL(fbits)(op1.zreserved_0, op2.zreserved_0) && EQUAL(fbits)(op1.zreserved_1, op2.zreserved_1);
}

static bool EQUAL(zClearRegSet)(enum zClearRegSet op1, enum zClearRegSet op2) {
  return op1 == op2;
}

static enum zClearRegSet UNDEFINED(zClearRegSet)(unit u) { return zGPRegs; }

static void COPY(zCapability)(struct zCapability *rop, const struct zCapability op) {
  rop->zB = op.zB;
  rop->zE = op.zE;
  rop->zT = op.zT;
  rop->zaddress = op.zaddress;
  rop->zap_m = op.zap_m;
  rop->zcl = op.zcl;
  rop->zinternal_exponent = op.zinternal_exponent;
  rop->zreserved_0 = op.zreserved_0;
  rop->zreserved_1 = op.zreserved_1;
  rop->zsd_perms = op.zsd_perms;
  rop->zsealed = op.zsealed;
  rop->ztag = op.ztag;
}

static bool EQUAL(zCapability)(struct zCapability op1, struct zCapability op2) {
  return EQUAL(fbits)(op1.zB, op2.zB) && EQUAL(mach_int)(op1.zE, op2.zE) && EQUAL(fbits)(op1.zT, op2.zT) && EQUAL(fbits)(op1.zaddress, op2.zaddress) && EQUAL(fbits)(op1.zap_m, op2.zap_m) && EQUAL(fbits)(op1.zcl, op2.zcl) && EQUAL(bool)(op1.zinternal_exponent, op2.zinternal_exponent) && EQUAL(fbits)(op1.zreserved_0, op2.zreserved_0) && EQUAL(fbits)(op1.zreserved_1, op2.zreserved_1) && EQUAL(fbits)(op1.zsd_perms, op2.zsd_perms) && EQUAL(bool)(op1.zsealed, op2.zsealed) && EQUAL(bool)(op1.ztag, op2.ztag);
}

static bool EQUAL(zCapEx)(enum zCapEx op1, enum zCapEx op2) {
  return op1 == op2;
}

static enum zCapEx UNDEFINED(zCapEx)(unit u) { return zCapEx_TagViolation; }

static bool EQUAL(zCapCheckType)(enum zCapCheckType op1, enum zCapCheckType op2) {
  return op1 == op2;
}

static enum zCapCheckType UNDEFINED(zCapCheckType)(unit u) { return zCapCheckType_Inst; }

static bool EQUAL(zCPtrCmpOp)(enum zCPtrCmpOp op1, enum zCPtrCmpOp op2) {
  return op1 == op2;
}

static enum zCPtrCmpOp UNDEFINED(zCPtrCmpOp)(unit u) { return zCEQ; }

static void COPY(zArchPerms)(struct zArchPerms *rop, const struct zArchPerms op) {
  rop->zASR = op.zASR;
  rop->zC = op.zC;
  rop->zEL = op.zEL;
  rop->zLM = op.zLM;
  rop->zR = op.zR;
  rop->zSL = op.zSL;
  rop->zW = op.zW;
  rop->zX = op.zX;
}

static bool EQUAL(zArchPerms)(struct zArchPerms op1, struct zArchPerms op2) {
  return EQUAL(bool)(op1.zASR, op2.zASR) && EQUAL(bool)(op1.zC, op2.zC) && EQUAL(bool)(op1.zEL, op2.zEL) && EQUAL(bool)(op1.zLM, op2.zLM) && EQUAL(bool)(op1.zR, op2.zR) && EQUAL(bool)(op1.zSL, op2.zSL) && EQUAL(bool)(op1.zW, op2.zW) && EQUAL(bool)(op1.zX, op2.zX);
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

static void COPY(ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9)(struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 *rop, const struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 op) {
  rop->ztup0 = op.ztup0;
  rop->ztup1 = op.ztup1;
}

static bool EQUAL(ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9)(struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 op1, struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 op2) {
  return EQUAL(zArchPerms)(op1.ztup0, op2.ztup0) && EQUAL(zExecutionMode)(op1.ztup1, op2.ztup1);
}

static void CREATE(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(struct zoptionzIz8RArchPermszCEExecutionModez5z9zK *op) {
  op->kind = Kind_zNonezIz8RArchPermszCEExecutionModez5z9zK;
}

static void RECREATE(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(struct zoptionzIz8RArchPermszCEExecutionModez5z9zK *op) {

}

static void KILL(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(struct zoptionzIz8RArchPermszCEExecutionModez5z9zK *op) {

}

static void COPY(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(struct zoptionzIz8RArchPermszCEExecutionModez5z9zK *rop, struct zoptionzIz8RArchPermszCEExecutionModez5z9zK op) {
  ;
  rop->kind = op.kind;
  switch (op.kind) {
  case Kind_zNonezIz8RArchPermszCEExecutionModez5z9zK: {
    rop->variants.zNonezIz8RArchPermszCEExecutionModez5z9zK = op.variants.zNonezIz8RArchPermszCEExecutionModez5z9zK;
    break;
  }
  case Kind_zSomezIz8RArchPermszCEExecutionModez5z9zK: {
    rop->variants.zSomezIz8RArchPermszCEExecutionModez5z9zK = op.variants.zSomezIz8RArchPermszCEExecutionModez5z9zK;
    break;
  }
  }
}

static bool EQUAL(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(struct zoptionzIz8RArchPermszCEExecutionModez5z9zK op1, struct zoptionzIz8RArchPermszCEExecutionModez5z9zK op2) {
  if (op1.kind != op2.kind) {
    return false;
  }
  switch (op1.kind) {
  case Kind_zNonezIz8RArchPermszCEExecutionModez5z9zK: {
    return EQUAL(unit)(op1.variants.zNonezIz8RArchPermszCEExecutionModez5z9zK, op2.variants.zNonezIz8RArchPermszCEExecutionModez5z9zK);
    break;
  }
  case Kind_zSomezIz8RArchPermszCEExecutionModez5z9zK: {
    return EQUAL(ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9)(op1.variants.zSomezIz8RArchPermszCEExecutionModez5z9zK, op2.variants.zSomezIz8RArchPermszCEExecutionModez5z9zK);
    break;
  }
  }
  return false;
}

static void sailgen_NonezIz8RArchPermszCEExecutionModez5z9zK(struct zoptionzIz8RArchPermszCEExecutionModez5z9zK *rop, unit op) {

  rop->kind = Kind_zNonezIz8RArchPermszCEExecutionModez5z9zK;
  rop->variants.zNonezIz8RArchPermszCEExecutionModez5z9zK = op;
}

static void sailgen_SomezIz8RArchPermszCEExecutionModez5z9zK(struct zoptionzIz8RArchPermszCEExecutionModez5z9zK *rop, struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 op) {

  rop->kind = Kind_zSomezIz8RArchPermszCEExecutionModez5z9zK;
  rop->variants.zSomezIz8RArchPermszCEExecutionModez5z9zK = op;
}

static void COPY(ztuple_z8z5enumz0zzExecutionModezCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolz9)(struct ztuple_z8z5enumz0zzExecutionModezCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolz9 *rop, const struct ztuple_z8z5enumz0zzExecutionModezCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolz9 op) {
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

static bool EQUAL(ztuple_z8z5enumz0zzExecutionModezCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolz9)(struct ztuple_z8z5enumz0zzExecutionModezCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolz9 op1, struct ztuple_z8z5enumz0zzExecutionModezCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolz9 op2) {
  return EQUAL(zExecutionMode)(op1.ztup0, op2.ztup0) && EQUAL(bool)(op1.ztup1, op2.ztup1) && EQUAL(bool)(op1.ztup2, op2.ztup2) && EQUAL(bool)(op1.ztup3, op2.ztup3) && EQUAL(bool)(op1.ztup4, op2.ztup4) && EQUAL(bool)(op1.ztup5, op2.ztup5) && EQUAL(bool)(op1.ztup6, op2.ztup6) && EQUAL(bool)(op1.ztup7, op2.ztup7) && EQUAL(bool)(op1.ztup8, op2.ztup8);
}

static void COPY(ztuple_z8z5bv1zCz0z5bv2zCz0z5bv2z9)(struct ztuple_z8z5bv1zCz0z5bv2zCz0z5bv2z9 *rop, const struct ztuple_z8z5bv1zCz0z5bv2zCz0z5bv2z9 op) {
  rop->ztup0 = op.ztup0;
  rop->ztup1 = op.ztup1;
  rop->ztup2 = op.ztup2;
}

static bool EQUAL(ztuple_z8z5bv1zCz0z5bv2zCz0z5bv2z9)(struct ztuple_z8z5bv1zCz0z5bv2zCz0z5bv2z9 op1, struct ztuple_z8z5bv1zCz0z5bv2zCz0z5bv2z9 op2) {
  return EQUAL(fbits)(op1.ztup0, op2.ztup0) && EQUAL(fbits)(op1.ztup1, op2.ztup1) && EQUAL(fbits)(op1.ztup2, op2.ztup2);
}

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


int64_t zcap_AP_M_width_32;


bool zcap_use_L8_32;


uint64_t znull_ap_m_32;


uint64_t zinfinite_ap_m_32;


int64_t zlog2_cap_sizze_64;


int64_t zcap_sd_perms_width_64;


int64_t zcap_reserved_1_width_64;


int64_t zcap_reserved_0_width_64;


int64_t zcap_mantissa_width_64;


int64_t zcap_E_width_64;


int64_t zcap_AP_M_width_64;


bool zcap_use_L8_64;


uint64_t znull_ap_m_64;


uint64_t zinfinite_ap_m_64;


int64_t zlog2_cap_sizze;


int64_t zcap_sd_perms_width;


int64_t zcap_reserved_1_width;


int64_t zcap_reserved_0_width;


int64_t zcap_mantissa_width;


int64_t zcap_E_width;


int64_t zcap_AP_M_width;


bool zcap_use_L8;


uint64_t znull_ap_m;


uint64_t zinfinite_ap_m;


int64_t zcap_sizze;


int64_t zcap_addr_width;


int64_t zcap_len_width;


int64_t zcap_max_len;


int64_t zcap_max_addr;


int64_t zcap_xe_width;


int64_t zcap_max_E;


int64_t zcap_min_E;


int64_t zlvlbits;


struct zCapability znull_cap;


struct zCapability zinfinite_cap;


bool zsys_legalizze_malformed_permission_on_load;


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
  bool z2zE770;
  z2zE770 = eq_int(zx, zy);
  z8zE0 = not(z2zE770);
end_function_826: ;
  return z8zE0;
end_block_exception_827: ;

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
end_function_822: ;
  goto end_function_838;
end_block_exception_823: ;
  goto end_function_838;
end_function_838: ;
}



void finish_sailgen_sail_ones(void)
{    KILL(lbits)(&zghz30);
}

bool sailgen_not(bool zb)
{
  bool z8zE3;
  z8zE3 = not(zb);
end_function_820: ;
  return z8zE3;
end_block_exception_821: ;

  return false;
}

void sailgen_zzero_extend(lbits *z8zE4, sail_int zm, lbits zv)
{
  zero_extend((*(&z8zE4)), zv, zm);
end_function_818: ;
  goto end_function_837;
end_block_exception_819: ;
  goto end_function_837;
end_function_837: ;
}

void sailgen_zzeros(lbits *z8zE5, sail_int zn)
{
  zeros((*(&z8zE5)), zn);
end_function_816: ;
  goto end_function_836;
end_block_exception_817: ;
  goto end_function_836;
end_function_836: ;
}

void sailgen_ones(lbits *z8zE6, sail_int zn)
{
  sailgen_sail_ones((*(&z8zE6)), zn);
end_function_814: ;
  goto end_function_835;
end_block_exception_815: ;
  goto end_function_835;
end_function_835: ;
}

uint64_t sailgen_bool_bits_forwards(bool zargz3)
{
  uint64_t z8zE7;
  uint64_t z3zE1022;
  {
    bool zp0z3;
    zp0z3 = zargz3;
    bool z3zE1024;
    z3zE1024 = eq_bool(zp0z3, true);
    if (!(z3zE1024)) {  goto case_806;  }
    z3zE1022 = UINT64_C(0b1);
    goto finish_match_804;
  }
case_806: ;
  {
    bool zuz3331;
    zuz3331 = zargz3;
    bool z3zE1023;
    z3zE1023 = eq_bool(zuz3331, false);
    if (!(z3zE1023)) {  goto case_805;  }
    z3zE1022 = UINT64_C(0b0);
    goto finish_match_804;
  }
case_805: ;
finish_match_804: ;
  z8zE7 = z3zE1022;
end_function_807: ;
  return z8zE7;
end_block_exception_808: ;

  return UINT64_C(0);
}

uint64_t sailgen_bool_bits_forwards_infallible(bool zargz3)
{
  uint64_t z8zE8;
  uint64_t z3zE1025;
  {
    bool zp0z3;
    zp0z3 = zargz3;
    bool z3zE1027;
    z3zE1027 = eq_bool(zp0z3, true);
    if (!(z3zE1027)) {  goto case_811;  }
    z3zE1025 = UINT64_C(0b1);
    goto finish_match_809;
  }
case_811: ;
  {
    bool zuz3332;
    zuz3332 = zargz3;
    bool z3zE1026;
    z3zE1026 = eq_bool(zuz3332, false);
    if (!(z3zE1026)) {  goto case_810;  }
    z3zE1025 = UINT64_C(0b0);
    goto finish_match_809;
  }
case_810: ;
finish_match_809: ;
  z8zE8 = z3zE1025;
end_function_812: ;
  return z8zE8;
end_block_exception_813: ;

  return UINT64_C(0);
}

bool sailgen_bool_bits_backwards(uint64_t zargz3)
{
  bool z8zE9;
  bool z3zE1016;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE1018;
    z3zE1018 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE1018)) {  goto case_796;  }
    z3zE1016 = true;
    goto finish_match_794;
  }
case_796: ;
  {
    z3zE1016 = false;
    goto finish_match_794;
  }
case_795: ;
finish_match_794: ;
  z8zE9 = z3zE1016;
end_function_797: ;
  return z8zE9;
end_block_exception_798: ;

  return false;
}

bool sailgen_bool_bits_backwards_infallible(uint64_t zargz3)
{
  bool z8zE10;
  bool z3zE1019;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE1021;
    z3zE1021 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE1021)) {  goto case_801;  }
    z3zE1019 = true;
    goto finish_match_799;
  }
case_801: ;
  {
    z3zE1019 = false;
    goto finish_match_799;
  }
case_800: ;
finish_match_799: ;
  z8zE10 = z3zE1019;
end_function_802: ;
  return z8zE10;
end_block_exception_803: ;

  return false;
}

bool sailgen_bool_bits_backwards_matches(uint64_t zargz3)
{
  bool z8zE11;
  bool z3zE1012;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE1015;
    z3zE1015 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE1015)) {  goto case_791;  }
    z3zE1012 = true;
    goto finish_match_788;
  }
case_791: ;
  {
    uint64_t zuz3330;
    zuz3330 = zargz3;
    bool z3zE1014;
    z3zE1014 = (zuz3330 == UINT64_C(0b0));
    if (!(z3zE1014)) {  goto case_790;  }
    z3zE1012 = true;
    goto finish_match_788;
  }
case_790: ;
  {
    z3zE1012 = false;
    goto finish_match_788;
  }
case_789: ;
finish_match_788: ;
  z8zE11 = z3zE1012;
end_function_792: ;
  return z8zE11;
end_block_exception_793: ;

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
end_function_786: ;
  goto end_function_834;
end_block_exception_787: ;
  goto end_function_834;
end_function_834: ;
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
end_function_784: ;
  goto end_function_833;
end_block_exception_785: ;
  goto end_function_833;
end_function_833: ;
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
end_function_782: ;
  return z8zE14;
end_block_exception_783: ;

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
end_function_780: ;
  return z8zE15;
end_block_exception_781: ;

  return false;
}



void finish_sailgen_z8operatorz0zK_uz9(void)
{
  KILL(sail_int)(&zghz36);
  KILL(sail_int)(&zghz35);
}

void create_letbind_0(void) {

  int64_t z3zE0;
  z3zE0 = INT64_C(5);
  zlog2_xlen = z3zE0;
let_end_14: ;
}
void kill_letbind_0(void) {
}

void create_letbind_1(void) {

  int64_t z3zE1;
  z3zE1 = INT64_C(4);
  zxlen_bytes = z3zE1;
let_end_15: ;
}
void kill_letbind_1(void) {
}

void create_letbind_2(void) {

  int64_t z3zE2;
  z3zE2 = INT64_C(32);
  zxlen = z3zE2;
let_end_16: ;
}
void kill_letbind_2(void) {
}

void create_letbind_3(void) {

  int64_t z3zE3;
  z3zE3 = INT64_C(9);
  zasidlen = z3zE3;
let_end_17: ;
}
void kill_letbind_3(void) {
}

uint64_t sailgen_execution_mode_encdec_forwards(enum zExecutionMode zargz3)
{
  uint64_t z8zE16;
  uint64_t z3zE1006;
  {
    if ((zIntPtrMode != zargz3)) goto case_772;
    z3zE1006 = UINT64_C(0b1);
    goto finish_match_770;
  }
case_772: ;
  {
    /* complete */
    z3zE1006 = UINT64_C(0b0);
    goto finish_match_770;
  }
case_771: ;
finish_match_770: ;
  z8zE16 = z3zE1006;
end_function_773: ;
  return z8zE16;
end_block_exception_774: ;

  return UINT64_C(0);
}

uint64_t sailgen_execution_mode_encdec_forwards_infallible(enum zExecutionMode zargz3)
{
  uint64_t z8zE17;
  uint64_t z3zE1009;
  {
    if ((zIntPtrMode != zargz3)) goto case_777;
    z3zE1009 = UINT64_C(0b1);
    goto finish_match_775;
  }
case_777: ;
  {
    /* complete */
    z3zE1009 = UINT64_C(0b0);
    goto finish_match_775;
  }
case_776: ;
finish_match_775: ;
  z8zE17 = z3zE1009;
end_function_778: ;
  return z8zE17;
end_block_exception_779: ;

  return UINT64_C(0);
}

enum zExecutionMode sailgen_execution_mode_encdec_backwards(uint64_t zargz3)
{
  enum zExecutionMode z8zE18;
  enum zExecutionMode z3zE1000;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE1002;
    z3zE1002 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE1002)) {  goto case_762;  }
    z3zE1000 = zIntPtrMode;
    goto finish_match_760;
  }
case_762: ;
  {
    z3zE1000 = zCapPtrMode;
    goto finish_match_760;
  }
case_761: ;
finish_match_760: ;
  z8zE18 = z3zE1000;
end_function_763: ;
  return z8zE18;
end_block_exception_764: ;

  return ((enum zExecutionMode)0);
}

enum zExecutionMode sailgen_execution_mode_encdec_backwards_infallible(uint64_t zargz3)
{
  enum zExecutionMode z8zE19;
  enum zExecutionMode z3zE1003;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE1005;
    z3zE1005 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE1005)) {  goto case_767;  }
    z3zE1003 = zIntPtrMode;
    goto finish_match_765;
  }
case_767: ;
  {
    z3zE1003 = zCapPtrMode;
    goto finish_match_765;
  }
case_766: ;
finish_match_765: ;
  z8zE19 = z3zE1003;
end_function_768: ;
  return z8zE19;
end_block_exception_769: ;

  return ((enum zExecutionMode)0);
}

bool sailgen_execution_mode_encdec_forwards_matches(enum zExecutionMode zargz3)
{
  bool z8zE20;
  bool z3zE996;
  {
    if ((zIntPtrMode != zargz3)) goto case_757;
    z3zE996 = true;
    goto finish_match_754;
  }
case_757: ;
  {
    if ((zCapPtrMode != zargz3)) goto case_756;
    z3zE996 = true;
    goto finish_match_754;
  }
case_756: ;
  {
    z3zE996 = false;
    goto finish_match_754;
  }
case_755: ;
finish_match_754: ;
  z8zE20 = z3zE996;
end_function_758: ;
  return z8zE20;
end_block_exception_759: ;

  return false;
}

bool sailgen_execution_mode_encdec_backwards_matches(uint64_t zargz3)
{
  bool z8zE21;
  bool z3zE992;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE995;
    z3zE995 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE995)) {  goto case_751;  }
    z3zE992 = true;
    goto finish_match_748;
  }
case_751: ;
  {
    uint64_t zuz3329;
    zuz3329 = zargz3;
    bool z3zE994;
    z3zE994 = (zuz3329 == UINT64_C(0b0));
    if (!(z3zE994)) {  goto case_750;  }
    z3zE992 = true;
    goto finish_match_748;
  }
case_750: ;
  {
    z3zE992 = false;
    goto finish_match_748;
  }
case_749: ;
finish_match_748: ;
  z8zE21 = z3zE992;
end_function_752: ;
  return z8zE21;
end_block_exception_753: ;

  return false;
}

void create_letbind_4(void) {

  struct zArchPerms z3zE5;
  struct zArchPerms z3zE4;
  z3zE4.zASR = false;
  z3zE4.zC = false;
  z3zE4.zEL = false;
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
  zcap_AP_M_width_32 = z3zE12;
let_end_29: ;
}
void kill_letbind_11(void) {
}

void create_letbind_12(void) {

  bool z3zE13;
  z3zE13 = true;
  zcap_use_L8_32 = z3zE13;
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
end_function_746: ;
  return zghz37;
end_block_exception_747: ;
  struct zEncMetadata_32 z8zE121 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE121;
}



void finish_sailgen_Mk_EncMetadata_32(void)
{
}

uint64_t sailgen__get_EncMetadata_32_AP_M(struct zEncMetadata_32 zv)
{
  uint64_t z8zE23;
  uint64_t z2zE763;
  z2zE763 = zv.zbits;
  z8zE23 = (safe_rshift(UINT64_MAX, 64 - 5) & (z2zE763 >> INT64_C(25)));
end_function_744: ;
  return z8zE23;
end_block_exception_745: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata_32 zghz39;
struct zEncMetadata_32 zghz310;
lbits zghz311;
sail_int zghz312;
sail_int zghz313;
lbits zghz314;
lbits zghz315;

void startup_sailgen__update_EncMetadata_32_AP_M(void)
{


  CREATE(lbits)(&zghz311);
  CREATE(sail_int)(&zghz312);
  CREATE(sail_int)(&zghz313);
  CREATE(lbits)(&zghz314);
  CREATE(lbits)(&zghz315);
}

struct zEncMetadata_32 sailgen__update_EncMetadata_32_AP_M(struct zEncMetadata_32 zv, uint64_t zx)
{
  struct zEncMetadata_32 zghz39;
  uint64_t z2zE762;
  {
    uint64_t z2zE761;
    z2zE761 = zv.zbits;
    {
      RECREATE(lbits)(&zghz311);
      CONVERT_OF(lbits, fbits)(&zghz311, z2zE761, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz312);
      CONVERT_OF(sail_int, mach_int)(&zghz312, INT64_C(29));
      RECREATE(sail_int)(&zghz313);
      CONVERT_OF(sail_int, mach_int)(&zghz313, INT64_C(25));
      RECREATE(lbits)(&zghz314);
      CONVERT_OF(lbits, fbits)(&zghz314, zx, UINT64_C(5) , true);
      RECREATE(lbits)(&zghz315);
      vector_update_subrange_lbits(&zghz315, zghz311, zghz312, zghz313, zghz314);
      z2zE762 = CONVERT_OF(fbits, lbits)(zghz315, true);
    }
  }
  struct zEncMetadata_32 zghz310;
  zghz310 = zv;
  zghz310.zbits = z2zE762;
  zghz39 = zghz310;
end_function_742: ;
  return zghz39;
end_block_exception_743: ;
  struct zEncMetadata_32 z8zE122 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE122;
}



void finish_sailgen__update_EncMetadata_32_AP_M(void)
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
  uint64_t z2zE760;
  z2zE760 = zv.zbits;
  z8zE25 = (safe_rshift(UINT64_MAX, 64 - 2) & (z2zE760 >> INT64_C(0)));
end_function_740: ;
  return z8zE25;
end_block_exception_741: ;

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
  uint64_t z2zE759;
  {
    uint64_t z2zE758;
    z2zE758 = zv.zbits;
    {
      RECREATE(lbits)(&zghz318);
      CONVERT_OF(lbits, fbits)(&zghz318, z2zE758, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz319);
      CONVERT_OF(sail_int, mach_int)(&zghz319, INT64_C(1));
      RECREATE(sail_int)(&zghz320);
      CONVERT_OF(sail_int, mach_int)(&zghz320, INT64_C(0));
      RECREATE(lbits)(&zghz321);
      CONVERT_OF(lbits, fbits)(&zghz321, zx, UINT64_C(2) , true);
      RECREATE(lbits)(&zghz322);
      vector_update_subrange_lbits(&zghz322, zghz318, zghz319, zghz320, zghz321);
      z2zE759 = CONVERT_OF(fbits, lbits)(zghz322, true);
    }
  }
  struct zEncMetadata_32 zghz317;
  zghz317 = zv;
  zghz317.zbits = z2zE759;
  zghz316 = zghz317;
end_function_738: ;
  return zghz316;
end_block_exception_739: ;
  struct zEncMetadata_32 z8zE123 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE123;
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
  uint64_t z2zE757;
  z2zE757 = zv.zbits;
  z8zE27 = (safe_rshift(UINT64_MAX, 64 - 8) & (z2zE757 >> INT64_C(2)));
end_function_736: ;
  return z8zE27;
end_block_exception_737: ;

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
  uint64_t z2zE756;
  {
    uint64_t z2zE755;
    z2zE755 = zv.zbits;
    {
      RECREATE(lbits)(&zghz325);
      CONVERT_OF(lbits, fbits)(&zghz325, z2zE755, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz326);
      CONVERT_OF(sail_int, mach_int)(&zghz326, INT64_C(9));
      RECREATE(sail_int)(&zghz327);
      CONVERT_OF(sail_int, mach_int)(&zghz327, INT64_C(2));
      RECREATE(lbits)(&zghz328);
      CONVERT_OF(lbits, fbits)(&zghz328, zx, UINT64_C(8) , true);
      RECREATE(lbits)(&zghz329);
      vector_update_subrange_lbits(&zghz329, zghz325, zghz326, zghz327, zghz328);
      z2zE756 = CONVERT_OF(fbits, lbits)(zghz329, true);
    }
  }
  struct zEncMetadata_32 zghz324;
  zghz324 = zv;
  zghz324.zbits = z2zE756;
  zghz323 = zghz324;
end_function_734: ;
  return zghz323;
end_block_exception_735: ;
  struct zEncMetadata_32 z8zE124 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE124;
}



void finish_sailgen__update_EncMetadata_32_Bm(void)
{
  KILL(lbits)(&zghz329);
  KILL(lbits)(&zghz328);
  KILL(sail_int)(&zghz327);
  KILL(sail_int)(&zghz326);
  KILL(lbits)(&zghz325);
}

uint64_t sailgen__get_EncMetadata_32_CL(struct zEncMetadata_32 zv)
{
  uint64_t z8zE29;
  uint64_t z2zE754;
  z2zE754 = zv.zbits;
  z8zE29 = (safe_rshift(UINT64_MAX, 64 - 1) & (z2zE754 >> INT64_C(24)));
end_function_732: ;
  return z8zE29;
end_block_exception_733: ;

  return UINT64_C(0);
}

struct zEncMetadata_32 zghz330;
struct zEncMetadata_32 zghz331;
lbits zghz332;
sail_int zghz333;
sail_int zghz334;
lbits zghz335;
lbits zghz336;

void startup_sailgen__update_EncMetadata_32_CL(void)
{


  CREATE(lbits)(&zghz332);
  CREATE(sail_int)(&zghz333);
  CREATE(sail_int)(&zghz334);
  CREATE(lbits)(&zghz335);
  CREATE(lbits)(&zghz336);
}

struct zEncMetadata_32 sailgen__update_EncMetadata_32_CL(struct zEncMetadata_32 zv, uint64_t zx)
{
  struct zEncMetadata_32 zghz330;
  uint64_t z2zE753;
  {
    uint64_t z2zE752;
    z2zE752 = zv.zbits;
    {
      RECREATE(lbits)(&zghz332);
      CONVERT_OF(lbits, fbits)(&zghz332, z2zE752, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz333);
      CONVERT_OF(sail_int, mach_int)(&zghz333, INT64_C(24));
      RECREATE(sail_int)(&zghz334);
      CONVERT_OF(sail_int, mach_int)(&zghz334, INT64_C(24));
      RECREATE(lbits)(&zghz335);
      CONVERT_OF(lbits, fbits)(&zghz335, zx, UINT64_C(1) , true);
      RECREATE(lbits)(&zghz336);
      vector_update_subrange_lbits(&zghz336, zghz332, zghz333, zghz334, zghz335);
      z2zE753 = CONVERT_OF(fbits, lbits)(zghz336, true);
    }
  }
  struct zEncMetadata_32 zghz331;
  zghz331 = zv;
  zghz331.zbits = z2zE753;
  zghz330 = zghz331;
end_function_730: ;
  return zghz330;
end_block_exception_731: ;
  struct zEncMetadata_32 z8zE125 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE125;
}



void finish_sailgen__update_EncMetadata_32_CL(void)
{
  KILL(lbits)(&zghz336);
  KILL(lbits)(&zghz335);
  KILL(sail_int)(&zghz334);
  KILL(sail_int)(&zghz333);
  KILL(lbits)(&zghz332);
}

uint64_t sailgen__get_EncMetadata_32_CT(struct zEncMetadata_32 zv)
{
  uint64_t z8zE31;
  uint64_t z2zE751;
  z2zE751 = zv.zbits;
  z8zE31 = (safe_rshift(UINT64_MAX, 64 - 1) & (z2zE751 >> INT64_C(20)));
end_function_728: ;
  return z8zE31;
end_block_exception_729: ;

  return UINT64_C(0);
}

struct zEncMetadata_32 zghz337;
struct zEncMetadata_32 zghz338;
lbits zghz339;
sail_int zghz340;
sail_int zghz341;
lbits zghz342;
lbits zghz343;

void startup_sailgen__update_EncMetadata_32_CT(void)
{


  CREATE(lbits)(&zghz339);
  CREATE(sail_int)(&zghz340);
  CREATE(sail_int)(&zghz341);
  CREATE(lbits)(&zghz342);
  CREATE(lbits)(&zghz343);
}

struct zEncMetadata_32 sailgen__update_EncMetadata_32_CT(struct zEncMetadata_32 zv, uint64_t zx)
{
  struct zEncMetadata_32 zghz337;
  uint64_t z2zE750;
  {
    uint64_t z2zE749;
    z2zE749 = zv.zbits;
    {
      RECREATE(lbits)(&zghz339);
      CONVERT_OF(lbits, fbits)(&zghz339, z2zE749, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz340);
      CONVERT_OF(sail_int, mach_int)(&zghz340, INT64_C(20));
      RECREATE(sail_int)(&zghz341);
      CONVERT_OF(sail_int, mach_int)(&zghz341, INT64_C(20));
      RECREATE(lbits)(&zghz342);
      CONVERT_OF(lbits, fbits)(&zghz342, zx, UINT64_C(1) , true);
      RECREATE(lbits)(&zghz343);
      vector_update_subrange_lbits(&zghz343, zghz339, zghz340, zghz341, zghz342);
      z2zE750 = CONVERT_OF(fbits, lbits)(zghz343, true);
    }
  }
  struct zEncMetadata_32 zghz338;
  zghz338 = zv;
  zghz338.zbits = z2zE750;
  zghz337 = zghz338;
end_function_726: ;
  return zghz337;
end_block_exception_727: ;
  struct zEncMetadata_32 z8zE126 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE126;
}



void finish_sailgen__update_EncMetadata_32_CT(void)
{
  KILL(lbits)(&zghz343);
  KILL(lbits)(&zghz342);
  KILL(sail_int)(&zghz341);
  KILL(sail_int)(&zghz340);
  KILL(lbits)(&zghz339);
}

uint64_t sailgen__get_EncMetadata_32_EF(struct zEncMetadata_32 zv)
{
  uint64_t z8zE33;
  uint64_t z2zE748;
  z2zE748 = zv.zbits;
  z8zE33 = (safe_rshift(UINT64_MAX, 64 - 1) & (z2zE748 >> INT64_C(19)));
end_function_724: ;
  return z8zE33;
end_block_exception_725: ;

  return UINT64_C(0);
}

struct zEncMetadata_32 zghz344;
struct zEncMetadata_32 zghz345;
lbits zghz346;
sail_int zghz347;
sail_int zghz348;
lbits zghz349;
lbits zghz350;

void startup_sailgen__update_EncMetadata_32_EF(void)
{


  CREATE(lbits)(&zghz346);
  CREATE(sail_int)(&zghz347);
  CREATE(sail_int)(&zghz348);
  CREATE(lbits)(&zghz349);
  CREATE(lbits)(&zghz350);
}

struct zEncMetadata_32 sailgen__update_EncMetadata_32_EF(struct zEncMetadata_32 zv, uint64_t zx)
{
  struct zEncMetadata_32 zghz344;
  uint64_t z2zE747;
  {
    uint64_t z2zE746;
    z2zE746 = zv.zbits;
    {
      RECREATE(lbits)(&zghz346);
      CONVERT_OF(lbits, fbits)(&zghz346, z2zE746, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz347);
      CONVERT_OF(sail_int, mach_int)(&zghz347, INT64_C(19));
      RECREATE(sail_int)(&zghz348);
      CONVERT_OF(sail_int, mach_int)(&zghz348, INT64_C(19));
      RECREATE(lbits)(&zghz349);
      CONVERT_OF(lbits, fbits)(&zghz349, zx, UINT64_C(1) , true);
      RECREATE(lbits)(&zghz350);
      vector_update_subrange_lbits(&zghz350, zghz346, zghz347, zghz348, zghz349);
      z2zE747 = CONVERT_OF(fbits, lbits)(zghz350, true);
    }
  }
  struct zEncMetadata_32 zghz345;
  zghz345 = zv;
  zghz345.zbits = z2zE747;
  zghz344 = zghz345;
end_function_722: ;
  return zghz344;
end_block_exception_723: ;
  struct zEncMetadata_32 z8zE127 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE127;
}



void finish_sailgen__update_EncMetadata_32_EF(void)
{
  KILL(lbits)(&zghz350);
  KILL(lbits)(&zghz349);
  KILL(sail_int)(&zghz348);
  KILL(sail_int)(&zghz347);
  KILL(lbits)(&zghz346);
}

uint64_t sailgen__get_EncMetadata_32_L8(struct zEncMetadata_32 zv)
{
  uint64_t z8zE35;
  uint64_t z2zE745;
  z2zE745 = zv.zbits;
  z8zE35 = (safe_rshift(UINT64_MAX, 64 - 1) & (z2zE745 >> INT64_C(18)));
end_function_720: ;
  return z8zE35;
end_block_exception_721: ;

  return UINT64_C(0);
}

struct zEncMetadata_32 zghz351;
struct zEncMetadata_32 zghz352;
lbits zghz353;
sail_int zghz354;
sail_int zghz355;
lbits zghz356;
lbits zghz357;

void startup_sailgen__update_EncMetadata_32_L8(void)
{


  CREATE(lbits)(&zghz353);
  CREATE(sail_int)(&zghz354);
  CREATE(sail_int)(&zghz355);
  CREATE(lbits)(&zghz356);
  CREATE(lbits)(&zghz357);
}

struct zEncMetadata_32 sailgen__update_EncMetadata_32_L8(struct zEncMetadata_32 zv, uint64_t zx)
{
  struct zEncMetadata_32 zghz351;
  uint64_t z2zE744;
  {
    uint64_t z2zE743;
    z2zE743 = zv.zbits;
    {
      RECREATE(lbits)(&zghz353);
      CONVERT_OF(lbits, fbits)(&zghz353, z2zE743, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz354);
      CONVERT_OF(sail_int, mach_int)(&zghz354, INT64_C(18));
      RECREATE(sail_int)(&zghz355);
      CONVERT_OF(sail_int, mach_int)(&zghz355, INT64_C(18));
      RECREATE(lbits)(&zghz356);
      CONVERT_OF(lbits, fbits)(&zghz356, zx, UINT64_C(1) , true);
      RECREATE(lbits)(&zghz357);
      vector_update_subrange_lbits(&zghz357, zghz353, zghz354, zghz355, zghz356);
      z2zE744 = CONVERT_OF(fbits, lbits)(zghz357, true);
    }
  }
  struct zEncMetadata_32 zghz352;
  zghz352 = zv;
  zghz352.zbits = z2zE744;
  zghz351 = zghz352;
end_function_718: ;
  return zghz351;
end_block_exception_719: ;
  struct zEncMetadata_32 z8zE128 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE128;
}



void finish_sailgen__update_EncMetadata_32_L8(void)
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
  uint64_t z2zE742;
  z2zE742 = zv.zbits;
  z8zE37 = (safe_rshift(UINT64_MAX, 64 - 2) & (z2zE742 >> INT64_C(30)));
end_function_716: ;
  return z8zE37;
end_block_exception_717: ;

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
  uint64_t z2zE741;
  {
    uint64_t z2zE740;
    z2zE740 = zv.zbits;
    {
      RECREATE(lbits)(&zghz360);
      CONVERT_OF(lbits, fbits)(&zghz360, z2zE740, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz361);
      CONVERT_OF(sail_int, mach_int)(&zghz361, INT64_C(31));
      RECREATE(sail_int)(&zghz362);
      CONVERT_OF(sail_int, mach_int)(&zghz362, INT64_C(30));
      RECREATE(lbits)(&zghz363);
      CONVERT_OF(lbits, fbits)(&zghz363, zx, UINT64_C(2) , true);
      RECREATE(lbits)(&zghz364);
      vector_update_subrange_lbits(&zghz364, zghz360, zghz361, zghz362, zghz363);
      z2zE741 = CONVERT_OF(fbits, lbits)(zghz364, true);
    }
  }
  struct zEncMetadata_32 zghz359;
  zghz359 = zv;
  zghz359.zbits = z2zE741;
  zghz358 = zghz359;
end_function_714: ;
  return zghz358;
end_block_exception_715: ;
  struct zEncMetadata_32 z8zE129 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE129;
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
  uint64_t z2zE739;
  z2zE739 = zv.zbits;
  z8zE39 = (safe_rshift(UINT64_MAX, 64 - 2) & (z2zE739 >> INT64_C(10)));
end_function_712: ;
  return z8zE39;
end_block_exception_713: ;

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
  uint64_t z2zE738;
  {
    uint64_t z2zE737;
    z2zE737 = zv.zbits;
    {
      RECREATE(lbits)(&zghz367);
      CONVERT_OF(lbits, fbits)(&zghz367, z2zE737, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz368);
      CONVERT_OF(sail_int, mach_int)(&zghz368, INT64_C(11));
      RECREATE(sail_int)(&zghz369);
      CONVERT_OF(sail_int, mach_int)(&zghz369, INT64_C(10));
      RECREATE(lbits)(&zghz370);
      CONVERT_OF(lbits, fbits)(&zghz370, zx, UINT64_C(2) , true);
      RECREATE(lbits)(&zghz371);
      vector_update_subrange_lbits(&zghz371, zghz367, zghz368, zghz369, zghz370);
      z2zE738 = CONVERT_OF(fbits, lbits)(zghz371, true);
    }
  }
  struct zEncMetadata_32 zghz366;
  zghz366 = zv;
  zghz366.zbits = z2zE738;
  zghz365 = zghz366;
end_function_710: ;
  return zghz365;
end_block_exception_711: ;
  struct zEncMetadata_32 z8zE130 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE130;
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
  uint64_t z2zE736;
  z2zE736 = zv.zbits;
  z8zE41 = (safe_rshift(UINT64_MAX, 64 - 6) & (z2zE736 >> INT64_C(12)));
end_function_708: ;
  return z8zE41;
end_block_exception_709: ;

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
  uint64_t z2zE735;
  {
    uint64_t z2zE734;
    z2zE734 = zv.zbits;
    {
      RECREATE(lbits)(&zghz374);
      CONVERT_OF(lbits, fbits)(&zghz374, z2zE734, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz375);
      CONVERT_OF(sail_int, mach_int)(&zghz375, INT64_C(17));
      RECREATE(sail_int)(&zghz376);
      CONVERT_OF(sail_int, mach_int)(&zghz376, INT64_C(12));
      RECREATE(lbits)(&zghz377);
      CONVERT_OF(lbits, fbits)(&zghz377, zx, UINT64_C(6) , true);
      RECREATE(lbits)(&zghz378);
      vector_update_subrange_lbits(&zghz378, zghz374, zghz375, zghz376, zghz377);
      z2zE735 = CONVERT_OF(fbits, lbits)(zghz378, true);
    }
  }
  struct zEncMetadata_32 zghz373;
  zghz373 = zv;
  zghz373.zbits = z2zE735;
  zghz372 = zghz373;
end_function_706: ;
  return zghz372;
end_block_exception_707: ;
  struct zEncMetadata_32 z8zE131 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE131;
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
  uint64_t z2zE733;
  z2zE733 = zv.zbits;
  z8zE43 = (safe_rshift(UINT64_MAX, 64 - 2) & (z2zE733 >> INT64_C(21)));
end_function_704: ;
  return z8zE43;
end_block_exception_705: ;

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
  uint64_t z2zE732;
  {
    uint64_t z2zE731;
    z2zE731 = zv.zbits;
    {
      RECREATE(lbits)(&zghz381);
      CONVERT_OF(lbits, fbits)(&zghz381, z2zE731, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz382);
      CONVERT_OF(sail_int, mach_int)(&zghz382, INT64_C(22));
      RECREATE(sail_int)(&zghz383);
      CONVERT_OF(sail_int, mach_int)(&zghz383, INT64_C(21));
      RECREATE(lbits)(&zghz384);
      CONVERT_OF(lbits, fbits)(&zghz384, zx, UINT64_C(2) , true);
      RECREATE(lbits)(&zghz385);
      vector_update_subrange_lbits(&zghz385, zghz381, zghz382, zghz383, zghz384);
      z2zE732 = CONVERT_OF(fbits, lbits)(zghz385, true);
    }
  }
  struct zEncMetadata_32 zghz380;
  zghz380 = zv;
  zghz380.zbits = z2zE732;
  zghz379 = zghz380;
end_function_702: ;
  return zghz379;
end_block_exception_703: ;
  struct zEncMetadata_32 z8zE132 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE132;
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
  uint64_t z2zE730;
  z2zE730 = zv.zbits;
  z8zE45 = (safe_rshift(UINT64_MAX, 64 - 1) & (z2zE730 >> INT64_C(23)));
end_function_700: ;
  return z8zE45;
end_block_exception_701: ;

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
  uint64_t z2zE729;
  {
    uint64_t z2zE728;
    z2zE728 = zv.zbits;
    {
      RECREATE(lbits)(&zghz388);
      CONVERT_OF(lbits, fbits)(&zghz388, z2zE728, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz389);
      CONVERT_OF(sail_int, mach_int)(&zghz389, INT64_C(23));
      RECREATE(sail_int)(&zghz390);
      CONVERT_OF(sail_int, mach_int)(&zghz390, INT64_C(23));
      RECREATE(lbits)(&zghz391);
      CONVERT_OF(lbits, fbits)(&zghz391, zx, UINT64_C(1) , true);
      RECREATE(lbits)(&zghz392);
      vector_update_subrange_lbits(&zghz392, zghz388, zghz389, zghz390, zghz391);
      z2zE729 = CONVERT_OF(fbits, lbits)(zghz392, true);
    }
  }
  struct zEncMetadata_32 zghz387;
  zghz387 = zv;
  zghz387.zbits = z2zE729;
  zghz386 = zghz387;
end_function_698: ;
  return zghz386;
end_block_exception_699: ;
  struct zEncMetadata_32 z8zE133 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE133;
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

void startup_sailgen_ap_m_encdec_32_forwards(void)
{














}

struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 sailgen_ap_m_encdec_32_forwards(uint64_t zargz3)
{
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z8zE47;
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE865;
  {
    uint64_t zp0z3;
    zp0z3 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zp1z3;
    zp1z3 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE701;
    z2zE701 = (zp1z3 == UINT64_C(0b000));
    bool z3zE918;
    if (z2zE701) {  z3zE918 = (zp0z3 == UINT64_C(0b00));  } else {  z3zE918 = false;  }
    bool z3zE921;
    z3zE921 = z3zE918;
    if (!(z3zE921)) {  goto case_678;  }
    enum zExecutionMode z2zE700;
    z2zE700 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3106;
    zghz3106.zASR = false;
    zghz3106.zC = false;
    zghz3106.zEL = false;
    zghz3106.zLM = false;
    zghz3106.zR = false;
    zghz3106.zSL = false;
    zghz3106.zW = false;
    zghz3106.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE920;
    z3zE920.ztup0 = zghz3106;
    z3zE920.ztup1 = z2zE700;
    z3zE865 = z3zE920;
    goto finish_match_664;
  }
case_678: ;
  {
    uint64_t zuz3271;
    zuz3271 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3272;
    zuz3272 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE703;
    z2zE703 = (zuz3272 == UINT64_C(0b001));
    bool z3zE914;
    if (z2zE703) {  z3zE914 = (zuz3271 == UINT64_C(0b00));  } else {  z3zE914 = false;  }
    bool z3zE917;
    z3zE917 = z3zE914;
    if (!(z3zE917)) {  goto case_677;  }
    enum zExecutionMode z2zE702;
    z2zE702 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3105;
    zghz3105.zASR = false;
    zghz3105.zC = false;
    zghz3105.zEL = false;
    zghz3105.zLM = false;
    zghz3105.zR = true;
    zghz3105.zSL = false;
    zghz3105.zW = false;
    zghz3105.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE916;
    z3zE916.ztup0 = zghz3105;
    z3zE916.ztup1 = z2zE702;
    z3zE865 = z3zE916;
    goto finish_match_664;
  }
case_677: ;
  {
    uint64_t zuz3273;
    zuz3273 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3274;
    zuz3274 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE705;
    z2zE705 = (zuz3274 == UINT64_C(0b100));
    bool z3zE910;
    if (z2zE705) {  z3zE910 = (zuz3273 == UINT64_C(0b00));  } else {  z3zE910 = false;  }
    bool z3zE913;
    z3zE913 = z3zE910;
    if (!(z3zE913)) {  goto case_676;  }
    enum zExecutionMode z2zE704;
    z2zE704 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3104;
    zghz3104.zASR = false;
    zghz3104.zC = false;
    zghz3104.zEL = false;
    zghz3104.zLM = false;
    zghz3104.zR = false;
    zghz3104.zSL = false;
    zghz3104.zW = true;
    zghz3104.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE912;
    z3zE912.ztup0 = zghz3104;
    z3zE912.ztup1 = z2zE704;
    z3zE865 = z3zE912;
    goto finish_match_664;
  }
case_676: ;
  {
    uint64_t zuz3275;
    zuz3275 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3276;
    zuz3276 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE707;
    z2zE707 = (zuz3276 == UINT64_C(0b101));
    bool z3zE906;
    if (z2zE707) {  z3zE906 = (zuz3275 == UINT64_C(0b00));  } else {  z3zE906 = false;  }
    bool z3zE909;
    z3zE909 = z3zE906;
    if (!(z3zE909)) {  goto case_675;  }
    enum zExecutionMode z2zE706;
    z2zE706 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3103;
    zghz3103.zASR = false;
    zghz3103.zC = false;
    zghz3103.zEL = false;
    zghz3103.zLM = false;
    zghz3103.zR = true;
    zghz3103.zSL = false;
    zghz3103.zW = true;
    zghz3103.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE908;
    z3zE908.ztup0 = zghz3103;
    z3zE908.ztup1 = z2zE706;
    z3zE865 = z3zE908;
    goto finish_match_664;
  }
case_675: ;
  {
    uint64_t zuz3277;
    zuz3277 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3278;
    zuz3278 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zm;
    zm = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE709;
    z2zE709 = (zuz3278 == UINT64_C(0b00));
    bool z3zE902;
    if (z2zE709) {  z3zE902 = (zuz3277 == UINT64_C(0b01));  } else {  z3zE902 = false;  }
    bool z3zE905;
    z3zE905 = z3zE902;
    if (!(z3zE905)) {  goto case_674;  }
    enum zExecutionMode z2zE708;
    z2zE708 = sailgen_execution_mode_encdec_backwards(zm);
    struct zArchPerms zghz3102;
    zghz3102.zASR = true;
    zghz3102.zC = true;
    zghz3102.zEL = true;
    zghz3102.zLM = true;
    zghz3102.zR = true;
    zghz3102.zSL = true;
    zghz3102.zW = true;
    zghz3102.zX = true;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE904;
    z3zE904.ztup0 = zghz3102;
    z3zE904.ztup1 = z2zE708;
    z3zE865 = z3zE904;
    goto finish_match_664;
  }
case_674: ;
  {
    uint64_t zuz3279;
    zuz3279 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3280;
    zuz3280 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zuz3281;
    zuz3281 = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE711;
    z2zE711 = (zuz3280 == UINT64_C(0b01));
    bool z3zE898;
    if (z2zE711) {  z3zE898 = (zuz3279 == UINT64_C(0b01));  } else {  z3zE898 = false;  }
    bool z3zE901;
    z3zE901 = z3zE898;
    if (!(z3zE901)) {  goto case_673;  }
    enum zExecutionMode z2zE710;
    z2zE710 = sailgen_execution_mode_encdec_backwards(zuz3281);
    struct zArchPerms zghz3101;
    zghz3101.zASR = false;
    zghz3101.zC = true;
    zghz3101.zEL = true;
    zghz3101.zLM = true;
    zghz3101.zR = true;
    zghz3101.zSL = true;
    zghz3101.zW = false;
    zghz3101.zX = true;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE900;
    z3zE900.ztup0 = zghz3101;
    z3zE900.ztup1 = z2zE710;
    z3zE865 = z3zE900;
    goto finish_match_664;
  }
case_673: ;
  {
    uint64_t zuz3282;
    zuz3282 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3283;
    zuz3283 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zuz3284;
    zuz3284 = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE713;
    z2zE713 = (zuz3283 == UINT64_C(0b10));
    bool z3zE894;
    if (z2zE713) {  z3zE894 = (zuz3282 == UINT64_C(0b01));  } else {  z3zE894 = false;  }
    bool z3zE897;
    z3zE897 = z3zE894;
    if (!(z3zE897)) {  goto case_672;  }
    enum zExecutionMode z2zE712;
    z2zE712 = sailgen_execution_mode_encdec_backwards(zuz3284);
    struct zArchPerms zghz3100;
    zghz3100.zASR = false;
    zghz3100.zC = true;
    zghz3100.zEL = true;
    zghz3100.zLM = true;
    zghz3100.zR = true;
    zghz3100.zSL = true;
    zghz3100.zW = true;
    zghz3100.zX = true;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE896;
    z3zE896.ztup0 = zghz3100;
    z3zE896.ztup1 = z2zE712;
    z3zE865 = z3zE896;
    goto finish_match_664;
  }
case_672: ;
  {
    uint64_t zuz3285;
    zuz3285 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3286;
    zuz3286 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zuz3287;
    zuz3287 = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE715;
    z2zE715 = (zuz3286 == UINT64_C(0b11));
    bool z3zE890;
    if (z2zE715) {  z3zE890 = (zuz3285 == UINT64_C(0b01));  } else {  z3zE890 = false;  }
    bool z3zE893;
    z3zE893 = z3zE890;
    if (!(z3zE893)) {  goto case_671;  }
    enum zExecutionMode z2zE714;
    z2zE714 = sailgen_execution_mode_encdec_backwards(zuz3287);
    struct zArchPerms zghz399;
    zghz399.zASR = false;
    zghz399.zC = false;
    zghz399.zEL = false;
    zghz399.zLM = false;
    zghz399.zR = true;
    zghz399.zSL = false;
    zghz399.zW = true;
    zghz399.zX = true;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE892;
    z3zE892.ztup0 = zghz399;
    z3zE892.ztup1 = z2zE714;
    z3zE865 = z3zE892;
    goto finish_match_664;
  }
case_671: ;
  {
    uint64_t zuz3288;
    zuz3288 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3289;
    zuz3289 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE717;
    z2zE717 = (zuz3289 == UINT64_C(0b011));
    bool z3zE886;
    if (z2zE717) {  z3zE886 = (zuz3288 == UINT64_C(0b10));  } else {  z3zE886 = false;  }
    bool z3zE889;
    z3zE889 = z3zE886;
    if (!(z3zE889)) {  goto case_670;  }
    enum zExecutionMode z2zE716;
    z2zE716 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz398;
    zghz398.zASR = false;
    zghz398.zC = true;
    zghz398.zEL = false;
    zghz398.zLM = false;
    zghz398.zR = true;
    zghz398.zSL = false;
    zghz398.zW = false;
    zghz398.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE888;
    z3zE888.ztup0 = zghz398;
    z3zE888.ztup1 = z2zE716;
    z3zE865 = z3zE888;
    goto finish_match_664;
  }
case_670: ;
  {
    uint64_t zuz3290;
    zuz3290 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3291;
    zuz3291 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE719;
    z2zE719 = (zuz3291 == UINT64_C(0b110));
    bool z3zE882;
    if (z2zE719) {  z3zE882 = (zuz3290 == UINT64_C(0b10));  } else {  z3zE882 = false;  }
    bool z3zE885;
    z3zE885 = z3zE882;
    if (!(z3zE885)) {  goto case_669;  }
    enum zExecutionMode z2zE718;
    z2zE718 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz397;
    zghz397.zASR = false;
    zghz397.zC = true;
    zghz397.zEL = false;
    zghz397.zLM = true;
    zghz397.zR = true;
    zghz397.zSL = true;
    zghz397.zW = true;
    zghz397.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE884;
    z3zE884.ztup0 = zghz397;
    z3zE884.ztup1 = z2zE718;
    z3zE865 = z3zE884;
    goto finish_match_664;
  }
case_669: ;
  {
    uint64_t zuz3292;
    zuz3292 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3293;
    zuz3293 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE721;
    z2zE721 = (zuz3293 == UINT64_C(0b111));
    bool z3zE878;
    if (z2zE721) {  z3zE878 = (zuz3292 == UINT64_C(0b10));  } else {  z3zE878 = false;  }
    bool z3zE881;
    z3zE881 = z3zE878;
    if (!(z3zE881)) {  goto case_668;  }
    enum zExecutionMode z2zE720;
    z2zE720 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz396;
    zghz396.zASR = false;
    zghz396.zC = true;
    zghz396.zEL = false;
    zghz396.zLM = true;
    zghz396.zR = true;
    zghz396.zSL = false;
    zghz396.zW = true;
    zghz396.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE880;
    z3zE880.ztup0 = zghz396;
    z3zE880.ztup1 = z2zE720;
    z3zE865 = z3zE880;
    goto finish_match_664;
  }
case_668: ;
  {
    uint64_t zuz3294;
    zuz3294 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3295;
    zuz3295 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE723;
    z2zE723 = (zuz3295 == UINT64_C(0b011));
    bool z3zE874;
    if (z2zE723) {  z3zE874 = (zuz3294 == UINT64_C(0b11));  } else {  z3zE874 = false;  }
    bool z3zE877;
    z3zE877 = z3zE874;
    if (!(z3zE877)) {  goto case_667;  }
    enum zExecutionMode z2zE722;
    z2zE722 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz395;
    zghz395.zASR = false;
    zghz395.zC = true;
    zghz395.zEL = true;
    zghz395.zLM = true;
    zghz395.zR = true;
    zghz395.zSL = false;
    zghz395.zW = false;
    zghz395.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE876;
    z3zE876.ztup0 = zghz395;
    z3zE876.ztup1 = z2zE722;
    z3zE865 = z3zE876;
    goto finish_match_664;
  }
case_667: ;
  {
    uint64_t zuz3296;
    zuz3296 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3297;
    zuz3297 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE725;
    z2zE725 = (zuz3297 == UINT64_C(0b110));
    bool z3zE870;
    if (z2zE725) {  z3zE870 = (zuz3296 == UINT64_C(0b11));  } else {  z3zE870 = false;  }
    bool z3zE873;
    z3zE873 = z3zE870;
    if (!(z3zE873)) {  goto case_666;  }
    enum zExecutionMode z2zE724;
    z2zE724 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz394;
    zghz394.zASR = false;
    zghz394.zC = true;
    zghz394.zEL = true;
    zghz394.zLM = true;
    zghz394.zR = true;
    zghz394.zSL = true;
    zghz394.zW = true;
    zghz394.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE872;
    z3zE872.ztup0 = zghz394;
    z3zE872.ztup1 = z2zE724;
    z3zE865 = z3zE872;
    goto finish_match_664;
  }
case_666: ;
  {
    uint64_t zuz3298;
    zuz3298 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3299;
    zuz3299 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE727;
    z2zE727 = (zuz3299 == UINT64_C(0b111));
    bool z3zE866;
    if (z2zE727) {  z3zE866 = (zuz3298 == UINT64_C(0b11));  } else {  z3zE866 = false;  }
    bool z3zE869;
    z3zE869 = z3zE866;
    if (!(z3zE869)) {  goto case_665;  }
    enum zExecutionMode z2zE726;
    z2zE726 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz393;
    zghz393.zASR = false;
    zghz393.zC = true;
    zghz393.zEL = true;
    zghz393.zLM = true;
    zghz393.zR = true;
    zghz393.zSL = false;
    zghz393.zW = true;
    zghz393.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE868;
    z3zE868.ztup0 = zghz393;
    z3zE868.ztup1 = z2zE726;
    z3zE865 = z3zE868;
    goto finish_match_664;
  }
case_665: ;
  sail_match_failure("ap_m_encdec_32_forwards");
finish_match_664: ;
  z8zE47 = z3zE865;
end_function_679: ;
  return z8zE47;
end_block_exception_680: ;
  struct zArchPerms z8zE135 = { .zASR = false, .zC = false, .zEL = false, .zLM = false, .zR = false, .zSL = false, .zW = false, .zX = false };
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z8zE134 = { .ztup0 = z8zE135, .ztup1 = ((enum zExecutionMode)0) };
  return z8zE134;
}



void finish_sailgen_ap_m_encdec_32_forwards(void)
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

void startup_sailgen_ap_m_encdec_32_forwards_infallible(void)
{














}

struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 sailgen_ap_m_encdec_32_forwards_infallible(uint64_t zargz3)
{
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z8zE48;
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE922;
  {
    uint64_t zp0z3;
    zp0z3 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zp1z3;
    zp1z3 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE701;
    z2zE701 = (zp1z3 == UINT64_C(0b000));
    bool z3zE975;
    if (z2zE701) {  z3zE975 = (zp0z3 == UINT64_C(0b00));  } else {  z3zE975 = false;  }
    bool z3zE978;
    z3zE978 = z3zE975;
    if (!(z3zE978)) {  goto case_695;  }
    enum zExecutionMode z2zE700;
    z2zE700 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3120;
    zghz3120.zASR = false;
    zghz3120.zC = false;
    zghz3120.zEL = false;
    zghz3120.zLM = false;
    zghz3120.zR = false;
    zghz3120.zSL = false;
    zghz3120.zW = false;
    zghz3120.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE977;
    z3zE977.ztup0 = zghz3120;
    z3zE977.ztup1 = z2zE700;
    z3zE922 = z3zE977;
    goto finish_match_681;
  }
case_695: ;
  {
    uint64_t zuz3300;
    zuz3300 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3301;
    zuz3301 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE703;
    z2zE703 = (zuz3301 == UINT64_C(0b001));
    bool z3zE971;
    if (z2zE703) {  z3zE971 = (zuz3300 == UINT64_C(0b00));  } else {  z3zE971 = false;  }
    bool z3zE974;
    z3zE974 = z3zE971;
    if (!(z3zE974)) {  goto case_694;  }
    enum zExecutionMode z2zE702;
    z2zE702 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3119;
    zghz3119.zASR = false;
    zghz3119.zC = false;
    zghz3119.zEL = false;
    zghz3119.zLM = false;
    zghz3119.zR = true;
    zghz3119.zSL = false;
    zghz3119.zW = false;
    zghz3119.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE973;
    z3zE973.ztup0 = zghz3119;
    z3zE973.ztup1 = z2zE702;
    z3zE922 = z3zE973;
    goto finish_match_681;
  }
case_694: ;
  {
    uint64_t zuz3302;
    zuz3302 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3303;
    zuz3303 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE705;
    z2zE705 = (zuz3303 == UINT64_C(0b100));
    bool z3zE967;
    if (z2zE705) {  z3zE967 = (zuz3302 == UINT64_C(0b00));  } else {  z3zE967 = false;  }
    bool z3zE970;
    z3zE970 = z3zE967;
    if (!(z3zE970)) {  goto case_693;  }
    enum zExecutionMode z2zE704;
    z2zE704 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3118;
    zghz3118.zASR = false;
    zghz3118.zC = false;
    zghz3118.zEL = false;
    zghz3118.zLM = false;
    zghz3118.zR = false;
    zghz3118.zSL = false;
    zghz3118.zW = true;
    zghz3118.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE969;
    z3zE969.ztup0 = zghz3118;
    z3zE969.ztup1 = z2zE704;
    z3zE922 = z3zE969;
    goto finish_match_681;
  }
case_693: ;
  {
    uint64_t zuz3304;
    zuz3304 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3305;
    zuz3305 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE707;
    z2zE707 = (zuz3305 == UINT64_C(0b101));
    bool z3zE963;
    if (z2zE707) {  z3zE963 = (zuz3304 == UINT64_C(0b00));  } else {  z3zE963 = false;  }
    bool z3zE966;
    z3zE966 = z3zE963;
    if (!(z3zE966)) {  goto case_692;  }
    enum zExecutionMode z2zE706;
    z2zE706 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3117;
    zghz3117.zASR = false;
    zghz3117.zC = false;
    zghz3117.zEL = false;
    zghz3117.zLM = false;
    zghz3117.zR = true;
    zghz3117.zSL = false;
    zghz3117.zW = true;
    zghz3117.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE965;
    z3zE965.ztup0 = zghz3117;
    z3zE965.ztup1 = z2zE706;
    z3zE922 = z3zE965;
    goto finish_match_681;
  }
case_692: ;
  {
    uint64_t zuz3306;
    zuz3306 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3307;
    zuz3307 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zm;
    zm = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE709;
    z2zE709 = (zuz3307 == UINT64_C(0b00));
    bool z3zE959;
    if (z2zE709) {  z3zE959 = (zuz3306 == UINT64_C(0b01));  } else {  z3zE959 = false;  }
    bool z3zE962;
    z3zE962 = z3zE959;
    if (!(z3zE962)) {  goto case_691;  }
    enum zExecutionMode z2zE708;
    z2zE708 = sailgen_execution_mode_encdec_backwards(zm);
    struct zArchPerms zghz3116;
    zghz3116.zASR = true;
    zghz3116.zC = true;
    zghz3116.zEL = true;
    zghz3116.zLM = true;
    zghz3116.zR = true;
    zghz3116.zSL = true;
    zghz3116.zW = true;
    zghz3116.zX = true;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE961;
    z3zE961.ztup0 = zghz3116;
    z3zE961.ztup1 = z2zE708;
    z3zE922 = z3zE961;
    goto finish_match_681;
  }
case_691: ;
  {
    uint64_t zuz3308;
    zuz3308 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3309;
    zuz3309 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zuz3310;
    zuz3310 = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE711;
    z2zE711 = (zuz3309 == UINT64_C(0b01));
    bool z3zE955;
    if (z2zE711) {  z3zE955 = (zuz3308 == UINT64_C(0b01));  } else {  z3zE955 = false;  }
    bool z3zE958;
    z3zE958 = z3zE955;
    if (!(z3zE958)) {  goto case_690;  }
    enum zExecutionMode z2zE710;
    z2zE710 = sailgen_execution_mode_encdec_backwards(zuz3310);
    struct zArchPerms zghz3115;
    zghz3115.zASR = false;
    zghz3115.zC = true;
    zghz3115.zEL = true;
    zghz3115.zLM = true;
    zghz3115.zR = true;
    zghz3115.zSL = true;
    zghz3115.zW = false;
    zghz3115.zX = true;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE957;
    z3zE957.ztup0 = zghz3115;
    z3zE957.ztup1 = z2zE710;
    z3zE922 = z3zE957;
    goto finish_match_681;
  }
case_690: ;
  {
    uint64_t zuz3311;
    zuz3311 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3312;
    zuz3312 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zuz3313;
    zuz3313 = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE713;
    z2zE713 = (zuz3312 == UINT64_C(0b10));
    bool z3zE951;
    if (z2zE713) {  z3zE951 = (zuz3311 == UINT64_C(0b01));  } else {  z3zE951 = false;  }
    bool z3zE954;
    z3zE954 = z3zE951;
    if (!(z3zE954)) {  goto case_689;  }
    enum zExecutionMode z2zE712;
    z2zE712 = sailgen_execution_mode_encdec_backwards(zuz3313);
    struct zArchPerms zghz3114;
    zghz3114.zASR = false;
    zghz3114.zC = true;
    zghz3114.zEL = true;
    zghz3114.zLM = true;
    zghz3114.zR = true;
    zghz3114.zSL = true;
    zghz3114.zW = true;
    zghz3114.zX = true;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE953;
    z3zE953.ztup0 = zghz3114;
    z3zE953.ztup1 = z2zE712;
    z3zE922 = z3zE953;
    goto finish_match_681;
  }
case_689: ;
  {
    uint64_t zuz3314;
    zuz3314 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3315;
    zuz3315 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zuz3316;
    zuz3316 = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE715;
    z2zE715 = (zuz3315 == UINT64_C(0b11));
    bool z3zE947;
    if (z2zE715) {  z3zE947 = (zuz3314 == UINT64_C(0b01));  } else {  z3zE947 = false;  }
    bool z3zE950;
    z3zE950 = z3zE947;
    if (!(z3zE950)) {  goto case_688;  }
    enum zExecutionMode z2zE714;
    z2zE714 = sailgen_execution_mode_encdec_backwards(zuz3316);
    struct zArchPerms zghz3113;
    zghz3113.zASR = false;
    zghz3113.zC = false;
    zghz3113.zEL = false;
    zghz3113.zLM = false;
    zghz3113.zR = true;
    zghz3113.zSL = false;
    zghz3113.zW = true;
    zghz3113.zX = true;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE949;
    z3zE949.ztup0 = zghz3113;
    z3zE949.ztup1 = z2zE714;
    z3zE922 = z3zE949;
    goto finish_match_681;
  }
case_688: ;
  {
    uint64_t zuz3317;
    zuz3317 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3318;
    zuz3318 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE717;
    z2zE717 = (zuz3318 == UINT64_C(0b011));
    bool z3zE943;
    if (z2zE717) {  z3zE943 = (zuz3317 == UINT64_C(0b10));  } else {  z3zE943 = false;  }
    bool z3zE946;
    z3zE946 = z3zE943;
    if (!(z3zE946)) {  goto case_687;  }
    enum zExecutionMode z2zE716;
    z2zE716 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3112;
    zghz3112.zASR = false;
    zghz3112.zC = true;
    zghz3112.zEL = false;
    zghz3112.zLM = false;
    zghz3112.zR = true;
    zghz3112.zSL = false;
    zghz3112.zW = false;
    zghz3112.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE945;
    z3zE945.ztup0 = zghz3112;
    z3zE945.ztup1 = z2zE716;
    z3zE922 = z3zE945;
    goto finish_match_681;
  }
case_687: ;
  {
    uint64_t zuz3319;
    zuz3319 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3320;
    zuz3320 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE719;
    z2zE719 = (zuz3320 == UINT64_C(0b110));
    bool z3zE939;
    if (z2zE719) {  z3zE939 = (zuz3319 == UINT64_C(0b10));  } else {  z3zE939 = false;  }
    bool z3zE942;
    z3zE942 = z3zE939;
    if (!(z3zE942)) {  goto case_686;  }
    enum zExecutionMode z2zE718;
    z2zE718 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3111;
    zghz3111.zASR = false;
    zghz3111.zC = true;
    zghz3111.zEL = false;
    zghz3111.zLM = true;
    zghz3111.zR = true;
    zghz3111.zSL = true;
    zghz3111.zW = true;
    zghz3111.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE941;
    z3zE941.ztup0 = zghz3111;
    z3zE941.ztup1 = z2zE718;
    z3zE922 = z3zE941;
    goto finish_match_681;
  }
case_686: ;
  {
    uint64_t zuz3321;
    zuz3321 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3322;
    zuz3322 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE721;
    z2zE721 = (zuz3322 == UINT64_C(0b111));
    bool z3zE935;
    if (z2zE721) {  z3zE935 = (zuz3321 == UINT64_C(0b10));  } else {  z3zE935 = false;  }
    bool z3zE938;
    z3zE938 = z3zE935;
    if (!(z3zE938)) {  goto case_685;  }
    enum zExecutionMode z2zE720;
    z2zE720 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3110;
    zghz3110.zASR = false;
    zghz3110.zC = true;
    zghz3110.zEL = false;
    zghz3110.zLM = true;
    zghz3110.zR = true;
    zghz3110.zSL = false;
    zghz3110.zW = true;
    zghz3110.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE937;
    z3zE937.ztup0 = zghz3110;
    z3zE937.ztup1 = z2zE720;
    z3zE922 = z3zE937;
    goto finish_match_681;
  }
case_685: ;
  {
    uint64_t zuz3323;
    zuz3323 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3324;
    zuz3324 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE723;
    z2zE723 = (zuz3324 == UINT64_C(0b011));
    bool z3zE931;
    if (z2zE723) {  z3zE931 = (zuz3323 == UINT64_C(0b11));  } else {  z3zE931 = false;  }
    bool z3zE934;
    z3zE934 = z3zE931;
    if (!(z3zE934)) {  goto case_684;  }
    enum zExecutionMode z2zE722;
    z2zE722 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3109;
    zghz3109.zASR = false;
    zghz3109.zC = true;
    zghz3109.zEL = true;
    zghz3109.zLM = true;
    zghz3109.zR = true;
    zghz3109.zSL = false;
    zghz3109.zW = false;
    zghz3109.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE933;
    z3zE933.ztup0 = zghz3109;
    z3zE933.ztup1 = z2zE722;
    z3zE922 = z3zE933;
    goto finish_match_681;
  }
case_684: ;
  {
    uint64_t zuz3325;
    zuz3325 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3326;
    zuz3326 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE725;
    z2zE725 = (zuz3326 == UINT64_C(0b110));
    bool z3zE927;
    if (z2zE725) {  z3zE927 = (zuz3325 == UINT64_C(0b11));  } else {  z3zE927 = false;  }
    bool z3zE930;
    z3zE930 = z3zE927;
    if (!(z3zE930)) {  goto case_683;  }
    enum zExecutionMode z2zE724;
    z2zE724 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3108;
    zghz3108.zASR = false;
    zghz3108.zC = true;
    zghz3108.zEL = true;
    zghz3108.zLM = true;
    zghz3108.zR = true;
    zghz3108.zSL = true;
    zghz3108.zW = true;
    zghz3108.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE929;
    z3zE929.ztup0 = zghz3108;
    z3zE929.ztup1 = z2zE724;
    z3zE922 = z3zE929;
    goto finish_match_681;
  }
case_683: ;
  {
    uint64_t zuz3327;
    zuz3327 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3328;
    zuz3328 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE727;
    z2zE727 = (zuz3328 == UINT64_C(0b111));
    bool z3zE923;
    if (z2zE727) {  z3zE923 = (zuz3327 == UINT64_C(0b11));  } else {  z3zE923 = false;  }
    bool z3zE926;
    z3zE926 = z3zE923;
    if (!(z3zE926)) {  goto case_682;  }
    enum zExecutionMode z2zE726;
    z2zE726 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3107;
    zghz3107.zASR = false;
    zghz3107.zC = true;
    zghz3107.zEL = true;
    zghz3107.zLM = true;
    zghz3107.zR = true;
    zghz3107.zSL = false;
    zghz3107.zW = true;
    zghz3107.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE925;
    z3zE925.ztup0 = zghz3107;
    z3zE925.ztup1 = z2zE726;
    z3zE922 = z3zE925;
    goto finish_match_681;
  }
case_682: ;
finish_match_681: ;
  z8zE48 = z3zE922;
end_function_696: ;
  return z8zE48;
end_block_exception_697: ;
  struct zArchPerms z8zE137 = { .zASR = false, .zC = false, .zEL = false, .zLM = false, .zR = false, .zSL = false, .zW = false, .zX = false };
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z8zE136 = { .ztup0 = z8zE137, .ztup1 = ((enum zExecutionMode)0) };
  return z8zE136;
}



void finish_sailgen_ap_m_encdec_32_forwards_infallible(void)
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

void startup_sailgen_ap_m_encdec_32_backwards(void)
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

uint64_t sailgen_ap_m_encdec_32_backwards(struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 zargz3)
{
  uint64_t z8zE49;
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 zhead_expz3;
  zhead_expz3 = zargz3;
  struct zoptionzIbzK z2zE557;
  CREATE(zoptionzIbzK)(&z2zE557);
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
      zp4z3 = zhead_expz3.ztup0.zEL;
      bool zp5z3;
      zp5z3 = zhead_expz3.ztup0.zSL;
      bool zp6z3;
      zp6z3 = zhead_expz3.ztup0.zX;
      bool zp7z3;
      zp7z3 = zhead_expz3.ztup0.zASR;
      enum zExecutionMode zmapping0z3;
      zmapping0z3 = zhead_expz3.ztup1;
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
                  {
                    bool z2zE549;
                    z2zE549 = sailgen_execution_mode_encdec_forwards_matches(zmapping0z3);
                    bool z3zE393;
                    if (z2zE549) {  z3zE393 = eq_bool(zp7z3, false);  } else {  z3zE393 = false;  }
                    z2zE550 = z3zE393;
                  }
                  bool z3zE394;
                  if (z2zE550) {  z3zE394 = eq_bool(zp6z3, false);  } else {  z3zE394 = false;  }
                  z2zE551 = z3zE394;
                }
                bool z3zE395;
                if (z2zE551) {  z3zE395 = eq_bool(zp5z3, false);  } else {  z3zE395 = false;  }
                z2zE552 = z3zE395;
              }
              bool z3zE396;
              if (z2zE552) {  z3zE396 = eq_bool(zp4z3, false);  } else {  z3zE396 = false;  }
              z2zE553 = z3zE396;
            }
            bool z3zE397;
            if (z2zE553) {  z3zE397 = eq_bool(zp3z3, false);  } else {  z3zE397 = false;  }
            z2zE554 = z3zE397;
          }
          bool z3zE398;
          if (z2zE554) {  z3zE398 = eq_bool(zp2z3, false);  } else {  z3zE398 = false;  }
          z2zE555 = z3zE398;
        }
        bool z3zE399;
        if (z2zE555) {  z3zE399 = eq_bool(zp1z3, false);  } else {  z3zE399 = false;  }
        z2zE556 = z3zE399;
      }
      bool z3zE400;
      if (z2zE556) {  z3zE400 = eq_bool(zp0z3, false);  } else {  z3zE400 = false;  }
      bool z3zE404;
      z3zE404 = z3zE400;
      if (!(z3zE404)) {  goto case_412;  }
      uint64_t z2zE548;
      z2zE548 = sailgen_execution_mode_encdec_forwards_infallible(zmapping0z3);
      {
        uint64_t z1zE35;
        z1zE35 = z2zE548;
        bool z3zE403;
        z3zE403 = (z1zE35 == UINT64_C(0b0));
        if (!(z3zE403)) {  goto case_415;  }
        {
          RECREATE(lbits)(&zghz3134);
          CONVERT_OF(lbits, fbits)(&zghz3134, UINT64_C(0b00000), UINT64_C(5) , true);
          sailgen_SomezIbzK(&z2zE557, zghz3134);
        }
        goto finish_match_413;
      }
    case_415: ;
      {
        sailgen_NonezIbzK(&z2zE557, UNIT);
        goto finish_match_413;
      }
    case_414: ;
    finish_match_413: ;
      goto finish_match_410;
    }
  case_412: ;
    {
      sailgen_NonezIbzK(&z2zE557, UNIT);
      goto finish_match_410;
    }
  case_411: ;
  finish_match_410: ;
  }
  uint64_t z3zE405;
  {
    if (z2zE557.kind != Kind_zSomezIbzK) goto case_534;
    uint64_t zresult;
    zresult = CONVERT_OF(fbits, lbits)(z2zE557.variants.zSomezIbzK, true);
    z3zE405 = zresult;
    goto finish_match_416;
  }
case_534: ;
  {
    /* complete */
    struct zoptionzIbzK z2zE567;
    CREATE(zoptionzIbzK)(&z2zE567);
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
        zuz335 = zhead_expz3.ztup0.zEL;
        bool zuz336;
        zuz336 = zhead_expz3.ztup0.zSL;
        bool zuz337;
        zuz337 = zhead_expz3.ztup0.zX;
        bool zuz338;
        zuz338 = zhead_expz3.ztup0.zASR;
        enum zExecutionMode zmapping1z3;
        zmapping1z3 = zhead_expz3.ztup1;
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
                    {
                      bool z2zE559;
                      z2zE559 = sailgen_execution_mode_encdec_forwards_matches(zmapping1z3);
                      bool z3zE408;
                      if (z2zE559) {  z3zE408 = eq_bool(zuz338, false);  } else {  z3zE408 = false;  }
                      z2zE560 = z3zE408;
                    }
                    bool z3zE409;
                    if (z2zE560) {  z3zE409 = eq_bool(zuz337, false);  } else {  z3zE409 = false;  }
                    z2zE561 = z3zE409;
                  }
                  bool z3zE410;
                  if (z2zE561) {  z3zE410 = eq_bool(zuz336, false);  } else {  z3zE410 = false;  }
                  z2zE562 = z3zE410;
                }
                bool z3zE411;
                if (z2zE562) {  z3zE411 = eq_bool(zuz335, false);  } else {  z3zE411 = false;  }
                z2zE563 = z3zE411;
              }
              bool z3zE412;
              if (z2zE563) {  z3zE412 = eq_bool(zuz334, false);  } else {  z3zE412 = false;  }
              z2zE564 = z3zE412;
            }
            bool z3zE413;
            if (z2zE564) {  z3zE413 = eq_bool(zuz333, false);  } else {  z3zE413 = false;  }
            z2zE565 = z3zE413;
          }
          bool z3zE414;
          if (z2zE565) {  z3zE414 = eq_bool(zuz332, false);  } else {  z3zE414 = false;  }
          z2zE566 = z3zE414;
        }
        bool z3zE415;
        if (z2zE566) {  z3zE415 = eq_bool(zuz331, true);  } else {  z3zE415 = false;  }
        bool z3zE419;
        z3zE419 = z3zE415;
        if (!(z3zE419)) {  goto case_420;  }
        uint64_t z2zE558;
        z2zE558 = sailgen_execution_mode_encdec_forwards_infallible(zmapping1z3);
        {
          uint64_t z1zE34;
          z1zE34 = z2zE558;
          bool z3zE418;
          z3zE418 = (z1zE34 == UINT64_C(0b0));
          if (!(z3zE418)) {  goto case_423;  }
          {
            RECREATE(lbits)(&zghz3133);
            CONVERT_OF(lbits, fbits)(&zghz3133, UINT64_C(0b00001), UINT64_C(5) , true);
            sailgen_SomezIbzK(&z2zE567, zghz3133);
          }
          goto finish_match_421;
        }
      case_423: ;
        {
          sailgen_NonezIbzK(&z2zE567, UNIT);
          goto finish_match_421;
        }
      case_422: ;
      finish_match_421: ;
        goto finish_match_418;
      }
    case_420: ;
      {
        sailgen_NonezIbzK(&z2zE567, UNIT);
        goto finish_match_418;
      }
    case_419: ;
    finish_match_418: ;
    }
    uint64_t z3zE420;
    {
      if (z2zE567.kind != Kind_zSomezIbzK) goto case_533;
      uint64_t zuz339;
      zuz339 = CONVERT_OF(fbits, lbits)(z2zE567.variants.zSomezIbzK, true);
      z3zE420 = zuz339;
      goto finish_match_424;
    }
  case_533: ;
    {
      /* complete */
      struct zoptionzIbzK z2zE577;
      CREATE(zoptionzIbzK)(&z2zE577);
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
          zuz344 = zhead_expz3.ztup0.zEL;
          bool zuz345;
          zuz345 = zhead_expz3.ztup0.zSL;
          bool zuz346;
          zuz346 = zhead_expz3.ztup0.zX;
          bool zuz347;
          zuz347 = zhead_expz3.ztup0.zASR;
          enum zExecutionMode zmapping2z3;
          zmapping2z3 = zhead_expz3.ztup1;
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
                      {
                        bool z2zE569;
                        z2zE569 = sailgen_execution_mode_encdec_forwards_matches(zmapping2z3);
                        bool z3zE423;
                        if (z2zE569) {  z3zE423 = eq_bool(zuz347, false);  } else {  z3zE423 = false;  }
                        z2zE570 = z3zE423;
                      }
                      bool z3zE424;
                      if (z2zE570) {  z3zE424 = eq_bool(zuz346, false);  } else {  z3zE424 = false;  }
                      z2zE571 = z3zE424;
                    }
                    bool z3zE425;
                    if (z2zE571) {  z3zE425 = eq_bool(zuz345, false);  } else {  z3zE425 = false;  }
                    z2zE572 = z3zE425;
                  }
                  bool z3zE426;
                  if (z2zE572) {  z3zE426 = eq_bool(zuz344, false);  } else {  z3zE426 = false;  }
                  z2zE573 = z3zE426;
                }
                bool z3zE427;
                if (z2zE573) {  z3zE427 = eq_bool(zuz343, false);  } else {  z3zE427 = false;  }
                z2zE574 = z3zE427;
              }
              bool z3zE428;
              if (z2zE574) {  z3zE428 = eq_bool(zuz342, false);  } else {  z3zE428 = false;  }
              z2zE575 = z3zE428;
            }
            bool z3zE429;
            if (z2zE575) {  z3zE429 = eq_bool(zuz341, true);  } else {  z3zE429 = false;  }
            z2zE576 = z3zE429;
          }
          bool z3zE430;
          if (z2zE576) {  z3zE430 = eq_bool(zuz340, false);  } else {  z3zE430 = false;  }
          bool z3zE434;
          z3zE434 = z3zE430;
          if (!(z3zE434)) {  goto case_428;  }
          uint64_t z2zE568;
          z2zE568 = sailgen_execution_mode_encdec_forwards_infallible(zmapping2z3);
          {
            uint64_t z1zE33;
            z1zE33 = z2zE568;
            bool z3zE433;
            z3zE433 = (z1zE33 == UINT64_C(0b0));
            if (!(z3zE433)) {  goto case_431;  }
            {
              RECREATE(lbits)(&zghz3132);
              CONVERT_OF(lbits, fbits)(&zghz3132, UINT64_C(0b00100), UINT64_C(5) , true);
              sailgen_SomezIbzK(&z2zE577, zghz3132);
            }
            goto finish_match_429;
          }
        case_431: ;
          {
            sailgen_NonezIbzK(&z2zE577, UNIT);
            goto finish_match_429;
          }
        case_430: ;
        finish_match_429: ;
          goto finish_match_426;
        }
      case_428: ;
        {
          sailgen_NonezIbzK(&z2zE577, UNIT);
          goto finish_match_426;
        }
      case_427: ;
      finish_match_426: ;
      }
      uint64_t z3zE435;
      {
        if (z2zE577.kind != Kind_zSomezIbzK) goto case_532;
        uint64_t zuz348;
        zuz348 = CONVERT_OF(fbits, lbits)(z2zE577.variants.zSomezIbzK, true);
        z3zE435 = zuz348;
        goto finish_match_432;
      }
    case_532: ;
      {
        /* complete */
        struct zoptionzIbzK z2zE587;
        CREATE(zoptionzIbzK)(&z2zE587);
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
            zuz353 = zhead_expz3.ztup0.zEL;
            bool zuz354;
            zuz354 = zhead_expz3.ztup0.zSL;
            bool zuz355;
            zuz355 = zhead_expz3.ztup0.zX;
            bool zuz356;
            zuz356 = zhead_expz3.ztup0.zASR;
            enum zExecutionMode zmapping3z3;
            zmapping3z3 = zhead_expz3.ztup1;
            bool z2zE586;
            {
              bool z2zE585;
              {
                bool z2zE584;
                {
                  bool z2zE583;
                  {
                    bool z2zE582;
                    {
                      bool z2zE581;
                      {
                        bool z2zE580;
                        {
                          bool z2zE579;
                          z2zE579 = sailgen_execution_mode_encdec_forwards_matches(zmapping3z3);
                          bool z3zE438;
                          if (z2zE579) {  z3zE438 = eq_bool(zuz356, false);  } else {  z3zE438 = false;  }
                          z2zE580 = z3zE438;
                        }
                        bool z3zE439;
                        if (z2zE580) {  z3zE439 = eq_bool(zuz355, false);  } else {  z3zE439 = false;  }
                        z2zE581 = z3zE439;
                      }
                      bool z3zE440;
                      if (z2zE581) {  z3zE440 = eq_bool(zuz354, false);  } else {  z3zE440 = false;  }
                      z2zE582 = z3zE440;
                    }
                    bool z3zE441;
                    if (z2zE582) {  z3zE441 = eq_bool(zuz353, false);  } else {  z3zE441 = false;  }
                    z2zE583 = z3zE441;
                  }
                  bool z3zE442;
                  if (z2zE583) {  z3zE442 = eq_bool(zuz352, false);  } else {  z3zE442 = false;  }
                  z2zE584 = z3zE442;
                }
                bool z3zE443;
                if (z2zE584) {  z3zE443 = eq_bool(zuz351, false);  } else {  z3zE443 = false;  }
                z2zE585 = z3zE443;
              }
              bool z3zE444;
              if (z2zE585) {  z3zE444 = eq_bool(zuz350, true);  } else {  z3zE444 = false;  }
              z2zE586 = z3zE444;
            }
            bool z3zE445;
            if (z2zE586) {  z3zE445 = eq_bool(zuz349, true);  } else {  z3zE445 = false;  }
            bool z3zE449;
            z3zE449 = z3zE445;
            if (!(z3zE449)) {  goto case_436;  }
            uint64_t z2zE578;
            z2zE578 = sailgen_execution_mode_encdec_forwards_infallible(zmapping3z3);
            {
              uint64_t z1zE32;
              z1zE32 = z2zE578;
              bool z3zE448;
              z3zE448 = (z1zE32 == UINT64_C(0b0));
              if (!(z3zE448)) {  goto case_439;  }
              {
                RECREATE(lbits)(&zghz3131);
                CONVERT_OF(lbits, fbits)(&zghz3131, UINT64_C(0b00101), UINT64_C(5) , true);
                sailgen_SomezIbzK(&z2zE587, zghz3131);
              }
              goto finish_match_437;
            }
          case_439: ;
            {
              sailgen_NonezIbzK(&z2zE587, UNIT);
              goto finish_match_437;
            }
          case_438: ;
          finish_match_437: ;
            goto finish_match_434;
          }
        case_436: ;
          {
            sailgen_NonezIbzK(&z2zE587, UNIT);
            goto finish_match_434;
          }
        case_435: ;
        finish_match_434: ;
        }
        uint64_t z3zE450;
        {
          if (z2zE587.kind != Kind_zSomezIbzK) goto case_531;
          uint64_t zuz357;
          zuz357 = CONVERT_OF(fbits, lbits)(z2zE587.variants.zSomezIbzK, true);
          z3zE450 = zuz357;
          goto finish_match_440;
        }
      case_531: ;
        {
          /* complete */
          struct zoptionzIbzK z2zE600;
          CREATE(zoptionzIbzK)(&z2zE600);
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
              zuz362 = zhead_expz3.ztup0.zEL;
              bool zuz363;
              zuz363 = zhead_expz3.ztup0.zSL;
              bool zuz364;
              zuz364 = zhead_expz3.ztup0.zX;
              bool zuz365;
              zuz365 = zhead_expz3.ztup0.zASR;
              enum zExecutionMode zmapping4z3;
              zmapping4z3 = zhead_expz3.ztup1;
              bool z2zE599;
              {
                bool z2zE598;
                {
                  bool z2zE597;
                  {
                    bool z2zE596;
                    {
                      bool z2zE595;
                      {
                        bool z2zE594;
                        {
                          bool z2zE593;
                          {
                            bool z2zE592;
                            z2zE592 = sailgen_execution_mode_encdec_forwards_matches(zmapping4z3);
                            bool z3zE453;
                            if (z2zE592) {  z3zE453 = eq_bool(zuz365, true);  } else {  z3zE453 = false;  }
                            z2zE593 = z3zE453;
                          }
                          bool z3zE454;
                          if (z2zE593) {  z3zE454 = eq_bool(zuz364, true);  } else {  z3zE454 = false;  }
                          z2zE594 = z3zE454;
                        }
                        bool z3zE455;
                        if (z2zE594) {  z3zE455 = eq_bool(zuz363, true);  } else {  z3zE455 = false;  }
                        z2zE595 = z3zE455;
                      }
                      bool z3zE456;
                      if (z2zE595) {  z3zE456 = eq_bool(zuz362, true);  } else {  z3zE456 = false;  }
                      z2zE596 = z3zE456;
                    }
                    bool z3zE457;
                    if (z2zE596) {  z3zE457 = eq_bool(zuz361, true);  } else {  z3zE457 = false;  }
                    z2zE597 = z3zE457;
                  }
                  bool z3zE458;
                  if (z2zE597) {  z3zE458 = eq_bool(zuz360, true);  } else {  z3zE458 = false;  }
                  z2zE598 = z3zE458;
                }
                bool z3zE459;
                if (z2zE598) {  z3zE459 = eq_bool(zuz359, true);  } else {  z3zE459 = false;  }
                z2zE599 = z3zE459;
              }
              bool z3zE460;
              if (z2zE599) {  z3zE460 = eq_bool(zuz358, true);  } else {  z3zE460 = false;  }
              bool z3zE464;
              z3zE464 = z3zE460;
              if (!(z3zE464)) {  goto case_444;  }
              uint64_t z2zE588;
              z2zE588 = sailgen_execution_mode_encdec_forwards_infallible(zmapping4z3);
              {
                uint64_t zm;
                zm = z2zE588;
                uint64_t z2zE591;
                {
                  uint64_t z2zE590;
                  {
                    uint64_t z2zE589;
                    z2zE589 = zm;
                    z2zE590 = (UINT64_C(0b00) << 1) | z2zE589;
                  }
                  z2zE591 = (UINT64_C(0b01) << 3) | z2zE590;
                }
                {
                  RECREATE(lbits)(&zghz3130);
                  CONVERT_OF(lbits, fbits)(&zghz3130, z2zE591, UINT64_C(5) , true);
                  sailgen_SomezIbzK(&z2zE600, zghz3130);
                }
                goto finish_match_445;
              }
            case_447: ;
              {
                sailgen_NonezIbzK(&z2zE600, UNIT);
                goto finish_match_445;
              }
            case_446: ;
            finish_match_445: ;
              goto finish_match_442;
            }
          case_444: ;
            {
              sailgen_NonezIbzK(&z2zE600, UNIT);
              goto finish_match_442;
            }
          case_443: ;
          finish_match_442: ;
          }
          uint64_t z3zE465;
          {
            if (z2zE600.kind != Kind_zSomezIbzK) goto case_530;
            uint64_t zuz366;
            zuz366 = CONVERT_OF(fbits, lbits)(z2zE600.variants.zSomezIbzK, true);
            z3zE465 = zuz366;
            goto finish_match_448;
          }
        case_530: ;
          {
            /* complete */
            struct zoptionzIbzK z2zE613;
            CREATE(zoptionzIbzK)(&z2zE613);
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
                zuz371 = zhead_expz3.ztup0.zEL;
                bool zuz372;
                zuz372 = zhead_expz3.ztup0.zSL;
                bool zuz373;
                zuz373 = zhead_expz3.ztup0.zX;
                bool zuz374;
                zuz374 = zhead_expz3.ztup0.zASR;
                enum zExecutionMode zmapping5z3;
                zmapping5z3 = zhead_expz3.ztup1;
                bool z2zE612;
                {
                  bool z2zE611;
                  {
                    bool z2zE610;
                    {
                      bool z2zE609;
                      {
                        bool z2zE608;
                        {
                          bool z2zE607;
                          {
                            bool z2zE606;
                            {
                              bool z2zE605;
                              z2zE605 = sailgen_execution_mode_encdec_forwards_matches(zmapping5z3);
                              bool z3zE468;
                              if (z2zE605) {  z3zE468 = eq_bool(zuz374, false);  } else {  z3zE468 = false;  }
                              z2zE606 = z3zE468;
                            }
                            bool z3zE469;
                            if (z2zE606) {  z3zE469 = eq_bool(zuz373, true);  } else {  z3zE469 = false;  }
                            z2zE607 = z3zE469;
                          }
                          bool z3zE470;
                          if (z2zE607) {  z3zE470 = eq_bool(zuz372, true);  } else {  z3zE470 = false;  }
                          z2zE608 = z3zE470;
                        }
                        bool z3zE471;
                        if (z2zE608) {  z3zE471 = eq_bool(zuz371, true);  } else {  z3zE471 = false;  }
                        z2zE609 = z3zE471;
                      }
                      bool z3zE472;
                      if (z2zE609) {  z3zE472 = eq_bool(zuz370, true);  } else {  z3zE472 = false;  }
                      z2zE610 = z3zE472;
                    }
                    bool z3zE473;
                    if (z2zE610) {  z3zE473 = eq_bool(zuz369, true);  } else {  z3zE473 = false;  }
                    z2zE611 = z3zE473;
                  }
                  bool z3zE474;
                  if (z2zE611) {  z3zE474 = eq_bool(zuz368, false);  } else {  z3zE474 = false;  }
                  z2zE612 = z3zE474;
                }
                bool z3zE475;
                if (z2zE612) {  z3zE475 = eq_bool(zuz367, true);  } else {  z3zE475 = false;  }
                bool z3zE479;
                z3zE479 = z3zE475;
                if (!(z3zE479)) {  goto case_452;  }
                uint64_t z2zE601;
                z2zE601 = sailgen_execution_mode_encdec_forwards_infallible(zmapping5z3);
                {
                  uint64_t zuz375;
                  zuz375 = z2zE601;
                  uint64_t z2zE604;
                  {
                    uint64_t z2zE603;
                    {
                      uint64_t z2zE602;
                      z2zE602 = zuz375;
                      z2zE603 = (UINT64_C(0b01) << 1) | z2zE602;
                    }
                    z2zE604 = (UINT64_C(0b01) << 3) | z2zE603;
                  }
                  {
                    RECREATE(lbits)(&zghz3129);
                    CONVERT_OF(lbits, fbits)(&zghz3129, z2zE604, UINT64_C(5) , true);
                    sailgen_SomezIbzK(&z2zE613, zghz3129);
                  }
                  goto finish_match_453;
                }
              case_455: ;
                {
                  sailgen_NonezIbzK(&z2zE613, UNIT);
                  goto finish_match_453;
                }
              case_454: ;
              finish_match_453: ;
                goto finish_match_450;
              }
            case_452: ;
              {
                sailgen_NonezIbzK(&z2zE613, UNIT);
                goto finish_match_450;
              }
            case_451: ;
            finish_match_450: ;
            }
            uint64_t z3zE480;
            {
              if (z2zE613.kind != Kind_zSomezIbzK) goto case_529;
              uint64_t zuz376;
              zuz376 = CONVERT_OF(fbits, lbits)(z2zE613.variants.zSomezIbzK, true);
              z3zE480 = zuz376;
              goto finish_match_456;
            }
          case_529: ;
            {
              /* complete */
              struct zoptionzIbzK z2zE626;
              CREATE(zoptionzIbzK)(&z2zE626);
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
                  zuz381 = zhead_expz3.ztup0.zEL;
                  bool zuz382;
                  zuz382 = zhead_expz3.ztup0.zSL;
                  bool zuz383;
                  zuz383 = zhead_expz3.ztup0.zX;
                  bool zuz384;
                  zuz384 = zhead_expz3.ztup0.zASR;
                  enum zExecutionMode zmapping6z3;
                  zmapping6z3 = zhead_expz3.ztup1;
                  bool z2zE625;
                  {
                    bool z2zE624;
                    {
                      bool z2zE623;
                      {
                        bool z2zE622;
                        {
                          bool z2zE621;
                          {
                            bool z2zE620;
                            {
                              bool z2zE619;
                              {
                                bool z2zE618;
                                z2zE618 = sailgen_execution_mode_encdec_forwards_matches(zmapping6z3);
                                bool z3zE483;
                                if (z2zE618) {  z3zE483 = eq_bool(zuz384, false);  } else {  z3zE483 = false;  }
                                z2zE619 = z3zE483;
                              }
                              bool z3zE484;
                              if (z2zE619) {  z3zE484 = eq_bool(zuz383, true);  } else {  z3zE484 = false;  }
                              z2zE620 = z3zE484;
                            }
                            bool z3zE485;
                            if (z2zE620) {  z3zE485 = eq_bool(zuz382, true);  } else {  z3zE485 = false;  }
                            z2zE621 = z3zE485;
                          }
                          bool z3zE486;
                          if (z2zE621) {  z3zE486 = eq_bool(zuz381, true);  } else {  z3zE486 = false;  }
                          z2zE622 = z3zE486;
                        }
                        bool z3zE487;
                        if (z2zE622) {  z3zE487 = eq_bool(zuz380, true);  } else {  z3zE487 = false;  }
                        z2zE623 = z3zE487;
                      }
                      bool z3zE488;
                      if (z2zE623) {  z3zE488 = eq_bool(zuz379, true);  } else {  z3zE488 = false;  }
                      z2zE624 = z3zE488;
                    }
                    bool z3zE489;
                    if (z2zE624) {  z3zE489 = eq_bool(zuz378, true);  } else {  z3zE489 = false;  }
                    z2zE625 = z3zE489;
                  }
                  bool z3zE490;
                  if (z2zE625) {  z3zE490 = eq_bool(zuz377, true);  } else {  z3zE490 = false;  }
                  bool z3zE494;
                  z3zE494 = z3zE490;
                  if (!(z3zE494)) {  goto case_460;  }
                  uint64_t z2zE614;
                  z2zE614 = sailgen_execution_mode_encdec_forwards_infallible(zmapping6z3);
                  {
                    uint64_t zuz385;
                    zuz385 = z2zE614;
                    uint64_t z2zE617;
                    {
                      uint64_t z2zE616;
                      {
                        uint64_t z2zE615;
                        z2zE615 = zuz385;
                        z2zE616 = (UINT64_C(0b10) << 1) | z2zE615;
                      }
                      z2zE617 = (UINT64_C(0b01) << 3) | z2zE616;
                    }
                    {
                      RECREATE(lbits)(&zghz3128);
                      CONVERT_OF(lbits, fbits)(&zghz3128, z2zE617, UINT64_C(5) , true);
                      sailgen_SomezIbzK(&z2zE626, zghz3128);
                    }
                    goto finish_match_461;
                  }
                case_463: ;
                  {
                    sailgen_NonezIbzK(&z2zE626, UNIT);
                    goto finish_match_461;
                  }
                case_462: ;
                finish_match_461: ;
                  goto finish_match_458;
                }
              case_460: ;
                {
                  sailgen_NonezIbzK(&z2zE626, UNIT);
                  goto finish_match_458;
                }
              case_459: ;
              finish_match_458: ;
              }
              uint64_t z3zE495;
              {
                if (z2zE626.kind != Kind_zSomezIbzK) goto case_528;
                uint64_t zuz386;
                zuz386 = CONVERT_OF(fbits, lbits)(z2zE626.variants.zSomezIbzK, true);
                z3zE495 = zuz386;
                goto finish_match_464;
              }
            case_528: ;
              {
                /* complete */
                struct zoptionzIbzK z2zE639;
                CREATE(zoptionzIbzK)(&z2zE639);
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
                    zuz391 = zhead_expz3.ztup0.zEL;
                    bool zuz392;
                    zuz392 = zhead_expz3.ztup0.zSL;
                    bool zuz393;
                    zuz393 = zhead_expz3.ztup0.zX;
                    bool zuz394;
                    zuz394 = zhead_expz3.ztup0.zASR;
                    enum zExecutionMode zmapping7z3;
                    zmapping7z3 = zhead_expz3.ztup1;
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
                                {
                                  bool z2zE631;
                                  z2zE631 = sailgen_execution_mode_encdec_forwards_matches(zmapping7z3);
                                  bool z3zE498;
                                  if (z2zE631) {  z3zE498 = eq_bool(zuz394, false);  } else {  z3zE498 = false;  }
                                  z2zE632 = z3zE498;
                                }
                                bool z3zE499;
                                if (z2zE632) {  z3zE499 = eq_bool(zuz393, true);  } else {  z3zE499 = false;  }
                                z2zE633 = z3zE499;
                              }
                              bool z3zE500;
                              if (z2zE633) {  z3zE500 = eq_bool(zuz392, false);  } else {  z3zE500 = false;  }
                              z2zE634 = z3zE500;
                            }
                            bool z3zE501;
                            if (z2zE634) {  z3zE501 = eq_bool(zuz391, false);  } else {  z3zE501 = false;  }
                            z2zE635 = z3zE501;
                          }
                          bool z3zE502;
                          if (z2zE635) {  z3zE502 = eq_bool(zuz390, false);  } else {  z3zE502 = false;  }
                          z2zE636 = z3zE502;
                        }
                        bool z3zE503;
                        if (z2zE636) {  z3zE503 = eq_bool(zuz389, false);  } else {  z3zE503 = false;  }
                        z2zE637 = z3zE503;
                      }
                      bool z3zE504;
                      if (z2zE637) {  z3zE504 = eq_bool(zuz388, true);  } else {  z3zE504 = false;  }
                      z2zE638 = z3zE504;
                    }
                    bool z3zE505;
                    if (z2zE638) {  z3zE505 = eq_bool(zuz387, true);  } else {  z3zE505 = false;  }
                    bool z3zE509;
                    z3zE509 = z3zE505;
                    if (!(z3zE509)) {  goto case_468;  }
                    uint64_t z2zE627;
                    z2zE627 = sailgen_execution_mode_encdec_forwards_infallible(zmapping7z3);
                    {
                      uint64_t zuz395;
                      zuz395 = z2zE627;
                      uint64_t z2zE630;
                      {
                        uint64_t z2zE629;
                        {
                          uint64_t z2zE628;
                          z2zE628 = zuz395;
                          z2zE629 = (UINT64_C(0b11) << 1) | z2zE628;
                        }
                        z2zE630 = (UINT64_C(0b01) << 3) | z2zE629;
                      }
                      {
                        RECREATE(lbits)(&zghz3127);
                        CONVERT_OF(lbits, fbits)(&zghz3127, z2zE630, UINT64_C(5) , true);
                        sailgen_SomezIbzK(&z2zE639, zghz3127);
                      }
                      goto finish_match_469;
                    }
                  case_471: ;
                    {
                      sailgen_NonezIbzK(&z2zE639, UNIT);
                      goto finish_match_469;
                    }
                  case_470: ;
                  finish_match_469: ;
                    goto finish_match_466;
                  }
                case_468: ;
                  {
                    sailgen_NonezIbzK(&z2zE639, UNIT);
                    goto finish_match_466;
                  }
                case_467: ;
                finish_match_466: ;
                }
                uint64_t z3zE510;
                {
                  if (z2zE639.kind != Kind_zSomezIbzK) goto case_527;
                  uint64_t zuz396;
                  zuz396 = CONVERT_OF(fbits, lbits)(z2zE639.variants.zSomezIbzK, true);
                  z3zE510 = zuz396;
                  goto finish_match_472;
                }
              case_527: ;
                {
                  /* complete */
                  struct zoptionzIbzK z2zE649;
                  CREATE(zoptionzIbzK)(&z2zE649);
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
                      zuz3101 = zhead_expz3.ztup0.zEL;
                      bool zuz3102;
                      zuz3102 = zhead_expz3.ztup0.zSL;
                      bool zuz3103;
                      zuz3103 = zhead_expz3.ztup0.zX;
                      bool zuz3104;
                      zuz3104 = zhead_expz3.ztup0.zASR;
                      enum zExecutionMode zmapping8z3;
                      zmapping8z3 = zhead_expz3.ztup1;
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
                                  {
                                    bool z2zE641;
                                    z2zE641 = sailgen_execution_mode_encdec_forwards_matches(zmapping8z3);
                                    bool z3zE513;
                                    if (z2zE641) {  z3zE513 = eq_bool(zuz3104, false);  } else {  z3zE513 = false;  }
                                    z2zE642 = z3zE513;
                                  }
                                  bool z3zE514;
                                  if (z2zE642) {  z3zE514 = eq_bool(zuz3103, false);  } else {  z3zE514 = false;  }
                                  z2zE643 = z3zE514;
                                }
                                bool z3zE515;
                                if (z2zE643) {  z3zE515 = eq_bool(zuz3102, false);  } else {  z3zE515 = false;  }
                                z2zE644 = z3zE515;
                              }
                              bool z3zE516;
                              if (z2zE644) {  z3zE516 = eq_bool(zuz3101, false);  } else {  z3zE516 = false;  }
                              z2zE645 = z3zE516;
                            }
                            bool z3zE517;
                            if (z2zE645) {  z3zE517 = eq_bool(zuz3100, false);  } else {  z3zE517 = false;  }
                            z2zE646 = z3zE517;
                          }
                          bool z3zE518;
                          if (z2zE646) {  z3zE518 = eq_bool(zuz399, true);  } else {  z3zE518 = false;  }
                          z2zE647 = z3zE518;
                        }
                        bool z3zE519;
                        if (z2zE647) {  z3zE519 = eq_bool(zuz398, false);  } else {  z3zE519 = false;  }
                        z2zE648 = z3zE519;
                      }
                      bool z3zE520;
                      if (z2zE648) {  z3zE520 = eq_bool(zuz397, true);  } else {  z3zE520 = false;  }
                      bool z3zE524;
                      z3zE524 = z3zE520;
                      if (!(z3zE524)) {  goto case_476;  }
                      uint64_t z2zE640;
                      z2zE640 = sailgen_execution_mode_encdec_forwards_infallible(zmapping8z3);
                      {
                        uint64_t z1zE31;
                        z1zE31 = z2zE640;
                        bool z3zE523;
                        z3zE523 = (z1zE31 == UINT64_C(0b0));
                        if (!(z3zE523)) {  goto case_479;  }
                        {
                          RECREATE(lbits)(&zghz3126);
                          CONVERT_OF(lbits, fbits)(&zghz3126, UINT64_C(0b10011), UINT64_C(5) , true);
                          sailgen_SomezIbzK(&z2zE649, zghz3126);
                        }
                        goto finish_match_477;
                      }
                    case_479: ;
                      {
                        sailgen_NonezIbzK(&z2zE649, UNIT);
                        goto finish_match_477;
                      }
                    case_478: ;
                    finish_match_477: ;
                      goto finish_match_474;
                    }
                  case_476: ;
                    {
                      sailgen_NonezIbzK(&z2zE649, UNIT);
                      goto finish_match_474;
                    }
                  case_475: ;
                  finish_match_474: ;
                  }
                  uint64_t z3zE525;
                  {
                    if (z2zE649.kind != Kind_zSomezIbzK) goto case_526;
                    uint64_t zuz3105;
                    zuz3105 = CONVERT_OF(fbits, lbits)(z2zE649.variants.zSomezIbzK, true);
                    z3zE525 = zuz3105;
                    goto finish_match_480;
                  }
                case_526: ;
                  {
                    /* complete */
                    struct zoptionzIbzK z2zE659;
                    CREATE(zoptionzIbzK)(&z2zE659);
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
                        zuz3110 = zhead_expz3.ztup0.zEL;
                        bool zuz3111;
                        zuz3111 = zhead_expz3.ztup0.zSL;
                        bool zuz3112;
                        zuz3112 = zhead_expz3.ztup0.zX;
                        bool zuz3113;
                        zuz3113 = zhead_expz3.ztup0.zASR;
                        enum zExecutionMode zmapping9z3;
                        zmapping9z3 = zhead_expz3.ztup1;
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
                                    {
                                      bool z2zE651;
                                      z2zE651 = sailgen_execution_mode_encdec_forwards_matches(zmapping9z3);
                                      bool z3zE528;
                                      if (z2zE651) {  z3zE528 = eq_bool(zuz3113, false);  } else {  z3zE528 = false;  }
                                      z2zE652 = z3zE528;
                                    }
                                    bool z3zE529;
                                    if (z2zE652) {  z3zE529 = eq_bool(zuz3112, false);  } else {  z3zE529 = false;  }
                                    z2zE653 = z3zE529;
                                  }
                                  bool z3zE530;
                                  if (z2zE653) {  z3zE530 = eq_bool(zuz3111, true);  } else {  z3zE530 = false;  }
                                  z2zE654 = z3zE530;
                                }
                                bool z3zE531;
                                if (z2zE654) {  z3zE531 = eq_bool(zuz3110, false);  } else {  z3zE531 = false;  }
                                z2zE655 = z3zE531;
                              }
                              bool z3zE532;
                              if (z2zE655) {  z3zE532 = eq_bool(zuz3109, true);  } else {  z3zE532 = false;  }
                              z2zE656 = z3zE532;
                            }
                            bool z3zE533;
                            if (z2zE656) {  z3zE533 = eq_bool(zuz3108, true);  } else {  z3zE533 = false;  }
                            z2zE657 = z3zE533;
                          }
                          bool z3zE534;
                          if (z2zE657) {  z3zE534 = eq_bool(zuz3107, true);  } else {  z3zE534 = false;  }
                          z2zE658 = z3zE534;
                        }
                        bool z3zE535;
                        if (z2zE658) {  z3zE535 = eq_bool(zuz3106, true);  } else {  z3zE535 = false;  }
                        bool z3zE539;
                        z3zE539 = z3zE535;
                        if (!(z3zE539)) {  goto case_484;  }
                        uint64_t z2zE650;
                        z2zE650 = sailgen_execution_mode_encdec_forwards_infallible(zmapping9z3);
                        {
                          uint64_t z1zE30;
                          z1zE30 = z2zE650;
                          bool z3zE538;
                          z3zE538 = (z1zE30 == UINT64_C(0b0));
                          if (!(z3zE538)) {  goto case_487;  }
                          {
                            RECREATE(lbits)(&zghz3125);
                            CONVERT_OF(lbits, fbits)(&zghz3125, UINT64_C(0b10110), UINT64_C(5) , true);
                            sailgen_SomezIbzK(&z2zE659, zghz3125);
                          }
                          goto finish_match_485;
                        }
                      case_487: ;
                        {
                          sailgen_NonezIbzK(&z2zE659, UNIT);
                          goto finish_match_485;
                        }
                      case_486: ;
                      finish_match_485: ;
                        goto finish_match_482;
                      }
                    case_484: ;
                      {
                        sailgen_NonezIbzK(&z2zE659, UNIT);
                        goto finish_match_482;
                      }
                    case_483: ;
                    finish_match_482: ;
                    }
                    uint64_t z3zE540;
                    {
                      if (z2zE659.kind != Kind_zSomezIbzK) goto case_525;
                      uint64_t zuz3114;
                      zuz3114 = CONVERT_OF(fbits, lbits)(z2zE659.variants.zSomezIbzK, true);
                      z3zE540 = zuz3114;
                      goto finish_match_488;
                    }
                  case_525: ;
                    {
                      /* complete */
                      struct zoptionzIbzK z2zE669;
                      CREATE(zoptionzIbzK)(&z2zE669);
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
                          zuz3119 = zhead_expz3.ztup0.zEL;
                          bool zuz3120;
                          zuz3120 = zhead_expz3.ztup0.zSL;
                          bool zuz3121;
                          zuz3121 = zhead_expz3.ztup0.zX;
                          bool zuz3122;
                          zuz3122 = zhead_expz3.ztup0.zASR;
                          enum zExecutionMode zmapping10z3;
                          zmapping10z3 = zhead_expz3.ztup1;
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
                                      {
                                        bool z2zE661;
                                        z2zE661 = sailgen_execution_mode_encdec_forwards_matches(zmapping10z3);
                                        bool z3zE543;
                                        if (z2zE661) {  z3zE543 = eq_bool(zuz3122, false);  } else {
                                          z3zE543 = false;
                                        }
                                        z2zE662 = z3zE543;
                                      }
                                      bool z3zE544;
                                      if (z2zE662) {  z3zE544 = eq_bool(zuz3121, false);  } else {  z3zE544 = false;  }
                                      z2zE663 = z3zE544;
                                    }
                                    bool z3zE545;
                                    if (z2zE663) {  z3zE545 = eq_bool(zuz3120, false);  } else {  z3zE545 = false;  }
                                    z2zE664 = z3zE545;
                                  }
                                  bool z3zE546;
                                  if (z2zE664) {  z3zE546 = eq_bool(zuz3119, false);  } else {  z3zE546 = false;  }
                                  z2zE665 = z3zE546;
                                }
                                bool z3zE547;
                                if (z2zE665) {  z3zE547 = eq_bool(zuz3118, true);  } else {  z3zE547 = false;  }
                                z2zE666 = z3zE547;
                              }
                              bool z3zE548;
                              if (z2zE666) {  z3zE548 = eq_bool(zuz3117, true);  } else {  z3zE548 = false;  }
                              z2zE667 = z3zE548;
                            }
                            bool z3zE549;
                            if (z2zE667) {  z3zE549 = eq_bool(zuz3116, true);  } else {  z3zE549 = false;  }
                            z2zE668 = z3zE549;
                          }
                          bool z3zE550;
                          if (z2zE668) {  z3zE550 = eq_bool(zuz3115, true);  } else {  z3zE550 = false;  }
                          bool z3zE554;
                          z3zE554 = z3zE550;
                          if (!(z3zE554)) {  goto case_492;  }
                          uint64_t z2zE660;
                          z2zE660 = sailgen_execution_mode_encdec_forwards_infallible(zmapping10z3);
                          {
                            uint64_t z1zE29;
                            z1zE29 = z2zE660;
                            bool z3zE553;
                            z3zE553 = (z1zE29 == UINT64_C(0b0));
                            if (!(z3zE553)) {  goto case_495;  }
                            {
                              RECREATE(lbits)(&zghz3124);
                              CONVERT_OF(lbits, fbits)(&zghz3124, UINT64_C(0b10111), UINT64_C(5) , true);
                              sailgen_SomezIbzK(&z2zE669, zghz3124);
                            }
                            goto finish_match_493;
                          }
                        case_495: ;
                          {
                            sailgen_NonezIbzK(&z2zE669, UNIT);
                            goto finish_match_493;
                          }
                        case_494: ;
                        finish_match_493: ;
                          goto finish_match_490;
                        }
                      case_492: ;
                        {
                          sailgen_NonezIbzK(&z2zE669, UNIT);
                          goto finish_match_490;
                        }
                      case_491: ;
                      finish_match_490: ;
                      }
                      uint64_t z3zE555;
                      {
                        if (z2zE669.kind != Kind_zSomezIbzK) goto case_524;
                        uint64_t zuz3123;
                        zuz3123 = CONVERT_OF(fbits, lbits)(z2zE669.variants.zSomezIbzK, true);
                        z3zE555 = zuz3123;
                        goto finish_match_496;
                      }
                    case_524: ;
                      {
                        /* complete */
                        struct zoptionzIbzK z2zE679;
                        CREATE(zoptionzIbzK)(&z2zE679);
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
                            zuz3128 = zhead_expz3.ztup0.zEL;
                            bool zuz3129;
                            zuz3129 = zhead_expz3.ztup0.zSL;
                            bool zuz3130;
                            zuz3130 = zhead_expz3.ztup0.zX;
                            bool zuz3131;
                            zuz3131 = zhead_expz3.ztup0.zASR;
                            enum zExecutionMode zmapping11z3;
                            zmapping11z3 = zhead_expz3.ztup1;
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
                                        {
                                          bool z2zE671;
                                          z2zE671 = sailgen_execution_mode_encdec_forwards_matches(zmapping11z3);
                                          bool z3zE558;
                                          if (z2zE671) {  z3zE558 = eq_bool(zuz3131, false);  } else {
                                            z3zE558 = false;
                                          }
                                          z2zE672 = z3zE558;
                                        }
                                        bool z3zE559;
                                        if (z2zE672) {  z3zE559 = eq_bool(zuz3130, false);  } else {
                                          z3zE559 = false;
                                        }
                                        z2zE673 = z3zE559;
                                      }
                                      bool z3zE560;
                                      if (z2zE673) {  z3zE560 = eq_bool(zuz3129, false);  } else {  z3zE560 = false;  }
                                      z2zE674 = z3zE560;
                                    }
                                    bool z3zE561;
                                    if (z2zE674) {  z3zE561 = eq_bool(zuz3128, true);  } else {  z3zE561 = false;  }
                                    z2zE675 = z3zE561;
                                  }
                                  bool z3zE562;
                                  if (z2zE675) {  z3zE562 = eq_bool(zuz3127, true);  } else {  z3zE562 = false;  }
                                  z2zE676 = z3zE562;
                                }
                                bool z3zE563;
                                if (z2zE676) {  z3zE563 = eq_bool(zuz3126, true);  } else {  z3zE563 = false;  }
                                z2zE677 = z3zE563;
                              }
                              bool z3zE564;
                              if (z2zE677) {  z3zE564 = eq_bool(zuz3125, false);  } else {  z3zE564 = false;  }
                              z2zE678 = z3zE564;
                            }
                            bool z3zE565;
                            if (z2zE678) {  z3zE565 = eq_bool(zuz3124, true);  } else {  z3zE565 = false;  }
                            bool z3zE569;
                            z3zE569 = z3zE565;
                            if (!(z3zE569)) {  goto case_500;  }
                            uint64_t z2zE670;
                            z2zE670 = sailgen_execution_mode_encdec_forwards_infallible(zmapping11z3);
                            {
                              uint64_t z1zE28;
                              z1zE28 = z2zE670;
                              bool z3zE568;
                              z3zE568 = (z1zE28 == UINT64_C(0b0));
                              if (!(z3zE568)) {  goto case_503;  }
                              {
                                RECREATE(lbits)(&zghz3123);
                                CONVERT_OF(lbits, fbits)(&zghz3123, UINT64_C(0b11011), UINT64_C(5) , true);
                                sailgen_SomezIbzK(&z2zE679, zghz3123);
                              }
                              goto finish_match_501;
                            }
                          case_503: ;
                            {
                              sailgen_NonezIbzK(&z2zE679, UNIT);
                              goto finish_match_501;
                            }
                          case_502: ;
                          finish_match_501: ;
                            goto finish_match_498;
                          }
                        case_500: ;
                          {
                            sailgen_NonezIbzK(&z2zE679, UNIT);
                            goto finish_match_498;
                          }
                        case_499: ;
                        finish_match_498: ;
                        }
                        uint64_t z3zE570;
                        {
                          if (z2zE679.kind != Kind_zSomezIbzK) goto case_523;
                          uint64_t zuz3132;
                          zuz3132 = CONVERT_OF(fbits, lbits)(z2zE679.variants.zSomezIbzK, true);
                          z3zE570 = zuz3132;
                          goto finish_match_504;
                        }
                      case_523: ;
                        {
                          /* complete */
                          struct zoptionzIbzK z2zE689;
                          CREATE(zoptionzIbzK)(&z2zE689);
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
                              zuz3137 = zhead_expz3.ztup0.zEL;
                              bool zuz3138;
                              zuz3138 = zhead_expz3.ztup0.zSL;
                              bool zuz3139;
                              zuz3139 = zhead_expz3.ztup0.zX;
                              bool zuz3140;
                              zuz3140 = zhead_expz3.ztup0.zASR;
                              enum zExecutionMode zmapping12z3;
                              zmapping12z3 = zhead_expz3.ztup1;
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
                                          {
                                            bool z2zE681;
                                            z2zE681 = sailgen_execution_mode_encdec_forwards_matches(zmapping12z3);
                                            bool z3zE573;
                                            if (z2zE681) {  z3zE573 = eq_bool(zuz3140, false);  } else {
                                              z3zE573 = false;
                                            }
                                            z2zE682 = z3zE573;
                                          }
                                          bool z3zE574;
                                          if (z2zE682) {  z3zE574 = eq_bool(zuz3139, false);  } else {
                                            z3zE574 = false;
                                          }
                                          z2zE683 = z3zE574;
                                        }
                                        bool z3zE575;
                                        if (z2zE683) {  z3zE575 = eq_bool(zuz3138, true);  } else {  z3zE575 = false;  }
                                        z2zE684 = z3zE575;
                                      }
                                      bool z3zE576;
                                      if (z2zE684) {  z3zE576 = eq_bool(zuz3137, true);  } else {  z3zE576 = false;  }
                                      z2zE685 = z3zE576;
                                    }
                                    bool z3zE577;
                                    if (z2zE685) {  z3zE577 = eq_bool(zuz3136, true);  } else {  z3zE577 = false;  }
                                    z2zE686 = z3zE577;
                                  }
                                  bool z3zE578;
                                  if (z2zE686) {  z3zE578 = eq_bool(zuz3135, true);  } else {  z3zE578 = false;  }
                                  z2zE687 = z3zE578;
                                }
                                bool z3zE579;
                                if (z2zE687) {  z3zE579 = eq_bool(zuz3134, true);  } else {  z3zE579 = false;  }
                                z2zE688 = z3zE579;
                              }
                              bool z3zE580;
                              if (z2zE688) {  z3zE580 = eq_bool(zuz3133, true);  } else {  z3zE580 = false;  }
                              bool z3zE584;
                              z3zE584 = z3zE580;
                              if (!(z3zE584)) {  goto case_508;  }
                              uint64_t z2zE680;
                              z2zE680 = sailgen_execution_mode_encdec_forwards_infallible(zmapping12z3);
                              {
                                uint64_t z1zE27;
                                z1zE27 = z2zE680;
                                bool z3zE583;
                                z3zE583 = (z1zE27 == UINT64_C(0b0));
                                if (!(z3zE583)) {  goto case_511;  }
                                {
                                  RECREATE(lbits)(&zghz3122);
                                  CONVERT_OF(lbits, fbits)(&zghz3122, UINT64_C(0b11110), UINT64_C(5) , true);
                                  sailgen_SomezIbzK(&z2zE689, zghz3122);
                                }
                                goto finish_match_509;
                              }
                            case_511: ;
                              {
                                sailgen_NonezIbzK(&z2zE689, UNIT);
                                goto finish_match_509;
                              }
                            case_510: ;
                            finish_match_509: ;
                              goto finish_match_506;
                            }
                          case_508: ;
                            {
                              sailgen_NonezIbzK(&z2zE689, UNIT);
                              goto finish_match_506;
                            }
                          case_507: ;
                          finish_match_506: ;
                          }
                          uint64_t z3zE585;
                          {
                            if (z2zE689.kind != Kind_zSomezIbzK) goto case_522;
                            uint64_t zuz3141;
                            zuz3141 = CONVERT_OF(fbits, lbits)(z2zE689.variants.zSomezIbzK, true);
                            z3zE585 = zuz3141;
                            goto finish_match_512;
                          }
                        case_522: ;
                          {
                            /* complete */
                            struct zoptionzIbzK z2zE699;
                            CREATE(zoptionzIbzK)(&z2zE699);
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
                                zuz3146 = zhead_expz3.ztup0.zEL;
                                bool zuz3147;
                                zuz3147 = zhead_expz3.ztup0.zSL;
                                bool zuz3148;
                                zuz3148 = zhead_expz3.ztup0.zX;
                                bool zuz3149;
                                zuz3149 = zhead_expz3.ztup0.zASR;
                                enum zExecutionMode zmapping13z3;
                                zmapping13z3 = zhead_expz3.ztup1;
                                bool z2zE698;
                                {
                                  bool z2zE697;
                                  {
                                    bool z2zE696;
                                    {
                                      bool z2zE695;
                                      {
                                        bool z2zE694;
                                        {
                                          bool z2zE693;
                                          {
                                            bool z2zE692;
                                            {
                                              bool z2zE691;
                                              z2zE691 = sailgen_execution_mode_encdec_forwards_matches(zmapping13z3);
                                              bool z3zE588;
                                              if (z2zE691) {  z3zE588 = eq_bool(zuz3149, false);  } else {
                                                z3zE588 = false;
                                              }
                                              z2zE692 = z3zE588;
                                            }
                                            bool z3zE589;
                                            if (z2zE692) {  z3zE589 = eq_bool(zuz3148, false);  } else {
                                              z3zE589 = false;
                                            }
                                            z2zE693 = z3zE589;
                                          }
                                          bool z3zE590;
                                          if (z2zE693) {  z3zE590 = eq_bool(zuz3147, false);  } else {
                                            z3zE590 = false;
                                          }
                                          z2zE694 = z3zE590;
                                        }
                                        bool z3zE591;
                                        if (z2zE694) {  z3zE591 = eq_bool(zuz3146, true);  } else {  z3zE591 = false;  }
                                        z2zE695 = z3zE591;
                                      }
                                      bool z3zE592;
                                      if (z2zE695) {  z3zE592 = eq_bool(zuz3145, true);  } else {  z3zE592 = false;  }
                                      z2zE696 = z3zE592;
                                    }
                                    bool z3zE593;
                                    if (z2zE696) {  z3zE593 = eq_bool(zuz3144, true);  } else {  z3zE593 = false;  }
                                    z2zE697 = z3zE593;
                                  }
                                  bool z3zE594;
                                  if (z2zE697) {  z3zE594 = eq_bool(zuz3143, true);  } else {  z3zE594 = false;  }
                                  z2zE698 = z3zE594;
                                }
                                bool z3zE595;
                                if (z2zE698) {  z3zE595 = eq_bool(zuz3142, true);  } else {  z3zE595 = false;  }
                                bool z3zE599;
                                z3zE599 = z3zE595;
                                if (!(z3zE599)) {  goto case_516;  }
                                uint64_t z2zE690;
                                z2zE690 = sailgen_execution_mode_encdec_forwards_infallible(zmapping13z3);
                                {
                                  uint64_t z1zE26;
                                  z1zE26 = z2zE690;
                                  bool z3zE598;
                                  z3zE598 = (z1zE26 == UINT64_C(0b0));
                                  if (!(z3zE598)) {  goto case_519;  }
                                  {
                                    RECREATE(lbits)(&zghz3121);
                                    CONVERT_OF(lbits, fbits)(&zghz3121, UINT64_C(0b11111), UINT64_C(5) , true);
                                    sailgen_SomezIbzK(&z2zE699, zghz3121);
                                  }
                                  goto finish_match_517;
                                }
                              case_519: ;
                                {
                                  sailgen_NonezIbzK(&z2zE699, UNIT);
                                  goto finish_match_517;
                                }
                              case_518: ;
                              finish_match_517: ;
                                goto finish_match_514;
                              }
                            case_516: ;
                              {
                                sailgen_NonezIbzK(&z2zE699, UNIT);
                                goto finish_match_514;
                              }
                            case_515: ;
                            finish_match_514: ;
                            }
                            uint64_t z3zE600;
                            {
                              if (z2zE699.kind != Kind_zSomezIbzK) goto case_521;
                              uint64_t zuz3150;
                              zuz3150 = CONVERT_OF(fbits, lbits)(z2zE699.variants.zSomezIbzK, true);
                              z3zE600 = zuz3150;
                              goto finish_match_520;
                            }
                          case_521: ;
                            sail_match_failure("ap_m_encdec_32_backwards");
                          finish_match_520: ;
                            z3zE585 = z3zE600;
                            KILL(zoptionzIbzK)(&z2zE699);
                            goto finish_match_512;
                          }
                        case_513: ;
                        finish_match_512: ;
                          z3zE570 = z3zE585;
                          KILL(zoptionzIbzK)(&z2zE689);
                          goto finish_match_504;
                        }
                      case_505: ;
                      finish_match_504: ;
                        z3zE555 = z3zE570;
                        KILL(zoptionzIbzK)(&z2zE679);
                        goto finish_match_496;
                      }
                    case_497: ;
                    finish_match_496: ;
                      z3zE540 = z3zE555;
                      KILL(zoptionzIbzK)(&z2zE669);
                      goto finish_match_488;
                    }
                  case_489: ;
                  finish_match_488: ;
                    z3zE525 = z3zE540;
                    KILL(zoptionzIbzK)(&z2zE659);
                    goto finish_match_480;
                  }
                case_481: ;
                finish_match_480: ;
                  z3zE510 = z3zE525;
                  KILL(zoptionzIbzK)(&z2zE649);
                  goto finish_match_472;
                }
              case_473: ;
              finish_match_472: ;
                z3zE495 = z3zE510;
                KILL(zoptionzIbzK)(&z2zE639);
                goto finish_match_464;
              }
            case_465: ;
            finish_match_464: ;
              z3zE480 = z3zE495;
              KILL(zoptionzIbzK)(&z2zE626);
              goto finish_match_456;
            }
          case_457: ;
          finish_match_456: ;
            z3zE465 = z3zE480;
            KILL(zoptionzIbzK)(&z2zE613);
            goto finish_match_448;
          }
        case_449: ;
        finish_match_448: ;
          z3zE450 = z3zE465;
          KILL(zoptionzIbzK)(&z2zE600);
          goto finish_match_440;
        }
      case_441: ;
      finish_match_440: ;
        z3zE435 = z3zE450;
        KILL(zoptionzIbzK)(&z2zE587);
        goto finish_match_432;
      }
    case_433: ;
    finish_match_432: ;
      z3zE420 = z3zE435;
      KILL(zoptionzIbzK)(&z2zE577);
      goto finish_match_424;
    }
  case_425: ;
  finish_match_424: ;
    z3zE405 = z3zE420;
    KILL(zoptionzIbzK)(&z2zE567);
    goto finish_match_416;
  }
case_417: ;
finish_match_416: ;
  z8zE49 = z3zE405;
  KILL(zoptionzIbzK)(&z2zE557);
end_function_535: ;
  return z8zE49;
end_block_exception_536: ;

  return UINT64_C(0xdeadc0de);
}



void finish_sailgen_ap_m_encdec_32_backwards(void)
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

void startup_sailgen_ap_m_encdec_32_backwards_infallible(void)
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

uint64_t sailgen_ap_m_encdec_32_backwards_infallible(struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 zargz3)
{
  uint64_t z8zE50;
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 zhead_expz3;
  zhead_expz3 = zargz3;
  struct zoptionzIbzK z2zE557;
  CREATE(zoptionzIbzK)(&z2zE557);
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
      zp4z3 = zhead_expz3.ztup0.zEL;
      bool zp5z3;
      zp5z3 = zhead_expz3.ztup0.zSL;
      bool zp6z3;
      zp6z3 = zhead_expz3.ztup0.zX;
      bool zp7z3;
      zp7z3 = zhead_expz3.ztup0.zASR;
      enum zExecutionMode zmapping0z3;
      zmapping0z3 = zhead_expz3.ztup1;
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
                  {
                    bool z2zE549;
                    z2zE549 = sailgen_execution_mode_encdec_forwards_matches(zmapping0z3);
                    bool z3zE630;
                    if (z2zE549) {  z3zE630 = eq_bool(zp7z3, false);  } else {  z3zE630 = false;  }
                    z2zE550 = z3zE630;
                  }
                  bool z3zE631;
                  if (z2zE550) {  z3zE631 = eq_bool(zp6z3, false);  } else {  z3zE631 = false;  }
                  z2zE551 = z3zE631;
                }
                bool z3zE632;
                if (z2zE551) {  z3zE632 = eq_bool(zp5z3, false);  } else {  z3zE632 = false;  }
                z2zE552 = z3zE632;
              }
              bool z3zE633;
              if (z2zE552) {  z3zE633 = eq_bool(zp4z3, false);  } else {  z3zE633 = false;  }
              z2zE553 = z3zE633;
            }
            bool z3zE634;
            if (z2zE553) {  z3zE634 = eq_bool(zp3z3, false);  } else {  z3zE634 = false;  }
            z2zE554 = z3zE634;
          }
          bool z3zE635;
          if (z2zE554) {  z3zE635 = eq_bool(zp2z3, false);  } else {  z3zE635 = false;  }
          z2zE555 = z3zE635;
        }
        bool z3zE636;
        if (z2zE555) {  z3zE636 = eq_bool(zp1z3, false);  } else {  z3zE636 = false;  }
        z2zE556 = z3zE636;
      }
      bool z3zE637;
      if (z2zE556) {  z3zE637 = eq_bool(zp0z3, false);  } else {  z3zE637 = false;  }
      bool z3zE641;
      z3zE641 = z3zE637;
      if (!(z3zE641)) {  goto case_539;  }
      uint64_t z2zE548;
      z2zE548 = sailgen_execution_mode_encdec_forwards_infallible(zmapping0z3);
      {
        uint64_t z1zE35;
        z1zE35 = z2zE548;
        bool z3zE640;
        z3zE640 = (z1zE35 == UINT64_C(0b0));
        if (!(z3zE640)) {  goto case_542;  }
        {
          RECREATE(lbits)(&zghz3148);
          CONVERT_OF(lbits, fbits)(&zghz3148, UINT64_C(0b00000), UINT64_C(5) , true);
          sailgen_SomezIbzK(&z2zE557, zghz3148);
        }
        goto finish_match_540;
      }
    case_542: ;
      {
        sailgen_NonezIbzK(&z2zE557, UNIT);
        goto finish_match_540;
      }
    case_541: ;
    finish_match_540: ;
      goto finish_match_537;
    }
  case_539: ;
    {
      sailgen_NonezIbzK(&z2zE557, UNIT);
      goto finish_match_537;
    }
  case_538: ;
  finish_match_537: ;
  }
  uint64_t z3zE642;
  {
    if (z2zE557.kind != Kind_zSomezIbzK) goto case_661;
    uint64_t zresult;
    zresult = CONVERT_OF(fbits, lbits)(z2zE557.variants.zSomezIbzK, true);
    z3zE642 = zresult;
    goto finish_match_543;
  }
case_661: ;
  {
    /* complete */
    struct zoptionzIbzK z2zE567;
    CREATE(zoptionzIbzK)(&z2zE567);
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
        zuz3155 = zhead_expz3.ztup0.zEL;
        bool zuz3156;
        zuz3156 = zhead_expz3.ztup0.zSL;
        bool zuz3157;
        zuz3157 = zhead_expz3.ztup0.zX;
        bool zuz3158;
        zuz3158 = zhead_expz3.ztup0.zASR;
        enum zExecutionMode zmapping1z3;
        zmapping1z3 = zhead_expz3.ztup1;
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
                    {
                      bool z2zE559;
                      z2zE559 = sailgen_execution_mode_encdec_forwards_matches(zmapping1z3);
                      bool z3zE645;
                      if (z2zE559) {  z3zE645 = eq_bool(zuz3158, false);  } else {  z3zE645 = false;  }
                      z2zE560 = z3zE645;
                    }
                    bool z3zE646;
                    if (z2zE560) {  z3zE646 = eq_bool(zuz3157, false);  } else {  z3zE646 = false;  }
                    z2zE561 = z3zE646;
                  }
                  bool z3zE647;
                  if (z2zE561) {  z3zE647 = eq_bool(zuz3156, false);  } else {  z3zE647 = false;  }
                  z2zE562 = z3zE647;
                }
                bool z3zE648;
                if (z2zE562) {  z3zE648 = eq_bool(zuz3155, false);  } else {  z3zE648 = false;  }
                z2zE563 = z3zE648;
              }
              bool z3zE649;
              if (z2zE563) {  z3zE649 = eq_bool(zuz3154, false);  } else {  z3zE649 = false;  }
              z2zE564 = z3zE649;
            }
            bool z3zE650;
            if (z2zE564) {  z3zE650 = eq_bool(zuz3153, false);  } else {  z3zE650 = false;  }
            z2zE565 = z3zE650;
          }
          bool z3zE651;
          if (z2zE565) {  z3zE651 = eq_bool(zuz3152, false);  } else {  z3zE651 = false;  }
          z2zE566 = z3zE651;
        }
        bool z3zE652;
        if (z2zE566) {  z3zE652 = eq_bool(zuz3151, true);  } else {  z3zE652 = false;  }
        bool z3zE656;
        z3zE656 = z3zE652;
        if (!(z3zE656)) {  goto case_547;  }
        uint64_t z2zE558;
        z2zE558 = sailgen_execution_mode_encdec_forwards_infallible(zmapping1z3);
        {
          uint64_t z1zE34;
          z1zE34 = z2zE558;
          bool z3zE655;
          z3zE655 = (z1zE34 == UINT64_C(0b0));
          if (!(z3zE655)) {  goto case_550;  }
          {
            RECREATE(lbits)(&zghz3147);
            CONVERT_OF(lbits, fbits)(&zghz3147, UINT64_C(0b00001), UINT64_C(5) , true);
            sailgen_SomezIbzK(&z2zE567, zghz3147);
          }
          goto finish_match_548;
        }
      case_550: ;
        {
          sailgen_NonezIbzK(&z2zE567, UNIT);
          goto finish_match_548;
        }
      case_549: ;
      finish_match_548: ;
        goto finish_match_545;
      }
    case_547: ;
      {
        sailgen_NonezIbzK(&z2zE567, UNIT);
        goto finish_match_545;
      }
    case_546: ;
    finish_match_545: ;
    }
    uint64_t z3zE657;
    {
      if (z2zE567.kind != Kind_zSomezIbzK) goto case_660;
      uint64_t zuz3159;
      zuz3159 = CONVERT_OF(fbits, lbits)(z2zE567.variants.zSomezIbzK, true);
      z3zE657 = zuz3159;
      goto finish_match_551;
    }
  case_660: ;
    {
      /* complete */
      struct zoptionzIbzK z2zE577;
      CREATE(zoptionzIbzK)(&z2zE577);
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
          zuz3164 = zhead_expz3.ztup0.zEL;
          bool zuz3165;
          zuz3165 = zhead_expz3.ztup0.zSL;
          bool zuz3166;
          zuz3166 = zhead_expz3.ztup0.zX;
          bool zuz3167;
          zuz3167 = zhead_expz3.ztup0.zASR;
          enum zExecutionMode zmapping2z3;
          zmapping2z3 = zhead_expz3.ztup1;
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
                      {
                        bool z2zE569;
                        z2zE569 = sailgen_execution_mode_encdec_forwards_matches(zmapping2z3);
                        bool z3zE660;
                        if (z2zE569) {  z3zE660 = eq_bool(zuz3167, false);  } else {  z3zE660 = false;  }
                        z2zE570 = z3zE660;
                      }
                      bool z3zE661;
                      if (z2zE570) {  z3zE661 = eq_bool(zuz3166, false);  } else {  z3zE661 = false;  }
                      z2zE571 = z3zE661;
                    }
                    bool z3zE662;
                    if (z2zE571) {  z3zE662 = eq_bool(zuz3165, false);  } else {  z3zE662 = false;  }
                    z2zE572 = z3zE662;
                  }
                  bool z3zE663;
                  if (z2zE572) {  z3zE663 = eq_bool(zuz3164, false);  } else {  z3zE663 = false;  }
                  z2zE573 = z3zE663;
                }
                bool z3zE664;
                if (z2zE573) {  z3zE664 = eq_bool(zuz3163, false);  } else {  z3zE664 = false;  }
                z2zE574 = z3zE664;
              }
              bool z3zE665;
              if (z2zE574) {  z3zE665 = eq_bool(zuz3162, false);  } else {  z3zE665 = false;  }
              z2zE575 = z3zE665;
            }
            bool z3zE666;
            if (z2zE575) {  z3zE666 = eq_bool(zuz3161, true);  } else {  z3zE666 = false;  }
            z2zE576 = z3zE666;
          }
          bool z3zE667;
          if (z2zE576) {  z3zE667 = eq_bool(zuz3160, false);  } else {  z3zE667 = false;  }
          bool z3zE671;
          z3zE671 = z3zE667;
          if (!(z3zE671)) {  goto case_555;  }
          uint64_t z2zE568;
          z2zE568 = sailgen_execution_mode_encdec_forwards_infallible(zmapping2z3);
          {
            uint64_t z1zE33;
            z1zE33 = z2zE568;
            bool z3zE670;
            z3zE670 = (z1zE33 == UINT64_C(0b0));
            if (!(z3zE670)) {  goto case_558;  }
            {
              RECREATE(lbits)(&zghz3146);
              CONVERT_OF(lbits, fbits)(&zghz3146, UINT64_C(0b00100), UINT64_C(5) , true);
              sailgen_SomezIbzK(&z2zE577, zghz3146);
            }
            goto finish_match_556;
          }
        case_558: ;
          {
            sailgen_NonezIbzK(&z2zE577, UNIT);
            goto finish_match_556;
          }
        case_557: ;
        finish_match_556: ;
          goto finish_match_553;
        }
      case_555: ;
        {
          sailgen_NonezIbzK(&z2zE577, UNIT);
          goto finish_match_553;
        }
      case_554: ;
      finish_match_553: ;
      }
      uint64_t z3zE672;
      {
        if (z2zE577.kind != Kind_zSomezIbzK) goto case_659;
        uint64_t zuz3168;
        zuz3168 = CONVERT_OF(fbits, lbits)(z2zE577.variants.zSomezIbzK, true);
        z3zE672 = zuz3168;
        goto finish_match_559;
      }
    case_659: ;
      {
        /* complete */
        struct zoptionzIbzK z2zE587;
        CREATE(zoptionzIbzK)(&z2zE587);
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
            zuz3173 = zhead_expz3.ztup0.zEL;
            bool zuz3174;
            zuz3174 = zhead_expz3.ztup0.zSL;
            bool zuz3175;
            zuz3175 = zhead_expz3.ztup0.zX;
            bool zuz3176;
            zuz3176 = zhead_expz3.ztup0.zASR;
            enum zExecutionMode zmapping3z3;
            zmapping3z3 = zhead_expz3.ztup1;
            bool z2zE586;
            {
              bool z2zE585;
              {
                bool z2zE584;
                {
                  bool z2zE583;
                  {
                    bool z2zE582;
                    {
                      bool z2zE581;
                      {
                        bool z2zE580;
                        {
                          bool z2zE579;
                          z2zE579 = sailgen_execution_mode_encdec_forwards_matches(zmapping3z3);
                          bool z3zE675;
                          if (z2zE579) {  z3zE675 = eq_bool(zuz3176, false);  } else {  z3zE675 = false;  }
                          z2zE580 = z3zE675;
                        }
                        bool z3zE676;
                        if (z2zE580) {  z3zE676 = eq_bool(zuz3175, false);  } else {  z3zE676 = false;  }
                        z2zE581 = z3zE676;
                      }
                      bool z3zE677;
                      if (z2zE581) {  z3zE677 = eq_bool(zuz3174, false);  } else {  z3zE677 = false;  }
                      z2zE582 = z3zE677;
                    }
                    bool z3zE678;
                    if (z2zE582) {  z3zE678 = eq_bool(zuz3173, false);  } else {  z3zE678 = false;  }
                    z2zE583 = z3zE678;
                  }
                  bool z3zE679;
                  if (z2zE583) {  z3zE679 = eq_bool(zuz3172, false);  } else {  z3zE679 = false;  }
                  z2zE584 = z3zE679;
                }
                bool z3zE680;
                if (z2zE584) {  z3zE680 = eq_bool(zuz3171, false);  } else {  z3zE680 = false;  }
                z2zE585 = z3zE680;
              }
              bool z3zE681;
              if (z2zE585) {  z3zE681 = eq_bool(zuz3170, true);  } else {  z3zE681 = false;  }
              z2zE586 = z3zE681;
            }
            bool z3zE682;
            if (z2zE586) {  z3zE682 = eq_bool(zuz3169, true);  } else {  z3zE682 = false;  }
            bool z3zE686;
            z3zE686 = z3zE682;
            if (!(z3zE686)) {  goto case_563;  }
            uint64_t z2zE578;
            z2zE578 = sailgen_execution_mode_encdec_forwards_infallible(zmapping3z3);
            {
              uint64_t z1zE32;
              z1zE32 = z2zE578;
              bool z3zE685;
              z3zE685 = (z1zE32 == UINT64_C(0b0));
              if (!(z3zE685)) {  goto case_566;  }
              {
                RECREATE(lbits)(&zghz3145);
                CONVERT_OF(lbits, fbits)(&zghz3145, UINT64_C(0b00101), UINT64_C(5) , true);
                sailgen_SomezIbzK(&z2zE587, zghz3145);
              }
              goto finish_match_564;
            }
          case_566: ;
            {
              sailgen_NonezIbzK(&z2zE587, UNIT);
              goto finish_match_564;
            }
          case_565: ;
          finish_match_564: ;
            goto finish_match_561;
          }
        case_563: ;
          {
            sailgen_NonezIbzK(&z2zE587, UNIT);
            goto finish_match_561;
          }
        case_562: ;
        finish_match_561: ;
        }
        uint64_t z3zE687;
        {
          if (z2zE587.kind != Kind_zSomezIbzK) goto case_658;
          uint64_t zuz3177;
          zuz3177 = CONVERT_OF(fbits, lbits)(z2zE587.variants.zSomezIbzK, true);
          z3zE687 = zuz3177;
          goto finish_match_567;
        }
      case_658: ;
        {
          /* complete */
          struct zoptionzIbzK z2zE600;
          CREATE(zoptionzIbzK)(&z2zE600);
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
              zuz3182 = zhead_expz3.ztup0.zEL;
              bool zuz3183;
              zuz3183 = zhead_expz3.ztup0.zSL;
              bool zuz3184;
              zuz3184 = zhead_expz3.ztup0.zX;
              bool zuz3185;
              zuz3185 = zhead_expz3.ztup0.zASR;
              enum zExecutionMode zmapping4z3;
              zmapping4z3 = zhead_expz3.ztup1;
              bool z2zE599;
              {
                bool z2zE598;
                {
                  bool z2zE597;
                  {
                    bool z2zE596;
                    {
                      bool z2zE595;
                      {
                        bool z2zE594;
                        {
                          bool z2zE593;
                          {
                            bool z2zE592;
                            z2zE592 = sailgen_execution_mode_encdec_forwards_matches(zmapping4z3);
                            bool z3zE690;
                            if (z2zE592) {  z3zE690 = eq_bool(zuz3185, true);  } else {  z3zE690 = false;  }
                            z2zE593 = z3zE690;
                          }
                          bool z3zE691;
                          if (z2zE593) {  z3zE691 = eq_bool(zuz3184, true);  } else {  z3zE691 = false;  }
                          z2zE594 = z3zE691;
                        }
                        bool z3zE692;
                        if (z2zE594) {  z3zE692 = eq_bool(zuz3183, true);  } else {  z3zE692 = false;  }
                        z2zE595 = z3zE692;
                      }
                      bool z3zE693;
                      if (z2zE595) {  z3zE693 = eq_bool(zuz3182, true);  } else {  z3zE693 = false;  }
                      z2zE596 = z3zE693;
                    }
                    bool z3zE694;
                    if (z2zE596) {  z3zE694 = eq_bool(zuz3181, true);  } else {  z3zE694 = false;  }
                    z2zE597 = z3zE694;
                  }
                  bool z3zE695;
                  if (z2zE597) {  z3zE695 = eq_bool(zuz3180, true);  } else {  z3zE695 = false;  }
                  z2zE598 = z3zE695;
                }
                bool z3zE696;
                if (z2zE598) {  z3zE696 = eq_bool(zuz3179, true);  } else {  z3zE696 = false;  }
                z2zE599 = z3zE696;
              }
              bool z3zE697;
              if (z2zE599) {  z3zE697 = eq_bool(zuz3178, true);  } else {  z3zE697 = false;  }
              bool z3zE701;
              z3zE701 = z3zE697;
              if (!(z3zE701)) {  goto case_571;  }
              uint64_t z2zE588;
              z2zE588 = sailgen_execution_mode_encdec_forwards_infallible(zmapping4z3);
              {
                uint64_t zm;
                zm = z2zE588;
                uint64_t z2zE591;
                {
                  uint64_t z2zE590;
                  {
                    uint64_t z2zE589;
                    z2zE589 = zm;
                    z2zE590 = (UINT64_C(0b00) << 1) | z2zE589;
                  }
                  z2zE591 = (UINT64_C(0b01) << 3) | z2zE590;
                }
                {
                  RECREATE(lbits)(&zghz3144);
                  CONVERT_OF(lbits, fbits)(&zghz3144, z2zE591, UINT64_C(5) , true);
                  sailgen_SomezIbzK(&z2zE600, zghz3144);
                }
                goto finish_match_572;
              }
            case_574: ;
              {
                sailgen_NonezIbzK(&z2zE600, UNIT);
                goto finish_match_572;
              }
            case_573: ;
            finish_match_572: ;
              goto finish_match_569;
            }
          case_571: ;
            {
              sailgen_NonezIbzK(&z2zE600, UNIT);
              goto finish_match_569;
            }
          case_570: ;
          finish_match_569: ;
          }
          uint64_t z3zE702;
          {
            if (z2zE600.kind != Kind_zSomezIbzK) goto case_657;
            uint64_t zuz3186;
            zuz3186 = CONVERT_OF(fbits, lbits)(z2zE600.variants.zSomezIbzK, true);
            z3zE702 = zuz3186;
            goto finish_match_575;
          }
        case_657: ;
          {
            /* complete */
            struct zoptionzIbzK z2zE613;
            CREATE(zoptionzIbzK)(&z2zE613);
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
                zuz3191 = zhead_expz3.ztup0.zEL;
                bool zuz3192;
                zuz3192 = zhead_expz3.ztup0.zSL;
                bool zuz3193;
                zuz3193 = zhead_expz3.ztup0.zX;
                bool zuz3194;
                zuz3194 = zhead_expz3.ztup0.zASR;
                enum zExecutionMode zmapping5z3;
                zmapping5z3 = zhead_expz3.ztup1;
                bool z2zE612;
                {
                  bool z2zE611;
                  {
                    bool z2zE610;
                    {
                      bool z2zE609;
                      {
                        bool z2zE608;
                        {
                          bool z2zE607;
                          {
                            bool z2zE606;
                            {
                              bool z2zE605;
                              z2zE605 = sailgen_execution_mode_encdec_forwards_matches(zmapping5z3);
                              bool z3zE705;
                              if (z2zE605) {  z3zE705 = eq_bool(zuz3194, false);  } else {  z3zE705 = false;  }
                              z2zE606 = z3zE705;
                            }
                            bool z3zE706;
                            if (z2zE606) {  z3zE706 = eq_bool(zuz3193, true);  } else {  z3zE706 = false;  }
                            z2zE607 = z3zE706;
                          }
                          bool z3zE707;
                          if (z2zE607) {  z3zE707 = eq_bool(zuz3192, true);  } else {  z3zE707 = false;  }
                          z2zE608 = z3zE707;
                        }
                        bool z3zE708;
                        if (z2zE608) {  z3zE708 = eq_bool(zuz3191, true);  } else {  z3zE708 = false;  }
                        z2zE609 = z3zE708;
                      }
                      bool z3zE709;
                      if (z2zE609) {  z3zE709 = eq_bool(zuz3190, true);  } else {  z3zE709 = false;  }
                      z2zE610 = z3zE709;
                    }
                    bool z3zE710;
                    if (z2zE610) {  z3zE710 = eq_bool(zuz3189, true);  } else {  z3zE710 = false;  }
                    z2zE611 = z3zE710;
                  }
                  bool z3zE711;
                  if (z2zE611) {  z3zE711 = eq_bool(zuz3188, false);  } else {  z3zE711 = false;  }
                  z2zE612 = z3zE711;
                }
                bool z3zE712;
                if (z2zE612) {  z3zE712 = eq_bool(zuz3187, true);  } else {  z3zE712 = false;  }
                bool z3zE716;
                z3zE716 = z3zE712;
                if (!(z3zE716)) {  goto case_579;  }
                uint64_t z2zE601;
                z2zE601 = sailgen_execution_mode_encdec_forwards_infallible(zmapping5z3);
                {
                  uint64_t zuz3195;
                  zuz3195 = z2zE601;
                  uint64_t z2zE604;
                  {
                    uint64_t z2zE603;
                    {
                      uint64_t z2zE602;
                      z2zE602 = zuz3195;
                      z2zE603 = (UINT64_C(0b01) << 1) | z2zE602;
                    }
                    z2zE604 = (UINT64_C(0b01) << 3) | z2zE603;
                  }
                  {
                    RECREATE(lbits)(&zghz3143);
                    CONVERT_OF(lbits, fbits)(&zghz3143, z2zE604, UINT64_C(5) , true);
                    sailgen_SomezIbzK(&z2zE613, zghz3143);
                  }
                  goto finish_match_580;
                }
              case_582: ;
                {
                  sailgen_NonezIbzK(&z2zE613, UNIT);
                  goto finish_match_580;
                }
              case_581: ;
              finish_match_580: ;
                goto finish_match_577;
              }
            case_579: ;
              {
                sailgen_NonezIbzK(&z2zE613, UNIT);
                goto finish_match_577;
              }
            case_578: ;
            finish_match_577: ;
            }
            uint64_t z3zE717;
            {
              if (z2zE613.kind != Kind_zSomezIbzK) goto case_656;
              uint64_t zuz3196;
              zuz3196 = CONVERT_OF(fbits, lbits)(z2zE613.variants.zSomezIbzK, true);
              z3zE717 = zuz3196;
              goto finish_match_583;
            }
          case_656: ;
            {
              /* complete */
              struct zoptionzIbzK z2zE626;
              CREATE(zoptionzIbzK)(&z2zE626);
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
                  zuz3201 = zhead_expz3.ztup0.zEL;
                  bool zuz3202;
                  zuz3202 = zhead_expz3.ztup0.zSL;
                  bool zuz3203;
                  zuz3203 = zhead_expz3.ztup0.zX;
                  bool zuz3204;
                  zuz3204 = zhead_expz3.ztup0.zASR;
                  enum zExecutionMode zmapping6z3;
                  zmapping6z3 = zhead_expz3.ztup1;
                  bool z2zE625;
                  {
                    bool z2zE624;
                    {
                      bool z2zE623;
                      {
                        bool z2zE622;
                        {
                          bool z2zE621;
                          {
                            bool z2zE620;
                            {
                              bool z2zE619;
                              {
                                bool z2zE618;
                                z2zE618 = sailgen_execution_mode_encdec_forwards_matches(zmapping6z3);
                                bool z3zE720;
                                if (z2zE618) {  z3zE720 = eq_bool(zuz3204, false);  } else {  z3zE720 = false;  }
                                z2zE619 = z3zE720;
                              }
                              bool z3zE721;
                              if (z2zE619) {  z3zE721 = eq_bool(zuz3203, true);  } else {  z3zE721 = false;  }
                              z2zE620 = z3zE721;
                            }
                            bool z3zE722;
                            if (z2zE620) {  z3zE722 = eq_bool(zuz3202, true);  } else {  z3zE722 = false;  }
                            z2zE621 = z3zE722;
                          }
                          bool z3zE723;
                          if (z2zE621) {  z3zE723 = eq_bool(zuz3201, true);  } else {  z3zE723 = false;  }
                          z2zE622 = z3zE723;
                        }
                        bool z3zE724;
                        if (z2zE622) {  z3zE724 = eq_bool(zuz3200, true);  } else {  z3zE724 = false;  }
                        z2zE623 = z3zE724;
                      }
                      bool z3zE725;
                      if (z2zE623) {  z3zE725 = eq_bool(zuz3199, true);  } else {  z3zE725 = false;  }
                      z2zE624 = z3zE725;
                    }
                    bool z3zE726;
                    if (z2zE624) {  z3zE726 = eq_bool(zuz3198, true);  } else {  z3zE726 = false;  }
                    z2zE625 = z3zE726;
                  }
                  bool z3zE727;
                  if (z2zE625) {  z3zE727 = eq_bool(zuz3197, true);  } else {  z3zE727 = false;  }
                  bool z3zE731;
                  z3zE731 = z3zE727;
                  if (!(z3zE731)) {  goto case_587;  }
                  uint64_t z2zE614;
                  z2zE614 = sailgen_execution_mode_encdec_forwards_infallible(zmapping6z3);
                  {
                    uint64_t zuz3205;
                    zuz3205 = z2zE614;
                    uint64_t z2zE617;
                    {
                      uint64_t z2zE616;
                      {
                        uint64_t z2zE615;
                        z2zE615 = zuz3205;
                        z2zE616 = (UINT64_C(0b10) << 1) | z2zE615;
                      }
                      z2zE617 = (UINT64_C(0b01) << 3) | z2zE616;
                    }
                    {
                      RECREATE(lbits)(&zghz3142);
                      CONVERT_OF(lbits, fbits)(&zghz3142, z2zE617, UINT64_C(5) , true);
                      sailgen_SomezIbzK(&z2zE626, zghz3142);
                    }
                    goto finish_match_588;
                  }
                case_590: ;
                  {
                    sailgen_NonezIbzK(&z2zE626, UNIT);
                    goto finish_match_588;
                  }
                case_589: ;
                finish_match_588: ;
                  goto finish_match_585;
                }
              case_587: ;
                {
                  sailgen_NonezIbzK(&z2zE626, UNIT);
                  goto finish_match_585;
                }
              case_586: ;
              finish_match_585: ;
              }
              uint64_t z3zE732;
              {
                if (z2zE626.kind != Kind_zSomezIbzK) goto case_655;
                uint64_t zuz3206;
                zuz3206 = CONVERT_OF(fbits, lbits)(z2zE626.variants.zSomezIbzK, true);
                z3zE732 = zuz3206;
                goto finish_match_591;
              }
            case_655: ;
              {
                /* complete */
                struct zoptionzIbzK z2zE639;
                CREATE(zoptionzIbzK)(&z2zE639);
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
                    zuz3211 = zhead_expz3.ztup0.zEL;
                    bool zuz3212;
                    zuz3212 = zhead_expz3.ztup0.zSL;
                    bool zuz3213;
                    zuz3213 = zhead_expz3.ztup0.zX;
                    bool zuz3214;
                    zuz3214 = zhead_expz3.ztup0.zASR;
                    enum zExecutionMode zmapping7z3;
                    zmapping7z3 = zhead_expz3.ztup1;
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
                                {
                                  bool z2zE631;
                                  z2zE631 = sailgen_execution_mode_encdec_forwards_matches(zmapping7z3);
                                  bool z3zE735;
                                  if (z2zE631) {  z3zE735 = eq_bool(zuz3214, false);  } else {  z3zE735 = false;  }
                                  z2zE632 = z3zE735;
                                }
                                bool z3zE736;
                                if (z2zE632) {  z3zE736 = eq_bool(zuz3213, true);  } else {  z3zE736 = false;  }
                                z2zE633 = z3zE736;
                              }
                              bool z3zE737;
                              if (z2zE633) {  z3zE737 = eq_bool(zuz3212, false);  } else {  z3zE737 = false;  }
                              z2zE634 = z3zE737;
                            }
                            bool z3zE738;
                            if (z2zE634) {  z3zE738 = eq_bool(zuz3211, false);  } else {  z3zE738 = false;  }
                            z2zE635 = z3zE738;
                          }
                          bool z3zE739;
                          if (z2zE635) {  z3zE739 = eq_bool(zuz3210, false);  } else {  z3zE739 = false;  }
                          z2zE636 = z3zE739;
                        }
                        bool z3zE740;
                        if (z2zE636) {  z3zE740 = eq_bool(zuz3209, false);  } else {  z3zE740 = false;  }
                        z2zE637 = z3zE740;
                      }
                      bool z3zE741;
                      if (z2zE637) {  z3zE741 = eq_bool(zuz3208, true);  } else {  z3zE741 = false;  }
                      z2zE638 = z3zE741;
                    }
                    bool z3zE742;
                    if (z2zE638) {  z3zE742 = eq_bool(zuz3207, true);  } else {  z3zE742 = false;  }
                    bool z3zE746;
                    z3zE746 = z3zE742;
                    if (!(z3zE746)) {  goto case_595;  }
                    uint64_t z2zE627;
                    z2zE627 = sailgen_execution_mode_encdec_forwards_infallible(zmapping7z3);
                    {
                      uint64_t zuz3215;
                      zuz3215 = z2zE627;
                      uint64_t z2zE630;
                      {
                        uint64_t z2zE629;
                        {
                          uint64_t z2zE628;
                          z2zE628 = zuz3215;
                          z2zE629 = (UINT64_C(0b11) << 1) | z2zE628;
                        }
                        z2zE630 = (UINT64_C(0b01) << 3) | z2zE629;
                      }
                      {
                        RECREATE(lbits)(&zghz3141);
                        CONVERT_OF(lbits, fbits)(&zghz3141, z2zE630, UINT64_C(5) , true);
                        sailgen_SomezIbzK(&z2zE639, zghz3141);
                      }
                      goto finish_match_596;
                    }
                  case_598: ;
                    {
                      sailgen_NonezIbzK(&z2zE639, UNIT);
                      goto finish_match_596;
                    }
                  case_597: ;
                  finish_match_596: ;
                    goto finish_match_593;
                  }
                case_595: ;
                  {
                    sailgen_NonezIbzK(&z2zE639, UNIT);
                    goto finish_match_593;
                  }
                case_594: ;
                finish_match_593: ;
                }
                uint64_t z3zE747;
                {
                  if (z2zE639.kind != Kind_zSomezIbzK) goto case_654;
                  uint64_t zuz3216;
                  zuz3216 = CONVERT_OF(fbits, lbits)(z2zE639.variants.zSomezIbzK, true);
                  z3zE747 = zuz3216;
                  goto finish_match_599;
                }
              case_654: ;
                {
                  /* complete */
                  struct zoptionzIbzK z2zE649;
                  CREATE(zoptionzIbzK)(&z2zE649);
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
                      zuz3221 = zhead_expz3.ztup0.zEL;
                      bool zuz3222;
                      zuz3222 = zhead_expz3.ztup0.zSL;
                      bool zuz3223;
                      zuz3223 = zhead_expz3.ztup0.zX;
                      bool zuz3224;
                      zuz3224 = zhead_expz3.ztup0.zASR;
                      enum zExecutionMode zmapping8z3;
                      zmapping8z3 = zhead_expz3.ztup1;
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
                                  {
                                    bool z2zE641;
                                    z2zE641 = sailgen_execution_mode_encdec_forwards_matches(zmapping8z3);
                                    bool z3zE750;
                                    if (z2zE641) {  z3zE750 = eq_bool(zuz3224, false);  } else {  z3zE750 = false;  }
                                    z2zE642 = z3zE750;
                                  }
                                  bool z3zE751;
                                  if (z2zE642) {  z3zE751 = eq_bool(zuz3223, false);  } else {  z3zE751 = false;  }
                                  z2zE643 = z3zE751;
                                }
                                bool z3zE752;
                                if (z2zE643) {  z3zE752 = eq_bool(zuz3222, false);  } else {  z3zE752 = false;  }
                                z2zE644 = z3zE752;
                              }
                              bool z3zE753;
                              if (z2zE644) {  z3zE753 = eq_bool(zuz3221, false);  } else {  z3zE753 = false;  }
                              z2zE645 = z3zE753;
                            }
                            bool z3zE754;
                            if (z2zE645) {  z3zE754 = eq_bool(zuz3220, false);  } else {  z3zE754 = false;  }
                            z2zE646 = z3zE754;
                          }
                          bool z3zE755;
                          if (z2zE646) {  z3zE755 = eq_bool(zuz3219, true);  } else {  z3zE755 = false;  }
                          z2zE647 = z3zE755;
                        }
                        bool z3zE756;
                        if (z2zE647) {  z3zE756 = eq_bool(zuz3218, false);  } else {  z3zE756 = false;  }
                        z2zE648 = z3zE756;
                      }
                      bool z3zE757;
                      if (z2zE648) {  z3zE757 = eq_bool(zuz3217, true);  } else {  z3zE757 = false;  }
                      bool z3zE761;
                      z3zE761 = z3zE757;
                      if (!(z3zE761)) {  goto case_603;  }
                      uint64_t z2zE640;
                      z2zE640 = sailgen_execution_mode_encdec_forwards_infallible(zmapping8z3);
                      {
                        uint64_t z1zE31;
                        z1zE31 = z2zE640;
                        bool z3zE760;
                        z3zE760 = (z1zE31 == UINT64_C(0b0));
                        if (!(z3zE760)) {  goto case_606;  }
                        {
                          RECREATE(lbits)(&zghz3140);
                          CONVERT_OF(lbits, fbits)(&zghz3140, UINT64_C(0b10011), UINT64_C(5) , true);
                          sailgen_SomezIbzK(&z2zE649, zghz3140);
                        }
                        goto finish_match_604;
                      }
                    case_606: ;
                      {
                        sailgen_NonezIbzK(&z2zE649, UNIT);
                        goto finish_match_604;
                      }
                    case_605: ;
                    finish_match_604: ;
                      goto finish_match_601;
                    }
                  case_603: ;
                    {
                      sailgen_NonezIbzK(&z2zE649, UNIT);
                      goto finish_match_601;
                    }
                  case_602: ;
                  finish_match_601: ;
                  }
                  uint64_t z3zE762;
                  {
                    if (z2zE649.kind != Kind_zSomezIbzK) goto case_653;
                    uint64_t zuz3225;
                    zuz3225 = CONVERT_OF(fbits, lbits)(z2zE649.variants.zSomezIbzK, true);
                    z3zE762 = zuz3225;
                    goto finish_match_607;
                  }
                case_653: ;
                  {
                    /* complete */
                    struct zoptionzIbzK z2zE659;
                    CREATE(zoptionzIbzK)(&z2zE659);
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
                        zuz3230 = zhead_expz3.ztup0.zEL;
                        bool zuz3231;
                        zuz3231 = zhead_expz3.ztup0.zSL;
                        bool zuz3232;
                        zuz3232 = zhead_expz3.ztup0.zX;
                        bool zuz3233;
                        zuz3233 = zhead_expz3.ztup0.zASR;
                        enum zExecutionMode zmapping9z3;
                        zmapping9z3 = zhead_expz3.ztup1;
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
                                    {
                                      bool z2zE651;
                                      z2zE651 = sailgen_execution_mode_encdec_forwards_matches(zmapping9z3);
                                      bool z3zE765;
                                      if (z2zE651) {  z3zE765 = eq_bool(zuz3233, false);  } else {  z3zE765 = false;  }
                                      z2zE652 = z3zE765;
                                    }
                                    bool z3zE766;
                                    if (z2zE652) {  z3zE766 = eq_bool(zuz3232, false);  } else {  z3zE766 = false;  }
                                    z2zE653 = z3zE766;
                                  }
                                  bool z3zE767;
                                  if (z2zE653) {  z3zE767 = eq_bool(zuz3231, true);  } else {  z3zE767 = false;  }
                                  z2zE654 = z3zE767;
                                }
                                bool z3zE768;
                                if (z2zE654) {  z3zE768 = eq_bool(zuz3230, false);  } else {  z3zE768 = false;  }
                                z2zE655 = z3zE768;
                              }
                              bool z3zE769;
                              if (z2zE655) {  z3zE769 = eq_bool(zuz3229, true);  } else {  z3zE769 = false;  }
                              z2zE656 = z3zE769;
                            }
                            bool z3zE770;
                            if (z2zE656) {  z3zE770 = eq_bool(zuz3228, true);  } else {  z3zE770 = false;  }
                            z2zE657 = z3zE770;
                          }
                          bool z3zE771;
                          if (z2zE657) {  z3zE771 = eq_bool(zuz3227, true);  } else {  z3zE771 = false;  }
                          z2zE658 = z3zE771;
                        }
                        bool z3zE772;
                        if (z2zE658) {  z3zE772 = eq_bool(zuz3226, true);  } else {  z3zE772 = false;  }
                        bool z3zE776;
                        z3zE776 = z3zE772;
                        if (!(z3zE776)) {  goto case_611;  }
                        uint64_t z2zE650;
                        z2zE650 = sailgen_execution_mode_encdec_forwards_infallible(zmapping9z3);
                        {
                          uint64_t z1zE30;
                          z1zE30 = z2zE650;
                          bool z3zE775;
                          z3zE775 = (z1zE30 == UINT64_C(0b0));
                          if (!(z3zE775)) {  goto case_614;  }
                          {
                            RECREATE(lbits)(&zghz3139);
                            CONVERT_OF(lbits, fbits)(&zghz3139, UINT64_C(0b10110), UINT64_C(5) , true);
                            sailgen_SomezIbzK(&z2zE659, zghz3139);
                          }
                          goto finish_match_612;
                        }
                      case_614: ;
                        {
                          sailgen_NonezIbzK(&z2zE659, UNIT);
                          goto finish_match_612;
                        }
                      case_613: ;
                      finish_match_612: ;
                        goto finish_match_609;
                      }
                    case_611: ;
                      {
                        sailgen_NonezIbzK(&z2zE659, UNIT);
                        goto finish_match_609;
                      }
                    case_610: ;
                    finish_match_609: ;
                    }
                    uint64_t z3zE777;
                    {
                      if (z2zE659.kind != Kind_zSomezIbzK) goto case_652;
                      uint64_t zuz3234;
                      zuz3234 = CONVERT_OF(fbits, lbits)(z2zE659.variants.zSomezIbzK, true);
                      z3zE777 = zuz3234;
                      goto finish_match_615;
                    }
                  case_652: ;
                    {
                      /* complete */
                      struct zoptionzIbzK z2zE669;
                      CREATE(zoptionzIbzK)(&z2zE669);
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
                          zuz3239 = zhead_expz3.ztup0.zEL;
                          bool zuz3240;
                          zuz3240 = zhead_expz3.ztup0.zSL;
                          bool zuz3241;
                          zuz3241 = zhead_expz3.ztup0.zX;
                          bool zuz3242;
                          zuz3242 = zhead_expz3.ztup0.zASR;
                          enum zExecutionMode zmapping10z3;
                          zmapping10z3 = zhead_expz3.ztup1;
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
                                      {
                                        bool z2zE661;
                                        z2zE661 = sailgen_execution_mode_encdec_forwards_matches(zmapping10z3);
                                        bool z3zE780;
                                        if (z2zE661) {  z3zE780 = eq_bool(zuz3242, false);  } else {
                                          z3zE780 = false;
                                        }
                                        z2zE662 = z3zE780;
                                      }
                                      bool z3zE781;
                                      if (z2zE662) {  z3zE781 = eq_bool(zuz3241, false);  } else {  z3zE781 = false;  }
                                      z2zE663 = z3zE781;
                                    }
                                    bool z3zE782;
                                    if (z2zE663) {  z3zE782 = eq_bool(zuz3240, false);  } else {  z3zE782 = false;  }
                                    z2zE664 = z3zE782;
                                  }
                                  bool z3zE783;
                                  if (z2zE664) {  z3zE783 = eq_bool(zuz3239, false);  } else {  z3zE783 = false;  }
                                  z2zE665 = z3zE783;
                                }
                                bool z3zE784;
                                if (z2zE665) {  z3zE784 = eq_bool(zuz3238, true);  } else {  z3zE784 = false;  }
                                z2zE666 = z3zE784;
                              }
                              bool z3zE785;
                              if (z2zE666) {  z3zE785 = eq_bool(zuz3237, true);  } else {  z3zE785 = false;  }
                              z2zE667 = z3zE785;
                            }
                            bool z3zE786;
                            if (z2zE667) {  z3zE786 = eq_bool(zuz3236, true);  } else {  z3zE786 = false;  }
                            z2zE668 = z3zE786;
                          }
                          bool z3zE787;
                          if (z2zE668) {  z3zE787 = eq_bool(zuz3235, true);  } else {  z3zE787 = false;  }
                          bool z3zE791;
                          z3zE791 = z3zE787;
                          if (!(z3zE791)) {  goto case_619;  }
                          uint64_t z2zE660;
                          z2zE660 = sailgen_execution_mode_encdec_forwards_infallible(zmapping10z3);
                          {
                            uint64_t z1zE29;
                            z1zE29 = z2zE660;
                            bool z3zE790;
                            z3zE790 = (z1zE29 == UINT64_C(0b0));
                            if (!(z3zE790)) {  goto case_622;  }
                            {
                              RECREATE(lbits)(&zghz3138);
                              CONVERT_OF(lbits, fbits)(&zghz3138, UINT64_C(0b10111), UINT64_C(5) , true);
                              sailgen_SomezIbzK(&z2zE669, zghz3138);
                            }
                            goto finish_match_620;
                          }
                        case_622: ;
                          {
                            sailgen_NonezIbzK(&z2zE669, UNIT);
                            goto finish_match_620;
                          }
                        case_621: ;
                        finish_match_620: ;
                          goto finish_match_617;
                        }
                      case_619: ;
                        {
                          sailgen_NonezIbzK(&z2zE669, UNIT);
                          goto finish_match_617;
                        }
                      case_618: ;
                      finish_match_617: ;
                      }
                      uint64_t z3zE792;
                      {
                        if (z2zE669.kind != Kind_zSomezIbzK) goto case_651;
                        uint64_t zuz3243;
                        zuz3243 = CONVERT_OF(fbits, lbits)(z2zE669.variants.zSomezIbzK, true);
                        z3zE792 = zuz3243;
                        goto finish_match_623;
                      }
                    case_651: ;
                      {
                        /* complete */
                        struct zoptionzIbzK z2zE679;
                        CREATE(zoptionzIbzK)(&z2zE679);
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
                            zuz3248 = zhead_expz3.ztup0.zEL;
                            bool zuz3249;
                            zuz3249 = zhead_expz3.ztup0.zSL;
                            bool zuz3250;
                            zuz3250 = zhead_expz3.ztup0.zX;
                            bool zuz3251;
                            zuz3251 = zhead_expz3.ztup0.zASR;
                            enum zExecutionMode zmapping11z3;
                            zmapping11z3 = zhead_expz3.ztup1;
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
                                        {
                                          bool z2zE671;
                                          z2zE671 = sailgen_execution_mode_encdec_forwards_matches(zmapping11z3);
                                          bool z3zE795;
                                          if (z2zE671) {  z3zE795 = eq_bool(zuz3251, false);  } else {
                                            z3zE795 = false;
                                          }
                                          z2zE672 = z3zE795;
                                        }
                                        bool z3zE796;
                                        if (z2zE672) {  z3zE796 = eq_bool(zuz3250, false);  } else {
                                          z3zE796 = false;
                                        }
                                        z2zE673 = z3zE796;
                                      }
                                      bool z3zE797;
                                      if (z2zE673) {  z3zE797 = eq_bool(zuz3249, false);  } else {  z3zE797 = false;  }
                                      z2zE674 = z3zE797;
                                    }
                                    bool z3zE798;
                                    if (z2zE674) {  z3zE798 = eq_bool(zuz3248, true);  } else {  z3zE798 = false;  }
                                    z2zE675 = z3zE798;
                                  }
                                  bool z3zE799;
                                  if (z2zE675) {  z3zE799 = eq_bool(zuz3247, true);  } else {  z3zE799 = false;  }
                                  z2zE676 = z3zE799;
                                }
                                bool z3zE800;
                                if (z2zE676) {  z3zE800 = eq_bool(zuz3246, true);  } else {  z3zE800 = false;  }
                                z2zE677 = z3zE800;
                              }
                              bool z3zE801;
                              if (z2zE677) {  z3zE801 = eq_bool(zuz3245, false);  } else {  z3zE801 = false;  }
                              z2zE678 = z3zE801;
                            }
                            bool z3zE802;
                            if (z2zE678) {  z3zE802 = eq_bool(zuz3244, true);  } else {  z3zE802 = false;  }
                            bool z3zE806;
                            z3zE806 = z3zE802;
                            if (!(z3zE806)) {  goto case_627;  }
                            uint64_t z2zE670;
                            z2zE670 = sailgen_execution_mode_encdec_forwards_infallible(zmapping11z3);
                            {
                              uint64_t z1zE28;
                              z1zE28 = z2zE670;
                              bool z3zE805;
                              z3zE805 = (z1zE28 == UINT64_C(0b0));
                              if (!(z3zE805)) {  goto case_630;  }
                              {
                                RECREATE(lbits)(&zghz3137);
                                CONVERT_OF(lbits, fbits)(&zghz3137, UINT64_C(0b11011), UINT64_C(5) , true);
                                sailgen_SomezIbzK(&z2zE679, zghz3137);
                              }
                              goto finish_match_628;
                            }
                          case_630: ;
                            {
                              sailgen_NonezIbzK(&z2zE679, UNIT);
                              goto finish_match_628;
                            }
                          case_629: ;
                          finish_match_628: ;
                            goto finish_match_625;
                          }
                        case_627: ;
                          {
                            sailgen_NonezIbzK(&z2zE679, UNIT);
                            goto finish_match_625;
                          }
                        case_626: ;
                        finish_match_625: ;
                        }
                        uint64_t z3zE807;
                        {
                          if (z2zE679.kind != Kind_zSomezIbzK) goto case_650;
                          uint64_t zuz3252;
                          zuz3252 = CONVERT_OF(fbits, lbits)(z2zE679.variants.zSomezIbzK, true);
                          z3zE807 = zuz3252;
                          goto finish_match_631;
                        }
                      case_650: ;
                        {
                          /* complete */
                          struct zoptionzIbzK z2zE689;
                          CREATE(zoptionzIbzK)(&z2zE689);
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
                              zuz3257 = zhead_expz3.ztup0.zEL;
                              bool zuz3258;
                              zuz3258 = zhead_expz3.ztup0.zSL;
                              bool zuz3259;
                              zuz3259 = zhead_expz3.ztup0.zX;
                              bool zuz3260;
                              zuz3260 = zhead_expz3.ztup0.zASR;
                              enum zExecutionMode zmapping12z3;
                              zmapping12z3 = zhead_expz3.ztup1;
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
                                          {
                                            bool z2zE681;
                                            z2zE681 = sailgen_execution_mode_encdec_forwards_matches(zmapping12z3);
                                            bool z3zE810;
                                            if (z2zE681) {  z3zE810 = eq_bool(zuz3260, false);  } else {
                                              z3zE810 = false;
                                            }
                                            z2zE682 = z3zE810;
                                          }
                                          bool z3zE811;
                                          if (z2zE682) {  z3zE811 = eq_bool(zuz3259, false);  } else {
                                            z3zE811 = false;
                                          }
                                          z2zE683 = z3zE811;
                                        }
                                        bool z3zE812;
                                        if (z2zE683) {  z3zE812 = eq_bool(zuz3258, true);  } else {  z3zE812 = false;  }
                                        z2zE684 = z3zE812;
                                      }
                                      bool z3zE813;
                                      if (z2zE684) {  z3zE813 = eq_bool(zuz3257, true);  } else {  z3zE813 = false;  }
                                      z2zE685 = z3zE813;
                                    }
                                    bool z3zE814;
                                    if (z2zE685) {  z3zE814 = eq_bool(zuz3256, true);  } else {  z3zE814 = false;  }
                                    z2zE686 = z3zE814;
                                  }
                                  bool z3zE815;
                                  if (z2zE686) {  z3zE815 = eq_bool(zuz3255, true);  } else {  z3zE815 = false;  }
                                  z2zE687 = z3zE815;
                                }
                                bool z3zE816;
                                if (z2zE687) {  z3zE816 = eq_bool(zuz3254, true);  } else {  z3zE816 = false;  }
                                z2zE688 = z3zE816;
                              }
                              bool z3zE817;
                              if (z2zE688) {  z3zE817 = eq_bool(zuz3253, true);  } else {  z3zE817 = false;  }
                              bool z3zE821;
                              z3zE821 = z3zE817;
                              if (!(z3zE821)) {  goto case_635;  }
                              uint64_t z2zE680;
                              z2zE680 = sailgen_execution_mode_encdec_forwards_infallible(zmapping12z3);
                              {
                                uint64_t z1zE27;
                                z1zE27 = z2zE680;
                                bool z3zE820;
                                z3zE820 = (z1zE27 == UINT64_C(0b0));
                                if (!(z3zE820)) {  goto case_638;  }
                                {
                                  RECREATE(lbits)(&zghz3136);
                                  CONVERT_OF(lbits, fbits)(&zghz3136, UINT64_C(0b11110), UINT64_C(5) , true);
                                  sailgen_SomezIbzK(&z2zE689, zghz3136);
                                }
                                goto finish_match_636;
                              }
                            case_638: ;
                              {
                                sailgen_NonezIbzK(&z2zE689, UNIT);
                                goto finish_match_636;
                              }
                            case_637: ;
                            finish_match_636: ;
                              goto finish_match_633;
                            }
                          case_635: ;
                            {
                              sailgen_NonezIbzK(&z2zE689, UNIT);
                              goto finish_match_633;
                            }
                          case_634: ;
                          finish_match_633: ;
                          }
                          uint64_t z3zE822;
                          {
                            if (z2zE689.kind != Kind_zSomezIbzK) goto case_649;
                            uint64_t zuz3261;
                            zuz3261 = CONVERT_OF(fbits, lbits)(z2zE689.variants.zSomezIbzK, true);
                            z3zE822 = zuz3261;
                            goto finish_match_639;
                          }
                        case_649: ;
                          {
                            /* complete */
                            struct zoptionzIbzK z2zE699;
                            CREATE(zoptionzIbzK)(&z2zE699);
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
                                zuz3266 = zhead_expz3.ztup0.zEL;
                                bool zuz3267;
                                zuz3267 = zhead_expz3.ztup0.zSL;
                                bool zuz3268;
                                zuz3268 = zhead_expz3.ztup0.zX;
                                bool zuz3269;
                                zuz3269 = zhead_expz3.ztup0.zASR;
                                enum zExecutionMode zmapping13z3;
                                zmapping13z3 = zhead_expz3.ztup1;
                                bool z2zE698;
                                {
                                  bool z2zE697;
                                  {
                                    bool z2zE696;
                                    {
                                      bool z2zE695;
                                      {
                                        bool z2zE694;
                                        {
                                          bool z2zE693;
                                          {
                                            bool z2zE692;
                                            {
                                              bool z2zE691;
                                              z2zE691 = sailgen_execution_mode_encdec_forwards_matches(zmapping13z3);
                                              bool z3zE825;
                                              if (z2zE691) {  z3zE825 = eq_bool(zuz3269, false);  } else {
                                                z3zE825 = false;
                                              }
                                              z2zE692 = z3zE825;
                                            }
                                            bool z3zE826;
                                            if (z2zE692) {  z3zE826 = eq_bool(zuz3268, false);  } else {
                                              z3zE826 = false;
                                            }
                                            z2zE693 = z3zE826;
                                          }
                                          bool z3zE827;
                                          if (z2zE693) {  z3zE827 = eq_bool(zuz3267, false);  } else {
                                            z3zE827 = false;
                                          }
                                          z2zE694 = z3zE827;
                                        }
                                        bool z3zE828;
                                        if (z2zE694) {  z3zE828 = eq_bool(zuz3266, true);  } else {  z3zE828 = false;  }
                                        z2zE695 = z3zE828;
                                      }
                                      bool z3zE829;
                                      if (z2zE695) {  z3zE829 = eq_bool(zuz3265, true);  } else {  z3zE829 = false;  }
                                      z2zE696 = z3zE829;
                                    }
                                    bool z3zE830;
                                    if (z2zE696) {  z3zE830 = eq_bool(zuz3264, true);  } else {  z3zE830 = false;  }
                                    z2zE697 = z3zE830;
                                  }
                                  bool z3zE831;
                                  if (z2zE697) {  z3zE831 = eq_bool(zuz3263, true);  } else {  z3zE831 = false;  }
                                  z2zE698 = z3zE831;
                                }
                                bool z3zE832;
                                if (z2zE698) {  z3zE832 = eq_bool(zuz3262, true);  } else {  z3zE832 = false;  }
                                bool z3zE836;
                                z3zE836 = z3zE832;
                                if (!(z3zE836)) {  goto case_643;  }
                                uint64_t z2zE690;
                                z2zE690 = sailgen_execution_mode_encdec_forwards_infallible(zmapping13z3);
                                {
                                  uint64_t z1zE26;
                                  z1zE26 = z2zE690;
                                  bool z3zE835;
                                  z3zE835 = (z1zE26 == UINT64_C(0b0));
                                  if (!(z3zE835)) {  goto case_646;  }
                                  {
                                    RECREATE(lbits)(&zghz3135);
                                    CONVERT_OF(lbits, fbits)(&zghz3135, UINT64_C(0b11111), UINT64_C(5) , true);
                                    sailgen_SomezIbzK(&z2zE699, zghz3135);
                                  }
                                  goto finish_match_644;
                                }
                              case_646: ;
                                {
                                  sailgen_NonezIbzK(&z2zE699, UNIT);
                                  goto finish_match_644;
                                }
                              case_645: ;
                              finish_match_644: ;
                                goto finish_match_641;
                              }
                            case_643: ;
                              {
                                sailgen_NonezIbzK(&z2zE699, UNIT);
                                goto finish_match_641;
                              }
                            case_642: ;
                            finish_match_641: ;
                            }
                            uint64_t z3zE837;
                            {
                              if (z2zE699.kind != Kind_zSomezIbzK) goto case_648;
                              uint64_t zuz3270;
                              zuz3270 = CONVERT_OF(fbits, lbits)(z2zE699.variants.zSomezIbzK, true);
                              z3zE837 = zuz3270;
                              goto finish_match_647;
                            }
                          case_648: ;
                            sail_match_failure("ap_m_encdec_32_backwards_infallible");
                          finish_match_647: ;
                            z3zE822 = z3zE837;
                            KILL(zoptionzIbzK)(&z2zE699);
                            goto finish_match_639;
                          }
                        case_640: ;
                        finish_match_639: ;
                          z3zE807 = z3zE822;
                          KILL(zoptionzIbzK)(&z2zE689);
                          goto finish_match_631;
                        }
                      case_632: ;
                      finish_match_631: ;
                        z3zE792 = z3zE807;
                        KILL(zoptionzIbzK)(&z2zE679);
                        goto finish_match_623;
                      }
                    case_624: ;
                    finish_match_623: ;
                      z3zE777 = z3zE792;
                      KILL(zoptionzIbzK)(&z2zE669);
                      goto finish_match_615;
                    }
                  case_616: ;
                  finish_match_615: ;
                    z3zE762 = z3zE777;
                    KILL(zoptionzIbzK)(&z2zE659);
                    goto finish_match_607;
                  }
                case_608: ;
                finish_match_607: ;
                  z3zE747 = z3zE762;
                  KILL(zoptionzIbzK)(&z2zE649);
                  goto finish_match_599;
                }
              case_600: ;
              finish_match_599: ;
                z3zE732 = z3zE747;
                KILL(zoptionzIbzK)(&z2zE639);
                goto finish_match_591;
              }
            case_592: ;
            finish_match_591: ;
              z3zE717 = z3zE732;
              KILL(zoptionzIbzK)(&z2zE626);
              goto finish_match_583;
            }
          case_584: ;
          finish_match_583: ;
            z3zE702 = z3zE717;
            KILL(zoptionzIbzK)(&z2zE613);
            goto finish_match_575;
          }
        case_576: ;
        finish_match_575: ;
          z3zE687 = z3zE702;
          KILL(zoptionzIbzK)(&z2zE600);
          goto finish_match_567;
        }
      case_568: ;
      finish_match_567: ;
        z3zE672 = z3zE687;
        KILL(zoptionzIbzK)(&z2zE587);
        goto finish_match_559;
      }
    case_560: ;
    finish_match_559: ;
      z3zE657 = z3zE672;
      KILL(zoptionzIbzK)(&z2zE577);
      goto finish_match_551;
    }
  case_552: ;
  finish_match_551: ;
    z3zE642 = z3zE657;
    KILL(zoptionzIbzK)(&z2zE567);
    goto finish_match_543;
  }
case_544: ;
finish_match_543: ;
  z8zE50 = z3zE642;
  KILL(zoptionzIbzK)(&z2zE557);
end_function_662: ;
  return z8zE50;
end_block_exception_663: ;

  return UINT64_C(0xdeadc0de);
}



void finish_sailgen_ap_m_encdec_32_backwards_infallible(void)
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

bool sailgen_ap_m_encdec_32_forwards_matches(uint64_t zargz3)
{
  bool z8zE51;
  bool z3zE361;
  {
    uint64_t zp0z3;
    zp0z3 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zp1z3;
    zp1z3 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE534;
    z2zE534 = (zp1z3 == UINT64_C(0b000));
    bool z3zE389;
    if (z2zE534) {  z3zE389 = (zp0z3 == UINT64_C(0b00));  } else {  z3zE389 = false;  }
    bool z3zE390;
    z3zE390 = z3zE389;
    if (!(z3zE390)) {  goto case_407;  }
    z3zE361 = true;
    goto finish_match_392;
  }
case_407: ;
  {
    uint64_t zuz32;
    zuz32 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz33;
    zuz33 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE535;
    z2zE535 = (zuz33 == UINT64_C(0b001));
    bool z3zE387;
    if (z2zE535) {  z3zE387 = (zuz32 == UINT64_C(0b00));  } else {  z3zE387 = false;  }
    bool z3zE388;
    z3zE388 = z3zE387;
    if (!(z3zE388)) {  goto case_406;  }
    z3zE361 = true;
    goto finish_match_392;
  }
case_406: ;
  {
    uint64_t zuz34;
    zuz34 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz35;
    zuz35 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE536;
    z2zE536 = (zuz35 == UINT64_C(0b100));
    bool z3zE385;
    if (z2zE536) {  z3zE385 = (zuz34 == UINT64_C(0b00));  } else {  z3zE385 = false;  }
    bool z3zE386;
    z3zE386 = z3zE385;
    if (!(z3zE386)) {  goto case_405;  }
    z3zE361 = true;
    goto finish_match_392;
  }
case_405: ;
  {
    uint64_t zuz36;
    zuz36 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz37;
    zuz37 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE537;
    z2zE537 = (zuz37 == UINT64_C(0b101));
    bool z3zE383;
    if (z2zE537) {  z3zE383 = (zuz36 == UINT64_C(0b00));  } else {  z3zE383 = false;  }
    bool z3zE384;
    z3zE384 = z3zE383;
    if (!(z3zE384)) {  goto case_404;  }
    z3zE361 = true;
    goto finish_match_392;
  }
case_404: ;
  {
    uint64_t zuz38;
    zuz38 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz39;
    zuz39 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zm;
    zm = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE538;
    z2zE538 = (zuz39 == UINT64_C(0b00));
    bool z3zE381;
    if (z2zE538) {  z3zE381 = (zuz38 == UINT64_C(0b01));  } else {  z3zE381 = false;  }
    bool z3zE382;
    z3zE382 = z3zE381;
    if (!(z3zE382)) {  goto case_403;  }
    z3zE361 = true;
    goto finish_match_392;
  }
case_403: ;
  {
    uint64_t zuz310;
    zuz310 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz311;
    zuz311 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zuz312;
    zuz312 = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE539;
    z2zE539 = (zuz311 == UINT64_C(0b01));
    bool z3zE379;
    if (z2zE539) {  z3zE379 = (zuz310 == UINT64_C(0b01));  } else {  z3zE379 = false;  }
    bool z3zE380;
    z3zE380 = z3zE379;
    if (!(z3zE380)) {  goto case_402;  }
    z3zE361 = true;
    goto finish_match_392;
  }
case_402: ;
  {
    uint64_t zuz313;
    zuz313 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz314;
    zuz314 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zuz315;
    zuz315 = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE540;
    z2zE540 = (zuz314 == UINT64_C(0b10));
    bool z3zE377;
    if (z2zE540) {  z3zE377 = (zuz313 == UINT64_C(0b01));  } else {  z3zE377 = false;  }
    bool z3zE378;
    z3zE378 = z3zE377;
    if (!(z3zE378)) {  goto case_401;  }
    z3zE361 = true;
    goto finish_match_392;
  }
case_401: ;
  {
    uint64_t zuz316;
    zuz316 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz317;
    zuz317 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zuz318;
    zuz318 = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE541;
    z2zE541 = (zuz317 == UINT64_C(0b11));
    bool z3zE375;
    if (z2zE541) {  z3zE375 = (zuz316 == UINT64_C(0b01));  } else {  z3zE375 = false;  }
    bool z3zE376;
    z3zE376 = z3zE375;
    if (!(z3zE376)) {  goto case_400;  }
    z3zE361 = true;
    goto finish_match_392;
  }
case_400: ;
  {
    uint64_t zuz319;
    zuz319 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz320;
    zuz320 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE542;
    z2zE542 = (zuz320 == UINT64_C(0b011));
    bool z3zE373;
    if (z2zE542) {  z3zE373 = (zuz319 == UINT64_C(0b10));  } else {  z3zE373 = false;  }
    bool z3zE374;
    z3zE374 = z3zE373;
    if (!(z3zE374)) {  goto case_399;  }
    z3zE361 = true;
    goto finish_match_392;
  }
case_399: ;
  {
    uint64_t zuz321;
    zuz321 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz322;
    zuz322 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE543;
    z2zE543 = (zuz322 == UINT64_C(0b110));
    bool z3zE371;
    if (z2zE543) {  z3zE371 = (zuz321 == UINT64_C(0b10));  } else {  z3zE371 = false;  }
    bool z3zE372;
    z3zE372 = z3zE371;
    if (!(z3zE372)) {  goto case_398;  }
    z3zE361 = true;
    goto finish_match_392;
  }
case_398: ;
  {
    uint64_t zuz323;
    zuz323 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz324;
    zuz324 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE544;
    z2zE544 = (zuz324 == UINT64_C(0b111));
    bool z3zE369;
    if (z2zE544) {  z3zE369 = (zuz323 == UINT64_C(0b10));  } else {  z3zE369 = false;  }
    bool z3zE370;
    z3zE370 = z3zE369;
    if (!(z3zE370)) {  goto case_397;  }
    z3zE361 = true;
    goto finish_match_392;
  }
case_397: ;
  {
    uint64_t zuz325;
    zuz325 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz326;
    zuz326 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE545;
    z2zE545 = (zuz326 == UINT64_C(0b011));
    bool z3zE367;
    if (z2zE545) {  z3zE367 = (zuz325 == UINT64_C(0b11));  } else {  z3zE367 = false;  }
    bool z3zE368;
    z3zE368 = z3zE367;
    if (!(z3zE368)) {  goto case_396;  }
    z3zE361 = true;
    goto finish_match_392;
  }
case_396: ;
  {
    uint64_t zuz327;
    zuz327 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz328;
    zuz328 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE546;
    z2zE546 = (zuz328 == UINT64_C(0b110));
    bool z3zE365;
    if (z2zE546) {  z3zE365 = (zuz327 == UINT64_C(0b11));  } else {  z3zE365 = false;  }
    bool z3zE366;
    z3zE366 = z3zE365;
    if (!(z3zE366)) {  goto case_395;  }
    z3zE361 = true;
    goto finish_match_392;
  }
case_395: ;
  {
    uint64_t zuz329;
    zuz329 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz330;
    zuz330 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE547;
    z2zE547 = (zuz330 == UINT64_C(0b111));
    bool z3zE363;
    if (z2zE547) {  z3zE363 = (zuz329 == UINT64_C(0b11));  } else {  z3zE363 = false;  }
    bool z3zE364;
    z3zE364 = z3zE363;
    if (!(z3zE364)) {  goto case_394;  }
    z3zE361 = true;
    goto finish_match_392;
  }
case_394: ;
  {
    z3zE361 = false;
    goto finish_match_392;
  }
case_393: ;
finish_match_392: ;
  z8zE51 = z3zE361;
end_function_408: ;
  return z8zE51;
end_block_exception_409: ;

  return false;
}

void create_letbind_13(void) {

  uint64_t z3zE14;
  z3zE14 = UINT64_C(0b00000);
  znull_ap_m_32 = z3zE14;
let_end_59: ;
}
void kill_letbind_13(void) {
}

void create_letbind_14(void) {

  uint64_t z3zE15;
  z3zE15 = UINT64_C(0b01001);
  zinfinite_ap_m_32 = z3zE15;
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
struct zArchPerms zghz3169;
struct zArchPerms zghz3170;
struct zArchPerms zghz3171;
struct zArchPerms zghz3172;
struct zArchPerms zghz3173;
struct zArchPerms zghz3174;
struct zArchPerms zghz3175;
struct zArchPerms zghz3176;

void startup_sailgen_legalizzePermsAndMode_32(void)
{




























}

struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 sailgen_legalizzePermsAndMode_32(struct zArchPerms zperms, enum zExecutionMode zmode)
{
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z8zE52;
  struct zArchPerms zghz3149;
  {
    bool z2zE533;
    {
      bool z2zE532;
      z2zE532 = zperms.zR;
      bool z3zE335;
      if (z2zE532) {
        bool z2zE531;
        z2zE531 = zperms.zW;
        bool z3zE334;
        if (z2zE531) {
          bool z2zE530;
          z2zE530 = zperms.zX;
          bool z3zE333;
          if (z2zE530) {
            bool z2zE529;
            z2zE529 = zperms.zASR;
            bool z3zE332;
            if (z2zE529) {
              bool z2zE528;
              z2zE528 = zperms.zC;
              bool z3zE331;
              if (z2zE528) {
                bool z2zE527;
                z2zE527 = zperms.zLM;
                bool z3zE330;
                if (z2zE527) {
                  bool z2zE526;
                  z2zE526 = zperms.zEL;
                  bool z3zE329;
                  if (z2zE526) {  z3zE329 = zperms.zSL;  } else {  z3zE329 = false;  }
                  z3zE330 = z3zE329;
                } else {  z3zE330 = false;  }
                z3zE331 = z3zE330;
              } else {  z3zE331 = false;  }
              z3zE332 = z3zE331;
            } else {  z3zE332 = false;  }
            z3zE333 = z3zE332;
          } else {  z3zE333 = false;  }
          z3zE334 = z3zE333;
        } else {  z3zE334 = false;  }
        z3zE335 = z3zE334;
      } else {  z3zE335 = false;  }
      z2zE533 = z3zE335;
    }
    if (z2zE533) {  zghz3149 = zperms;  } else {
      struct zArchPerms zghz3176;
      zghz3176 = zperms;
      zghz3176.zASR = false;
      zghz3149 = zghz3176;
    }
  }
  struct zArchPerms zghz3150;
  {
    bool z2zE525;
    {
      bool z2zE524;
      z2zE524 = zghz3149.zR;
      bool z3zE337;
      if (z2zE524) {  z3zE337 = true;  } else {  z3zE337 = zghz3149.zW;  }
      z2zE525 = z3zE337;
    }
    if (z2zE525) {  zghz3150 = zghz3149;  } else {
      struct zArchPerms zghz3175;
      zghz3175 = zghz3149;
      zghz3175.zC = false;
      zghz3150 = zghz3175;
    }
  }
  struct zArchPerms zghz3151;
  {
    bool z2zE523;
    z2zE523 = zghz3150.zR;
    if (z2zE523) {  zghz3151 = zghz3150;  } else {
      struct zArchPerms zghz3174;
      zghz3174 = zghz3150;
      zghz3174.zC = false;
      zghz3151 = zghz3174;
    }
  }
  struct zArchPerms zghz3152;
  {
    bool z2zE522;
    z2zE522 = zghz3151.zR;
    if (z2zE522) {  zghz3152 = zghz3151;  } else {
      struct zArchPerms zghz3173;
      zghz3173 = zghz3151;
      zghz3173.zX = false;
      zghz3152 = zghz3173;
    }
  }
  struct zArchPerms zghz3153;
  {
    bool z2zE521;
    {
      bool z2zE520;
      {
        bool z2zE519;
        z2zE519 = zghz3152.zC;
        z2zE520 = sailgen_not(z2zE519);
      }
      bool z3zE341;
      if (z2zE520) {  z3zE341 = true;  } else {  z3zE341 = zghz3152.zLM;  }
      z2zE521 = z3zE341;
    }
    if (z2zE521) {  zghz3153 = zghz3152;  } else {
      struct zArchPerms zghz3172;
      zghz3172 = zghz3152;
      zghz3172.zW = false;
      zghz3153 = zghz3172;
    }
  }
  struct zArchPerms zghz3154;
  {
    bool z2zE518;
    {
      bool z2zE517;
      z2zE517 = zghz3153.zW;
      bool z3zE343;
      if (z2zE517) {  z3zE343 = true;  } else {  z3zE343 = zghz3153.zC;  }
      z2zE518 = z3zE343;
    }
    if (z2zE518) {  zghz3154 = zghz3153;  } else {
      struct zArchPerms zghz3171;
      zghz3171 = zghz3153;
      zghz3171.zX = false;
      zghz3154 = zghz3171;
    }
  }
  struct zArchPerms zghz3155;
  {
    bool z2zE516;
    {
      bool z2zE515;
      z2zE515 = zghz3154.zC;
      bool z3zE345;
      if (z2zE515) {  z3zE345 = zghz3154.zR;  } else {  z3zE345 = false;  }
      z2zE516 = z3zE345;
    }
    if (z2zE516) {  zghz3155 = zghz3154;  } else {
      struct zArchPerms zghz3170;
      zghz3170 = zghz3154;
      zghz3170.zEL = false;
      zghz3155 = zghz3170;
    }
  }
  struct zArchPerms zghz3156;
  {
    bool z2zE514;
    z2zE514 = zghz3155.zLM;
    if (z2zE514) {  zghz3156 = zghz3155;  } else {
      struct zArchPerms zghz3169;
      zghz3169 = zghz3155;
      zghz3169.zEL = false;
      zghz3156 = zghz3169;
    }
  }
  struct zArchPerms zghz3157;
  {
    bool z2zE513;
    {
      bool z2zE512;
      z2zE512 = zghz3156.zC;
      bool z3zE348;
      if (z2zE512) {  z3zE348 = zghz3156.zR;  } else {  z3zE348 = false;  }
      z2zE513 = z3zE348;
    }
    if (z2zE513) {  zghz3157 = zghz3156;  } else {
      struct zArchPerms zghz3168;
      zghz3168 = zghz3156;
      zghz3168.zLM = false;
      zghz3157 = zghz3168;
    }
  }
  struct zArchPerms zghz3158;
  {
    bool z2zE511;
    {
      bool z2zE510;
      z2zE510 = zghz3157.zW;
      bool z3zE350;
      if (z2zE510) {  z3zE350 = true;  } else {  z3zE350 = zghz3157.zEL;  }
      z2zE511 = z3zE350;
    }
    if (z2zE511) {  zghz3158 = zghz3157;  } else {
      struct zArchPerms zghz3167;
      zghz3167 = zghz3157;
      zghz3167.zLM = false;
      zghz3158 = zghz3167;
    }
  }
  struct zArchPerms zghz3159;
  {
    bool z2zE509;
    z2zE509 = zghz3158.zC;
    if (z2zE509) {  zghz3159 = zghz3158;  } else {
      struct zArchPerms zghz3166;
      zghz3166 = zghz3158;
      zghz3166.zSL = false;
      zghz3159 = zghz3166;
    }
  }
  struct zArchPerms zghz3160;
  {
    bool z2zE508;
    {
      bool z2zE507;
      z2zE507 = zghz3159.zLM;
      bool z3zE354;
      if (z2zE507) {
        bool z2zE506;
        z2zE506 = zghz3159.zX;
        bool z3zE353;
        if (z2zE506) {  z3zE353 = true;  } else {  z3zE353 = zghz3159.zW;  }
        z3zE354 = z3zE353;
      } else {  z3zE354 = false;  }
      z2zE508 = z3zE354;
    }
    if (z2zE508) {  zghz3160 = zghz3159;  } else {
      struct zArchPerms zghz3165;
      zghz3165 = zghz3159;
      zghz3165.zSL = false;
      zghz3160 = zghz3165;
    }
  }
  struct zArchPerms zghz3161;
  {
    bool z2zE505;
    {
      bool z2zE504;
      {
        bool z2zE497;
        z2zE497 = zghz3160.zC;
        bool z2zE498;
        z2zE498 = zghz3160.zLM;
        z2zE504 = eq_bool(z2zE497, z2zE498);
      }
      bool z3zE357;
      if (z2zE504) {
        bool z2zE503;
        {
          bool z2zE499;
          z2zE499 = zghz3160.zC;
          bool z2zE500;
          z2zE500 = zghz3160.zEL;
          z2zE503 = eq_bool(z2zE499, z2zE500);
        }
        bool z3zE356;
        if (z2zE503) {
          bool z2zE501;
          z2zE501 = zghz3160.zC;
          bool z2zE502;
          z2zE502 = zghz3160.zSL;
          z3zE356 = eq_bool(z2zE501, z2zE502);
        } else {  z3zE356 = false;  }
        z3zE357 = z3zE356;
      } else {  z3zE357 = false;  }
      z2zE505 = z3zE357;
    }
    if (z2zE505) {  zghz3161 = zghz3160;  } else {
      struct zArchPerms zghz3164;
      zghz3164 = zghz3160;
      zghz3164.zX = false;
      zghz3161 = zghz3164;
    }
  }
  struct zArchPerms zghz3162;
  {
    bool z2zE496;
    z2zE496 = zghz3161.zX;
    if (z2zE496) {  zghz3162 = zghz3161;  } else {
      struct zArchPerms zghz3163;
      zghz3163 = zghz3161;
      zghz3163.zASR = false;
      zghz3162 = zghz3163;
    }
  }
  enum zExecutionMode z1zE25;
  {
    bool z2zE495;
    z2zE495 = zghz3162.zX;
    if (z2zE495) {  z1zE25 = zmode;  } else {  z1zE25 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));  }
  }
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE360;
  z3zE360.ztup0 = zghz3162;
  z3zE360.ztup1 = z1zE25;
  z8zE52 = z3zE360;
end_function_390: ;
  return z8zE52;
end_block_exception_391: ;
  struct zArchPerms z8zE139 = { .zASR = false, .zC = false, .zEL = false, .zLM = false, .zR = false, .zSL = false, .zW = false, .zX = false };
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z8zE138 = { .ztup0 = z8zE139, .ztup1 = ((enum zExecutionMode)0) };
  return z8zE138;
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
  zcap_AP_M_width_64 = z3zE22;
let_end_68: ;
}
void kill_letbind_21(void) {
}

void create_letbind_22(void) {

  bool z3zE23;
  z3zE23 = false;
  zcap_use_L8_64 = z3zE23;
let_end_69: ;
}
void kill_letbind_22(void) {
}

struct zEncMetadata_64 zghz3177;
struct zEncMetadata_64 zghz3178;

void startup_sailgen_Mk_EncMetadata_64(void)
{


}

struct zEncMetadata_64 sailgen_Mk_EncMetadata_64(uint64_t zv)
{
  struct zEncMetadata_64 zghz3177;
  struct zEncMetadata_64 zghz3178;
  zghz3178.zbits = zv;
  zghz3177 = zghz3178;
end_function_388: ;
  return zghz3177;
end_block_exception_389: ;
  struct zEncMetadata_64 z8zE140 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE140;
}



void finish_sailgen_Mk_EncMetadata_64(void)
{
}

uint64_t sailgen__get_EncMetadata_64_AP_M(struct zEncMetadata_64 zv)
{
  uint64_t z8zE54;
  uint64_t z2zE494;
  z2zE494 = zv.zbits;
  z8zE54 = (safe_rshift(UINT64_MAX, 64 - 9) & (z2zE494 >> INT64_C(44)));
end_function_386: ;
  return z8zE54;
end_block_exception_387: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata_64 zghz3179;
struct zEncMetadata_64 zghz3180;
lbits zghz3181;
sail_int zghz3182;
sail_int zghz3183;
lbits zghz3184;
lbits zghz3185;

void startup_sailgen__update_EncMetadata_64_AP_M(void)
{


  CREATE(lbits)(&zghz3181);
  CREATE(sail_int)(&zghz3182);
  CREATE(sail_int)(&zghz3183);
  CREATE(lbits)(&zghz3184);
  CREATE(lbits)(&zghz3185);
}

struct zEncMetadata_64 sailgen__update_EncMetadata_64_AP_M(struct zEncMetadata_64 zv, uint64_t zx)
{
  struct zEncMetadata_64 zghz3179;
  uint64_t z2zE493;
  {
    uint64_t z2zE492;
    z2zE492 = zv.zbits;
    {
      RECREATE(lbits)(&zghz3181);
      CONVERT_OF(lbits, fbits)(&zghz3181, z2zE492, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3182);
      CONVERT_OF(sail_int, mach_int)(&zghz3182, INT64_C(52));
      RECREATE(sail_int)(&zghz3183);
      CONVERT_OF(sail_int, mach_int)(&zghz3183, INT64_C(44));
      RECREATE(lbits)(&zghz3184);
      CONVERT_OF(lbits, fbits)(&zghz3184, zx, UINT64_C(9) , true);
      RECREATE(lbits)(&zghz3185);
      vector_update_subrange_lbits(&zghz3185, zghz3181, zghz3182, zghz3183, zghz3184);
      z2zE493 = CONVERT_OF(fbits, lbits)(zghz3185, true);
    }
  }
  struct zEncMetadata_64 zghz3180;
  zghz3180 = zv;
  zghz3180.zbits = z2zE493;
  zghz3179 = zghz3180;
end_function_384: ;
  return zghz3179;
end_block_exception_385: ;
  struct zEncMetadata_64 z8zE141 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE141;
}



void finish_sailgen__update_EncMetadata_64_AP_M(void)
{
  KILL(lbits)(&zghz3185);
  KILL(lbits)(&zghz3184);
  KILL(sail_int)(&zghz3183);
  KILL(sail_int)(&zghz3182);
  KILL(lbits)(&zghz3181);
}

uint64_t sailgen__get_EncMetadata_64_BE(struct zEncMetadata_64 zv)
{
  uint64_t z8zE56;
  uint64_t z2zE491;
  z2zE491 = zv.zbits;
  z8zE56 = (safe_rshift(UINT64_MAX, 64 - 3) & (z2zE491 >> INT64_C(0)));
end_function_382: ;
  return z8zE56;
end_block_exception_383: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata_64 zghz3186;
struct zEncMetadata_64 zghz3187;
lbits zghz3188;
sail_int zghz3189;
sail_int zghz3190;
lbits zghz3191;
lbits zghz3192;

void startup_sailgen__update_EncMetadata_64_BE(void)
{


  CREATE(lbits)(&zghz3188);
  CREATE(sail_int)(&zghz3189);
  CREATE(sail_int)(&zghz3190);
  CREATE(lbits)(&zghz3191);
  CREATE(lbits)(&zghz3192);
}

struct zEncMetadata_64 sailgen__update_EncMetadata_64_BE(struct zEncMetadata_64 zv, uint64_t zx)
{
  struct zEncMetadata_64 zghz3186;
  uint64_t z2zE490;
  {
    uint64_t z2zE489;
    z2zE489 = zv.zbits;
    {
      RECREATE(lbits)(&zghz3188);
      CONVERT_OF(lbits, fbits)(&zghz3188, z2zE489, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3189);
      CONVERT_OF(sail_int, mach_int)(&zghz3189, INT64_C(2));
      RECREATE(sail_int)(&zghz3190);
      CONVERT_OF(sail_int, mach_int)(&zghz3190, INT64_C(0));
      RECREATE(lbits)(&zghz3191);
      CONVERT_OF(lbits, fbits)(&zghz3191, zx, UINT64_C(3) , true);
      RECREATE(lbits)(&zghz3192);
      vector_update_subrange_lbits(&zghz3192, zghz3188, zghz3189, zghz3190, zghz3191);
      z2zE490 = CONVERT_OF(fbits, lbits)(zghz3192, true);
    }
  }
  struct zEncMetadata_64 zghz3187;
  zghz3187 = zv;
  zghz3187.zbits = z2zE490;
  zghz3186 = zghz3187;
end_function_380: ;
  return zghz3186;
end_block_exception_381: ;
  struct zEncMetadata_64 z8zE142 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE142;
}



void finish_sailgen__update_EncMetadata_64_BE(void)
{
  KILL(lbits)(&zghz3192);
  KILL(lbits)(&zghz3191);
  KILL(sail_int)(&zghz3190);
  KILL(sail_int)(&zghz3189);
  KILL(lbits)(&zghz3188);
}

uint64_t sailgen__get_EncMetadata_64_Bm(struct zEncMetadata_64 zv)
{
  uint64_t z8zE58;
  uint64_t z2zE488;
  z2zE488 = zv.zbits;
  z8zE58 = (safe_rshift(UINT64_MAX, 64 - 11) & (z2zE488 >> INT64_C(3)));
end_function_378: ;
  return z8zE58;
end_block_exception_379: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata_64 zghz3193;
struct zEncMetadata_64 zghz3194;
lbits zghz3195;
sail_int zghz3196;
sail_int zghz3197;
lbits zghz3198;
lbits zghz3199;

void startup_sailgen__update_EncMetadata_64_Bm(void)
{


  CREATE(lbits)(&zghz3195);
  CREATE(sail_int)(&zghz3196);
  CREATE(sail_int)(&zghz3197);
  CREATE(lbits)(&zghz3198);
  CREATE(lbits)(&zghz3199);
}

struct zEncMetadata_64 sailgen__update_EncMetadata_64_Bm(struct zEncMetadata_64 zv, uint64_t zx)
{
  struct zEncMetadata_64 zghz3193;
  uint64_t z2zE487;
  {
    uint64_t z2zE486;
    z2zE486 = zv.zbits;
    {
      RECREATE(lbits)(&zghz3195);
      CONVERT_OF(lbits, fbits)(&zghz3195, z2zE486, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3196);
      CONVERT_OF(sail_int, mach_int)(&zghz3196, INT64_C(13));
      RECREATE(sail_int)(&zghz3197);
      CONVERT_OF(sail_int, mach_int)(&zghz3197, INT64_C(3));
      RECREATE(lbits)(&zghz3198);
      CONVERT_OF(lbits, fbits)(&zghz3198, zx, UINT64_C(11) , true);
      RECREATE(lbits)(&zghz3199);
      vector_update_subrange_lbits(&zghz3199, zghz3195, zghz3196, zghz3197, zghz3198);
      z2zE487 = CONVERT_OF(fbits, lbits)(zghz3199, true);
    }
  }
  struct zEncMetadata_64 zghz3194;
  zghz3194 = zv;
  zghz3194.zbits = z2zE487;
  zghz3193 = zghz3194;
end_function_376: ;
  return zghz3193;
end_block_exception_377: ;
  struct zEncMetadata_64 z8zE143 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE143;
}



void finish_sailgen__update_EncMetadata_64_Bm(void)
{
  KILL(lbits)(&zghz3199);
  KILL(lbits)(&zghz3198);
  KILL(sail_int)(&zghz3197);
  KILL(sail_int)(&zghz3196);
  KILL(lbits)(&zghz3195);
}

uint64_t sailgen__get_EncMetadata_64_CL(struct zEncMetadata_64 zv)
{
  uint64_t z8zE60;
  uint64_t z2zE485;
  z2zE485 = zv.zbits;
  z8zE60 = (safe_rshift(UINT64_MAX, 64 - 1) & (z2zE485 >> INT64_C(43)));
end_function_374: ;
  return z8zE60;
end_block_exception_375: ;

  return UINT64_C(0);
}

struct zEncMetadata_64 zghz3200;
struct zEncMetadata_64 zghz3201;
lbits zghz3202;
sail_int zghz3203;
sail_int zghz3204;
lbits zghz3205;
lbits zghz3206;

void startup_sailgen__update_EncMetadata_64_CL(void)
{


  CREATE(lbits)(&zghz3202);
  CREATE(sail_int)(&zghz3203);
  CREATE(sail_int)(&zghz3204);
  CREATE(lbits)(&zghz3205);
  CREATE(lbits)(&zghz3206);
}

struct zEncMetadata_64 sailgen__update_EncMetadata_64_CL(struct zEncMetadata_64 zv, uint64_t zx)
{
  struct zEncMetadata_64 zghz3200;
  uint64_t z2zE484;
  {
    uint64_t z2zE483;
    z2zE483 = zv.zbits;
    {
      RECREATE(lbits)(&zghz3202);
      CONVERT_OF(lbits, fbits)(&zghz3202, z2zE483, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3203);
      CONVERT_OF(sail_int, mach_int)(&zghz3203, INT64_C(43));
      RECREATE(sail_int)(&zghz3204);
      CONVERT_OF(sail_int, mach_int)(&zghz3204, INT64_C(43));
      RECREATE(lbits)(&zghz3205);
      CONVERT_OF(lbits, fbits)(&zghz3205, zx, UINT64_C(1) , true);
      RECREATE(lbits)(&zghz3206);
      vector_update_subrange_lbits(&zghz3206, zghz3202, zghz3203, zghz3204, zghz3205);
      z2zE484 = CONVERT_OF(fbits, lbits)(zghz3206, true);
    }
  }
  struct zEncMetadata_64 zghz3201;
  zghz3201 = zv;
  zghz3201.zbits = z2zE484;
  zghz3200 = zghz3201;
end_function_372: ;
  return zghz3200;
end_block_exception_373: ;
  struct zEncMetadata_64 z8zE144 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE144;
}



void finish_sailgen__update_EncMetadata_64_CL(void)
{
  KILL(lbits)(&zghz3206);
  KILL(lbits)(&zghz3205);
  KILL(sail_int)(&zghz3204);
  KILL(sail_int)(&zghz3203);
  KILL(lbits)(&zghz3202);
}

uint64_t sailgen__get_EncMetadata_64_CT(struct zEncMetadata_64 zv)
{
  uint64_t z8zE62;
  uint64_t z2zE482;
  z2zE482 = zv.zbits;
  z8zE62 = (safe_rshift(UINT64_MAX, 64 - 1) & (z2zE482 >> INT64_C(27)));
end_function_370: ;
  return z8zE62;
end_block_exception_371: ;

  return UINT64_C(0);
}

struct zEncMetadata_64 zghz3207;
struct zEncMetadata_64 zghz3208;
lbits zghz3209;
sail_int zghz3210;
sail_int zghz3211;
lbits zghz3212;
lbits zghz3213;

void startup_sailgen__update_EncMetadata_64_CT(void)
{


  CREATE(lbits)(&zghz3209);
  CREATE(sail_int)(&zghz3210);
  CREATE(sail_int)(&zghz3211);
  CREATE(lbits)(&zghz3212);
  CREATE(lbits)(&zghz3213);
}

struct zEncMetadata_64 sailgen__update_EncMetadata_64_CT(struct zEncMetadata_64 zv, uint64_t zx)
{
  struct zEncMetadata_64 zghz3207;
  uint64_t z2zE481;
  {
    uint64_t z2zE480;
    z2zE480 = zv.zbits;
    {
      RECREATE(lbits)(&zghz3209);
      CONVERT_OF(lbits, fbits)(&zghz3209, z2zE480, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3210);
      CONVERT_OF(sail_int, mach_int)(&zghz3210, INT64_C(27));
      RECREATE(sail_int)(&zghz3211);
      CONVERT_OF(sail_int, mach_int)(&zghz3211, INT64_C(27));
      RECREATE(lbits)(&zghz3212);
      CONVERT_OF(lbits, fbits)(&zghz3212, zx, UINT64_C(1) , true);
      RECREATE(lbits)(&zghz3213);
      vector_update_subrange_lbits(&zghz3213, zghz3209, zghz3210, zghz3211, zghz3212);
      z2zE481 = CONVERT_OF(fbits, lbits)(zghz3213, true);
    }
  }
  struct zEncMetadata_64 zghz3208;
  zghz3208 = zv;
  zghz3208.zbits = z2zE481;
  zghz3207 = zghz3208;
end_function_368: ;
  return zghz3207;
end_block_exception_369: ;
  struct zEncMetadata_64 z8zE145 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE145;
}



void finish_sailgen__update_EncMetadata_64_CT(void)
{
  KILL(lbits)(&zghz3213);
  KILL(lbits)(&zghz3212);
  KILL(sail_int)(&zghz3211);
  KILL(sail_int)(&zghz3210);
  KILL(lbits)(&zghz3209);
}

uint64_t sailgen__get_EncMetadata_64_EF(struct zEncMetadata_64 zv)
{
  uint64_t z8zE64;
  uint64_t z2zE479;
  z2zE479 = zv.zbits;
  z8zE64 = (safe_rshift(UINT64_MAX, 64 - 1) & (z2zE479 >> INT64_C(26)));
end_function_366: ;
  return z8zE64;
end_block_exception_367: ;

  return UINT64_C(0);
}

struct zEncMetadata_64 zghz3214;
struct zEncMetadata_64 zghz3215;
lbits zghz3216;
sail_int zghz3217;
sail_int zghz3218;
lbits zghz3219;
lbits zghz3220;

void startup_sailgen__update_EncMetadata_64_EF(void)
{


  CREATE(lbits)(&zghz3216);
  CREATE(sail_int)(&zghz3217);
  CREATE(sail_int)(&zghz3218);
  CREATE(lbits)(&zghz3219);
  CREATE(lbits)(&zghz3220);
}

struct zEncMetadata_64 sailgen__update_EncMetadata_64_EF(struct zEncMetadata_64 zv, uint64_t zx)
{
  struct zEncMetadata_64 zghz3214;
  uint64_t z2zE478;
  {
    uint64_t z2zE477;
    z2zE477 = zv.zbits;
    {
      RECREATE(lbits)(&zghz3216);
      CONVERT_OF(lbits, fbits)(&zghz3216, z2zE477, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3217);
      CONVERT_OF(sail_int, mach_int)(&zghz3217, INT64_C(26));
      RECREATE(sail_int)(&zghz3218);
      CONVERT_OF(sail_int, mach_int)(&zghz3218, INT64_C(26));
      RECREATE(lbits)(&zghz3219);
      CONVERT_OF(lbits, fbits)(&zghz3219, zx, UINT64_C(1) , true);
      RECREATE(lbits)(&zghz3220);
      vector_update_subrange_lbits(&zghz3220, zghz3216, zghz3217, zghz3218, zghz3219);
      z2zE478 = CONVERT_OF(fbits, lbits)(zghz3220, true);
    }
  }
  struct zEncMetadata_64 zghz3215;
  zghz3215 = zv;
  zghz3215.zbits = z2zE478;
  zghz3214 = zghz3215;
end_function_364: ;
  return zghz3214;
end_block_exception_365: ;
  struct zEncMetadata_64 z8zE146 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE146;
}



void finish_sailgen__update_EncMetadata_64_EF(void)
{
  KILL(lbits)(&zghz3220);
  KILL(lbits)(&zghz3219);
  KILL(sail_int)(&zghz3218);
  KILL(sail_int)(&zghz3217);
  KILL(lbits)(&zghz3216);
}

uint64_t sailgen__get_EncMetadata_64_SDP(struct zEncMetadata_64 zv)
{
  uint64_t z8zE66;
  uint64_t z2zE476;
  z2zE476 = zv.zbits;
  z8zE66 = (safe_rshift(UINT64_MAX, 64 - 4) & (z2zE476 >> INT64_C(53)));
end_function_362: ;
  return z8zE66;
end_block_exception_363: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata_64 zghz3221;
struct zEncMetadata_64 zghz3222;
lbits zghz3223;
sail_int zghz3224;
sail_int zghz3225;
lbits zghz3226;
lbits zghz3227;

void startup_sailgen__update_EncMetadata_64_SDP(void)
{


  CREATE(lbits)(&zghz3223);
  CREATE(sail_int)(&zghz3224);
  CREATE(sail_int)(&zghz3225);
  CREATE(lbits)(&zghz3226);
  CREATE(lbits)(&zghz3227);
}

struct zEncMetadata_64 sailgen__update_EncMetadata_64_SDP(struct zEncMetadata_64 zv, uint64_t zx)
{
  struct zEncMetadata_64 zghz3221;
  uint64_t z2zE475;
  {
    uint64_t z2zE474;
    z2zE474 = zv.zbits;
    {
      RECREATE(lbits)(&zghz3223);
      CONVERT_OF(lbits, fbits)(&zghz3223, z2zE474, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3224);
      CONVERT_OF(sail_int, mach_int)(&zghz3224, INT64_C(56));
      RECREATE(sail_int)(&zghz3225);
      CONVERT_OF(sail_int, mach_int)(&zghz3225, INT64_C(53));
      RECREATE(lbits)(&zghz3226);
      CONVERT_OF(lbits, fbits)(&zghz3226, zx, UINT64_C(4) , true);
      RECREATE(lbits)(&zghz3227);
      vector_update_subrange_lbits(&zghz3227, zghz3223, zghz3224, zghz3225, zghz3226);
      z2zE475 = CONVERT_OF(fbits, lbits)(zghz3227, true);
    }
  }
  struct zEncMetadata_64 zghz3222;
  zghz3222 = zv;
  zghz3222.zbits = z2zE475;
  zghz3221 = zghz3222;
end_function_360: ;
  return zghz3221;
end_block_exception_361: ;
  struct zEncMetadata_64 z8zE147 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE147;
}



void finish_sailgen__update_EncMetadata_64_SDP(void)
{
  KILL(lbits)(&zghz3227);
  KILL(lbits)(&zghz3226);
  KILL(sail_int)(&zghz3225);
  KILL(sail_int)(&zghz3224);
  KILL(lbits)(&zghz3223);
}

uint64_t sailgen__get_EncMetadata_64_TE(struct zEncMetadata_64 zv)
{
  uint64_t z8zE68;
  uint64_t z2zE473;
  z2zE473 = zv.zbits;
  z8zE68 = (safe_rshift(UINT64_MAX, 64 - 3) & (z2zE473 >> INT64_C(14)));
end_function_358: ;
  return z8zE68;
end_block_exception_359: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata_64 zghz3228;
struct zEncMetadata_64 zghz3229;
lbits zghz3230;
sail_int zghz3231;
sail_int zghz3232;
lbits zghz3233;
lbits zghz3234;

void startup_sailgen__update_EncMetadata_64_TE(void)
{


  CREATE(lbits)(&zghz3230);
  CREATE(sail_int)(&zghz3231);
  CREATE(sail_int)(&zghz3232);
  CREATE(lbits)(&zghz3233);
  CREATE(lbits)(&zghz3234);
}

struct zEncMetadata_64 sailgen__update_EncMetadata_64_TE(struct zEncMetadata_64 zv, uint64_t zx)
{
  struct zEncMetadata_64 zghz3228;
  uint64_t z2zE472;
  {
    uint64_t z2zE471;
    z2zE471 = zv.zbits;
    {
      RECREATE(lbits)(&zghz3230);
      CONVERT_OF(lbits, fbits)(&zghz3230, z2zE471, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3231);
      CONVERT_OF(sail_int, mach_int)(&zghz3231, INT64_C(16));
      RECREATE(sail_int)(&zghz3232);
      CONVERT_OF(sail_int, mach_int)(&zghz3232, INT64_C(14));
      RECREATE(lbits)(&zghz3233);
      CONVERT_OF(lbits, fbits)(&zghz3233, zx, UINT64_C(3) , true);
      RECREATE(lbits)(&zghz3234);
      vector_update_subrange_lbits(&zghz3234, zghz3230, zghz3231, zghz3232, zghz3233);
      z2zE472 = CONVERT_OF(fbits, lbits)(zghz3234, true);
    }
  }
  struct zEncMetadata_64 zghz3229;
  zghz3229 = zv;
  zghz3229.zbits = z2zE472;
  zghz3228 = zghz3229;
end_function_356: ;
  return zghz3228;
end_block_exception_357: ;
  struct zEncMetadata_64 z8zE148 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE148;
}



void finish_sailgen__update_EncMetadata_64_TE(void)
{
  KILL(lbits)(&zghz3234);
  KILL(lbits)(&zghz3233);
  KILL(sail_int)(&zghz3232);
  KILL(sail_int)(&zghz3231);
  KILL(lbits)(&zghz3230);
}

uint64_t sailgen__get_EncMetadata_64_Tm(struct zEncMetadata_64 zv)
{
  uint64_t z8zE70;
  uint64_t z2zE470;
  z2zE470 = zv.zbits;
  z8zE70 = (safe_rshift(UINT64_MAX, 64 - 9) & (z2zE470 >> INT64_C(17)));
end_function_354: ;
  return z8zE70;
end_block_exception_355: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata_64 zghz3235;
struct zEncMetadata_64 zghz3236;
lbits zghz3237;
sail_int zghz3238;
sail_int zghz3239;
lbits zghz3240;
lbits zghz3241;

void startup_sailgen__update_EncMetadata_64_Tm(void)
{


  CREATE(lbits)(&zghz3237);
  CREATE(sail_int)(&zghz3238);
  CREATE(sail_int)(&zghz3239);
  CREATE(lbits)(&zghz3240);
  CREATE(lbits)(&zghz3241);
}

struct zEncMetadata_64 sailgen__update_EncMetadata_64_Tm(struct zEncMetadata_64 zv, uint64_t zx)
{
  struct zEncMetadata_64 zghz3235;
  uint64_t z2zE469;
  {
    uint64_t z2zE468;
    z2zE468 = zv.zbits;
    {
      RECREATE(lbits)(&zghz3237);
      CONVERT_OF(lbits, fbits)(&zghz3237, z2zE468, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3238);
      CONVERT_OF(sail_int, mach_int)(&zghz3238, INT64_C(25));
      RECREATE(sail_int)(&zghz3239);
      CONVERT_OF(sail_int, mach_int)(&zghz3239, INT64_C(17));
      RECREATE(lbits)(&zghz3240);
      CONVERT_OF(lbits, fbits)(&zghz3240, zx, UINT64_C(9) , true);
      RECREATE(lbits)(&zghz3241);
      vector_update_subrange_lbits(&zghz3241, zghz3237, zghz3238, zghz3239, zghz3240);
      z2zE469 = CONVERT_OF(fbits, lbits)(zghz3241, true);
    }
  }
  struct zEncMetadata_64 zghz3236;
  zghz3236 = zv;
  zghz3236.zbits = z2zE469;
  zghz3235 = zghz3236;
end_function_352: ;
  return zghz3235;
end_block_exception_353: ;
  struct zEncMetadata_64 z8zE149 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE149;
}



void finish_sailgen__update_EncMetadata_64_Tm(void)
{
  KILL(lbits)(&zghz3241);
  KILL(lbits)(&zghz3240);
  KILL(sail_int)(&zghz3239);
  KILL(sail_int)(&zghz3238);
  KILL(lbits)(&zghz3237);
}

uint64_t sailgen__get_EncMetadata_64_reserved_0(struct zEncMetadata_64 zv)
{
  uint64_t z8zE72;
  uint64_t z2zE467;
  z2zE467 = zv.zbits;
  z8zE72 = (safe_rshift(UINT64_MAX, 64 - 15) & (z2zE467 >> INT64_C(28)));
end_function_350: ;
  return z8zE72;
end_block_exception_351: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata_64 zghz3242;
struct zEncMetadata_64 zghz3243;
lbits zghz3244;
sail_int zghz3245;
sail_int zghz3246;
lbits zghz3247;
lbits zghz3248;

void startup_sailgen__update_EncMetadata_64_reserved_0(void)
{


  CREATE(lbits)(&zghz3244);
  CREATE(sail_int)(&zghz3245);
  CREATE(sail_int)(&zghz3246);
  CREATE(lbits)(&zghz3247);
  CREATE(lbits)(&zghz3248);
}

struct zEncMetadata_64 sailgen__update_EncMetadata_64_reserved_0(struct zEncMetadata_64 zv, uint64_t zx)
{
  struct zEncMetadata_64 zghz3242;
  uint64_t z2zE466;
  {
    uint64_t z2zE465;
    z2zE465 = zv.zbits;
    {
      RECREATE(lbits)(&zghz3244);
      CONVERT_OF(lbits, fbits)(&zghz3244, z2zE465, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3245);
      CONVERT_OF(sail_int, mach_int)(&zghz3245, INT64_C(42));
      RECREATE(sail_int)(&zghz3246);
      CONVERT_OF(sail_int, mach_int)(&zghz3246, INT64_C(28));
      RECREATE(lbits)(&zghz3247);
      CONVERT_OF(lbits, fbits)(&zghz3247, zx, UINT64_C(15) , true);
      RECREATE(lbits)(&zghz3248);
      vector_update_subrange_lbits(&zghz3248, zghz3244, zghz3245, zghz3246, zghz3247);
      z2zE466 = CONVERT_OF(fbits, lbits)(zghz3248, true);
    }
  }
  struct zEncMetadata_64 zghz3243;
  zghz3243 = zv;
  zghz3243.zbits = z2zE466;
  zghz3242 = zghz3243;
end_function_348: ;
  return zghz3242;
end_block_exception_349: ;
  struct zEncMetadata_64 z8zE150 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE150;
}



void finish_sailgen__update_EncMetadata_64_reserved_0(void)
{
  KILL(lbits)(&zghz3248);
  KILL(lbits)(&zghz3247);
  KILL(sail_int)(&zghz3246);
  KILL(sail_int)(&zghz3245);
  KILL(lbits)(&zghz3244);
}

uint64_t sailgen__get_EncMetadata_64_reserved_1(struct zEncMetadata_64 zv)
{
  uint64_t z8zE74;
  uint64_t z2zE464;
  z2zE464 = zv.zbits;
  z8zE74 = (safe_rshift(UINT64_MAX, 64 - 7) & (z2zE464 >> INT64_C(57)));
end_function_346: ;
  return z8zE74;
end_block_exception_347: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata_64 zghz3249;
struct zEncMetadata_64 zghz3250;
lbits zghz3251;
sail_int zghz3252;
sail_int zghz3253;
lbits zghz3254;
lbits zghz3255;

void startup_sailgen__update_EncMetadata_64_reserved_1(void)
{


  CREATE(lbits)(&zghz3251);
  CREATE(sail_int)(&zghz3252);
  CREATE(sail_int)(&zghz3253);
  CREATE(lbits)(&zghz3254);
  CREATE(lbits)(&zghz3255);
}

struct zEncMetadata_64 sailgen__update_EncMetadata_64_reserved_1(struct zEncMetadata_64 zv, uint64_t zx)
{
  struct zEncMetadata_64 zghz3249;
  uint64_t z2zE463;
  {
    uint64_t z2zE462;
    z2zE462 = zv.zbits;
    {
      RECREATE(lbits)(&zghz3251);
      CONVERT_OF(lbits, fbits)(&zghz3251, z2zE462, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3252);
      CONVERT_OF(sail_int, mach_int)(&zghz3252, INT64_C(63));
      RECREATE(sail_int)(&zghz3253);
      CONVERT_OF(sail_int, mach_int)(&zghz3253, INT64_C(57));
      RECREATE(lbits)(&zghz3254);
      CONVERT_OF(lbits, fbits)(&zghz3254, zx, UINT64_C(7) , true);
      RECREATE(lbits)(&zghz3255);
      vector_update_subrange_lbits(&zghz3255, zghz3251, zghz3252, zghz3253, zghz3254);
      z2zE463 = CONVERT_OF(fbits, lbits)(zghz3255, true);
    }
  }
  struct zEncMetadata_64 zghz3250;
  zghz3250 = zv;
  zghz3250.zbits = z2zE463;
  zghz3249 = zghz3250;
end_function_344: ;
  return zghz3249;
end_block_exception_345: ;
  struct zEncMetadata_64 z8zE151 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE151;
}



void finish_sailgen__update_EncMetadata_64_reserved_1(void)
{
  KILL(lbits)(&zghz3255);
  KILL(lbits)(&zghz3254);
  KILL(sail_int)(&zghz3253);
  KILL(sail_int)(&zghz3252);
  KILL(lbits)(&zghz3251);
}

struct zArchPerms zghz3256;

void startup_sailgen_ap_m_encdec_64_forwards(void)
{
}

struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 sailgen_ap_m_encdec_64_forwards(uint64_t zargz3)
{
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z8zE76;
  uint64_t zhead_expz3;
  zhead_expz3 = zargz3;
  struct zoptionzIz8RArchPermszCEExecutionModez5z9zK z2zE461;
  CREATE(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(&z2zE461);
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
      bool z2zE460;
      z2zE460 = sailgen_execution_mode_encdec_backwards_matches(zmapping0z3);
      bool z3zE264;
      if (z2zE460) {
        bool z2zE459;
        z2zE459 = sailgen_bool_bits_backwards_matches(zmapping1z3);
        bool z3zE263;
        if (z2zE459) {
          bool z2zE458;
          z2zE458 = sailgen_bool_bits_backwards_matches(zmapping2z3);
          bool z3zE262;
          if (z2zE458) {
            bool z2zE457;
            z2zE457 = sailgen_bool_bits_backwards_matches(zmapping3z3);
            bool z3zE261;
            if (z2zE457) {
              bool z2zE456;
              z2zE456 = sailgen_bool_bits_backwards_matches(zmapping4z3);
              bool z3zE260;
              if (z2zE456) {
                bool z2zE455;
                z2zE455 = sailgen_bool_bits_backwards_matches(zmapping5z3);
                bool z3zE259;
                if (z2zE455) {
                  bool z2zE454;
                  z2zE454 = sailgen_bool_bits_backwards_matches(zmapping6z3);
                  bool z3zE258;
                  if (z2zE454) {
                    bool z2zE453;
                    z2zE453 = sailgen_bool_bits_backwards_matches(zmapping7z3);
                    bool z3zE257;
                    if (z2zE453) {  z3zE257 = sailgen_bool_bits_backwards_matches(zmapping8z3);  } else {
                      z3zE257 = false;
                    }
                    z3zE258 = z3zE257;
                  } else {  z3zE258 = false;  }
                  z3zE259 = z3zE258;
                } else {  z3zE259 = false;  }
                z3zE260 = z3zE259;
              } else {  z3zE260 = false;  }
              z3zE261 = z3zE260;
            } else {  z3zE261 = false;  }
            z3zE262 = z3zE261;
          } else {  z3zE262 = false;  }
          z3zE263 = z3zE262;
        } else {  z3zE263 = false;  }
        z3zE264 = z3zE263;
      } else {  z3zE264 = false;  }
      bool z3zE283;
      z3zE283 = z3zE264;
      if (!(z3zE283)) {  goto case_326;  }
      struct ztuple_z8z5enumz0zzExecutionModezCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolz9 z2zE441;
      {
        enum zExecutionMode z2zE432;
        z2zE432 = sailgen_execution_mode_encdec_backwards_infallible(zmapping0z3);
        bool z2zE433;
        z2zE433 = sailgen_bool_bits_backwards_infallible(zmapping1z3);
        bool z2zE434;
        z2zE434 = sailgen_bool_bits_backwards_infallible(zmapping2z3);
        bool z2zE435;
        z2zE435 = sailgen_bool_bits_backwards_infallible(zmapping3z3);
        bool z2zE436;
        z2zE436 = sailgen_bool_bits_backwards_infallible(zmapping4z3);
        bool z2zE437;
        z2zE437 = sailgen_bool_bits_backwards_infallible(zmapping5z3);
        bool z2zE438;
        z2zE438 = sailgen_bool_bits_backwards_infallible(zmapping6z3);
        bool z2zE439;
        z2zE439 = sailgen_bool_bits_backwards_infallible(zmapping7z3);
        bool z2zE440;
        z2zE440 = sailgen_bool_bits_backwards_infallible(zmapping8z3);
        struct ztuple_z8z5enumz0zzExecutionModezCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolz9 z3zE265;
        z3zE265.ztup0 = z2zE432;
        z3zE265.ztup1 = z2zE433;
        z3zE265.ztup2 = z2zE434;
        z3zE265.ztup3 = z2zE435;
        z3zE265.ztup4 = z2zE436;
        z3zE265.ztup5 = z2zE437;
        z3zE265.ztup6 = z2zE438;
        z3zE265.ztup7 = z2zE439;
        z3zE265.ztup8 = z2zE440;
        z2zE441 = z3zE265;
      }
      {
        enum zExecutionMode zM;
        zM = z2zE441.ztup0;
        bool zSL;
        zSL = z2zE441.ztup1;
        bool zEL;
        zEL = z2zE441.ztup2;
        bool zLM;
        zLM = z2zE441.ztup3;
        bool zASR;
        zASR = z2zE441.ztup4;
        bool zX;
        zX = z2zE441.ztup5;
        bool zR;
        zR = z2zE441.ztup6;
        bool zW;
        zW = z2zE441.ztup7;
        bool zC;
        zC = z2zE441.ztup8;
        bool z2zE452;
        {
          bool z2zE442;
          z2zE442 = sailgen_not(zASR);
          bool z3zE268;
          if (z2zE442) {  z3zE268 = true;  } else {  z3zE268 = zX;  }
          z2zE452 = z3zE268;
        }
        bool z3zE279;
        if (z2zE452) {
          bool z2zE451;
          {
            bool z2zE443;
            z2zE443 = sailgen_not(zC);
            bool z3zE270;
            if (z2zE443) {  z3zE270 = true;  } else {
              bool z3zE269;
              if (zR) {  z3zE269 = true;  } else {  z3zE269 = zW;  }
              z3zE270 = z3zE269;
            }
            z2zE451 = z3zE270;
          }
          bool z3zE278;
          if (z2zE451) {
            bool z2zE450;
            {
              bool z2zE445;
              {
                enum zExecutionMode z2zE444;
                z2zE444 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
                z2zE445 = eq_zExecutionMode(zM, z2zE444);
              }
              bool z3zE271;
              if (z2zE445) {  z3zE271 = true;  } else {  z3zE271 = zX;  }
              z2zE450 = z3zE271;
            }
            bool z3zE277;
            if (z2zE450) {
              bool z2zE449;
              {
                bool z2zE446;
                z2zE446 = sailgen_not(zSL);
                bool z3zE272;
                if (z2zE446) {  z3zE272 = true;  } else {  z3zE272 = zC;  }
                z2zE449 = z3zE272;
              }
              bool z3zE276;
              if (z2zE449) {
                bool z2zE448;
                {
                  bool z2zE447;
                  {
                    bool z3zE273;
                    if (zEL) {  z3zE273 = true;  } else {  z3zE273 = zLM;  }
                    z2zE447 = z3zE273;
                  }
                  z2zE448 = sailgen_not(z2zE447);
                }
                bool z3zE275;
                if (z2zE448) {  z3zE275 = true;  } else {
                  bool z3zE274;
                  if (zC) {  z3zE274 = zR;  } else {  z3zE274 = false;  }
                  z3zE275 = z3zE274;
                }
                z3zE276 = z3zE275;
              } else {  z3zE276 = false;  }
              z3zE277 = z3zE276;
            } else {  z3zE277 = false;  }
            z3zE278 = z3zE277;
          } else {  z3zE278 = false;  }
          z3zE279 = z3zE278;
        } else {  z3zE279 = false;  }
        bool z3zE282;
        z3zE282 = z3zE279;
        if (!(z3zE282)) {  goto case_329;  }
        struct zArchPerms zghz3256;
        zghz3256.zASR = zASR;
        zghz3256.zC = zC;
        zghz3256.zEL = zEL;
        zghz3256.zLM = zLM;
        zghz3256.zR = zR;
        zghz3256.zSL = zSL;
        zghz3256.zW = zW;
        zghz3256.zX = zX;
        struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE281;
        z3zE281.ztup0 = zghz3256;
        z3zE281.ztup1 = zM;
        sailgen_SomezIz8RArchPermszCEExecutionModez5z9zK(&z2zE461, z3zE281);
        goto finish_match_327;
      }
    case_329: ;
      {
        sailgen_NonezIz8RArchPermszCEExecutionModez5z9zK(&z2zE461, UNIT);
        goto finish_match_327;
      }
    case_328: ;
    finish_match_327: ;
      goto finish_match_324;
    }
  case_326: ;
    {
      sailgen_NonezIz8RArchPermszCEExecutionModez5z9zK(&z2zE461, UNIT);
      goto finish_match_324;
    }
  case_325: ;
  finish_match_324: ;
  }
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE284;
  {
    if (z2zE461.kind != Kind_zSomezIz8RArchPermszCEExecutionModez5z9zK) goto case_331;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 zresult;
    zresult = z2zE461.variants.zSomezIz8RArchPermszCEExecutionModez5z9zK;
    z3zE284 = zresult;
    goto finish_match_330;
  }
case_331: ;
  sail_match_failure("ap_m_encdec_64_forwards");
finish_match_330: ;
  z8zE76 = z3zE284;
  KILL(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(&z2zE461);
end_function_332: ;
  return z8zE76;
end_block_exception_333: ;
  struct zArchPerms z8zE153 = { .zASR = false, .zC = false, .zEL = false, .zLM = false, .zR = false, .zSL = false, .zW = false, .zX = false };
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z8zE152 = { .ztup0 = z8zE153, .ztup1 = ((enum zExecutionMode)0) };
  return z8zE152;
}



void finish_sailgen_ap_m_encdec_64_forwards(void)
{
}

struct zArchPerms zghz3257;

void startup_sailgen_ap_m_encdec_64_forwards_infallible(void)
{
}

struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 sailgen_ap_m_encdec_64_forwards_infallible(uint64_t zargz3)
{
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z8zE77;
  uint64_t zhead_expz3;
  zhead_expz3 = zargz3;
  struct zoptionzIz8RArchPermszCEExecutionModez5z9zK z2zE461;
  CREATE(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(&z2zE461);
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
      bool z2zE460;
      z2zE460 = sailgen_execution_mode_encdec_backwards_matches(zmapping0z3);
      bool z3zE295;
      if (z2zE460) {
        bool z2zE459;
        z2zE459 = sailgen_bool_bits_backwards_matches(zmapping1z3);
        bool z3zE294;
        if (z2zE459) {
          bool z2zE458;
          z2zE458 = sailgen_bool_bits_backwards_matches(zmapping2z3);
          bool z3zE293;
          if (z2zE458) {
            bool z2zE457;
            z2zE457 = sailgen_bool_bits_backwards_matches(zmapping3z3);
            bool z3zE292;
            if (z2zE457) {
              bool z2zE456;
              z2zE456 = sailgen_bool_bits_backwards_matches(zmapping4z3);
              bool z3zE291;
              if (z2zE456) {
                bool z2zE455;
                z2zE455 = sailgen_bool_bits_backwards_matches(zmapping5z3);
                bool z3zE290;
                if (z2zE455) {
                  bool z2zE454;
                  z2zE454 = sailgen_bool_bits_backwards_matches(zmapping6z3);
                  bool z3zE289;
                  if (z2zE454) {
                    bool z2zE453;
                    z2zE453 = sailgen_bool_bits_backwards_matches(zmapping7z3);
                    bool z3zE288;
                    if (z2zE453) {  z3zE288 = sailgen_bool_bits_backwards_matches(zmapping8z3);  } else {
                      z3zE288 = false;
                    }
                    z3zE289 = z3zE288;
                  } else {  z3zE289 = false;  }
                  z3zE290 = z3zE289;
                } else {  z3zE290 = false;  }
                z3zE291 = z3zE290;
              } else {  z3zE291 = false;  }
              z3zE292 = z3zE291;
            } else {  z3zE292 = false;  }
            z3zE293 = z3zE292;
          } else {  z3zE293 = false;  }
          z3zE294 = z3zE293;
        } else {  z3zE294 = false;  }
        z3zE295 = z3zE294;
      } else {  z3zE295 = false;  }
      bool z3zE314;
      z3zE314 = z3zE295;
      if (!(z3zE314)) {  goto case_336;  }
      struct ztuple_z8z5enumz0zzExecutionModezCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolz9 z2zE441;
      {
        enum zExecutionMode z2zE432;
        z2zE432 = sailgen_execution_mode_encdec_backwards_infallible(zmapping0z3);
        bool z2zE433;
        z2zE433 = sailgen_bool_bits_backwards_infallible(zmapping1z3);
        bool z2zE434;
        z2zE434 = sailgen_bool_bits_backwards_infallible(zmapping2z3);
        bool z2zE435;
        z2zE435 = sailgen_bool_bits_backwards_infallible(zmapping3z3);
        bool z2zE436;
        z2zE436 = sailgen_bool_bits_backwards_infallible(zmapping4z3);
        bool z2zE437;
        z2zE437 = sailgen_bool_bits_backwards_infallible(zmapping5z3);
        bool z2zE438;
        z2zE438 = sailgen_bool_bits_backwards_infallible(zmapping6z3);
        bool z2zE439;
        z2zE439 = sailgen_bool_bits_backwards_infallible(zmapping7z3);
        bool z2zE440;
        z2zE440 = sailgen_bool_bits_backwards_infallible(zmapping8z3);
        struct ztuple_z8z5enumz0zzExecutionModezCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolz9 z3zE296;
        z3zE296.ztup0 = z2zE432;
        z3zE296.ztup1 = z2zE433;
        z3zE296.ztup2 = z2zE434;
        z3zE296.ztup3 = z2zE435;
        z3zE296.ztup4 = z2zE436;
        z3zE296.ztup5 = z2zE437;
        z3zE296.ztup6 = z2zE438;
        z3zE296.ztup7 = z2zE439;
        z3zE296.ztup8 = z2zE440;
        z2zE441 = z3zE296;
      }
      {
        enum zExecutionMode zM;
        zM = z2zE441.ztup0;
        bool zSL;
        zSL = z2zE441.ztup1;
        bool zEL;
        zEL = z2zE441.ztup2;
        bool zLM;
        zLM = z2zE441.ztup3;
        bool zASR;
        zASR = z2zE441.ztup4;
        bool zX;
        zX = z2zE441.ztup5;
        bool zR;
        zR = z2zE441.ztup6;
        bool zW;
        zW = z2zE441.ztup7;
        bool zC;
        zC = z2zE441.ztup8;
        bool z2zE452;
        {
          bool z2zE442;
          z2zE442 = sailgen_not(zASR);
          bool z3zE299;
          if (z2zE442) {  z3zE299 = true;  } else {  z3zE299 = zX;  }
          z2zE452 = z3zE299;
        }
        bool z3zE310;
        if (z2zE452) {
          bool z2zE451;
          {
            bool z2zE443;
            z2zE443 = sailgen_not(zC);
            bool z3zE301;
            if (z2zE443) {  z3zE301 = true;  } else {
              bool z3zE300;
              if (zR) {  z3zE300 = true;  } else {  z3zE300 = zW;  }
              z3zE301 = z3zE300;
            }
            z2zE451 = z3zE301;
          }
          bool z3zE309;
          if (z2zE451) {
            bool z2zE450;
            {
              bool z2zE445;
              {
                enum zExecutionMode z2zE444;
                z2zE444 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
                z2zE445 = eq_zExecutionMode(zM, z2zE444);
              }
              bool z3zE302;
              if (z2zE445) {  z3zE302 = true;  } else {  z3zE302 = zX;  }
              z2zE450 = z3zE302;
            }
            bool z3zE308;
            if (z2zE450) {
              bool z2zE449;
              {
                bool z2zE446;
                z2zE446 = sailgen_not(zSL);
                bool z3zE303;
                if (z2zE446) {  z3zE303 = true;  } else {  z3zE303 = zC;  }
                z2zE449 = z3zE303;
              }
              bool z3zE307;
              if (z2zE449) {
                bool z2zE448;
                {
                  bool z2zE447;
                  {
                    bool z3zE304;
                    if (zEL) {  z3zE304 = true;  } else {  z3zE304 = zLM;  }
                    z2zE447 = z3zE304;
                  }
                  z2zE448 = sailgen_not(z2zE447);
                }
                bool z3zE306;
                if (z2zE448) {  z3zE306 = true;  } else {
                  bool z3zE305;
                  if (zC) {  z3zE305 = zR;  } else {  z3zE305 = false;  }
                  z3zE306 = z3zE305;
                }
                z3zE307 = z3zE306;
              } else {  z3zE307 = false;  }
              z3zE308 = z3zE307;
            } else {  z3zE308 = false;  }
            z3zE309 = z3zE308;
          } else {  z3zE309 = false;  }
          z3zE310 = z3zE309;
        } else {  z3zE310 = false;  }
        bool z3zE313;
        z3zE313 = z3zE310;
        if (!(z3zE313)) {  goto case_339;  }
        struct zArchPerms zghz3257;
        zghz3257.zASR = zASR;
        zghz3257.zC = zC;
        zghz3257.zEL = zEL;
        zghz3257.zLM = zLM;
        zghz3257.zR = zR;
        zghz3257.zSL = zSL;
        zghz3257.zW = zW;
        zghz3257.zX = zX;
        struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE312;
        z3zE312.ztup0 = zghz3257;
        z3zE312.ztup1 = zM;
        sailgen_SomezIz8RArchPermszCEExecutionModez5z9zK(&z2zE461, z3zE312);
        goto finish_match_337;
      }
    case_339: ;
      {
        sailgen_NonezIz8RArchPermszCEExecutionModez5z9zK(&z2zE461, UNIT);
        goto finish_match_337;
      }
    case_338: ;
    finish_match_337: ;
      goto finish_match_334;
    }
  case_336: ;
    {
      sailgen_NonezIz8RArchPermszCEExecutionModez5z9zK(&z2zE461, UNIT);
      goto finish_match_334;
    }
  case_335: ;
  finish_match_334: ;
  }
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE315;
  {
    if (z2zE461.kind != Kind_zSomezIz8RArchPermszCEExecutionModez5z9zK) goto case_341;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 zresult;
    zresult = z2zE461.variants.zSomezIz8RArchPermszCEExecutionModez5z9zK;
    z3zE315 = zresult;
    goto finish_match_340;
  }
case_341: ;
  sail_match_failure("ap_m_encdec_64_forwards_infallible");
finish_match_340: ;
  z8zE77 = z3zE315;
  KILL(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(&z2zE461);
end_function_342: ;
  return z8zE77;
end_block_exception_343: ;
  struct zArchPerms z8zE155 = { .zASR = false, .zC = false, .zEL = false, .zLM = false, .zR = false, .zSL = false, .zW = false, .zX = false };
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z8zE154 = { .ztup0 = z8zE155, .ztup1 = ((enum zExecutionMode)0) };
  return z8zE154;
}



void finish_sailgen_ap_m_encdec_64_forwards_infallible(void)
{
}

uint64_t sailgen_ap_m_encdec_64_backwards(struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 zargz3)
{
  uint64_t z8zE78;
  uint64_t z3zE227;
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
    bool zEL;
    zEL = zargz3.ztup0.zEL;
    bool zASR;
    zASR = zargz3.ztup0.zASR;
    enum zExecutionMode zM;
    zM = zargz3.ztup1;
    bool z2zE431;
    {
      bool z2zE421;
      z2zE421 = sailgen_not(zASR);
      bool z3zE228;
      if (z2zE421) {  z3zE228 = true;  } else {  z3zE228 = zX;  }
      z2zE431 = z3zE228;
    }
    bool z3zE239;
    if (z2zE431) {
      bool z2zE430;
      {
        bool z2zE422;
        z2zE422 = sailgen_not(zC);
        bool z3zE230;
        if (z2zE422) {  z3zE230 = true;  } else {
          bool z3zE229;
          if (zR) {  z3zE229 = true;  } else {  z3zE229 = zW;  }
          z3zE230 = z3zE229;
        }
        z2zE430 = z3zE230;
      }
      bool z3zE238;
      if (z2zE430) {
        bool z2zE429;
        {
          bool z2zE424;
          {
            enum zExecutionMode z2zE423;
            z2zE423 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
            z2zE424 = eq_zExecutionMode(zM, z2zE423);
          }
          bool z3zE231;
          if (z2zE424) {  z3zE231 = true;  } else {  z3zE231 = zX;  }
          z2zE429 = z3zE231;
        }
        bool z3zE237;
        if (z2zE429) {
          bool z2zE428;
          {
            bool z2zE425;
            z2zE425 = sailgen_not(zSL);
            bool z3zE232;
            if (z2zE425) {  z3zE232 = true;  } else {  z3zE232 = zC;  }
            z2zE428 = z3zE232;
          }
          bool z3zE236;
          if (z2zE428) {
            bool z2zE427;
            {
              bool z2zE426;
              {
                bool z3zE233;
                if (zEL) {  z3zE233 = true;  } else {  z3zE233 = zLM;  }
                z2zE426 = z3zE233;
              }
              z2zE427 = sailgen_not(z2zE426);
            }
            bool z3zE235;
            if (z2zE427) {  z3zE235 = true;  } else {
              bool z3zE234;
              if (zC) {  z3zE234 = zR;  } else {  z3zE234 = false;  }
              z3zE235 = z3zE234;
            }
            z3zE236 = z3zE235;
          } else {  z3zE236 = false;  }
          z3zE237 = z3zE236;
        } else {  z3zE237 = false;  }
        z3zE238 = z3zE237;
      } else {  z3zE238 = false;  }
      z3zE239 = z3zE238;
    } else {  z3zE239 = false;  }
    bool z3zE240;
    z3zE240 = z3zE239;
    if (!(z3zE240)) {  goto case_317;  }
    uint64_t z2zE419;
    z2zE419 = sailgen_execution_mode_encdec_forwards(zM);
    uint64_t z2zE420;
    {
      uint64_t z2zE417;
      z2zE417 = sailgen_bool_bits_forwards(zSL);
      uint64_t z2zE418;
      {
        uint64_t z2zE415;
        z2zE415 = sailgen_bool_bits_forwards(zEL);
        uint64_t z2zE416;
        {
          uint64_t z2zE413;
          z2zE413 = sailgen_bool_bits_forwards(zLM);
          uint64_t z2zE414;
          {
            uint64_t z2zE411;
            z2zE411 = sailgen_bool_bits_forwards(zASR);
            uint64_t z2zE412;
            {
              uint64_t z2zE409;
              z2zE409 = sailgen_bool_bits_forwards(zX);
              uint64_t z2zE410;
              {
                uint64_t z2zE407;
                z2zE407 = sailgen_bool_bits_forwards(zR);
                uint64_t z2zE408;
                {
                  uint64_t z2zE405;
                  z2zE405 = sailgen_bool_bits_forwards(zW);
                  uint64_t z2zE406;
                  z2zE406 = sailgen_bool_bits_forwards(zC);
                  z2zE408 = (z2zE405 << 1) | z2zE406;
                }
                z2zE410 = (z2zE407 << 2) | z2zE408;
              }
              z2zE412 = (z2zE409 << 3) | z2zE410;
            }
            z2zE414 = (z2zE411 << 4) | z2zE412;
          }
          z2zE416 = (z2zE413 << 5) | z2zE414;
        }
        z2zE418 = (z2zE415 << 6) | z2zE416;
      }
      z2zE420 = (z2zE417 << 7) | z2zE418;
    }
    z3zE227 = (z2zE419 << 8) | z2zE420;
    goto finish_match_316;
  }
case_317: ;
  sail_match_failure("ap_m_encdec_64_backwards");
finish_match_316: ;
  z8zE78 = z3zE227;
end_function_318: ;
  return z8zE78;
end_block_exception_319: ;

  return UINT64_C(0xdeadc0de);
}

uint64_t sailgen_ap_m_encdec_64_backwards_infallible(struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 zargz3)
{
  uint64_t z8zE79;
  uint64_t z3zE241;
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
    bool zEL;
    zEL = zargz3.ztup0.zEL;
    bool zASR;
    zASR = zargz3.ztup0.zASR;
    enum zExecutionMode zM;
    zM = zargz3.ztup1;
    bool z2zE431;
    {
      bool z2zE421;
      z2zE421 = sailgen_not(zASR);
      bool z3zE242;
      if (z2zE421) {  z3zE242 = true;  } else {  z3zE242 = zX;  }
      z2zE431 = z3zE242;
    }
    bool z3zE253;
    if (z2zE431) {
      bool z2zE430;
      {
        bool z2zE422;
        z2zE422 = sailgen_not(zC);
        bool z3zE244;
        if (z2zE422) {  z3zE244 = true;  } else {
          bool z3zE243;
          if (zR) {  z3zE243 = true;  } else {  z3zE243 = zW;  }
          z3zE244 = z3zE243;
        }
        z2zE430 = z3zE244;
      }
      bool z3zE252;
      if (z2zE430) {
        bool z2zE429;
        {
          bool z2zE424;
          {
            enum zExecutionMode z2zE423;
            z2zE423 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
            z2zE424 = eq_zExecutionMode(zM, z2zE423);
          }
          bool z3zE245;
          if (z2zE424) {  z3zE245 = true;  } else {  z3zE245 = zX;  }
          z2zE429 = z3zE245;
        }
        bool z3zE251;
        if (z2zE429) {
          bool z2zE428;
          {
            bool z2zE425;
            z2zE425 = sailgen_not(zSL);
            bool z3zE246;
            if (z2zE425) {  z3zE246 = true;  } else {  z3zE246 = zC;  }
            z2zE428 = z3zE246;
          }
          bool z3zE250;
          if (z2zE428) {
            bool z2zE427;
            {
              bool z2zE426;
              {
                bool z3zE247;
                if (zEL) {  z3zE247 = true;  } else {  z3zE247 = zLM;  }
                z2zE426 = z3zE247;
              }
              z2zE427 = sailgen_not(z2zE426);
            }
            bool z3zE249;
            if (z2zE427) {  z3zE249 = true;  } else {
              bool z3zE248;
              if (zC) {  z3zE248 = zR;  } else {  z3zE248 = false;  }
              z3zE249 = z3zE248;
            }
            z3zE250 = z3zE249;
          } else {  z3zE250 = false;  }
          z3zE251 = z3zE250;
        } else {  z3zE251 = false;  }
        z3zE252 = z3zE251;
      } else {  z3zE252 = false;  }
      z3zE253 = z3zE252;
    } else {  z3zE253 = false;  }
    bool z3zE254;
    z3zE254 = z3zE253;
    if (!(z3zE254)) {  goto case_321;  }
    uint64_t z2zE419;
    z2zE419 = sailgen_execution_mode_encdec_forwards(zM);
    uint64_t z2zE420;
    {
      uint64_t z2zE417;
      z2zE417 = sailgen_bool_bits_forwards(zSL);
      uint64_t z2zE418;
      {
        uint64_t z2zE415;
        z2zE415 = sailgen_bool_bits_forwards(zEL);
        uint64_t z2zE416;
        {
          uint64_t z2zE413;
          z2zE413 = sailgen_bool_bits_forwards(zLM);
          uint64_t z2zE414;
          {
            uint64_t z2zE411;
            z2zE411 = sailgen_bool_bits_forwards(zASR);
            uint64_t z2zE412;
            {
              uint64_t z2zE409;
              z2zE409 = sailgen_bool_bits_forwards(zX);
              uint64_t z2zE410;
              {
                uint64_t z2zE407;
                z2zE407 = sailgen_bool_bits_forwards(zR);
                uint64_t z2zE408;
                {
                  uint64_t z2zE405;
                  z2zE405 = sailgen_bool_bits_forwards(zW);
                  uint64_t z2zE406;
                  z2zE406 = sailgen_bool_bits_forwards(zC);
                  z2zE408 = (z2zE405 << 1) | z2zE406;
                }
                z2zE410 = (z2zE407 << 2) | z2zE408;
              }
              z2zE412 = (z2zE409 << 3) | z2zE410;
            }
            z2zE414 = (z2zE411 << 4) | z2zE412;
          }
          z2zE416 = (z2zE413 << 5) | z2zE414;
        }
        z2zE418 = (z2zE415 << 6) | z2zE416;
      }
      z2zE420 = (z2zE417 << 7) | z2zE418;
    }
    z3zE241 = (z2zE419 << 8) | z2zE420;
    goto finish_match_320;
  }
case_321: ;
finish_match_320: ;
  z8zE79 = z3zE241;
end_function_322: ;
  return z8zE79;
end_block_exception_323: ;

  return UINT64_C(0xdeadc0de);
}

bool sailgen_ap_m_encdec_64_forwards_matches(uint64_t zargz3)
{
  bool z8zE80;
  uint64_t zhead_expz3;
  zhead_expz3 = zargz3;
  struct zoptionzIozK z2zE404;
  CREATE(zoptionzIozK)(&z2zE404);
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
      bool z2zE403;
      z2zE403 = sailgen_execution_mode_encdec_backwards_matches(zmapping0z3);
      bool z3zE204;
      if (z2zE403) {
        bool z2zE402;
        z2zE402 = sailgen_bool_bits_backwards_matches(zmapping1z3);
        bool z3zE203;
        if (z2zE402) {
          bool z2zE401;
          z2zE401 = sailgen_bool_bits_backwards_matches(zmapping2z3);
          bool z3zE202;
          if (z2zE401) {
            bool z2zE400;
            z2zE400 = sailgen_bool_bits_backwards_matches(zmapping3z3);
            bool z3zE201;
            if (z2zE400) {
              bool z2zE399;
              z2zE399 = sailgen_bool_bits_backwards_matches(zmapping4z3);
              bool z3zE200;
              if (z2zE399) {
                bool z2zE398;
                z2zE398 = sailgen_bool_bits_backwards_matches(zmapping5z3);
                bool z3zE199;
                if (z2zE398) {
                  bool z2zE397;
                  z2zE397 = sailgen_bool_bits_backwards_matches(zmapping6z3);
                  bool z3zE198;
                  if (z2zE397) {
                    bool z2zE396;
                    z2zE396 = sailgen_bool_bits_backwards_matches(zmapping7z3);
                    bool z3zE197;
                    if (z2zE396) {  z3zE197 = sailgen_bool_bits_backwards_matches(zmapping8z3);  } else {
                      z3zE197 = false;
                    }
                    z3zE198 = z3zE197;
                  } else {  z3zE198 = false;  }
                  z3zE199 = z3zE198;
                } else {  z3zE199 = false;  }
                z3zE200 = z3zE199;
              } else {  z3zE200 = false;  }
              z3zE201 = z3zE200;
            } else {  z3zE201 = false;  }
            z3zE202 = z3zE201;
          } else {  z3zE202 = false;  }
          z3zE203 = z3zE202;
        } else {  z3zE203 = false;  }
        z3zE204 = z3zE203;
      } else {  z3zE204 = false;  }
      bool z3zE221;
      z3zE221 = z3zE204;
      if (!(z3zE221)) {  goto case_305;  }
      struct ztuple_z8z5enumz0zzExecutionModezCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolz9 z2zE384;
      {
        enum zExecutionMode z2zE375;
        z2zE375 = sailgen_execution_mode_encdec_backwards_infallible(zmapping0z3);
        bool z2zE376;
        z2zE376 = sailgen_bool_bits_backwards_infallible(zmapping1z3);
        bool z2zE377;
        z2zE377 = sailgen_bool_bits_backwards_infallible(zmapping2z3);
        bool z2zE378;
        z2zE378 = sailgen_bool_bits_backwards_infallible(zmapping3z3);
        bool z2zE379;
        z2zE379 = sailgen_bool_bits_backwards_infallible(zmapping4z3);
        bool z2zE380;
        z2zE380 = sailgen_bool_bits_backwards_infallible(zmapping5z3);
        bool z2zE381;
        z2zE381 = sailgen_bool_bits_backwards_infallible(zmapping6z3);
        bool z2zE382;
        z2zE382 = sailgen_bool_bits_backwards_infallible(zmapping7z3);
        bool z2zE383;
        z2zE383 = sailgen_bool_bits_backwards_infallible(zmapping8z3);
        struct ztuple_z8z5enumz0zzExecutionModezCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolz9 z3zE205;
        z3zE205.ztup0 = z2zE375;
        z3zE205.ztup1 = z2zE376;
        z3zE205.ztup2 = z2zE377;
        z3zE205.ztup3 = z2zE378;
        z3zE205.ztup4 = z2zE379;
        z3zE205.ztup5 = z2zE380;
        z3zE205.ztup6 = z2zE381;
        z3zE205.ztup7 = z2zE382;
        z3zE205.ztup8 = z2zE383;
        z2zE384 = z3zE205;
      }
      {
        enum zExecutionMode zM;
        zM = z2zE384.ztup0;
        bool zSL;
        zSL = z2zE384.ztup1;
        bool zEL;
        zEL = z2zE384.ztup2;
        bool zLM;
        zLM = z2zE384.ztup3;
        bool zASR;
        zASR = z2zE384.ztup4;
        bool zX;
        zX = z2zE384.ztup5;
        bool zR;
        zR = z2zE384.ztup6;
        bool zW;
        zW = z2zE384.ztup7;
        bool zC;
        zC = z2zE384.ztup8;
        bool z2zE395;
        {
          bool z2zE385;
          z2zE385 = sailgen_not(zASR);
          bool z3zE208;
          if (z2zE385) {  z3zE208 = true;  } else {  z3zE208 = zX;  }
          z2zE395 = z3zE208;
        }
        bool z3zE219;
        if (z2zE395) {
          bool z2zE394;
          {
            bool z2zE386;
            z2zE386 = sailgen_not(zC);
            bool z3zE210;
            if (z2zE386) {  z3zE210 = true;  } else {
              bool z3zE209;
              if (zR) {  z3zE209 = true;  } else {  z3zE209 = zW;  }
              z3zE210 = z3zE209;
            }
            z2zE394 = z3zE210;
          }
          bool z3zE218;
          if (z2zE394) {
            bool z2zE393;
            {
              bool z2zE388;
              {
                enum zExecutionMode z2zE387;
                z2zE387 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
                z2zE388 = eq_zExecutionMode(zM, z2zE387);
              }
              bool z3zE211;
              if (z2zE388) {  z3zE211 = true;  } else {  z3zE211 = zX;  }
              z2zE393 = z3zE211;
            }
            bool z3zE217;
            if (z2zE393) {
              bool z2zE392;
              {
                bool z2zE389;
                z2zE389 = sailgen_not(zSL);
                bool z3zE212;
                if (z2zE389) {  z3zE212 = true;  } else {  z3zE212 = zC;  }
                z2zE392 = z3zE212;
              }
              bool z3zE216;
              if (z2zE392) {
                bool z2zE391;
                {
                  bool z2zE390;
                  {
                    bool z3zE213;
                    if (zEL) {  z3zE213 = true;  } else {  z3zE213 = zLM;  }
                    z2zE390 = z3zE213;
                  }
                  z2zE391 = sailgen_not(z2zE390);
                }
                bool z3zE215;
                if (z2zE391) {  z3zE215 = true;  } else {
                  bool z3zE214;
                  if (zC) {  z3zE214 = zR;  } else {  z3zE214 = false;  }
                  z3zE215 = z3zE214;
                }
                z3zE216 = z3zE215;
              } else {  z3zE216 = false;  }
              z3zE217 = z3zE216;
            } else {  z3zE217 = false;  }
            z3zE218 = z3zE217;
          } else {  z3zE218 = false;  }
          z3zE219 = z3zE218;
        } else {  z3zE219 = false;  }
        bool z3zE220;
        z3zE220 = z3zE219;
        if (!(z3zE220)) {  goto case_308;  }
        sailgen_SomezIozK(&z2zE404, true);
        goto finish_match_306;
      }
    case_308: ;
      {
        sailgen_NonezIozK(&z2zE404, UNIT);
        goto finish_match_306;
      }
    case_307: ;
    finish_match_306: ;
      goto finish_match_303;
    }
  case_305: ;
    {
      sailgen_NonezIozK(&z2zE404, UNIT);
      goto finish_match_303;
    }
  case_304: ;
  finish_match_303: ;
  }
  bool z3zE222;
  {
    if (z2zE404.kind != Kind_zSomezIozK) goto case_313;
    bool zresult;
    zresult = z2zE404.variants.zSomezIozK;
    z3zE222 = zresult;
    goto finish_match_309;
  }
case_313: ;
  {
    /* complete */
    bool z3zE223;
    {
      z3zE223 = false;
      goto finish_match_311;
    }
  case_312: ;
  finish_match_311: ;
    z3zE222 = z3zE223;
    goto finish_match_309;
  }
case_310: ;
finish_match_309: ;
  z8zE80 = z3zE222;
  KILL(zoptionzIozK)(&z2zE404);
end_function_314: ;
  return z8zE80;
end_block_exception_315: ;

  return false;
}

void create_letbind_23(void) {

  uint64_t z3zE24;
  z3zE24 = UINT64_C(0b000000000);
  znull_ap_m_64 = z3zE24;
let_end_96: ;
}
void kill_letbind_23(void) {
}

void create_letbind_24(void) {

  uint64_t z3zE25;
  z3zE25 = UINT64_C(0b111111111);
  zinfinite_ap_m_64 = z3zE25;
let_end_97: ;
}
void kill_letbind_24(void) {
}

struct zArchPerms zghz3258;
struct zArchPerms zghz3259;
struct zArchPerms zghz3260;
struct zArchPerms zghz3261;
struct zArchPerms zghz3262;
struct zArchPerms zghz3263;
struct zArchPerms zghz3264;
struct zArchPerms zghz3265;
struct zArchPerms zghz3266;
struct zArchPerms zghz3267;

void startup_sailgen_legalizzePermsAndMode_64(void)
{










}

struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 sailgen_legalizzePermsAndMode_64(struct zArchPerms zperms, enum zExecutionMode zmode)
{
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z8zE81;
  struct zArchPerms zghz3258;
  {
    bool z2zE374;
    {
      bool z2zE373;
      z2zE373 = zperms.zR;
      bool z3zE186;
      if (z2zE373) {  z3zE186 = true;  } else {  z3zE186 = zperms.zW;  }
      z2zE374 = z3zE186;
    }
    if (z2zE374) {  zghz3258 = zperms;  } else {
      struct zArchPerms zghz3267;
      zghz3267 = zperms;
      zghz3267.zC = false;
      zghz3258 = zghz3267;
    }
  }
  struct zArchPerms zghz3259;
  {
    bool z2zE372;
    {
      bool z2zE371;
      z2zE371 = zghz3258.zC;
      bool z3zE188;
      if (z2zE371) {  z3zE188 = zghz3258.zR;  } else {  z3zE188 = false;  }
      z2zE372 = z3zE188;
    }
    if (z2zE372) {  zghz3259 = zghz3258;  } else {
      struct zArchPerms zghz3266;
      zghz3266 = zghz3258;
      zghz3266.zEL = false;
      zghz3259 = zghz3266;
    }
  }
  struct zArchPerms zghz3260;
  {
    bool z2zE370;
    {
      bool z2zE369;
      z2zE369 = zghz3259.zC;
      bool z3zE190;
      if (z2zE369) {  z3zE190 = zghz3259.zR;  } else {  z3zE190 = false;  }
      z2zE370 = z3zE190;
    }
    if (z2zE370) {  zghz3260 = zghz3259;  } else {
      struct zArchPerms zghz3265;
      zghz3265 = zghz3259;
      zghz3265.zLM = false;
      zghz3260 = zghz3265;
    }
  }
  struct zArchPerms zghz3261;
  {
    bool z2zE368;
    z2zE368 = zghz3260.zC;
    if (z2zE368) {  zghz3261 = zghz3260;  } else {
      struct zArchPerms zghz3264;
      zghz3264 = zghz3260;
      zghz3264.zSL = false;
      zghz3261 = zghz3264;
    }
  }
  struct zArchPerms zghz3262;
  {
    bool z2zE367;
    z2zE367 = zghz3261.zX;
    if (z2zE367) {  zghz3262 = zghz3261;  } else {
      struct zArchPerms zghz3263;
      zghz3263 = zghz3261;
      zghz3263.zASR = false;
      zghz3262 = zghz3263;
    }
  }
  enum zExecutionMode z1zE10;
  {
    bool z2zE366;
    z2zE366 = zghz3262.zX;
    if (z2zE366) {  z1zE10 = zmode;  } else {  z1zE10 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));  }
  }
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE194;
  z3zE194.ztup0 = zghz3262;
  z3zE194.ztup1 = z1zE10;
  z8zE81 = z3zE194;
end_function_301: ;
  return z8zE81;
end_block_exception_302: ;
  struct zArchPerms z8zE157 = { .zASR = false, .zC = false, .zEL = false, .zLM = false, .zR = false, .zSL = false, .zW = false, .zX = false };
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z8zE156 = { .ztup0 = z8zE157, .ztup1 = ((enum zExecutionMode)0) };
  return z8zE156;
}



void finish_sailgen_legalizzePermsAndMode_64(void)
{
}

void create_letbind_25(void) {

  int64_t z3zE26;
  z3zE26 = INT64_C(3);
  zlog2_cap_sizze = z3zE26;
let_end_99: ;
}
void kill_letbind_25(void) {
}

void create_letbind_26(void) {

  int64_t z3zE27;
  z3zE27 = INT64_C(2);
  zcap_sd_perms_width = z3zE27;
let_end_100: ;
}
void kill_letbind_26(void) {
}

void create_letbind_27(void) {

  int64_t z3zE28;
  z3zE28 = INT64_C(1);
  zcap_reserved_1_width = z3zE28;
let_end_101: ;
}
void kill_letbind_27(void) {
}

void create_letbind_28(void) {

  int64_t z3zE29;
  z3zE29 = INT64_C(2);
  zcap_reserved_0_width = z3zE29;
let_end_102: ;
}
void kill_letbind_28(void) {
}

void create_letbind_29(void) {

  int64_t z3zE30;
  z3zE30 = INT64_C(10);
  zcap_mantissa_width = z3zE30;
let_end_103: ;
}
void kill_letbind_29(void) {
}

void create_letbind_30(void) {

  int64_t z3zE31;
  z3zE31 = INT64_C(5);
  zcap_E_width = z3zE31;
let_end_104: ;
}
void kill_letbind_30(void) {
}

void create_letbind_31(void) {

  int64_t z3zE32;
  z3zE32 = INT64_C(5);
  zcap_AP_M_width = z3zE32;
let_end_105: ;
}
void kill_letbind_31(void) {
}

void create_letbind_32(void) {

  bool z3zE33;
  bool z2zE0;
  z2zE0 = (zxlen == INT64_C(32));
  z3zE33 = zcap_use_L8_32;
  zcap_use_L8 = z3zE33;
let_end_106: ;
}
void kill_letbind_32(void) {
}

struct zEncMetadata zghz3268;
struct zEncMetadata_32 zghz3269;
struct zEncMetadata zghz3270;

void startup_sailgen_dec_EncMetadata(void)
{



}

struct zEncMetadata sailgen_dec_EncMetadata(uint64_t zmeta_bits)
{
  struct zEncMetadata zghz3268;
  bool z2zE340;
  z2zE340 = (zxlen == INT64_C(32));
  struct zEncMetadata_32 zghz3269;
  {
    uint64_t z2zE353;
    z2zE353 = (safe_rshift(UINT64_MAX, 64 - 32) & (zmeta_bits >> INT64_C(0)));
    zghz3269 = sailgen_Mk_EncMetadata_32(z2zE353);
  }
  uint64_t z2zE341;
  z2zE341 = sailgen__get_EncMetadata_32_SDP(zghz3269);
  uint64_t z2zE342;
  z2zE342 = sailgen__get_EncMetadata_32_AP_M(zghz3269);
  uint64_t z2zE343;
  z2zE343 = sailgen__get_EncMetadata_32_CL(zghz3269);
  uint64_t z2zE344;
  z2zE344 = sailgen__get_EncMetadata_32_CT(zghz3269);
  uint64_t z2zE345;
  z2zE345 = sailgen__get_EncMetadata_32_EF(zghz3269);
  uint64_t z2zE346;
  z2zE346 = sailgen__get_EncMetadata_32_Tm(zghz3269);
  uint64_t z2zE347;
  z2zE347 = sailgen__get_EncMetadata_32_Bm(zghz3269);
  uint64_t z2zE348;
  z2zE348 = sailgen__get_EncMetadata_32_TE(zghz3269);
  uint64_t z2zE349;
  z2zE349 = sailgen__get_EncMetadata_32_BE(zghz3269);
  uint64_t z2zE350;
  z2zE350 = sailgen__get_EncMetadata_32_reserved_1(zghz3269);
  uint64_t z2zE351;
  z2zE351 = sailgen__get_EncMetadata_32_reserved_0(zghz3269);
  uint64_t z2zE352;
  z2zE352 = sailgen__get_EncMetadata_32_L8(zghz3269);
  struct zEncMetadata zghz3270;
  zghz3270.zAP_M = z2zE342;
  zghz3270.zBE = z2zE349;
  zghz3270.zBm = z2zE347;
  zghz3270.zCL = z2zE343;
  zghz3270.zCT = z2zE344;
  zghz3270.zEF = z2zE345;
  zghz3270.zL8 = z2zE352;
  zghz3270.zSDP = z2zE341;
  zghz3270.zTE = z2zE348;
  zghz3270.zTm = z2zE346;
  zghz3270.zreserved_0 = z2zE351;
  zghz3270.zreserved_1 = z2zE350;
  zghz3268 = zghz3270;
end_function_299: ;
  return zghz3268;
end_block_exception_300: ;
  struct zEncMetadata z8zE158 = { .zAP_M = UINT64_C(0xdeadc0de), .zBE = UINT64_C(0xdeadc0de), .zBm = UINT64_C(0xdeadc0de), .zCL = UINT64_C(0), .zCT = UINT64_C(0), .zEF = UINT64_C(0), .zL8 = UINT64_C(0), .zSDP = UINT64_C(0xdeadc0de), .zTE = UINT64_C(0xdeadc0de), .zTm = UINT64_C(0xdeadc0de), .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0) };
  return z8zE158;
}



void finish_sailgen_dec_EncMetadata(void)
{
}

struct zEncMetadata_32 zghz3271;
struct zEncMetadata_32 zghz3272;
struct zEncMetadata_32 zghz3273;
struct zEncMetadata_32 zghz3274;
struct zEncMetadata_32 zghz3275;
struct zEncMetadata_32 zghz3276;
struct zEncMetadata_32 zghz3277;
struct zEncMetadata_32 zghz3278;
struct zEncMetadata_32 zghz3279;
struct zEncMetadata_32 zghz3280;
struct zEncMetadata_32 zghz3281;
struct zEncMetadata_32 zghz3282;
struct zEncMetadata_32 zghz3283;

void startup_sailgen_enc_EncMetadata(void)
{













}

uint64_t sailgen_enc_EncMetadata(struct zEncMetadata zmeta)
{
  uint64_t z8zE83;
  bool z2zE295;
  z2zE295 = (zxlen == INT64_C(32));
  struct zEncMetadata_32 zghz3271;
  {
    struct zEncMetadata_32 zghz3272;
    {
      struct zEncMetadata_32 zghz3273;
      {
        struct zEncMetadata_32 zghz3274;
        {
          struct zEncMetadata_32 zghz3275;
          {
            struct zEncMetadata_32 zghz3276;
            {
              struct zEncMetadata_32 zghz3277;
              {
                struct zEncMetadata_32 zghz3278;
                {
                  struct zEncMetadata_32 zghz3279;
                  {
                    struct zEncMetadata_32 zghz3280;
                    {
                      struct zEncMetadata_32 zghz3281;
                      {
                        struct zEncMetadata_32 zghz3282;
                        {
                          uint64_t z2zE296;
                          z2zE296 = zmeta.zSDP;
                          struct zEncMetadata_32 zghz3283;
                          zghz3283.zbits = UINT64_C(0x00000000);
                          zghz3282 = sailgen__update_EncMetadata_32_SDP(zghz3283, z2zE296);
                        }
                        uint64_t z2zE298;
                        z2zE298 = zmeta.zAP_M;
                        zghz3281 = sailgen__update_EncMetadata_32_AP_M(zghz3282, z2zE298);
                      }
                      uint64_t z2zE300;
                      z2zE300 = zmeta.zCL;
                      zghz3280 = sailgen__update_EncMetadata_32_CL(zghz3281, z2zE300);
                    }
                    uint64_t z2zE302;
                    z2zE302 = zmeta.zCT;
                    zghz3279 = sailgen__update_EncMetadata_32_CT(zghz3280, z2zE302);
                  }
                  uint64_t z2zE304;
                  z2zE304 = zmeta.zEF;
                  zghz3278 = sailgen__update_EncMetadata_32_EF(zghz3279, z2zE304);
                }
                uint64_t z2zE306;
                z2zE306 = zmeta.zTm;
                zghz3277 = sailgen__update_EncMetadata_32_Tm(zghz3278, z2zE306);
              }
              uint64_t z2zE308;
              z2zE308 = zmeta.zBm;
              zghz3276 = sailgen__update_EncMetadata_32_Bm(zghz3277, z2zE308);
            }
            uint64_t z2zE310;
            z2zE310 = zmeta.zTE;
            zghz3275 = sailgen__update_EncMetadata_32_TE(zghz3276, z2zE310);
          }
          uint64_t z2zE312;
          z2zE312 = zmeta.zBE;
          zghz3274 = sailgen__update_EncMetadata_32_BE(zghz3275, z2zE312);
        }
        uint64_t z2zE314;
        z2zE314 = zmeta.zreserved_1;
        zghz3273 = sailgen__update_EncMetadata_32_reserved_1(zghz3274, z2zE314);
      }
      uint64_t z2zE316;
      z2zE316 = zmeta.zreserved_0;
      zghz3272 = sailgen__update_EncMetadata_32_reserved_0(zghz3273, z2zE316);
    }
    uint64_t z2zE318;
    z2zE318 = zmeta.zL8;
    zghz3271 = sailgen__update_EncMetadata_32_L8(zghz3272, z2zE318);
  }
  z8zE83 = zghz3271.zbits;
end_function_297: ;
  return z8zE83;
end_block_exception_298: ;

  return UINT64_C(0xdeadc0de);
}



void finish_sailgen_enc_EncMetadata(void)
{
}

struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 sailgen_ap_m_decode(uint64_t zap_m)
{
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z8zE84;
  bool z2zE294;
  z2zE294 = (zxlen == INT64_C(32));
  uint64_t zap_m32;
  zap_m32 = zap_m;
  z8zE84 = sailgen_ap_m_encdec_32_forwards(zap_m32);
end_function_295: ;
  return z8zE84;
end_block_exception_296: ;
  struct zArchPerms z8zE160 = { .zASR = false, .zC = false, .zEL = false, .zLM = false, .zR = false, .zSL = false, .zW = false, .zX = false };
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z8zE159 = { .ztup0 = z8zE160, .ztup1 = ((enum zExecutionMode)0) };
  return z8zE159;
}

struct zArchPerms zghz3284;

void startup_sailgen_ap_m_encode(void)
{
}

uint64_t sailgen_ap_m_encode(struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE182)
{
  uint64_t z8zE85;
  struct zArchPerms zghz3284;
  zghz3284 = z3zE182.ztup0;
  enum zExecutionMode zmode;
  zmode = z3zE182.ztup1;
  goto fundef_body_292;
fundef_fail_110: ;
  sail_match_failure("ap_m_encode");
fundef_body_292: ;
  bool z2zE293;
  z2zE293 = (zxlen == INT64_C(32));
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE183;
  z3zE183.ztup0 = zghz3284;
  z3zE183.ztup1 = zmode;
  z8zE85 = sailgen_ap_m_encdec_32_backwards(z3zE183);
end_function_293: ;
  return z8zE85;
end_block_exception_294: ;

  return UINT64_C(0xdeadc0de);
}



void finish_sailgen_ap_m_encode(void)
{
}

bool sailgen_ap_m_valid_bits(uint64_t zap_m)
{
  bool z8zE86;
  bool z2zE292;
  z2zE292 = (zxlen == INT64_C(32));
  uint64_t zap_m5;
  zap_m5 = zap_m;
  z8zE86 = sailgen_ap_m_encdec_32_forwards_matches(zap_m5);
end_function_290: ;
  return z8zE86;
end_block_exception_291: ;

  return false;
}

void create_letbind_33(void) {

  uint64_t z3zE34;
  bool z2zE1;
  z2zE1 = (zxlen == INT64_C(32));
  z3zE34 = UINT64_C(0b00000);
  znull_ap_m = z3zE34;
let_end_112: ;
}
void kill_letbind_33(void) {
}

void create_letbind_34(void) {

  uint64_t z3zE35;
  bool z2zE2;
  z2zE2 = (zxlen == INT64_C(32));
  z3zE35 = UINT64_C(0b01001);
  zinfinite_ap_m = z3zE35;
let_end_113: ;
}
void kill_letbind_34(void) {
}

struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 sailgen_legalizzePermsAndMode(struct zArchPerms zperms, enum zExecutionMode zmode)
{
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z8zE87;
  bool z2zE291;
  z2zE291 = (zxlen == INT64_C(32));
  z8zE87 = sailgen_legalizzePermsAndMode_32(zperms, zmode);
end_function_288: ;
  return z8zE87;
end_block_exception_289: ;
  struct zArchPerms z8zE162 = { .zASR = false, .zC = false, .zEL = false, .zLM = false, .zR = false, .zSL = false, .zW = false, .zX = false };
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z8zE161 = { .ztup0 = z8zE162, .ztup1 = ((enum zExecutionMode)0) };
  return z8zE161;
}

uint64_t sailgen_getMetadataL8(struct zEncMetadata zmeta)
{
  uint64_t z8zE88;
  bool z2zE290;
  z2zE290 = (zxlen == INT64_C(32));
  z8zE88 = zmeta.zL8;
end_function_286: ;
  return z8zE88;
end_block_exception_287: ;

  return UINT64_C(0);
}

struct zEncMetadata zghz3285;
struct zEncMetadata zghz3286;

void startup_sailgen_setMetadataL8(void)
{


}

struct zEncMetadata sailgen_setMetadataL8(struct zEncMetadata zmeta, uint64_t zL8)
{
  struct zEncMetadata zghz3285;
  bool z2zE289;
  z2zE289 = (zxlen == INT64_C(32));
  struct zEncMetadata zghz3286;
  zghz3286 = zmeta;
  zghz3286.zL8 = zL8;
  zghz3285 = zghz3286;
end_function_284: ;
  return zghz3285;
end_block_exception_285: ;
  struct zEncMetadata z8zE163 = { .zAP_M = UINT64_C(0xdeadc0de), .zBE = UINT64_C(0xdeadc0de), .zBm = UINT64_C(0xdeadc0de), .zCL = UINT64_C(0), .zCT = UINT64_C(0), .zEF = UINT64_C(0), .zL8 = UINT64_C(0), .zSDP = UINT64_C(0xdeadc0de), .zTE = UINT64_C(0xdeadc0de), .zTm = UINT64_C(0xdeadc0de), .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0) };
  return z8zE163;
}



void finish_sailgen_setMetadataL8(void)
{
}

uint64_t sailgen_getMetadataInternalExponent(struct zEncMetadata zmeta)
{
  uint64_t z8zE90;
  bool z2zE282;
  z2zE282 = (zxlen == INT64_C(32));
  uint64_t z2zE285;
  z2zE285 = zmeta.zL8;
  uint64_t z2zE286;
  {
    uint64_t z2zE283;
    z2zE283 = zmeta.zTE;
    uint64_t z2zE284;
    z2zE284 = zmeta.zBE;
    z2zE286 = (z2zE283 << 2) | z2zE284;
  }
  z8zE90 = (z2zE285 << 4) | z2zE286;
end_function_282: ;
  return z8zE90;
end_block_exception_283: ;

  return UINT64_C(0xdeadc0de);
}

void create_letbind_35(void) {

  int64_t z3zE36;
  z3zE36 = INT64_C(8);
  zcap_sizze = z3zE36;
let_end_118: ;
}
void kill_letbind_35(void) {
}

void create_letbind_36(void) {

  int64_t z3zE37;
  z3zE37 = INT64_C(32);
  zcap_addr_width = z3zE37;
let_end_119: ;
}
void kill_letbind_36(void) {
}

void create_letbind_37(void) {

  int64_t z3zE38;
  z3zE38 = INT64_C(33);
  zcap_len_width = z3zE38;
let_end_120: ;
}
void kill_letbind_37(void) {
}

void create_letbind_38(void) {

  int64_t z3zE39;
  z3zE39 = INT64_C(8589934591);
  zcap_max_len = z3zE39;
let_end_121: ;
}
void kill_letbind_38(void) {
}

void create_letbind_39(void) {

  int64_t z3zE40;
  int64_t z2zE3;
  {
    sail_int z3zE1173;
    CREATE(sail_int)(&z3zE1173);
    CONVERT_OF(sail_int, mach_int)(&z3zE1173, zcap_addr_width);
    sail_int z3zE1174;
    CREATE(sail_int)(&z3zE1174);
    pow2(&z3zE1174, z3zE1173);
    z2zE3 = CONVERT_OF(mach_int, sail_int)(z3zE1174);
    KILL(sail_int)(&z3zE1174);
    KILL(sail_int)(&z3zE1173);
  }
  z3zE40 = (z2zE3 - INT64_C(1));
  zcap_max_addr = z3zE40;
let_end_122: ;
}
void kill_letbind_39(void) {
}

void create_letbind_40(void) {

  int64_t z3zE41;
  z3zE41 = INT64_C(2);
  zcap_xe_width = z3zE41;
let_end_123: ;
}
void kill_letbind_40(void) {
}

void create_letbind_41(void) {

  int64_t z3zE42;
  z3zE42 = INT64_C(24);
  zcap_max_E = z3zE42;
let_end_124: ;
}
void kill_letbind_41(void) {
}

void create_letbind_42(void) {

  int64_t z3zE43;
  z3zE43 = INT64_C(-7);
  zcap_min_E = z3zE43;
let_end_125: ;
}
void kill_letbind_42(void) {
}

void create_letbind_43(void) {

  int64_t z3zE44;
  z3zE44 = INT64_C(1);
  zlvlbits = z3zE44;
let_end_126: ;
}
void kill_letbind_43(void) {
}

uint64_t sailgen_internal_exponent_encdec_forwards(bool zargz3)
{
  uint64_t z8zE91;
  uint64_t z3zE175;
  {
    bool zp0z3;
    zp0z3 = zargz3;
    bool z3zE177;
    z3zE177 = eq_bool(zp0z3, false);
    if (!(z3zE177)) {  goto case_274;  }
    z3zE175 = UINT64_C(0b1);
    goto finish_match_272;
  }
case_274: ;
  {
    bool zuz30;
    zuz30 = zargz3;
    bool z3zE176;
    z3zE176 = eq_bool(zuz30, true);
    if (!(z3zE176)) {  goto case_273;  }
    z3zE175 = UINT64_C(0b0);
    goto finish_match_272;
  }
case_273: ;
finish_match_272: ;
  z8zE91 = z3zE175;
end_function_275: ;
  return z8zE91;
end_block_exception_276: ;

  return UINT64_C(0);
}

uint64_t sailgen_internal_exponent_encdec_forwards_infallible(bool zargz3)
{
  uint64_t z8zE92;
  uint64_t z3zE178;
  {
    bool zp0z3;
    zp0z3 = zargz3;
    bool z3zE180;
    z3zE180 = eq_bool(zp0z3, false);
    if (!(z3zE180)) {  goto case_279;  }
    z3zE178 = UINT64_C(0b1);
    goto finish_match_277;
  }
case_279: ;
  {
    bool zuz31;
    zuz31 = zargz3;
    bool z3zE179;
    z3zE179 = eq_bool(zuz31, true);
    if (!(z3zE179)) {  goto case_278;  }
    z3zE178 = UINT64_C(0b0);
    goto finish_match_277;
  }
case_278: ;
finish_match_277: ;
  z8zE92 = z3zE178;
end_function_280: ;
  return z8zE92;
end_block_exception_281: ;

  return UINT64_C(0);
}

bool sailgen_internal_exponent_encdec_backwards(uint64_t zargz3)
{
  bool z8zE93;
  bool z3zE169;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE171;
    z3zE171 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE171)) {  goto case_264;  }
    z3zE169 = false;
    goto finish_match_262;
  }
case_264: ;
  {
    z3zE169 = true;
    goto finish_match_262;
  }
case_263: ;
finish_match_262: ;
  z8zE93 = z3zE169;
end_function_265: ;
  return z8zE93;
end_block_exception_266: ;

  return false;
}

bool sailgen_internal_exponent_encdec_backwards_infallible(uint64_t zargz3)
{
  bool z8zE94;
  bool z3zE172;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE174;
    z3zE174 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE174)) {  goto case_269;  }
    z3zE172 = false;
    goto finish_match_267;
  }
case_269: ;
  {
    z3zE172 = true;
    goto finish_match_267;
  }
case_268: ;
finish_match_267: ;
  z8zE94 = z3zE172;
end_function_270: ;
  return z8zE94;
end_block_exception_271: ;

  return false;
}

struct zCapability zghz3287;
struct zCapability zghz3288;
sail_int zghz3289;

void startup_sailgen_undefined_Capability(void)
{


  CREATE(sail_int)(&zghz3289);
}

struct zCapability sailgen_undefined_Capability(unit z3zE166)
{
  struct zCapability zghz3287;
  struct zCapability zghz3288;
  zghz3288.zB = UINT64_C(0b0000000000);
  RECREATE(sail_int)(&zghz3289);
  CONVERT_OF(sail_int, mach_int)(&zghz3289, INT64_C(-7));
  zghz3288.zE = CONVERT_OF(mach_int, sail_int)(zghz3289);
  zghz3288.zT = UINT64_C(0b0000000000);
  zghz3288.zaddress = UINT64_C(0x00000000);
  zghz3288.zap_m = UINT64_C(0b00000);
  zghz3288.zcl = UINT64_C(0b0);
  zghz3288.zinternal_exponent = false;
  zghz3288.zreserved_0 = UINT64_C(0b00);
  zghz3288.zreserved_1 = UINT64_C(0b0);
  zghz3288.zsd_perms = UINT64_C(0b00);
  zghz3288.zsealed = false;
  zghz3288.ztag = false;
  zghz3287 = zghz3288;
end_function_260: ;
  return zghz3287;
end_block_exception_261: ;
  struct zCapability z8zE164 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_m = UINT64_C(0xdeadc0de), .zcl = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  return z8zE164;
}



void finish_sailgen_undefined_Capability(void)
{    KILL(sail_int)(&zghz3289);
}

struct zCapability zghz3290;
struct zEncMetadata zghz3291;
struct zCapability zghz3292;
struct zCapability zghz3293;
lbits zghz3294;
lbits zghz3295;
lbits zghz3296;
lbits zghz3297;
lbits zghz3298;
lbits zghz3299;
lbits zghz3300;
sail_int zghz3301;
sail_int zghz3302;
lbits zghz3303;
lbits zghz3304;
lbits zghz3305;
lbits zghz3306;
sail_int zghz3307;
sail_int zghz3308;
lbits zghz3309;
sail_int zghz3310;
sail_int zghz3311;
sail_int zghz3312;
lbits zghz3313;
sail_int zghz3314;
sail_int zghz3315;
sail_int zghz3316;
sail_int zghz3317;

void startup_sailgen_bitsToCap(void)
{




  CREATE(lbits)(&zghz3294);
  CREATE(lbits)(&zghz3295);
  CREATE(lbits)(&zghz3296);
  CREATE(lbits)(&zghz3297);
  CREATE(lbits)(&zghz3298);
  CREATE(lbits)(&zghz3299);
  CREATE(lbits)(&zghz3300);
  CREATE(sail_int)(&zghz3301);
  CREATE(sail_int)(&zghz3302);
  CREATE(lbits)(&zghz3303);
  CREATE(lbits)(&zghz3304);
  CREATE(lbits)(&zghz3305);
  CREATE(lbits)(&zghz3306);
  CREATE(sail_int)(&zghz3307);
  CREATE(sail_int)(&zghz3308);
  CREATE(lbits)(&zghz3309);
  CREATE(sail_int)(&zghz3310);
  CREATE(sail_int)(&zghz3311);
  CREATE(sail_int)(&zghz3312);
  CREATE(lbits)(&zghz3313);
  CREATE(sail_int)(&zghz3314);
  CREATE(sail_int)(&zghz3315);
  CREATE(sail_int)(&zghz3316);
  CREATE(sail_int)(&zghz3317);
}

struct zCapability sailgen_bitsToCap(bool ztag, uint64_t zcap_bits)
{
  struct zCapability zghz3290;
  struct zEncMetadata zghz3291;
  {
    uint64_t z2zE281;
    {
      int64_t z2zE280;
      {
        int64_t z2zE279;
        {
          RECREATE(sail_int)(&zghz3315);
          CONVERT_OF(sail_int, mach_int)(&zghz3315, zxlen);
          RECREATE(sail_int)(&zghz3316);
          CONVERT_OF(sail_int, mach_int)(&zghz3316, INT64_C(2));
          RECREATE(sail_int)(&zghz3317);
          mult_int(&zghz3317, zghz3315, zghz3316);
          z2zE279 = CONVERT_OF(mach_int, sail_int)(zghz3317);
        }
        z2zE280 = (z2zE279 - INT64_C(1));
      }
      z2zE281 = (safe_rshift(UINT64_MAX, 64 - 32) & (zcap_bits >> zxlen));
    }
    zghz3291 = sailgen_dec_EncMetadata(z2zE281);
  }
  bool zinternal_exponent;
  {
    uint64_t z2zE278;
    z2zE278 = zghz3291.zEF;
    zinternal_exponent = sailgen_internal_exponent_encdec_backwards(z2zE278);
  }
  struct zCapability zghz3292;
  {
    int64_t zMW;
    zMW = zcap_mantissa_width;
    int64_t zE;
    if (zinternal_exponent) {
      int64_t z2zE277;
      {
        uint64_t z2zE276;
        z2zE276 = sailgen_getMetadataInternalExponent(zghz3291);
        {
          RECREATE(lbits)(&zghz3313);
          CONVERT_OF(lbits, fbits)(&zghz3313, z2zE276, UINT64_C(5) , true);
          RECREATE(sail_int)(&zghz3314);
          sail_unsigned(&zghz3314, zghz3313);
          z2zE277 = CONVERT_OF(mach_int, sail_int)(zghz3314);
        }
      }
      {
        RECREATE(sail_int)(&zghz3310);
        CONVERT_OF(sail_int, mach_int)(&zghz3310, zcap_max_E);
        RECREATE(sail_int)(&zghz3311);
        CONVERT_OF(sail_int, mach_int)(&zghz3311, z2zE277);
        RECREATE(sail_int)(&zghz3312);
        sub_int(&zghz3312, zghz3310, zghz3311);
        zE = CONVERT_OF(mach_int, sail_int)(zghz3312);
      }
    } else {  zE = INT64_C(0);  }
    uint64_t zLMSB;
    if (zinternal_exponent) {  zLMSB = UINT64_C(0b01);  } else {
      uint64_t z2zE275;
      z2zE275 = sailgen_getMetadataL8(zghz3291);
      zLMSB = (UINT64_C(0b0) << 1) | z2zE275;
    }
    uint64_t zT_low;
    {
      bool z2zE274;
      z2zE274 = sailgen_not(zinternal_exponent);
      if (z2zE274) {  zT_low = zghz3291.zTE;  } else {  zT_low = UINT64_C(0b00);  }
    }
    uint64_t zB_low;
    {
      bool z2zE273;
      z2zE273 = sailgen_not(zinternal_exponent);
      if (z2zE273) {  zB_low = zghz3291.zBE;  } else {  zB_low = UINT64_C(0b00);  }
    }
    sbits zT;
    {
      uint64_t z2zE272;
      z2zE272 = zghz3291.zTm;
      zT = CONVERT_OF(sbits, fbits)((z2zE272 << 2) | zT_low, UINT64_C(8) , true);
    }
    sbits zB;
    {
      uint64_t z2zE271;
      z2zE271 = zghz3291.zBm;
      zB = CONVERT_OF(sbits, fbits)((z2zE271 << 2) | zB_low, UINT64_C(10) , true);
    }
    uint64_t zLCout;
    {
      bool z2zE270;
      {
        sbits z2zE269;
        {
          int64_t z2zE268;
          z2zE268 = (zMW - INT64_C(3));
          {
            RECREATE(lbits)(&zghz3306);
            CONVERT_OF(lbits, sbits)(&zghz3306, zB, true);
            RECREATE(sail_int)(&zghz3307);
            CONVERT_OF(sail_int, mach_int)(&zghz3307, z2zE268);
            RECREATE(sail_int)(&zghz3308);
            CONVERT_OF(sail_int, mach_int)(&zghz3308, INT64_C(0));
            RECREATE(lbits)(&zghz3309);
            vector_subrange_lbits(&zghz3309, zghz3306, zghz3307, zghz3308);
            z2zE269 = CONVERT_OF(sbits, lbits)(zghz3309, true);
          }
        }
        {
          RECREATE(lbits)(&zghz3304);
          CONVERT_OF(lbits, sbits)(&zghz3304, zT, true);
          RECREATE(lbits)(&zghz3305);
          CONVERT_OF(lbits, sbits)(&zghz3305, z2zE269, true);
          z2zE270 = sailgen_z8operatorz0zI_uz9(zghz3304, zghz3305);
        }
      }
      if (z2zE270) {  zLCout = UINT64_C(0b01);  } else {  zLCout = UINT64_C(0b00);  }
    }
    sbits z1zE4;
    {
      sbits z2zE267;
      {
        sbits z2zE266;
        {
          sbits z2zE265;
          {
            int64_t z2zE263;
            z2zE263 = (zMW - INT64_C(1));
            int64_t z2zE264;
            z2zE264 = (zMW - INT64_C(2));
            {
              RECREATE(lbits)(&zghz3300);
              CONVERT_OF(lbits, sbits)(&zghz3300, zB, true);
              RECREATE(sail_int)(&zghz3301);
              CONVERT_OF(sail_int, mach_int)(&zghz3301, z2zE263);
              RECREATE(sail_int)(&zghz3302);
              CONVERT_OF(sail_int, mach_int)(&zghz3302, z2zE264);
              RECREATE(lbits)(&zghz3303);
              vector_subrange_lbits(&zghz3303, zghz3300, zghz3301, zghz3302);
              z2zE265 = CONVERT_OF(sbits, lbits)(zghz3303, true);
            }
          }
          {
            RECREATE(lbits)(&zghz3297);
            CONVERT_OF(lbits, sbits)(&zghz3297, z2zE265, true);
            RECREATE(lbits)(&zghz3298);
            CONVERT_OF(lbits, fbits)(&zghz3298, zLCout, UINT64_C(2) , true);
            RECREATE(lbits)(&zghz3299);
            add_bits(&zghz3299, zghz3297, zghz3298);
            z2zE266 = CONVERT_OF(sbits, lbits)(zghz3299, true);
          }
        }
        {
          RECREATE(lbits)(&zghz3294);
          CONVERT_OF(lbits, sbits)(&zghz3294, z2zE266, true);
          RECREATE(lbits)(&zghz3295);
          CONVERT_OF(lbits, fbits)(&zghz3295, zLMSB, UINT64_C(2) , true);
          RECREATE(lbits)(&zghz3296);
          add_bits(&zghz3296, zghz3294, zghz3295);
          z2zE267 = CONVERT_OF(sbits, lbits)(zghz3296, true);
        }
      }
      z1zE4 = append_ss(z2zE267, zT);
    }
    uint64_t z2zE254;
    z2zE254 = zghz3291.zSDP;
    uint64_t z2zE255;
    z2zE255 = zghz3291.zAP_M;
    uint64_t z2zE256;
    z2zE256 = zghz3291.zCL;
    bool z2zE258;
    {
      uint64_t z2zE257;
      z2zE257 = zghz3291.zCT;
      z2zE258 = sailgen_bool_bits_backwards(z2zE257);
    }
    uint64_t z2zE259;
    z2zE259 = zghz3291.zreserved_0;
    uint64_t z2zE260;
    z2zE260 = zghz3291.zreserved_1;
    uint64_t z2zE262;
    {
      int64_t z2zE261;
      z2zE261 = (zxlen - INT64_C(1));
      z2zE262 = (safe_rshift(UINT64_MAX, 64 - 32) & (zcap_bits >> INT64_C(0)));
    }
    struct zCapability zghz3293;
    zghz3293.zB = CONVERT_OF(fbits, sbits)(zB, true);
    zghz3293.zE = zE;
    zghz3293.zT = CONVERT_OF(fbits, sbits)(z1zE4, true);
    zghz3293.zaddress = z2zE262;
    zghz3293.zap_m = z2zE255;
    zghz3293.zcl = z2zE256;
    zghz3293.zinternal_exponent = zinternal_exponent;
    zghz3293.zreserved_0 = z2zE259;
    zghz3293.zreserved_1 = z2zE260;
    zghz3293.zsd_perms = z2zE254;
    zghz3293.zsealed = z2zE258;
    zghz3293.ztag = ztag;
    zghz3292 = zghz3293;
    goto finish_match_256;
  }
case_257: ;
  sail_match_failure("bitsToCap");
finish_match_256: ;
  zghz3290 = zghz3292;
end_function_258: ;
  return zghz3290;
end_block_exception_259: ;
  struct zCapability z8zE165 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_m = UINT64_C(0xdeadc0de), .zcl = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  return z8zE165;
}



void finish_sailgen_bitsToCap(void)
{
  KILL(sail_int)(&zghz3317);
  KILL(sail_int)(&zghz3316);
  KILL(sail_int)(&zghz3315);
  KILL(sail_int)(&zghz3314);
  KILL(lbits)(&zghz3313);
  KILL(sail_int)(&zghz3312);
  KILL(sail_int)(&zghz3311);
  KILL(sail_int)(&zghz3310);
  KILL(lbits)(&zghz3309);
  KILL(sail_int)(&zghz3308);
  KILL(sail_int)(&zghz3307);
  KILL(lbits)(&zghz3306);
  KILL(lbits)(&zghz3305);
  KILL(lbits)(&zghz3304);
  KILL(lbits)(&zghz3303);
  KILL(sail_int)(&zghz3302);
  KILL(sail_int)(&zghz3301);
  KILL(lbits)(&zghz3300);
  KILL(lbits)(&zghz3299);
  KILL(lbits)(&zghz3298);
  KILL(lbits)(&zghz3297);
  KILL(lbits)(&zghz3296);
  KILL(lbits)(&zghz3295);
  KILL(lbits)(&zghz3294);
}

struct zEncMetadata zghz3318;
struct zEncMetadata zghz3319;
struct zEncMetadata zghz3320;
sail_int zghz3321;
sail_int zghz3322;
sail_int zghz3323;
sail_int zghz3324;
sail_int zghz3325;
lbits zghz3326;
sail_int zghz3327;
sail_int zghz3328;
sail_int zghz3329;

void startup_sailgen_capToMetadataBits(void)
{



  CREATE(sail_int)(&zghz3321);
  CREATE(sail_int)(&zghz3322);
  CREATE(sail_int)(&zghz3323);
  CREATE(sail_int)(&zghz3324);
  CREATE(sail_int)(&zghz3325);
  CREATE(lbits)(&zghz3326);
  CREATE(sail_int)(&zghz3327);
  CREATE(sail_int)(&zghz3328);
  CREATE(sail_int)(&zghz3329);
}

uint64_t sailgen_capToMetadataBits(struct zCapability zcap)
{
  uint64_t z8zE97;
  uint64_t zE;
  {
    int64_t z2zE253;
    {
      int64_t z2zE252;
      z2zE252 = zcap.zE;
      {
        RECREATE(sail_int)(&zghz3327);
        CONVERT_OF(sail_int, mach_int)(&zghz3327, zcap_max_E);
        RECREATE(sail_int)(&zghz3328);
        CONVERT_OF(sail_int, mach_int)(&zghz3328, z2zE252);
        RECREATE(sail_int)(&zghz3329);
        sub_int(&zghz3329, zghz3327, zghz3328);
        z2zE253 = CONVERT_OF(mach_int, sail_int)(zghz3329);
      }
    }
    {
      RECREATE(sail_int)(&zghz3324);
      CONVERT_OF(sail_int, mach_int)(&zghz3324, zcap_E_width);
      RECREATE(sail_int)(&zghz3325);
      CONVERT_OF(sail_int, mach_int)(&zghz3325, z2zE253);
      RECREATE(lbits)(&zghz3326);
      sailgen_to_bits(&zghz3326, zghz3324, zghz3325);
      zE = CONVERT_OF(fbits, lbits)(zghz3326, true);
    }
  }
  struct ztuple_z8z5bv1zCz0z5bv2zCz0z5bv2z9 z2zE236;
  {
    bool z2zE218;
    z2zE218 = zcap.zinternal_exponent;
    if (z2zE218) {
      uint64_t z2zE223;
      {
        int64_t z2zE219;
        z2zE219 = (zcap_E_width - INT64_C(1));
        z2zE223 = (UINT64_C(1) & (zE >> z2zE219));
      }
      uint64_t z2zE224;
      {
        int64_t z2zE221;
        {
          int64_t z2zE220;
          {
            RECREATE(sail_int)(&zghz3321);
            CONVERT_OF(sail_int, mach_int)(&zghz3321, zcap_xe_width);
            RECREATE(sail_int)(&zghz3322);
            CONVERT_OF(sail_int, mach_int)(&zghz3322, INT64_C(2));
            RECREATE(sail_int)(&zghz3323);
            mult_int(&zghz3323, zghz3321, zghz3322);
            z2zE220 = CONVERT_OF(mach_int, sail_int)(zghz3323);
          }
          z2zE221 = (z2zE220 - INT64_C(1));
        }
        z2zE224 = (safe_rshift(UINT64_MAX, 64 - 2) & (zE >> zcap_xe_width));
      }
      uint64_t z2zE225;
      {
        int64_t z2zE222;
        z2zE222 = (zcap_xe_width - INT64_C(1));
        z2zE225 = (safe_rshift(UINT64_MAX, 64 - 2) & (zE >> INT64_C(0)));
      }
      struct ztuple_z8z5bv1zCz0z5bv2zCz0z5bv2z9 z3zE158;
      z3zE158.ztup0 = z2zE223;
      z3zE158.ztup1 = z2zE224;
      z3zE158.ztup2 = z2zE225;
      z2zE236 = z3zE158;
    } else {
      uint64_t z2zE233;
      {
        uint64_t z2zE228;
        {
          uint64_t z2zE226;
          z2zE226 = zcap.zT;
          uint64_t z2zE227;
          z2zE227 = zcap.zB;
          z2zE228 = ((z2zE226 - z2zE227) & UINT64_C(0b1111111111));
        }
        z2zE233 = (UINT64_C(1) & (z2zE228 >> INT64_C(8)));
      }
      uint64_t z2zE234;
      {
        uint64_t z2zE229;
        z2zE229 = zcap.zT;
        int64_t z2zE230;
        z2zE230 = (zcap_xe_width - INT64_C(1));
        z2zE234 = (safe_rshift(UINT64_MAX, 64 - 2) & (z2zE229 >> INT64_C(0)));
      }
      uint64_t z2zE235;
      {
        uint64_t z2zE231;
        z2zE231 = zcap.zB;
        int64_t z2zE232;
        z2zE232 = (zcap_xe_width - INT64_C(1));
        z2zE235 = (safe_rshift(UINT64_MAX, 64 - 2) & (z2zE231 >> INT64_C(0)));
      }
      struct ztuple_z8z5bv1zCz0z5bv2zCz0z5bv2z9 z3zE157;
      z3zE157.ztup0 = z2zE233;
      z3zE157.ztup1 = z2zE234;
      z3zE157.ztup2 = z2zE235;
      z2zE236 = z3zE157;
    }
  }
  uint64_t z3zE159;
  {
    uint64_t zL8;
    zL8 = z2zE236.ztup0;
    uint64_t zTE;
    zTE = z2zE236.ztup1;
    uint64_t zBE;
    zBE = z2zE236.ztup2;
    int64_t zMW;
    zMW = zcap_mantissa_width;
    struct zEncMetadata zghz3318;
    {
      uint64_t z2zE237;
      z2zE237 = zcap.zsd_perms;
      uint64_t z2zE238;
      z2zE238 = zcap.zap_m;
      uint64_t z2zE239;
      z2zE239 = zcap.zcl;
      uint64_t z2zE241;
      {
        bool z2zE240;
        z2zE240 = zcap.zsealed;
        z2zE241 = sailgen_bool_bits_forwards(z2zE240);
      }
      uint64_t z2zE243;
      {
        bool z2zE242;
        z2zE242 = zcap.zinternal_exponent;
        z2zE243 = sailgen_internal_exponent_encdec_forwards(z2zE242);
      }
      uint64_t z2zE246;
      {
        uint64_t z2zE244;
        z2zE244 = zcap.zT;
        int64_t z2zE245;
        z2zE245 = (zMW - INT64_C(3));
        z2zE246 = (safe_rshift(UINT64_MAX, 64 - 6) & (z2zE244 >> zcap_xe_width));
      }
      uint64_t z2zE249;
      {
        uint64_t z2zE247;
        z2zE247 = zcap.zB;
        int64_t z2zE248;
        z2zE248 = (zMW - INT64_C(1));
        z2zE249 = (safe_rshift(UINT64_MAX, 64 - 8) & (z2zE247 >> zcap_xe_width));
      }
      uint64_t z2zE250;
      z2zE250 = zcap.zreserved_1;
      uint64_t z2zE251;
      z2zE251 = zcap.zreserved_0;
      struct zEncMetadata zghz3320;
      zghz3320.zAP_M = z2zE238;
      zghz3320.zBE = zBE;
      zghz3320.zBm = z2zE249;
      zghz3320.zCL = z2zE239;
      zghz3320.zCT = z2zE241;
      zghz3320.zEF = z2zE243;
      zghz3320.zL8 = UINT64_C(0b0);
      zghz3320.zSDP = z2zE237;
      zghz3320.zTE = zTE;
      zghz3320.zTm = z2zE246;
      zghz3320.zreserved_0 = z2zE251;
      zghz3320.zreserved_1 = z2zE250;
      zghz3318 = zghz3320;
    }
    struct zEncMetadata zghz3319;
    {
      uint64_t z3zE161;
      z3zE161 = UINT64_C(0b0);
      z3zE161 = update_fbits(z3zE161, INT64_C(0), zL8);
      zghz3319 = sailgen_setMetadataL8(zghz3318, z3zE161);
    }
    z3zE159 = sailgen_enc_EncMetadata(zghz3319);
    goto finish_match_252;
  }
case_253: ;
  sail_match_failure("capToMetadataBits");
finish_match_252: ;
  z8zE97 = z3zE159;
end_function_254: ;
  return z8zE97;
end_block_exception_255: ;

  return UINT64_C(0xdeadc0de);
}



void finish_sailgen_capToMetadataBits(void)
{
  KILL(sail_int)(&zghz3329);
  KILL(sail_int)(&zghz3328);
  KILL(sail_int)(&zghz3327);
  KILL(lbits)(&zghz3326);
  KILL(sail_int)(&zghz3325);
  KILL(sail_int)(&zghz3324);
  KILL(sail_int)(&zghz3323);
  KILL(sail_int)(&zghz3322);
  KILL(sail_int)(&zghz3321);
}

void create_letbind_44(void) {

  struct zCapability z3zE46;
  uint64_t z2zE6;
  {
    uint64_t z2zE5;
    {
      int64_t z2zE4;
      z2zE4 = (zcap_mantissa_width - INT64_C(2));
      {
        sail_int z3zE1208;
        CREATE(sail_int)(&z3zE1208);
        CONVERT_OF(sail_int, mach_int)(&z3zE1208, z2zE4);
        lbits z3zE1209;
        CREATE(lbits)(&z3zE1209);
        sailgen_zzeros(&z3zE1209, z3zE1208);
        z2zE5 = CONVERT_OF(fbits, lbits)(z3zE1209, true);
        KILL(lbits)(&z3zE1209);
        KILL(sail_int)(&z3zE1208);
      }
    }
    z2zE6 = (UINT64_C(0b01) << 8) | z2zE5;
  }
  struct zCapability z3zE45;
  z3zE45.zB = UINT64_C(0b0000000000);
  z3zE45.zE = zcap_max_E;
  z3zE45.zT = z2zE6;
  z3zE45.zaddress = UINT64_C(0x00000000);
  z3zE45.zap_m = znull_ap_m;
  z3zE45.zcl = UINT64_C(0b0);
  z3zE45.zinternal_exponent = true;
  z3zE45.zreserved_0 = UINT64_C(0b00);
  z3zE45.zreserved_1 = UINT64_C(0b0);
  z3zE45.zsd_perms = UINT64_C(0b00);
  z3zE45.zsealed = false;
  z3zE45.ztag = false;
  z3zE46 = z3zE45;
  znull_cap = z3zE46;
let_end_132: ;
}
void kill_letbind_44(void) {
}

void create_letbind_45(void) {

  struct zCapability z3zE48;
  struct zCapability z3zE47;
  z3zE47 = znull_cap;
  z3zE47.zap_m = zinfinite_ap_m;
  z3zE47.zcl = UINT64_C(0b1);
  z3zE47.zsd_perms = UINT64_C(0b11);
  z3zE47.ztag = true;
  z3zE48 = z3zE47;
  zinfinite_cap = z3zE48;
let_end_133: ;
}
void kill_letbind_45(void) {
}

sail_int zghz3330;
lbits zghz3331;

void startup_sailgen_boundsMalformed(void)
{
  CREATE(sail_int)(&zghz3330);
  CREATE(lbits)(&zghz3331);
}

bool sailgen_boundsMalformed(struct zCapability zcap)
{
  bool z8zE98;
  bool z2zE217;
  z2zE217 = zcap.zinternal_exponent;
  bool z3zE156;
  if (z2zE217) {
    int64_t zMW;
    zMW = zcap_mantissa_width;
    bool zmalformedMSB;
    {
      bool z2zE216;
      {
        bool z2zE209;
        {
          int64_t z2zE206;
          z2zE206 = zcap.zE;
          z2zE209 = (z2zE206 == zcap_max_E);
        }
        bool z3zE150;
        if (z2zE209) {
          uint64_t z2zE207;
          z2zE207 = zcap.zB;
          uint64_t z2zE208;
          {
            RECREATE(sail_int)(&zghz3330);
            CONVERT_OF(sail_int, mach_int)(&zghz3330, zMW);
            RECREATE(lbits)(&zghz3331);
            sailgen_zzeros(&zghz3331, zghz3330);
            z2zE208 = CONVERT_OF(fbits, lbits)(zghz3331, true);
          }
          z3zE150 = (z2zE207 != z2zE208);
        } else {  z3zE150 = false;  }
        z2zE216 = z3zE150;
      }
      bool z3zE152;
      if (z2zE216) {  z3zE152 = true;  } else {
        bool z2zE215;
        {
          int64_t z2zE210;
          z2zE210 = zcap.zE;
          int64_t z2zE211;
          z2zE211 = (zcap_max_E - INT64_C(1));
          z2zE215 = (z2zE210 == z2zE211);
        }
        bool z3zE151;
        if (z2zE215) {
          uint64_t z2zE214;
          {
            uint64_t z2zE212;
            z2zE212 = zcap.zB;
            int64_t z2zE213;
            z2zE213 = (zMW - INT64_C(1));
            z2zE214 = (UINT64_C(1) & (z2zE212 >> z2zE213));
          }
          z3zE151 = (z2zE214 != UINT64_C(0b0));
        } else {  z3zE151 = false;  }
        z3zE152 = z3zE151;
      }
      zmalformedMSB = z3zE152;
    }
    bool zmalformedLSB;
    {
      bool z2zE205;
      {
        int64_t z2zE203;
        z2zE203 = zcap.zE;
        z2zE205 = (z2zE203 < INT64_C(0));
      }
      bool z3zE154;
      if (z2zE205) {  z3zE154 = true;  } else {
        bool z3zE153;
        if (zcap_use_L8) {
          int64_t z2zE204;
          z2zE204 = zcap.zE;
          z3zE153 = (z2zE204 == INT64_C(0));
        } else {  z3zE153 = false;  }
        z3zE154 = z3zE153;
      }
      zmalformedLSB = z3zE154;
    }
    bool z3zE155;
    if (zmalformedMSB) {  z3zE155 = true;  } else {  z3zE155 = zmalformedLSB;  }
    z3zE156 = z3zE155;
  } else {  z3zE156 = false;  }
  z8zE98 = z3zE156;
end_function_250: ;
  return z8zE98;
end_block_exception_251: ;

  return false;
}



void finish_sailgen_boundsMalformed(void)
{
  KILL(lbits)(&zghz3331);
  KILL(sail_int)(&zghz3330);
}

lbits zghz3332;
sail_int zghz3333;
lbits zghz3334;
lbits zghz3335;
lbits zghz3336;
lbits zghz3337;
sail_int zghz3338;
lbits zghz3339;
lbits zghz3340;
lbits zghz3341;
sail_int zghz3342;
lbits zghz3343;
lbits zghz3344;
sail_int zghz3345;
lbits zghz3346;
lbits zghz3347;
sail_int zghz3348;
lbits zghz3349;
lbits zghz3350;
lbits zghz3351;
sail_int zghz3352;
lbits zghz3353;
lbits zghz3354;
sail_int zghz3355;
lbits zghz3356;
lbits zghz3357;
sail_int zghz3358;
lbits zghz3359;
lbits zghz3360;
lbits zghz3361;
lbits zghz3362;
lbits zghz3363;
lbits zghz3364;
lbits zghz3365;
sail_int zghz3366;
lbits zghz3367;
lbits zghz3368;
sail_int zghz3369;
lbits zghz3370;
lbits zghz3371;
sail_int zghz3372;
lbits zghz3373;

void startup_sailgen_getCapBoundsBits(void)
{
  CREATE(lbits)(&zghz3332);
  CREATE(sail_int)(&zghz3333);
  CREATE(lbits)(&zghz3334);
  CREATE(lbits)(&zghz3335);
  CREATE(lbits)(&zghz3336);
  CREATE(lbits)(&zghz3337);
  CREATE(sail_int)(&zghz3338);
  CREATE(lbits)(&zghz3339);
  CREATE(lbits)(&zghz3340);
  CREATE(lbits)(&zghz3341);
  CREATE(sail_int)(&zghz3342);
  CREATE(lbits)(&zghz3343);
  CREATE(lbits)(&zghz3344);
  CREATE(sail_int)(&zghz3345);
  CREATE(lbits)(&zghz3346);
  CREATE(lbits)(&zghz3347);
  CREATE(sail_int)(&zghz3348);
  CREATE(lbits)(&zghz3349);
  CREATE(lbits)(&zghz3350);
  CREATE(lbits)(&zghz3351);
  CREATE(sail_int)(&zghz3352);
  CREATE(lbits)(&zghz3353);
  CREATE(lbits)(&zghz3354);
  CREATE(sail_int)(&zghz3355);
  CREATE(lbits)(&zghz3356);
  CREATE(lbits)(&zghz3357);
  CREATE(sail_int)(&zghz3358);
  CREATE(lbits)(&zghz3359);
  CREATE(lbits)(&zghz3360);
  CREATE(lbits)(&zghz3361);
  CREATE(lbits)(&zghz3362);
  CREATE(lbits)(&zghz3363);
  CREATE(lbits)(&zghz3364);
  CREATE(lbits)(&zghz3365);
  CREATE(sail_int)(&zghz3366);
  CREATE(lbits)(&zghz3367);
  CREATE(lbits)(&zghz3368);
  CREATE(sail_int)(&zghz3369);
  CREATE(lbits)(&zghz3370);
  CREATE(lbits)(&zghz3371);
  CREATE(sail_int)(&zghz3372);
  CREATE(lbits)(&zghz3373);
}

void sailgen_getCapBoundsBits(struct zoptionzIz8bzCbz9zK *z8zE99, struct zCapability zc)
{
  bool z2zE168;
  z2zE168 = sailgen_boundsMalformed(zc);
  unit z3zE144;
  if (z2zE168) {
    struct zoptionzIz8bzCbz9zK z2zE169;
    CREATE(zoptionzIz8bzCbz9zK)(&z2zE169);
    sailgen_NonezIz8bzCbz9zK(&z2zE169, UNIT);
    COPY(zoptionzIz8bzCbz9zK)((*(&z8zE99)), z2zE169);
    goto cleanup_247;
    /* unreachable after return */
    KILL(zoptionzIz8bzCbz9zK)(&z2zE169);
    goto end_cleanup_248;
  cleanup_247: ;
    KILL(zoptionzIz8bzCbz9zK)(&z2zE169);
    goto end_function_246;
  end_cleanup_248: ;
  } else {  z3zE144 = UNIT;  }
  int64_t zE;
  zE = zc.zE;
  bool z2zE170;
  z2zE170 = (zE >= INT64_C(0));
  unit z3zE145;
  z3zE145 = sail_assert(z2zE170, "Cap is malformed if E<0");
  uint64_t za;
  za = zc.zaddress;
  uint64_t za_mid;
  {
    uint64_t z2zE202;
    {
      RECREATE(lbits)(&zghz3371);
      CONVERT_OF(lbits, fbits)(&zghz3371, za, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz3372);
      CONVERT_OF(sail_int, mach_int)(&zghz3372, zE);
      RECREATE(lbits)(&zghz3373);
      shiftr(&zghz3373, zghz3371, zghz3372);
      z2zE202 = CONVERT_OF(fbits, lbits)(zghz3373, true);
    }
    {
      RECREATE(lbits)(&zghz3368);
      CONVERT_OF(lbits, fbits)(&zghz3368, z2zE202, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz3369);
      CONVERT_OF(sail_int, mach_int)(&zghz3369, zcap_mantissa_width);
      RECREATE(lbits)(&zghz3370);
      sail_truncate(&zghz3370, zghz3368, zghz3369);
      za_mid = CONVERT_OF(fbits, lbits)(zghz3370, true);
    }
  }
  uint64_t zR;
  {
    uint64_t z2zE200;
    z2zE200 = zc.zB;
    uint64_t z2zE201;
    {
      uint64_t z2zE199;
      {
        int64_t z2zE198;
        z2zE198 = (zcap_mantissa_width - INT64_C(2));
        {
          RECREATE(sail_int)(&zghz3366);
          CONVERT_OF(sail_int, mach_int)(&zghz3366, z2zE198);
          RECREATE(lbits)(&zghz3367);
          sailgen_zzeros(&zghz3367, zghz3366);
          z2zE199 = CONVERT_OF(fbits, lbits)(zghz3367, true);
        }
      }
      z2zE201 = (UINT64_C(0b01) << 8) | z2zE199;
    }
    zR = ((z2zE200 - z2zE201) & UINT64_C(0b1111111111));
  }
  int64_t zaHi;
  {
    bool z2zE197;
    {
      RECREATE(lbits)(&zghz3364);
      CONVERT_OF(lbits, fbits)(&zghz3364, za_mid, UINT64_C(10) , true);
      RECREATE(lbits)(&zghz3365);
      CONVERT_OF(lbits, fbits)(&zghz3365, zR, UINT64_C(10) , true);
      z2zE197 = sailgen_z8operatorz0zI_uz9(zghz3364, zghz3365);
    }
    if (z2zE197) {  zaHi = INT64_C(1);  } else {  zaHi = INT64_C(0);  }
  }
  int64_t zbHi;
  {
    bool z2zE196;
    {
      uint64_t z2zE195;
      z2zE195 = zc.zB;
      {
        RECREATE(lbits)(&zghz3362);
        CONVERT_OF(lbits, fbits)(&zghz3362, z2zE195, UINT64_C(10) , true);
        RECREATE(lbits)(&zghz3363);
        CONVERT_OF(lbits, fbits)(&zghz3363, zR, UINT64_C(10) , true);
        z2zE196 = sailgen_z8operatorz0zI_uz9(zghz3362, zghz3363);
      }
    }
    if (z2zE196) {  zbHi = INT64_C(1);  } else {  zbHi = INT64_C(0);  }
  }
  int64_t ztHi;
  {
    bool z2zE194;
    {
      uint64_t z2zE193;
      z2zE193 = zc.zT;
      {
        RECREATE(lbits)(&zghz3360);
        CONVERT_OF(lbits, fbits)(&zghz3360, z2zE193, UINT64_C(10) , true);
        RECREATE(lbits)(&zghz3361);
        CONVERT_OF(lbits, fbits)(&zghz3361, zR, UINT64_C(10) , true);
        z2zE194 = sailgen_z8operatorz0zI_uz9(zghz3360, zghz3361);
      }
    }
    if (z2zE194) {  ztHi = INT64_C(1);  } else {  ztHi = INT64_C(0);  }
  }
  int64_t zcorrection_base;
  zcorrection_base = (zbHi - zaHi);
  int64_t zcorrection_top;
  zcorrection_top = (ztHi - zaHi);
  uint64_t za_top;
  {
    int64_t z2zE192;
    z2zE192 = (zE + zcap_mantissa_width);
    {
      RECREATE(lbits)(&zghz3357);
      CONVERT_OF(lbits, fbits)(&zghz3357, za, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz3358);
      CONVERT_OF(sail_int, mach_int)(&zghz3358, z2zE192);
      RECREATE(lbits)(&zghz3359);
      shiftr(&zghz3359, zghz3357, zghz3358);
      za_top = CONVERT_OF(fbits, lbits)(zghz3359, true);
    }
  }
  uint64_t zbase;
  {
    RECREATE(lbits)(&zghz3347);
    {
      uint64_t z2zE189;
      {
        RECREATE(lbits)(&zghz3354);
        CONVERT_OF(lbits, fbits)(&zghz3354, za_top, UINT64_C(32) , true);
        RECREATE(sail_int)(&zghz3355);
        CONVERT_OF(sail_int, mach_int)(&zghz3355, zcorrection_base);
        RECREATE(lbits)(&zghz3356);
        add_bits_int(&zghz3356, zghz3354, zghz3355);
        z2zE189 = CONVERT_OF(fbits, lbits)(zghz3356, true);
      }
      sbits z2zE190;
      {
        uint64_t z2zE187;
        z2zE187 = zc.zB;
        sbits z2zE188;
        {
          RECREATE(sail_int)(&zghz3352);
          CONVERT_OF(sail_int, mach_int)(&zghz3352, zE);
          RECREATE(lbits)(&zghz3353);
          sailgen_zzeros(&zghz3353, zghz3352);
          z2zE188 = CONVERT_OF(sbits, lbits)(zghz3353, true);
        }
        z2zE190 = append_fs(z2zE187, 10, z2zE188);
      }
      {
        RECREATE(lbits)(&zghz3350);
        CONVERT_OF(lbits, fbits)(&zghz3350, z2zE189, UINT64_C(32) , true);
        RECREATE(lbits)(&zghz3351);
        CONVERT_OF(lbits, sbits)(&zghz3351, z2zE190, true);
        append(&zghz3347, zghz3350, zghz3351);
      }
    }
    {
      RECREATE(sail_int)(&zghz3348);
      CONVERT_OF(sail_int, mach_int)(&zghz3348, zcap_len_width);
      RECREATE(lbits)(&zghz3349);
      sail_truncate(&zghz3349, zghz3347, zghz3348);
      zbase = CONVERT_OF(fbits, lbits)(zghz3349, true);
    }
  }
  uint64_t ztop;
  {
    RECREATE(lbits)(&zghz3337);
    {
      uint64_t z2zE184;
      {
        RECREATE(lbits)(&zghz3344);
        CONVERT_OF(lbits, fbits)(&zghz3344, za_top, UINT64_C(32) , true);
        RECREATE(sail_int)(&zghz3345);
        CONVERT_OF(sail_int, mach_int)(&zghz3345, zcorrection_top);
        RECREATE(lbits)(&zghz3346);
        add_bits_int(&zghz3346, zghz3344, zghz3345);
        z2zE184 = CONVERT_OF(fbits, lbits)(zghz3346, true);
      }
      sbits z2zE185;
      {
        uint64_t z2zE182;
        z2zE182 = zc.zT;
        sbits z2zE183;
        {
          RECREATE(sail_int)(&zghz3342);
          CONVERT_OF(sail_int, mach_int)(&zghz3342, zE);
          RECREATE(lbits)(&zghz3343);
          sailgen_zzeros(&zghz3343, zghz3342);
          z2zE183 = CONVERT_OF(sbits, lbits)(zghz3343, true);
        }
        z2zE185 = append_fs(z2zE182, 10, z2zE183);
      }
      {
        RECREATE(lbits)(&zghz3340);
        CONVERT_OF(lbits, fbits)(&zghz3340, z2zE184, UINT64_C(32) , true);
        RECREATE(lbits)(&zghz3341);
        CONVERT_OF(lbits, sbits)(&zghz3341, z2zE185, true);
        append(&zghz3337, zghz3340, zghz3341);
      }
    }
    {
      RECREATE(sail_int)(&zghz3338);
      CONVERT_OF(sail_int, mach_int)(&zghz3338, zcap_len_width);
      RECREATE(lbits)(&zghz3339);
      sail_truncate(&zghz3339, zghz3337, zghz3338);
      ztop = CONVERT_OF(fbits, lbits)(zghz3339, true);
    }
  }
  uint64_t zbase2;
  {
    uint64_t z2zE181;
    {
      uint64_t z2zE180;
      {
        int64_t z2zE179;
        z2zE179 = (zcap_addr_width - INT64_C(1));
        z2zE180 = (UINT64_C(1) & (zbase >> z2zE179));
      }
      uint64_t z3zE146;
      z3zE146 = UINT64_C(0b0);
      z3zE146 = update_fbits(z3zE146, INT64_C(0), z2zE180);
      z2zE181 = z3zE146;
    }
    zbase2 = (UINT64_C(0b0) << 1) | z2zE181;
  }
  uint64_t ztop2;
  {
    int64_t z2zE178;
    z2zE178 = (zcap_addr_width - INT64_C(1));
    ztop2 = (safe_rshift(UINT64_MAX, 64 - 2) & (ztop >> z2zE178));
  }
  bool z2zE174;
  {
    bool z2zE173;
    {
      int64_t z2zE171;
      z2zE171 = (zcap_max_E - INT64_C(1));
      z2zE173 = (zE < z2zE171);
    }
    bool z3zE147;
    if (z2zE173) {
      uint64_t z2zE172;
      z2zE172 = ((ztop2 - zbase2) & UINT64_C(0b11));
      {
        RECREATE(lbits)(&zghz3335);
        CONVERT_OF(lbits, fbits)(&zghz3335, z2zE172, UINT64_C(2) , true);
        RECREATE(lbits)(&zghz3336);
        CONVERT_OF(lbits, fbits)(&zghz3336, UINT64_C(0b01), UINT64_C(2) , true);
        z3zE147 = sailgen_z8operatorz0zK_uz9(zghz3335, zghz3336);
      }
    } else {  z3zE147 = false;  }
    z2zE174 = z3zE147;
  }
  unit z3zE148;
  if (z2zE174) {
    uint64_t z2zE176;
    {
      uint64_t z2zE175;
      z2zE175 = (UINT64_C(1) & (ztop >> zcap_addr_width));
      z2zE176 = (~(z2zE175) & UINT64_C(0b1));
    }
    {
      RECREATE(lbits)(&zghz3332);
      CONVERT_OF(lbits, fbits)(&zghz3332, ztop, UINT64_C(33) , true);
      RECREATE(sail_int)(&zghz3333);
      CONVERT_OF(sail_int, mach_int)(&zghz3333, zcap_addr_width);
      RECREATE(lbits)(&zghz3334);
      update_lbits(&zghz3334, zghz3332, zghz3333, z2zE176);
      ztop = CONVERT_OF(fbits, lbits)(zghz3334, true);
    }
    z3zE148 = UNIT;
  } else {  z3zE148 = UNIT;  }
  uint64_t z1zE2;
  {
    int64_t z2zE177;
    z2zE177 = (zcap_addr_width - INT64_C(1));
    z1zE2 = (safe_rshift(UINT64_MAX, 64 - 32) & (zbase >> INT64_C(0)));
  }
  struct ztuple_z8z5bv32zCz0z5bv33z9 z3zE149;
  z3zE149.ztup0 = z1zE2;
  z3zE149.ztup1 = ztop;
  {
    struct ztuple_z8z5bvzCz0z5bvz9 z3zE1252;
    CREATE(ztuple_z8z5bvzCz0z5bvz9)(&z3zE1252);
    /* conversions */
    CONVERT_OF(lbits, fbits)(&((&z3zE1252)->ztup0), z3zE149.ztup0, UINT64_C(32) , true);
    CONVERT_OF(lbits, fbits)(&((&z3zE1252)->ztup1), z3zE149.ztup1, UINT64_C(33) , true);
    /* end conversions */
    sailgen_SomezIz8bzCbz9zK((*(&z8zE99)), z3zE1252);
    KILL(ztuple_z8z5bvzCz0z5bvz9)(&z3zE1252);
  }
end_function_246: ;
  goto end_function_832;
end_block_exception_249: ;
  goto end_function_832;
end_function_832: ;
}



void finish_sailgen_getCapBoundsBits(void)
{
  KILL(lbits)(&zghz3373);
  KILL(sail_int)(&zghz3372);
  KILL(lbits)(&zghz3371);
  KILL(lbits)(&zghz3370);
  KILL(sail_int)(&zghz3369);
  KILL(lbits)(&zghz3368);
  KILL(lbits)(&zghz3367);
  KILL(sail_int)(&zghz3366);
  KILL(lbits)(&zghz3365);
  KILL(lbits)(&zghz3364);
  KILL(lbits)(&zghz3363);
  KILL(lbits)(&zghz3362);
  KILL(lbits)(&zghz3361);
  KILL(lbits)(&zghz3360);
  KILL(lbits)(&zghz3359);
  KILL(sail_int)(&zghz3358);
  KILL(lbits)(&zghz3357);
  KILL(lbits)(&zghz3356);
  KILL(sail_int)(&zghz3355);
  KILL(lbits)(&zghz3354);
  KILL(lbits)(&zghz3353);
  KILL(sail_int)(&zghz3352);
  KILL(lbits)(&zghz3351);
  KILL(lbits)(&zghz3350);
  KILL(lbits)(&zghz3349);
  KILL(sail_int)(&zghz3348);
  KILL(lbits)(&zghz3347);
  KILL(lbits)(&zghz3346);
  KILL(sail_int)(&zghz3345);
  KILL(lbits)(&zghz3344);
  KILL(lbits)(&zghz3343);
  KILL(sail_int)(&zghz3342);
  KILL(lbits)(&zghz3341);
  KILL(lbits)(&zghz3340);
  KILL(lbits)(&zghz3339);
  KILL(sail_int)(&zghz3338);
  KILL(lbits)(&zghz3337);
  KILL(lbits)(&zghz3336);
  KILL(lbits)(&zghz3335);
  KILL(lbits)(&zghz3334);
  KILL(sail_int)(&zghz3333);
  KILL(lbits)(&zghz3332);
}

lbits zghz3374;
sail_int zghz3375;
lbits zghz3376;
sail_int zghz3377;

void startup_sailgen_getCapBounds(void)
{
  CREATE(lbits)(&zghz3374);
  CREATE(sail_int)(&zghz3375);
  CREATE(lbits)(&zghz3376);
  CREATE(sail_int)(&zghz3377);
}

void sailgen_getCapBounds(struct zoptionzIz8izCiz9zK *z8zE100, struct zCapability zcap)
{
  struct zoptionzIz8bzCbz9zK z2zE164;
  CREATE(zoptionzIz8bzCbz9zK)(&z2zE164);
  sailgen_getCapBoundsBits(&z2zE164, zcap);
  struct zoptionzIz8izCiz9zK z3zE140;
  CREATE(zoptionzIz8izCiz9zK)(&z3zE140);
  {
    if (z2zE164.kind != Kind_zNonezIz8bzCbz9zK) goto case_243;
    sailgen_NonezIz8izCiz9zK(&z3zE140, UNIT);
    goto finish_match_241;
  }
case_243: ;
  {
    /* complete */
    uint64_t zbase;
    zbase = CONVERT_OF(fbits, lbits)(z2zE164.variants.zSomezIz8bzCbz9zK.ztup0, true);
    uint64_t ztop;
    ztop = CONVERT_OF(fbits, lbits)(z2zE164.variants.zSomezIz8bzCbz9zK.ztup1, true);
    struct ztuple_z8z5i64zCz0z5i64z9 z2zE167;
    {
      int64_t z2zE165;
      {
        RECREATE(lbits)(&zghz3376);
        CONVERT_OF(lbits, fbits)(&zghz3376, zbase, UINT64_C(32) , true);
        RECREATE(sail_int)(&zghz3377);
        sail_unsigned(&zghz3377, zghz3376);
        z2zE165 = CONVERT_OF(mach_int, sail_int)(zghz3377);
      }
      int64_t z2zE166;
      {
        RECREATE(lbits)(&zghz3374);
        CONVERT_OF(lbits, fbits)(&zghz3374, ztop, UINT64_C(33) , true);
        RECREATE(sail_int)(&zghz3375);
        sail_unsigned(&zghz3375, zghz3374);
        z2zE166 = CONVERT_OF(mach_int, sail_int)(zghz3375);
      }
      struct ztuple_z8z5i64zCz0z5i64z9 z3zE141;
      z3zE141.ztup0 = z2zE165;
      z3zE141.ztup1 = z2zE166;
      z2zE167 = z3zE141;
    }
    {
      struct ztuple_z8z5izCz0z5iz9 z3zE1257;
      CREATE(ztuple_z8z5izCz0z5iz9)(&z3zE1257);
      /* conversions */
      CONVERT_OF(sail_int, mach_int)(&((&z3zE1257)->ztup0), z2zE167.ztup0);
      CONVERT_OF(sail_int, mach_int)(&((&z3zE1257)->ztup1), z2zE167.ztup1);
      /* end conversions */
      sailgen_SomezIz8izCiz9zK(&z3zE140, z3zE1257);
      KILL(ztuple_z8z5izCz0z5iz9)(&z3zE1257);
    }
    goto finish_match_241;
  }
case_242: ;
finish_match_241: ;
  COPY(zoptionzIz8izCiz9zK)((*(&z8zE100)), z3zE140);
  KILL(zoptionzIz8izCiz9zK)(&z3zE140);
  KILL(zoptionzIz8bzCbz9zK)(&z2zE164);
end_function_244: ;
  goto end_function_831;
end_block_exception_245: ;
  goto end_function_831;
end_function_831: ;
}



void finish_sailgen_getCapBounds(void)
{
  KILL(sail_int)(&zghz3377);
  KILL(lbits)(&zghz3376);
  KILL(sail_int)(&zghz3375);
  KILL(lbits)(&zghz3374);
}

struct zCapability zghz3378;
struct zCapability zghz3379;
sail_int zghz3380;
lbits zghz3381;
sail_int zghz3382;
lbits zghz3383;
lbits zghz3384;
sail_int zghz3385;
lbits zghz3386;
lbits zghz3387;
sail_int zghz3388;
lbits zghz3389;
lbits zghz3390;
sail_int zghz3391;
lbits zghz3392;
lbits zghz3393;
sail_int zghz3394;
lbits zghz3395;
lbits zghz3396;
sail_int zghz3397;
lbits zghz3398;
lbits zghz3399;
sail_int zghz3400;
lbits zghz3401;
sail_int zghz3402;
lbits zghz3403;
lbits zghz3404;
sail_int zghz3405;
lbits zghz3406;
lbits zghz3407;
sail_int zghz3408;
lbits zghz3409;
lbits zghz3410;
sail_int zghz3411;
lbits zghz3412;
lbits zghz3413;
sail_int zghz3414;
lbits zghz3415;
lbits zghz3416;
sail_int zghz3417;
lbits zghz3418;
lbits zghz3419;
sail_int zghz3420;
lbits zghz3421;
lbits zghz3422;
sail_int zghz3423;
lbits zghz3424;
sail_int zghz3425;
sail_int zghz3426;
sail_int zghz3427;
sail_int zghz3428;
sail_int zghz3429;
lbits zghz3430;
sail_int zghz3431;

void startup_sailgen_setCapBounds(void)
{


  CREATE(sail_int)(&zghz3380);
  CREATE(lbits)(&zghz3381);
  CREATE(sail_int)(&zghz3382);
  CREATE(lbits)(&zghz3383);
  CREATE(lbits)(&zghz3384);
  CREATE(sail_int)(&zghz3385);
  CREATE(lbits)(&zghz3386);
  CREATE(lbits)(&zghz3387);
  CREATE(sail_int)(&zghz3388);
  CREATE(lbits)(&zghz3389);
  CREATE(lbits)(&zghz3390);
  CREATE(sail_int)(&zghz3391);
  CREATE(lbits)(&zghz3392);
  CREATE(lbits)(&zghz3393);
  CREATE(sail_int)(&zghz3394);
  CREATE(lbits)(&zghz3395);
  CREATE(lbits)(&zghz3396);
  CREATE(sail_int)(&zghz3397);
  CREATE(lbits)(&zghz3398);
  CREATE(lbits)(&zghz3399);
  CREATE(sail_int)(&zghz3400);
  CREATE(lbits)(&zghz3401);
  CREATE(sail_int)(&zghz3402);
  CREATE(lbits)(&zghz3403);
  CREATE(lbits)(&zghz3404);
  CREATE(sail_int)(&zghz3405);
  CREATE(lbits)(&zghz3406);
  CREATE(lbits)(&zghz3407);
  CREATE(sail_int)(&zghz3408);
  CREATE(lbits)(&zghz3409);
  CREATE(lbits)(&zghz3410);
  CREATE(sail_int)(&zghz3411);
  CREATE(lbits)(&zghz3412);
  CREATE(lbits)(&zghz3413);
  CREATE(sail_int)(&zghz3414);
  CREATE(lbits)(&zghz3415);
  CREATE(lbits)(&zghz3416);
  CREATE(sail_int)(&zghz3417);
  CREATE(lbits)(&zghz3418);
  CREATE(lbits)(&zghz3419);
  CREATE(sail_int)(&zghz3420);
  CREATE(lbits)(&zghz3421);
  CREATE(lbits)(&zghz3422);
  CREATE(sail_int)(&zghz3423);
  CREATE(lbits)(&zghz3424);
  CREATE(sail_int)(&zghz3425);
  CREATE(sail_int)(&zghz3426);
  CREATE(sail_int)(&zghz3427);
  CREATE(sail_int)(&zghz3428);
  CREATE(sail_int)(&zghz3429);
  CREATE(lbits)(&zghz3430);
  CREATE(sail_int)(&zghz3431);
}

struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 sailgen_setCapBounds(struct zCapability zcap, uint64_t zbase, uint64_t ztop)
{
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE101;
  uint64_t zext_base;
  zext_base = (UINT64_C(0b0) << 32) | zbase;
  uint64_t zlength;
  zlength = ((ztop - zext_base) & UINT64_C(0b111111111111111111111111111111111));
  int64_t ze;
  {
    int64_t z2zE163;
    {
      uint64_t z2zE162;
      {
        int64_t z2zE161;
        z2zE161 = (zcap_mantissa_width - INT64_C(1));
        z2zE162 = (safe_rshift(UINT64_MAX, 64 - 24) & (zlength >> z2zE161));
      }
      {
        RECREATE(lbits)(&zghz3430);
        CONVERT_OF(lbits, fbits)(&zghz3430, z2zE162, UINT64_C(24) , true);
        RECREATE(sail_int)(&zghz3431);
        count_leading_zeros(&zghz3431, zghz3430);
        z2zE163 = CONVERT_OF(mach_int, sail_int)(zghz3431);
      }
    }
    {
      RECREATE(sail_int)(&zghz3427);
      CONVERT_OF(sail_int, mach_int)(&zghz3427, zcap_max_E);
      RECREATE(sail_int)(&zghz3428);
      CONVERT_OF(sail_int, mach_int)(&zghz3428, z2zE163);
      RECREATE(sail_int)(&zghz3429);
      sub_int(&zghz3429, zghz3427, zghz3428);
      ze = CONVERT_OF(mach_int, sail_int)(zghz3429);
    }
  }
  bool zie;
  {
    bool z2zE160;
    {
      RECREATE(sail_int)(&zghz3425);
      CONVERT_OF(sail_int, mach_int)(&zghz3425, ze);
      RECREATE(sail_int)(&zghz3426);
      CONVERT_OF(sail_int, mach_int)(&zghz3426, INT64_C(0));
      z2zE160 = sailgen_neq_int(zghz3425, zghz3426);
    }
    bool z3zE124;
    if (z2zE160) {  z3zE124 = true;  } else {
      bool z2zE159;
      z2zE159 = sailgen_not(zcap_use_L8);
      bool z3zE123;
      if (z2zE159) {
        uint64_t z2zE158;
        {
          int64_t z2zE157;
          z2zE157 = (zcap_mantissa_width - INT64_C(2));
          z2zE158 = (UINT64_C(1) & (zlength >> z2zE157));
        }
        z3zE123 = (z2zE158 == UINT64_C(0b1));
      } else {  z3zE123 = false;  }
      z3zE124 = z3zE123;
    }
    zie = z3zE124;
  }
  uint64_t zBbits;
  {
    RECREATE(lbits)(&zghz3422);
    CONVERT_OF(lbits, fbits)(&zghz3422, zbase, UINT64_C(32) , true);
    RECREATE(sail_int)(&zghz3423);
    CONVERT_OF(sail_int, mach_int)(&zghz3423, zcap_mantissa_width);
    RECREATE(lbits)(&zghz3424);
    sail_truncate(&zghz3424, zghz3422, zghz3423);
    zBbits = CONVERT_OF(fbits, lbits)(zghz3424, true);
  }
  uint64_t zTbits;
  {
    RECREATE(lbits)(&zghz3419);
    CONVERT_OF(lbits, fbits)(&zghz3419, ztop, UINT64_C(33) , true);
    RECREATE(sail_int)(&zghz3420);
    CONVERT_OF(sail_int, mach_int)(&zghz3420, zcap_mantissa_width);
    RECREATE(lbits)(&zghz3421);
    sail_truncate(&zghz3421, zghz3419, zghz3420);
    zTbits = CONVERT_OF(fbits, lbits)(zghz3421, true);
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
      uint64_t z2zE151;
      {
        int64_t z2zE150;
        z2zE150 = (ze + zcap_xe_width);
        {
          RECREATE(lbits)(&zghz3416);
          CONVERT_OF(lbits, fbits)(&zghz3416, zbase, UINT64_C(32) , true);
          RECREATE(sail_int)(&zghz3417);
          CONVERT_OF(sail_int, mach_int)(&zghz3417, z2zE150);
          RECREATE(lbits)(&zghz3418);
          shiftr(&zghz3418, zghz3416, zghz3417);
          z2zE151 = CONVERT_OF(fbits, lbits)(zghz3418, true);
        }
      }
      int64_t z2zE152;
      z2zE152 = (zcap_mantissa_width - zcap_xe_width);
      {
        RECREATE(lbits)(&zghz3413);
        CONVERT_OF(lbits, fbits)(&zghz3413, z2zE151, UINT64_C(32) , true);
        RECREATE(sail_int)(&zghz3414);
        CONVERT_OF(sail_int, mach_int)(&zghz3414, z2zE152);
        RECREATE(lbits)(&zghz3415);
        sail_truncate(&zghz3415, zghz3413, zghz3414);
        zB_ie = CONVERT_OF(fbits, lbits)(zghz3415, true);
      }
    }
    uint64_t zT_ie;
    {
      uint64_t z2zE148;
      {
        int64_t z2zE147;
        z2zE147 = (ze + zcap_xe_width);
        {
          RECREATE(lbits)(&zghz3410);
          CONVERT_OF(lbits, fbits)(&zghz3410, ztop, UINT64_C(33) , true);
          RECREATE(sail_int)(&zghz3411);
          CONVERT_OF(sail_int, mach_int)(&zghz3411, z2zE147);
          RECREATE(lbits)(&zghz3412);
          shiftr(&zghz3412, zghz3410, zghz3411);
          z2zE148 = CONVERT_OF(fbits, lbits)(zghz3412, true);
        }
      }
      int64_t z2zE149;
      z2zE149 = (zcap_mantissa_width - zcap_xe_width);
      {
        RECREATE(lbits)(&zghz3407);
        CONVERT_OF(lbits, fbits)(&zghz3407, z2zE148, UINT64_C(33) , true);
        RECREATE(sail_int)(&zghz3408);
        CONVERT_OF(sail_int, mach_int)(&zghz3408, z2zE149);
        RECREATE(lbits)(&zghz3409);
        sail_truncate(&zghz3409, zghz3407, zghz3408);
        zT_ie = CONVERT_OF(fbits, lbits)(zghz3409, true);
      }
    }
    uint64_t zmaskLo;
    {
      sbits z2zE146;
      {
        int64_t z2zE145;
        z2zE145 = (ze + zcap_xe_width);
        {
          RECREATE(sail_int)(&zghz3405);
          CONVERT_OF(sail_int, mach_int)(&zghz3405, z2zE145);
          RECREATE(lbits)(&zghz3406);
          sailgen_ones(&zghz3406, zghz3405);
          z2zE146 = CONVERT_OF(sbits, lbits)(zghz3406, true);
        }
      }
      {
        RECREATE(sail_int)(&zghz3402);
        CONVERT_OF(sail_int, mach_int)(&zghz3402, INT64_C(33));
        RECREATE(lbits)(&zghz3403);
        CONVERT_OF(lbits, sbits)(&zghz3403, z2zE146, true);
        RECREATE(lbits)(&zghz3404);
        sailgen_zzero_extend(&zghz3404, zghz3402, zghz3403);
        zmaskLo = CONVERT_OF(fbits, lbits)(zghz3404, true);
      }
    }
    uint64_t z2zE126;
    z2zE126 = (zext_base & zmaskLo);
    zlostSignificantBase = (z2zE126 != UINT64_C(0b000000000000000000000000000000000));
    unit z3zE128;
    z3zE128 = UNIT;
    uint64_t z2zE127;
    z2zE127 = (ztop & zmaskLo);
    zlostSignificantTop = (z2zE127 != UINT64_C(0b000000000000000000000000000000000));
    unit z3zE127;
    z3zE127 = UNIT;
    unit z3zE126;
    if (zlostSignificantTop) {
      {
        RECREATE(lbits)(&zghz3399);
        CONVERT_OF(lbits, fbits)(&zghz3399, zT_ie, UINT64_C(8) , true);
        RECREATE(sail_int)(&zghz3400);
        CONVERT_OF(sail_int, mach_int)(&zghz3400, INT64_C(1));
        RECREATE(lbits)(&zghz3401);
        add_bits_int(&zghz3401, zghz3399, zghz3400);
        zT_ie = CONVERT_OF(fbits, lbits)(zghz3401, true);
      }
      z3zE126 = UNIT;
    } else {  z3zE126 = UNIT;  }
    uint64_t zlen_ie;
    zlen_ie = ((zT_ie - zB_ie) & UINT64_C(0xFF));
    bool z2zE131;
    {
      uint64_t z2zE130;
      {
        int64_t z2zE129;
        {
          int64_t z2zE128;
          z2zE128 = (zcap_xe_width + INT64_C(1));
          z2zE129 = (zcap_mantissa_width - z2zE128);
        }
        z2zE130 = (UINT64_C(1) & (zlen_ie >> z2zE129));
      }
      z2zE131 = (z2zE130 == UINT64_C(0b1));
    }
    unit z3zE130;
    if (z2zE131) {
      zincE = true;
      unit z3zE136;
      z3zE136 = UNIT;
      bool z3zE131;
      if (zlostSignificantBase) {  z3zE131 = true;  } else {
        uint64_t z2zE132;
        z2zE132 = (UINT64_C(1) & (zB_ie >> INT64_C(0)));
        z3zE131 = (z2zE132 == UINT64_C(0b1));
      }
      zlostSignificantBase = z3zE131;
      unit z3zE135;
      z3zE135 = UNIT;
      bool z3zE132;
      if (zlostSignificantTop) {  z3zE132 = true;  } else {
        uint64_t z2zE133;
        z2zE133 = (UINT64_C(1) & (zT_ie >> INT64_C(0)));
        z3zE132 = (z2zE133 == UINT64_C(0b1));
      }
      zlostSignificantTop = z3zE132;
      unit z3zE134;
      z3zE134 = UNIT;
      uint64_t z2zE136;
      {
        int64_t z2zE135;
        {
          int64_t z2zE134;
          z2zE134 = (ze + zcap_xe_width);
          z2zE135 = (z2zE134 + INT64_C(1));
        }
        {
          RECREATE(lbits)(&zghz3396);
          CONVERT_OF(lbits, fbits)(&zghz3396, zbase, UINT64_C(32) , true);
          RECREATE(sail_int)(&zghz3397);
          CONVERT_OF(sail_int, mach_int)(&zghz3397, z2zE135);
          RECREATE(lbits)(&zghz3398);
          shiftr(&zghz3398, zghz3396, zghz3397);
          z2zE136 = CONVERT_OF(fbits, lbits)(zghz3398, true);
        }
      }
      int64_t z2zE137;
      z2zE137 = (zcap_mantissa_width - zcap_xe_width);
      {
        RECREATE(lbits)(&zghz3393);
        CONVERT_OF(lbits, fbits)(&zghz3393, z2zE136, UINT64_C(32) , true);
        RECREATE(sail_int)(&zghz3394);
        CONVERT_OF(sail_int, mach_int)(&zghz3394, z2zE137);
        RECREATE(lbits)(&zghz3395);
        sail_truncate(&zghz3395, zghz3393, zghz3394);
        zB_ie = CONVERT_OF(fbits, lbits)(zghz3395, true);
      }
      unit z3zE133;
      z3zE133 = UNIT;
      int64_t zincT;
      if (zlostSignificantTop) {  zincT = INT64_C(1);  } else {  zincT = INT64_C(0);  }
      uint64_t z2zE142;
      {
        uint64_t z2zE140;
        {
          int64_t z2zE139;
          {
            int64_t z2zE138;
            z2zE138 = (ze + zcap_xe_width);
            z2zE139 = (z2zE138 + INT64_C(1));
          }
          {
            RECREATE(lbits)(&zghz3390);
            CONVERT_OF(lbits, fbits)(&zghz3390, ztop, UINT64_C(33) , true);
            RECREATE(sail_int)(&zghz3391);
            CONVERT_OF(sail_int, mach_int)(&zghz3391, z2zE139);
            RECREATE(lbits)(&zghz3392);
            shiftr(&zghz3392, zghz3390, zghz3391);
            z2zE140 = CONVERT_OF(fbits, lbits)(zghz3392, true);
          }
        }
        int64_t z2zE141;
        z2zE141 = (zcap_mantissa_width - zcap_xe_width);
        {
          RECREATE(lbits)(&zghz3387);
          CONVERT_OF(lbits, fbits)(&zghz3387, z2zE140, UINT64_C(33) , true);
          RECREATE(sail_int)(&zghz3388);
          CONVERT_OF(sail_int, mach_int)(&zghz3388, z2zE141);
          RECREATE(lbits)(&zghz3389);
          sail_truncate(&zghz3389, zghz3387, zghz3388);
          z2zE142 = CONVERT_OF(fbits, lbits)(zghz3389, true);
        }
      }
      {
        RECREATE(lbits)(&zghz3384);
        CONVERT_OF(lbits, fbits)(&zghz3384, z2zE142, UINT64_C(8) , true);
        RECREATE(sail_int)(&zghz3385);
        CONVERT_OF(sail_int, mach_int)(&zghz3385, zincT);
        RECREATE(lbits)(&zghz3386);
        add_bits_int(&zghz3386, zghz3384, zghz3385);
        zT_ie = CONVERT_OF(fbits, lbits)(zghz3386, true);
      }
      z3zE130 = UNIT;
    } else {  z3zE130 = UNIT;  }
    uint64_t z2zE143;
    {
      RECREATE(sail_int)(&zghz3382);
      CONVERT_OF(sail_int, mach_int)(&zghz3382, zcap_xe_width);
      RECREATE(lbits)(&zghz3383);
      sailgen_zzeros(&zghz3383, zghz3382);
      z2zE143 = CONVERT_OF(fbits, lbits)(zghz3383, true);
    }
    zBbits = (zB_ie << 2) | z2zE143;
    unit z3zE129;
    z3zE129 = UNIT;
    uint64_t z2zE144;
    {
      RECREATE(sail_int)(&zghz3380);
      CONVERT_OF(sail_int, mach_int)(&zghz3380, zcap_xe_width);
      RECREATE(lbits)(&zghz3381);
      sailgen_zzeros(&zghz3381, zghz3380);
      z2zE144 = CONVERT_OF(fbits, lbits)(zghz3381, true);
    }
    zTbits = (zT_ie << 2) | z2zE144;
    z3zE125 = UNIT;
  } else {  z3zE125 = UNIT;  }
  struct zCapability zghz3378;
  {
    int64_t z2zE156;
    if (zincE) {
      bool z2zE155;
      {
        int64_t z2zE154;
        z2zE154 = (ze + INT64_C(1));
        z2zE155 = (z2zE154 <= zcap_max_E);
      }
      if (z2zE155) {  z2zE156 = (ze + INT64_C(1));  } else {  z2zE156 = zcap_min_E;  }
    } else {  z2zE156 = ze;  }
    struct zCapability zghz3379;
    zghz3379 = zcap;
    zghz3379.zB = zBbits;
    zghz3379.zE = z2zE156;
    zghz3379.zT = zTbits;
    zghz3379.zaddress = zbase;
    zghz3379.zinternal_exponent = zie;
    zghz3378 = zghz3379;
  }
  bool zexact;
  {
    bool z2zE153;
    {
      bool z3zE138;
      if (zlostSignificantBase) {  z3zE138 = true;  } else {  z3zE138 = zlostSignificantTop;  }
      z2zE153 = z3zE138;
    }
    zexact = sailgen_not(z2zE153);
  }
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z3zE139;
  z3zE139.ztup0 = zexact;
  z3zE139.ztup1 = zghz3378;
  z8zE101 = z3zE139;
end_function_239: ;
  return z8zE101;
end_block_exception_240: ;
  struct zCapability z8zE167 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_m = UINT64_C(0xdeadc0de), .zcl = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE166 = { .ztup0 = false, .ztup1 = z8zE167 };
  return z8zE166;
}



void finish_sailgen_setCapBounds(void)
{
  KILL(sail_int)(&zghz3431);
  KILL(lbits)(&zghz3430);
  KILL(sail_int)(&zghz3429);
  KILL(sail_int)(&zghz3428);
  KILL(sail_int)(&zghz3427);
  KILL(sail_int)(&zghz3426);
  KILL(sail_int)(&zghz3425);
  KILL(lbits)(&zghz3424);
  KILL(sail_int)(&zghz3423);
  KILL(lbits)(&zghz3422);
  KILL(lbits)(&zghz3421);
  KILL(sail_int)(&zghz3420);
  KILL(lbits)(&zghz3419);
  KILL(lbits)(&zghz3418);
  KILL(sail_int)(&zghz3417);
  KILL(lbits)(&zghz3416);
  KILL(lbits)(&zghz3415);
  KILL(sail_int)(&zghz3414);
  KILL(lbits)(&zghz3413);
  KILL(lbits)(&zghz3412);
  KILL(sail_int)(&zghz3411);
  KILL(lbits)(&zghz3410);
  KILL(lbits)(&zghz3409);
  KILL(sail_int)(&zghz3408);
  KILL(lbits)(&zghz3407);
  KILL(lbits)(&zghz3406);
  KILL(sail_int)(&zghz3405);
  KILL(lbits)(&zghz3404);
  KILL(lbits)(&zghz3403);
  KILL(sail_int)(&zghz3402);
  KILL(lbits)(&zghz3401);
  KILL(sail_int)(&zghz3400);
  KILL(lbits)(&zghz3399);
  KILL(lbits)(&zghz3398);
  KILL(sail_int)(&zghz3397);
  KILL(lbits)(&zghz3396);
  KILL(lbits)(&zghz3395);
  KILL(sail_int)(&zghz3394);
  KILL(lbits)(&zghz3393);
  KILL(lbits)(&zghz3392);
  KILL(sail_int)(&zghz3391);
  KILL(lbits)(&zghz3390);
  KILL(lbits)(&zghz3389);
  KILL(sail_int)(&zghz3388);
  KILL(lbits)(&zghz3387);
  KILL(lbits)(&zghz3386);
  KILL(sail_int)(&zghz3385);
  KILL(lbits)(&zghz3384);
  KILL(lbits)(&zghz3383);
  KILL(sail_int)(&zghz3382);
  KILL(lbits)(&zghz3381);
  KILL(sail_int)(&zghz3380);
}

bool sailgen_capIsSealed(struct zCapability zcap)
{
  bool z8zE102;
  z8zE102 = zcap.zsealed;
end_function_237: ;
  return z8zE102;
end_block_exception_238: ;

  return false;
}

bool sailgen_permsMalformed(struct zCapability zcap)
{
  bool z8zE103;
  bool z2zE125;
  {
    uint64_t z2zE124;
    z2zE124 = zcap.zap_m;
    z2zE125 = sailgen_ap_m_valid_bits(z2zE124);
  }
  z8zE103 = sailgen_not(z2zE125);
end_function_235: ;
  return z8zE103;
end_block_exception_236: ;

  return false;
}

void sailgen_getCapPermsAndMode(struct zoptionzIz8RArchPermszCEExecutionModez5z9zK *z8zE104, struct zCapability zcap)
{
  bool z2zE121;
  z2zE121 = sailgen_permsMalformed(zcap);
  if (z2zE121) {  sailgen_NonezIz8RArchPermszCEExecutionModez5z9zK((*(&z8zE104)), UNIT);  } else {
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z2zE123;
    {
      uint64_t z2zE122;
      z2zE122 = zcap.zap_m;
      z2zE123 = sailgen_ap_m_decode(z2zE122);
    }
    sailgen_SomezIz8RArchPermszCEExecutionModez5z9zK((*(&z8zE104)), z2zE123);
  }
end_function_233: ;
  goto end_function_830;
end_block_exception_234: ;
  goto end_function_830;
end_function_830: ;
}

struct zCapability zghz3432;
struct zArchPerms zghz3433;
struct zCapability zghz3434;

void startup_sailgen_setCapPermsAndMode(void)
{



}

struct zCapability sailgen_setCapPermsAndMode(struct zCapability zcap, struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE121)
{
  struct zCapability zghz3432;
  struct zArchPerms zghz3433;
  zghz3433 = z3zE121.ztup0;
  enum zExecutionMode zmode;
  zmode = z3zE121.ztup1;
  goto fundef_body_230;
fundef_fail_141: ;
  sail_match_failure("setCapPermsAndMode");
fundef_body_230: ;
  uint64_t z2zE120;
  {
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z2zE119;
    z2zE119 = sailgen_legalizzePermsAndMode(zghz3433, zmode);
    z2zE120 = sailgen_ap_m_encode(z2zE119);
  }
  struct zCapability zghz3434;
  zghz3434 = zcap;
  zghz3434.zap_m = z2zE120;
  zghz3432 = zghz3434;
end_function_231: ;
  return zghz3432;
end_block_exception_232: ;
  struct zCapability z8zE168 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_m = UINT64_C(0xdeadc0de), .zcl = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  return z8zE168;
}



void finish_sailgen_setCapPermsAndMode(void)
{
}

struct zArchPerms zghz3435;

void startup_sailgen_getArchPerms(void)
{
}

void sailgen_getArchPerms(struct zoptionzIRArchPermszK *z8zE106, struct zCapability zcap)
{
  struct zoptionzIz8RArchPermszCEExecutionModez5z9zK z2zE118;
  CREATE(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(&z2zE118);
  sailgen_getCapPermsAndMode(&z2zE118, zcap);
  struct zoptionzIRArchPermszK z3zE118;
  CREATE(zoptionzIRArchPermszK)(&z3zE118);
  {
    if (z2zE118.kind != Kind_zNonezIz8RArchPermszCEExecutionModez5z9zK) goto case_227;
    sailgen_NonezIRArchPermszK(&z3zE118, UNIT);
    goto finish_match_225;
  }
case_227: ;
  {
    /* complete */
    struct zArchPerms zghz3435;
    zghz3435 = z2zE118.variants.zSomezIz8RArchPermszCEExecutionModez5z9zK.ztup0;
    sailgen_SomezIRArchPermszK(&z3zE118, zghz3435);
    goto finish_match_225;
  }
case_226: ;
finish_match_225: ;
  COPY(zoptionzIRArchPermszK)((*(&z8zE106)), z3zE118);
  KILL(zoptionzIRArchPermszK)(&z3zE118);
  KILL(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(&z2zE118);
end_function_228: ;
  goto end_function_829;
end_block_exception_229: ;
  goto end_function_829;
end_function_829: ;
}



void finish_sailgen_getArchPerms(void)
{
}

struct zArchPerms zghz3436;
struct zArchPerms zghz3437;
struct zArchPerms zghz3438;

void startup_sailgen_getArchPermsLegalizzed(void)
{



}

struct zArchPerms sailgen_getArchPermsLegalizzed(struct zCapability zcap)
{
  struct zArchPerms zghz3436;
  struct zoptionzIRArchPermszK z2zE117;
  CREATE(zoptionzIRArchPermszK)(&z2zE117);
  sailgen_getArchPerms(&z2zE117, zcap);
  struct zArchPerms zghz3437;
  {
    if (z2zE117.kind != Kind_zNonezIRArchPermszK) goto case_222;
    zghz3437 = znull_perms;
    goto finish_match_220;
  }
case_222: ;
  {
    /* complete */
    struct zArchPerms zghz3438;
    zghz3438 = z2zE117.variants.zSomezIRArchPermszK;
    zghz3437 = zghz3438;
    goto finish_match_220;
  }
case_221: ;
finish_match_220: ;
  zghz3436 = zghz3437;
  KILL(zoptionzIRArchPermszK)(&z2zE117);
end_function_223: ;
  return zghz3436;
end_block_exception_224: ;
  struct zArchPerms z8zE169 = { .zASR = false, .zC = false, .zEL = false, .zLM = false, .zR = false, .zSL = false, .zW = false, .zX = false };
  return z8zE169;
}



void finish_sailgen_getArchPermsLegalizzed(void)
{
}

enum zExecutionMode sailgen_getCapMode(struct zCapability zcap)
{
  enum zExecutionMode z8zE108;
  struct zoptionzIz8RArchPermszCEExecutionModez5z9zK z2zE116;
  CREATE(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(&z2zE116);
  sailgen_getCapPermsAndMode(&z2zE116, zcap);
  enum zExecutionMode z3zE112;
  {
    if (z2zE116.kind != Kind_zNonezIz8RArchPermszCEExecutionModez5z9zK) goto case_217;
    z3zE112 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    goto finish_match_215;
  }
case_217: ;
  {
    /* complete */
    enum zExecutionMode zmode;
    zmode = z2zE116.variants.zSomezIz8RArchPermszCEExecutionModez5z9zK.ztup1;
    z3zE112 = zmode;
    goto finish_match_215;
  }
case_216: ;
finish_match_215: ;
  z8zE108 = z3zE112;
  KILL(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(&z2zE116);
end_function_218: ;
  return z8zE108;
end_block_exception_219: ;

  return ((enum zExecutionMode)0);
}

sail_int zghz3439;
sail_int zghz3440;
sail_int zghz3441;
sail_int zghz3442;
sail_int zghz3443;

void startup_sailgen_getCapLength(void)
{
  CREATE(sail_int)(&zghz3439);
  CREATE(sail_int)(&zghz3440);
  CREATE(sail_int)(&zghz3441);
  CREATE(sail_int)(&zghz3442);
  CREATE(sail_int)(&zghz3443);
}

int64_t sailgen_getCapLength(struct zCapability zc)
{
  int64_t z8zE109;
  struct zoptionzIz8izCiz9zK z2zE114;
  CREATE(zoptionzIz8izCiz9zK)(&z2zE114);
  sailgen_getCapBounds(&z2zE114, zc);
  int64_t z3zE108;
  {
    if (z2zE114.kind != Kind_zNonezIz8izCiz9zK) goto case_212;
    z3zE108 = INT64_C(0);
    goto finish_match_210;
  }
case_212: ;
  {
    /* complete */
    int64_t zbase;
    zbase = CONVERT_OF(mach_int, sail_int)(z2zE114.variants.zSomezIz8izCiz9zK.ztup0);
    int64_t ztop;
    ztop = CONVERT_OF(mach_int, sail_int)(z2zE114.variants.zSomezIz8izCiz9zK.ztup1);
    bool z2zE115;
    {
      RECREATE(sail_int)(&zghz3442);
      CONVERT_OF(sail_int, mach_int)(&zghz3442, ztop);
      RECREATE(sail_int)(&zghz3443);
      CONVERT_OF(sail_int, mach_int)(&zghz3443, zbase);
      z2zE115 = gteq(zghz3442, zghz3443);
    }
    unit z3zE109;
    z3zE109 = sail_assert(z2zE115, "model/cheri/cheri_cap_common.sail:452.42-452.43");
    {
      RECREATE(sail_int)(&zghz3439);
      CONVERT_OF(sail_int, mach_int)(&zghz3439, ztop);
      RECREATE(sail_int)(&zghz3440);
      CONVERT_OF(sail_int, mach_int)(&zghz3440, zbase);
      RECREATE(sail_int)(&zghz3441);
      sub_int(&zghz3441, zghz3439, zghz3440);
      z3zE108 = CONVERT_OF(mach_int, sail_int)(zghz3441);
    }
    goto finish_match_210;
  }
case_211: ;
finish_match_210: ;
  z8zE109 = z3zE108;
  KILL(zoptionzIz8izCiz9zK)(&z2zE114);
end_function_213: ;
  return z8zE109;
end_block_exception_214: ;

  return INT64_C(0xdeadc0de);
}



void finish_sailgen_getCapLength(void)
{
  KILL(sail_int)(&zghz3443);
  KILL(sail_int)(&zghz3442);
  KILL(sail_int)(&zghz3441);
  KILL(sail_int)(&zghz3440);
  KILL(sail_int)(&zghz3439);
}

sail_int zghz3444;
sail_int zghz3445;
sail_int zghz3446;
sail_int zghz3447;
lbits zghz3448;
sail_int zghz3449;

void startup_sailgen_inCapBoundsNoWrap(void)
{
  CREATE(sail_int)(&zghz3444);
  CREATE(sail_int)(&zghz3445);
  CREATE(sail_int)(&zghz3446);
  CREATE(sail_int)(&zghz3447);
  CREATE(lbits)(&zghz3448);
  CREATE(sail_int)(&zghz3449);
}

bool sailgen_inCapBoundsNoWrap(struct zCapability zcap, uint64_t zaddr, int64_t zsizze)
{
  bool z8zE110;
  int64_t za;
  {
    RECREATE(lbits)(&zghz3448);
    CONVERT_OF(lbits, fbits)(&zghz3448, zaddr, UINT64_C(32) , true);
    RECREATE(sail_int)(&zghz3449);
    sail_unsigned(&zghz3449, zghz3448);
    za = CONVERT_OF(mach_int, sail_int)(zghz3449);
  }
  struct zoptionzIz8izCiz9zK z2zE111;
  CREATE(zoptionzIz8izCiz9zK)(&z2zE111);
  sailgen_getCapBounds(&z2zE111, zcap);
  bool z3zE104;
  {
    if (z2zE111.kind != Kind_zNonezIz8izCiz9zK) goto case_207;
    z3zE104 = false;
    goto finish_match_205;
  }
case_207: ;
  {
    /* complete */
    int64_t zbase;
    zbase = CONVERT_OF(mach_int, sail_int)(z2zE111.variants.zSomezIz8izCiz9zK.ztup0);
    int64_t ztop;
    ztop = CONVERT_OF(mach_int, sail_int)(z2zE111.variants.zSomezIz8izCiz9zK.ztup1);
    bool z2zE113;
    {
      RECREATE(sail_int)(&zghz3446);
      CONVERT_OF(sail_int, mach_int)(&zghz3446, za);
      RECREATE(sail_int)(&zghz3447);
      CONVERT_OF(sail_int, mach_int)(&zghz3447, zbase);
      z2zE113 = gteq(zghz3446, zghz3447);
    }
    bool z3zE105;
    if (z2zE113) {
      int64_t z2zE112;
      z2zE112 = (za + zsizze);
      {
        RECREATE(sail_int)(&zghz3444);
        CONVERT_OF(sail_int, mach_int)(&zghz3444, z2zE112);
        RECREATE(sail_int)(&zghz3445);
        CONVERT_OF(sail_int, mach_int)(&zghz3445, ztop);
        z3zE105 = lteq(zghz3444, zghz3445);
      }
    } else {  z3zE105 = false;  }
    z3zE104 = z3zE105;
    goto finish_match_205;
  }
case_206: ;
finish_match_205: ;
  z8zE110 = z3zE104;
  KILL(zoptionzIz8izCiz9zK)(&z2zE111);
end_function_208: ;
  return z8zE110;
end_block_exception_209: ;

  return false;
}



void finish_sailgen_inCapBoundsNoWrap(void)
{
  KILL(sail_int)(&zghz3449);
  KILL(lbits)(&zghz3448);
  KILL(sail_int)(&zghz3447);
  KILL(sail_int)(&zghz3446);
  KILL(sail_int)(&zghz3445);
  KILL(sail_int)(&zghz3444);
}

bool sailgen_capReservedValid(struct zCapability zcap)
{
  bool z8zE111;
  bool z2zE110;
  {
    uint64_t z2zE108;
    z2zE108 = zcap.zreserved_0;
    z2zE110 = (z2zE108 == UINT64_C(0b00));
  }
  bool z3zE103;
  if (z2zE110) {
    uint64_t z2zE109;
    z2zE109 = zcap.zreserved_1;
    z3zE103 = (z2zE109 == UINT64_C(0b0));
  } else {  z3zE103 = false;  }
  z8zE111 = z3zE103;
end_function_203: ;
  return z8zE111;
end_block_exception_204: ;

  return false;
}

struct zCapability zghz3450;
struct zCapability zghz3451;

void startup_sailgen_clearTagIf(void)
{


}

struct zCapability sailgen_clearTagIf(struct zCapability zcap, bool zcond)
{
  struct zCapability zghz3450;
  bool z2zE107;
  {
    bool z2zE106;
    z2zE106 = zcap.ztag;
    bool z3zE101;
    if (z2zE106) {  z3zE101 = sailgen_not(zcond);  } else {  z3zE101 = false;  }
    z2zE107 = z3zE101;
  }
  struct zCapability zghz3451;
  zghz3451 = zcap;
  zghz3451.ztag = z2zE107;
  zghz3450 = zghz3451;
end_function_201: ;
  return zghz3450;
end_block_exception_202: ;
  struct zCapability z8zE170 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_m = UINT64_C(0xdeadc0de), .zcl = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  return z8zE170;
}



void finish_sailgen_clearTagIf(void)
{
}

void create_letbind_46(void) {

  bool z3zE49;
  z3zE49 = false;
  zsys_legalizze_malformed_permission_on_load = z3zE49;
let_end_149: ;
}
void kill_letbind_46(void) {
}

sail_int zghz3452;
sail_int zghz3453;
sail_int zghz3454;
sail_int zghz3455;

void startup_sailgen_capBoundsEqual(void)
{
  CREATE(sail_int)(&zghz3452);
  CREATE(sail_int)(&zghz3453);
  CREATE(sail_int)(&zghz3454);
  CREATE(sail_int)(&zghz3455);
}

bool sailgen_capBoundsEqual(struct zCapability zc1, struct zCapability zc2)
{
  bool z8zE113;
  struct ztuple_z8z5unionz0zzoptionzzIzz8izzCizz9zzKzCz0z5unionz0zzoptionzzIzz8izzCizz9zzKz9 z2zE104;
  CREATE(ztuple_z8z5unionz0zzoptionzzIzz8izzCizz9zzKzCz0z5unionz0zzoptionzzIzz8izzCizz9zzKz9)(&z2zE104);
  {
    struct zoptionzIz8izCiz9zK z2zE102;
    CREATE(zoptionzIz8izCiz9zK)(&z2zE102);
    sailgen_getCapBounds(&z2zE102, zc1);
    struct zoptionzIz8izCiz9zK z2zE103;
    CREATE(zoptionzIz8izCiz9zK)(&z2zE103);
    sailgen_getCapBounds(&z2zE103, zc2);
    COPY(zoptionzIz8izCiz9zK)(&((&z2zE104)->ztup0), z2zE102);
    COPY(zoptionzIz8izCiz9zK)(&((&z2zE104)->ztup1), z2zE103);
    KILL(zoptionzIz8izCiz9zK)(&z2zE103);
    KILL(zoptionzIz8izCiz9zK)(&z2zE102);
  }
  bool z3zE96;
  {
    if (z2zE104.ztup0.kind != Kind_zNonezIz8izCiz9zK) goto case_198;
    z3zE96 = false;
    goto finish_match_195;
  }
case_198: ;
  {
    if (z2zE104.ztup1.kind != Kind_zNonezIz8izCiz9zK) goto case_197;
    z3zE96 = false;
    goto finish_match_195;
  }
case_197: ;
  {
    /* complete */
    /* complete */
    int64_t zbase1;
    zbase1 = CONVERT_OF(mach_int, sail_int)(z2zE104.ztup0.variants.zSomezIz8izCiz9zK.ztup0);
    int64_t ztop1;
    ztop1 = CONVERT_OF(mach_int, sail_int)(z2zE104.ztup0.variants.zSomezIz8izCiz9zK.ztup1);
    int64_t zbase2;
    zbase2 = CONVERT_OF(mach_int, sail_int)(z2zE104.ztup1.variants.zSomezIz8izCiz9zK.ztup0);
    int64_t ztop2;
    ztop2 = CONVERT_OF(mach_int, sail_int)(z2zE104.ztup1.variants.zSomezIz8izCiz9zK.ztup1);
    bool z2zE105;
    {
      RECREATE(sail_int)(&zghz3454);
      CONVERT_OF(sail_int, mach_int)(&zghz3454, zbase1);
      RECREATE(sail_int)(&zghz3455);
      CONVERT_OF(sail_int, mach_int)(&zghz3455, zbase2);
      z2zE105 = eq_int(zghz3454, zghz3455);
    }
    bool z3zE97;
    if (z2zE105) {
      {
        RECREATE(sail_int)(&zghz3452);
        CONVERT_OF(sail_int, mach_int)(&zghz3452, ztop1);
        RECREATE(sail_int)(&zghz3453);
        CONVERT_OF(sail_int, mach_int)(&zghz3453, ztop2);
        z3zE97 = eq_int(zghz3452, zghz3453);
      }
    } else {  z3zE97 = false;  }
    z3zE96 = z3zE97;
    goto finish_match_195;
  }
case_196: ;
finish_match_195: ;
  z8zE113 = z3zE96;
  KILL(ztuple_z8z5unionz0zzoptionzzIzz8izzCizz9zzKzCz0z5unionz0zzoptionzzIzz8izzCizz9zzKz9)(&z2zE104);
end_function_199: ;
  return z8zE113;
end_block_exception_200: ;

  return false;
}



void finish_sailgen_capBoundsEqual(void)
{
  KILL(sail_int)(&zghz3455);
  KILL(sail_int)(&zghz3454);
  KILL(sail_int)(&zghz3453);
  KILL(sail_int)(&zghz3452);
}

struct zCapability zghz3456;
struct zCapability zghz3457;

void startup_sailgen_setCapAddr(void)
{


}

struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 sailgen_setCapAddr(struct zCapability zc, uint64_t zaddr)
{
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE114;
  struct zCapability zghz3456;
  {
    struct zCapability zghz3457;
    zghz3457 = zc;
    zghz3457.zaddress = zaddr;
    zghz3456 = zghz3457;
  }
  bool zrepresentable;
  zrepresentable = sailgen_capBoundsEqual(zc, zghz3456);
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z3zE94;
  z3zE94.ztup0 = zrepresentable;
  z3zE94.ztup1 = zghz3456;
  z8zE114 = z3zE94;
end_function_193: ;
  return z8zE114;
end_block_exception_194: ;
  struct zCapability z8zE172 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_m = UINT64_C(0xdeadc0de), .zcl = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE171 = { .ztup0 = false, .ztup1 = z8zE172 };
  return z8zE171;
}



void finish_sailgen_setCapAddr(void)
{
}

lbits zghz3458;
lbits zghz3459;
lbits zghz3460;
lbits zghz3461;
struct zArchPerms zghz3462;
lbits zghz3463;
sail_int zghz3464;
sail_int zghz3465;
lbits zghz3466;
lbits zghz3467;
sail_int zghz3468;
lbits zghz3469;
lbits zghz3470;
lbits zghz3471;

void startup_sailgen_capToString(void)
{
  CREATE(lbits)(&zghz3458);
  CREATE(lbits)(&zghz3459);
  CREATE(lbits)(&zghz3460);
  CREATE(lbits)(&zghz3461);

  CREATE(lbits)(&zghz3463);
  CREATE(sail_int)(&zghz3464);
  CREATE(sail_int)(&zghz3465);
  CREATE(lbits)(&zghz3466);
  CREATE(lbits)(&zghz3467);
  CREATE(sail_int)(&zghz3468);
  CREATE(lbits)(&zghz3469);
  CREATE(lbits)(&zghz3470);
  CREATE(lbits)(&zghz3471);
}

void sailgen_capToString(sail_string *z8zE115, struct zCapability zcap)
{
  struct ztuple_z8z5stringzCz0z5stringzCz0z5boolz9 z2zE36;
  CREATE(ztuple_z8z5stringzCz0z5stringzCz0z5boolz9)(&z2zE36);
  {
    struct zoptionzIz8bzCbz9zK z2zE31;
    CREATE(zoptionzIz8bzCbz9zK)(&z2zE31);
    sailgen_getCapBoundsBits(&z2zE31, zcap);
    {
      if (z2zE31.kind != Kind_zNonezIz8bzCbz9zK) goto case_178;
      COPY(sail_string)(&((&z2zE36)->ztup0), "0 (malformed)");
      COPY(sail_string)(&((&z2zE36)->ztup1), "0 (malformed)");
      z2zE36.ztup2 = true;
      goto finish_match_176;
    }
  case_178: ;
    {
      /* complete */
      uint64_t zbase;
      zbase = CONVERT_OF(fbits, lbits)(z2zE31.variants.zSomezIz8bzCbz9zK.ztup0, true);
      uint64_t ztop;
      ztop = CONVERT_OF(fbits, lbits)(z2zE31.variants.zSomezIz8bzCbz9zK.ztup1, true);
      sail_string z2zE34;
      CREATE(sail_string)(&z2zE34);
      {
        RECREATE(lbits)(&zghz3471);
        CONVERT_OF(lbits, fbits)(&zghz3471, zbase, UINT64_C(32) , true);
        string_of_lbits(&z2zE34, zghz3471);
      }
      sail_string z2zE35;
      CREATE(sail_string)(&z2zE35);
      {
        uint64_t z2zE33;
        {
          int64_t z2zE32;
          z2zE32 = (zcap_len_width + INT64_C(3));
          {
            RECREATE(sail_int)(&zghz3468);
            CONVERT_OF(sail_int, mach_int)(&zghz3468, z2zE32);
            RECREATE(lbits)(&zghz3469);
            CONVERT_OF(lbits, fbits)(&zghz3469, ztop, UINT64_C(33) , true);
            RECREATE(lbits)(&zghz3470);
            sailgen_zzero_extend(&zghz3470, zghz3468, zghz3469);
            z2zE33 = CONVERT_OF(fbits, lbits)(zghz3470, true);
          }
        }
        {
          RECREATE(lbits)(&zghz3467);
          CONVERT_OF(lbits, fbits)(&zghz3467, z2zE33, UINT64_C(36) , true);
          string_of_lbits(&z2zE35, zghz3467);
        }
      }
      COPY(sail_string)(&((&z2zE36)->ztup0), z2zE34);
      COPY(sail_string)(&((&z2zE36)->ztup1), z2zE35);
      z2zE36.ztup2 = false;
      KILL(sail_string)(&z2zE35);
      KILL(sail_string)(&z2zE34);
      goto finish_match_176;
    }
  case_177: ;
  finish_match_176: ;
    KILL(zoptionzIz8bzCbz9zK)(&z2zE31);
  }
  sail_string z3zE75;
  CREATE(sail_string)(&z3zE75);
  {
    sail_string zbase_str;
    CREATE(sail_string)(&zbase_str);
    COPY(sail_string)(&zbase_str, z2zE36.ztup0);
    sail_string ztop_str;
    CREATE(sail_string)(&ztop_str);
    COPY(sail_string)(&ztop_str, z2zE36.ztup1);
    bool zbounds_malformed;
    zbounds_malformed = z2zE36.ztup2;
    sail_string zlen_str;
    CREATE(sail_string)(&zlen_str);
    {
      uint64_t z2zE101;
      {
        int64_t z2zE99;
        z2zE99 = (zcap_len_width + INT64_C(3));
        int64_t z2zE100;
        z2zE100 = sailgen_getCapLength(zcap);
        {
          RECREATE(sail_int)(&zghz3464);
          CONVERT_OF(sail_int, mach_int)(&zghz3464, z2zE99);
          RECREATE(sail_int)(&zghz3465);
          CONVERT_OF(sail_int, mach_int)(&zghz3465, z2zE100);
          RECREATE(lbits)(&zghz3466);
          sailgen_to_bits_unsafe(&zghz3466, zghz3464, zghz3465);
          z2zE101 = CONVERT_OF(fbits, lbits)(zghz3466, true);
        }
      }
      {
        RECREATE(lbits)(&zghz3463);
        CONVERT_OF(lbits, fbits)(&zghz3463, z2zE101, UINT64_C(36) , true);
        string_of_lbits(&zlen_str, zghz3463);
      }
    }
    struct ztuple_z8z5stringzCz0z5boolz9 z2zE61;
    CREATE(ztuple_z8z5stringzCz0z5boolz9)(&z2zE61);
    {
      struct zoptionzIRArchPermszK z2zE37;
      CREATE(zoptionzIRArchPermszK)(&z2zE37);
      sailgen_getArchPerms(&z2zE37, zcap);
      {
        if (z2zE37.kind != Kind_zNonezIRArchPermszK) goto case_183;
        COPY(sail_string)(&((&z2zE61)->ztup0), "(malformed)");
        z2zE61.ztup1 = true;
        goto finish_match_181;
      }
    case_183: ;
      {
        /* complete */
        struct zArchPerms zghz3462;
        zghz3462 = z2zE37.variants.zSomezIRArchPermszK;
        sail_string z2zE60;
        CREATE(sail_string)(&z2zE60);
        {
          sail_string z2zE58;
          CREATE(sail_string)(&z2zE58);
          {
            bool z2zE38;
            z2zE38 = zghz3462.zR;
            if (z2zE38) {  COPY(sail_string)(&z2zE58, "R");  } else {  COPY(sail_string)(&z2zE58, "");  }
          }
          sail_string z2zE59;
          CREATE(sail_string)(&z2zE59);
          {
            sail_string z2zE56;
            CREATE(sail_string)(&z2zE56);
            {
              bool z2zE39;
              z2zE39 = zghz3462.zW;
              if (z2zE39) {  COPY(sail_string)(&z2zE56, "W");  } else {  COPY(sail_string)(&z2zE56, "");  }
            }
            sail_string z2zE57;
            CREATE(sail_string)(&z2zE57);
            {
              sail_string z2zE54;
              CREATE(sail_string)(&z2zE54);
              {
                bool z2zE40;
                z2zE40 = zghz3462.zC;
                if (z2zE40) {  COPY(sail_string)(&z2zE54, "C");  } else {  COPY(sail_string)(&z2zE54, "");  }
              }
              sail_string z2zE55;
              CREATE(sail_string)(&z2zE55);
              {
                sail_string z2zE52;
                CREATE(sail_string)(&z2zE52);
                {
                  bool z2zE41;
                  z2zE41 = zghz3462.zX;
                  if (z2zE41) {  COPY(sail_string)(&z2zE52, "X");  } else {  COPY(sail_string)(&z2zE52, "");  }
                }
                sail_string z2zE53;
                CREATE(sail_string)(&z2zE53);
                {
                  sail_string z2zE50;
                  CREATE(sail_string)(&z2zE50);
                  {
                    bool z2zE42;
                    z2zE42 = zghz3462.zLM;
                    if (z2zE42) {  COPY(sail_string)(&z2zE50, "Lm");  } else {  COPY(sail_string)(&z2zE50, "");  }
                  }
                  sail_string z2zE51;
                  CREATE(sail_string)(&z2zE51);
                  {
                    sail_string z2zE48;
                    CREATE(sail_string)(&z2zE48);
                    {
                      bool z2zE43;
                      z2zE43 = zghz3462.zASR;
                      if (z2zE43) {  COPY(sail_string)(&z2zE48, "Asr");  } else {  COPY(sail_string)(&z2zE48, "");  }
                    }
                    sail_string z2zE49;
                    CREATE(sail_string)(&z2zE49);
                    {
                      sail_string z2zE46;
                      CREATE(sail_string)(&z2zE46);
                      {
                        bool z2zE44;
                        z2zE44 = zghz3462.zSL;
                        if (z2zE44) {  COPY(sail_string)(&z2zE46, "Sl");  } else {  COPY(sail_string)(&z2zE46, "");  }
                      }
                      sail_string z2zE47;
                      CREATE(sail_string)(&z2zE47);
                      {
                        bool z2zE45;
                        z2zE45 = zghz3462.zEL;
                        if (z2zE45) {  COPY(sail_string)(&z2zE47, "El");  } else {  COPY(sail_string)(&z2zE47, "");  }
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
            concat_str(&z2zE59, z2zE56, z2zE57);
            KILL(sail_string)(&z2zE57);
            KILL(sail_string)(&z2zE56);
          }
          concat_str(&z2zE60, z2zE58, z2zE59);
          KILL(sail_string)(&z2zE59);
          KILL(sail_string)(&z2zE58);
        }
        COPY(sail_string)(&((&z2zE61)->ztup0), z2zE60);
        z2zE61.ztup1 = false;
        KILL(sail_string)(&z2zE60);
        goto finish_match_181;
      }
    case_182: ;
    finish_match_181: ;
      KILL(zoptionzIRArchPermszK)(&z2zE37);
    }
    sail_string z3zE81;
    CREATE(sail_string)(&z3zE81);
    {
      sail_string zarch_perms_str;
      CREATE(sail_string)(&zarch_perms_str);
      COPY(sail_string)(&zarch_perms_str, z2zE61.ztup0);
      bool zperms_malformed;
      zperms_malformed = z2zE61.ztup1;
      struct ztuple_z8z5stringzCz0z5boolz9 z2zE64;
      CREATE(ztuple_z8z5stringzCz0z5boolz9)(&z2zE64);
      {
        bool z2zE63;
        {
          bool z2zE62;
          z2zE62 = sailgen_capReservedValid(zcap);
          z2zE63 = sailgen_not(z2zE62);
        }
        if (z2zE63) {
          struct ztuple_z8z5stringzCz0z5boolz9 z3zE83;
          CREATE(ztuple_z8z5stringzCz0z5boolz9)(&z3zE83);
          COPY(sail_string)(&((&z3zE83)->ztup0), " (has non-zero reserved bits)");
          z3zE83.ztup1 = true;
          COPY(ztuple_z8z5stringzCz0z5boolz9)(&z2zE64, z3zE83);
          KILL(ztuple_z8z5stringzCz0z5boolz9)(&z3zE83);
        } else {
          struct ztuple_z8z5stringzCz0z5boolz9 z3zE82;
          CREATE(ztuple_z8z5stringzCz0z5boolz9)(&z3zE82);
          COPY(sail_string)(&((&z3zE82)->ztup0), "");
          z3zE82.ztup1 = false;
          COPY(ztuple_z8z5stringzCz0z5boolz9)(&z2zE64, z3zE82);
          KILL(ztuple_z8z5stringzCz0z5boolz9)(&z3zE82);
        }
      }
      sail_string z3zE84;
      CREATE(sail_string)(&z3zE84);
      {
        sail_string zres_str;
        CREATE(sail_string)(&zres_str);
        COPY(sail_string)(&zres_str, z2zE64.ztup0);
        bool zreserved_malformed;
        zreserved_malformed = z2zE64.ztup1;
        sail_string zraw_str;
        CREATE(sail_string)(&zraw_str);
        {
          bool z2zE96;
          {
            bool z3zE86;
            if (zbounds_malformed) {  z3zE86 = true;  } else {
              bool z3zE85;
              if (zperms_malformed) {  z3zE85 = true;  } else {  z3zE85 = zreserved_malformed;  }
              z3zE86 = z3zE85;
            }
            z2zE96 = z3zE86;
          }
          if (z2zE96) {
            sail_string z2zE98;
            CREATE(sail_string)(&z2zE98);
            {
              uint64_t z2zE97;
              z2zE97 = sailgen_capToMetadataBits(zcap);
              {
                RECREATE(lbits)(&zghz3461);
                CONVERT_OF(lbits, fbits)(&zghz3461, z2zE97, UINT64_C(32) , true);
                string_of_lbits(&z2zE98, zghz3461);
              }
            }
            concat_str(&zraw_str, " raw:", z2zE98);
            KILL(sail_string)(&z2zE98);
          } else {  COPY(sail_string)(&zraw_str, "");  }
        }
        sail_string zcheri_mode;
        CREATE(sail_string)(&zcheri_mode);
        {
          enum zExecutionMode z2zE95;
          z2zE95 = sailgen_getCapMode(zcap);
          {
            if ((zCapPtrMode != z2zE95)) goto case_190;
            COPY(sail_string)(&zcheri_mode, "CapPtrMode");
            goto finish_match_188;
          }
        case_190: ;
          {
            /* complete */
            COPY(sail_string)(&zcheri_mode, "Integer");
            goto finish_match_188;
          }
        case_189: ;
        finish_match_188: ;
        }
        sail_string z2zE94;
        CREATE(sail_string)(&z2zE94);
        {
          sail_string z2zE92;
          CREATE(sail_string)(&z2zE92);
          {
            bool z2zE65;
            z2zE65 = zcap.ztag;
            if (z2zE65) {  COPY(sail_string)(&z2zE92, "1");  } else {  COPY(sail_string)(&z2zE92, "0");  }
          }
          sail_string z2zE93;
          CREATE(sail_string)(&z2zE93);
          {
            sail_string z2zE91;
            CREATE(sail_string)(&z2zE91);
            {
              sail_string z2zE89;
              CREATE(sail_string)(&z2zE89);
              {
                uint64_t z2zE66;
                z2zE66 = zcap.zaddress;
                {
                  RECREATE(lbits)(&zghz3460);
                  CONVERT_OF(lbits, fbits)(&zghz3460, z2zE66, UINT64_C(32) , true);
                  string_of_lbits(&z2zE89, zghz3460);
                }
              }
              sail_string z2zE90;
              CREATE(sail_string)(&z2zE90);
              {
                sail_string z2zE88;
                CREATE(sail_string)(&z2zE88);
                {
                  sail_string z2zE87;
                  CREATE(sail_string)(&z2zE87);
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
                              sail_string z2zE80;
                              CREATE(sail_string)(&z2zE80);
                              {
                                bool z2zE67;
                                z2zE67 = zcap.zsealed;
                                if (z2zE67) {  COPY(sail_string)(&z2zE80, "1");  } else {
                                  COPY(sail_string)(&z2zE80, "0");
                                }
                              }
                              sail_string z2zE81;
                              CREATE(sail_string)(&z2zE81);
                              {
                                sail_string z2zE79;
                                CREATE(sail_string)(&z2zE79);
                                {
                                  sail_string z2zE78;
                                  CREATE(sail_string)(&z2zE78);
                                  {
                                    sail_string z2zE77;
                                    CREATE(sail_string)(&z2zE77);
                                    {
                                      sail_string z2zE75;
                                      CREATE(sail_string)(&z2zE75);
                                      {
                                        uint64_t z2zE68;
                                        z2zE68 = zcap.zsd_perms;
                                        {
                                          RECREATE(lbits)(&zghz3459);
                                          CONVERT_OF(lbits, fbits)(&zghz3459, z2zE68, UINT64_C(2) , true);
                                          string_of_lbits(&z2zE75, zghz3459);
                                        }
                                      }
                                      sail_string z2zE76;
                                      CREATE(sail_string)(&z2zE76);
                                      {
                                        sail_string z2zE74;
                                        CREATE(sail_string)(&z2zE74);
                                        {
                                          sail_string z2zE72;
                                          CREATE(sail_string)(&z2zE72);
                                          {
                                            uint64_t z2zE69;
                                            z2zE69 = zcap.zcl;
                                            {
                                              RECREATE(lbits)(&zghz3458);
                                              CONVERT_OF(lbits, fbits)(&zghz3458, z2zE69, UINT64_C(1) , true);
                                              string_of_lbits(&z2zE72, zghz3458);
                                            }
                                          }
                                          sail_string z2zE73;
                                          CREATE(sail_string)(&z2zE73);
                                          {
                                            sail_string z2zE71;
                                            CREATE(sail_string)(&z2zE71);
                                            {
                                              sail_string z2zE70;
                                              CREATE(sail_string)(&z2zE70);
                                              concat_str(&z2zE70, zraw_str, zres_str);
                                              concat_str(&z2zE71, zcheri_mode, z2zE70);
                                              KILL(sail_string)(&z2zE70);
                                            }
                                            concat_str(&z2zE73, " mode:", z2zE71);
                                            KILL(sail_string)(&z2zE71);
                                          }
                                          concat_str(&z2zE74, z2zE72, z2zE73);
                                          KILL(sail_string)(&z2zE73);
                                          KILL(sail_string)(&z2zE72);
                                        }
                                        concat_str(&z2zE76, " level:", z2zE74);
                                        KILL(sail_string)(&z2zE74);
                                      }
                                      concat_str(&z2zE77, z2zE75, z2zE76);
                                      KILL(sail_string)(&z2zE76);
                                      KILL(sail_string)(&z2zE75);
                                    }
                                    concat_str(&z2zE78, " sdperms:", z2zE77);
                                    KILL(sail_string)(&z2zE77);
                                  }
                                  concat_str(&z2zE79, zarch_perms_str, z2zE78);
                                  KILL(sail_string)(&z2zE78);
                                }
                                concat_str(&z2zE81, " perms:", z2zE79);
                                KILL(sail_string)(&z2zE79);
                              }
                              concat_str(&z2zE82, z2zE80, z2zE81);
                              KILL(sail_string)(&z2zE81);
                              KILL(sail_string)(&z2zE80);
                            }
                            concat_str(&z2zE83, " sealed:", z2zE82);
                            KILL(sail_string)(&z2zE82);
                          }
                          concat_str(&z2zE84, zlen_str, z2zE83);
                          KILL(sail_string)(&z2zE83);
                        }
                        concat_str(&z2zE85, " length:", z2zE84);
                        KILL(sail_string)(&z2zE84);
                      }
                      concat_str(&z2zE86, ztop_str, z2zE85);
                      KILL(sail_string)(&z2zE85);
                    }
                    concat_str(&z2zE87, " top:", z2zE86);
                    KILL(sail_string)(&z2zE86);
                  }
                  concat_str(&z2zE88, zbase_str, z2zE87);
                  KILL(sail_string)(&z2zE87);
                }
                concat_str(&z2zE90, " base:", z2zE88);
                KILL(sail_string)(&z2zE88);
              }
              concat_str(&z2zE91, z2zE89, z2zE90);
              KILL(sail_string)(&z2zE90);
              KILL(sail_string)(&z2zE89);
            }
            concat_str(&z2zE93, " address:", z2zE91);
            KILL(sail_string)(&z2zE91);
          }
          concat_str(&z2zE94, z2zE92, z2zE93);
          KILL(sail_string)(&z2zE93);
          KILL(sail_string)(&z2zE92);
        }
        concat_str(&z3zE84, "t:", z2zE94);
        KILL(sail_string)(&z2zE94);
        KILL(sail_string)(&zcheri_mode);
        KILL(sail_string)(&zraw_str);
        KILL(sail_string)(&zres_str);
        goto finish_match_186;
      }
    case_187: ;
      sail_match_failure("capToString");
    finish_match_186: ;
      COPY(sail_string)(&z3zE81, z3zE84);
      KILL(sail_string)(&z3zE84);
      KILL(ztuple_z8z5stringzCz0z5boolz9)(&z2zE64);
      KILL(sail_string)(&zarch_perms_str);
      goto finish_match_184;
    }
  case_185: ;
    sail_match_failure("capToString");
  finish_match_184: ;
    COPY(sail_string)(&z3zE75, z3zE81);
    KILL(sail_string)(&z3zE81);
    KILL(ztuple_z8z5stringzCz0z5boolz9)(&z2zE61);
    KILL(sail_string)(&zlen_str);
    KILL(sail_string)(&ztop_str);
    KILL(sail_string)(&zbase_str);
    goto finish_match_179;
  }
case_180: ;
  sail_match_failure("capToString");
finish_match_179: ;
  COPY(sail_string)((*(&z8zE115)), z3zE75);
  KILL(sail_string)(&z3zE75);
  KILL(ztuple_z8z5stringzCz0z5stringzCz0z5boolz9)(&z2zE36);
end_function_191: ;
  goto end_function_828;
end_block_exception_192: ;
  goto end_function_828;
end_function_828: ;
}



void finish_sailgen_capToString(void)
{
  KILL(lbits)(&zghz3471);
  KILL(lbits)(&zghz3470);
  KILL(lbits)(&zghz3469);
  KILL(sail_int)(&zghz3468);
  KILL(lbits)(&zghz3467);
  KILL(lbits)(&zghz3466);
  KILL(sail_int)(&zghz3465);
  KILL(sail_int)(&zghz3464);
  KILL(lbits)(&zghz3463);
  KILL(lbits)(&zghz3461);
  KILL(lbits)(&zghz3460);
  KILL(lbits)(&zghz3459);
  KILL(lbits)(&zghz3458);
}

struct zCapability zghz3472;
sail_int zghz3473;
lbits zghz3474;
lbits zghz3475;
sail_int zghz3476;
lbits zghz3477;

void startup_sailgen_getRepresentableAlignmentMask(void)
{

  CREATE(sail_int)(&zghz3473);
  CREATE(lbits)(&zghz3474);
  CREATE(lbits)(&zghz3475);
  CREATE(sail_int)(&zghz3476);
  CREATE(lbits)(&zghz3477);
}

uint64_t sailgen_getRepresentableAlignmentMask(uint64_t zlen)
{
  uint64_t z8zE116;
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z2zE25;
  {
    uint64_t z2zE24;
    z2zE24 = (UINT64_C(0b0) << 32) | zlen;
    z2zE25 = sailgen_setCapBounds(zinfinite_cap, UINT64_C(0x00000000), z2zE24);
  }
  uint64_t z3zE67;
  {
    bool z_exact;
    z_exact = z2zE25.ztup0;
    struct zCapability zghz3472;
    zghz3472 = z2zE25.ztup1;
    bool z2zE26;
    z2zE26 = zghz3472.zinternal_exponent;
    if (z2zE26) {
      int64_t ze;
      ze = zghz3472.zE;
      bool z2zE27;
      z2zE27 = (ze >= INT64_C(0));
      unit z3zE69;
      z3zE69 = sail_assert(z2zE27, "model/cheri/cheri_cap_common.sail:692.17-692.18");
      uint64_t z2zE30;
      {
        sbits z2zE29;
        {
          int64_t z2zE28;
          z2zE28 = (ze + zcap_xe_width);
          {
            RECREATE(sail_int)(&zghz3476);
            CONVERT_OF(sail_int, mach_int)(&zghz3476, z2zE28);
            RECREATE(lbits)(&zghz3477);
            sailgen_ones(&zghz3477, zghz3476);
            z2zE29 = CONVERT_OF(sbits, lbits)(zghz3477, true);
          }
        }
        {
          RECREATE(sail_int)(&zghz3473);
          CONVERT_OF(sail_int, mach_int)(&zghz3473, INT64_C(32));
          RECREATE(lbits)(&zghz3474);
          CONVERT_OF(lbits, sbits)(&zghz3474, z2zE29, true);
          RECREATE(lbits)(&zghz3475);
          sailgen_zzero_extend(&zghz3475, zghz3473, zghz3474);
          z2zE30 = CONVERT_OF(fbits, lbits)(zghz3475, true);
        }
      }
      z3zE67 = (~(z2zE30) & UINT64_C(0xFFFFFFFF));
    } else {  z3zE67 = UINT64_C(0xFFFFFFFF);  }
    goto finish_match_172;
  }
case_173: ;
  sail_match_failure("getRepresentableAlignmentMask");
finish_match_172: ;
  z8zE116 = z3zE67;
end_function_174: ;
  return z8zE116;
end_block_exception_175: ;

  return UINT64_C(0xdeadc0de);
}



void finish_sailgen_getRepresentableAlignmentMask(void)
{
  KILL(lbits)(&zghz3477);
  KILL(sail_int)(&zghz3476);
  KILL(lbits)(&zghz3475);
  KILL(lbits)(&zghz3474);
  KILL(sail_int)(&zghz3473);
}

uint64_t sailgen_getRepresentableLength(uint64_t zlen)
{
  uint64_t z8zE117;
  uint64_t zm;
  zm = sailgen_getRepresentableAlignmentMask(zlen);
  uint64_t z2zE23;
  {
    uint64_t z2zE22;
    z2zE22 = (~(zm) & UINT64_C(0xFFFFFFFF));
    z2zE23 = ((zlen + z2zE22) & UINT64_C(0xFFFFFFFF));
  }
  z8zE117 = (z2zE23 & zm);
end_function_170: ;
  return z8zE117;
end_block_exception_171: ;

  return UINT64_C(0xdeadc0de);
}

struct zCapability zghz3478;
struct zCapability zghz3479;
lbits zghz3480;
sail_int zghz3481;
sail_int zghz3482;
lbits zghz3483;
lbits zghz3484;

void startup_sailgen_doCSetBounds(void)
{


  CREATE(lbits)(&zghz3480);
  CREATE(sail_int)(&zghz3481);
  CREATE(sail_int)(&zghz3482);
  CREATE(lbits)(&zghz3483);
  CREATE(lbits)(&zghz3484);
}

struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 sailgen_doCSetBounds(struct zCapability zinput, uint64_t zreq_len)
{
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE118;
  uint64_t znewBase;
  znewBase = zinput.zaddress;
  uint64_t znewTop;
  {
    uint64_t z2zE21;
    {
      RECREATE(sail_int)(&zghz3482);
      CONVERT_OF(sail_int, mach_int)(&zghz3482, INT64_C(33));
      RECREATE(lbits)(&zghz3483);
      CONVERT_OF(lbits, fbits)(&zghz3483, znewBase, UINT64_C(32) , true);
      RECREATE(lbits)(&zghz3484);
      sailgen_zzero_extend(&zghz3484, zghz3482, zghz3483);
      z2zE21 = CONVERT_OF(fbits, lbits)(zghz3484, true);
    }
    znewTop = ((z2zE21 + zreq_len) & UINT64_C(0b111111111111111111111111111111111));
  }
  bool zinBounds;
  {
    int64_t z2zE20;
    {
      RECREATE(lbits)(&zghz3480);
      CONVERT_OF(lbits, fbits)(&zghz3480, zreq_len, UINT64_C(33) , true);
      RECREATE(sail_int)(&zghz3481);
      sail_unsigned(&zghz3481, zghz3480);
      z2zE20 = CONVERT_OF(mach_int, sail_int)(zghz3481);
    }
    zinBounds = sailgen_inCapBoundsNoWrap(zinput, znewBase, z2zE20);
  }
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z2zE14;
  z2zE14 = sailgen_setCapBounds(zinput, znewBase, znewTop);
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z3zE61;
  {
    bool zexact;
    zexact = z2zE14.ztup0;
    struct zCapability zghz3478;
    zghz3478 = z2zE14.ztup1;
    bool zcond;
    {
      bool z2zE19;
      z2zE19 = sailgen_not(zinBounds);
      bool z3zE64;
      if (z2zE19) {  z3zE64 = true;  } else {
        bool z2zE18;
        z2zE18 = sailgen_boundsMalformed(zghz3478);
        bool z3zE63;
        if (z2zE18) {  z3zE63 = true;  } else {
          bool z2zE17;
          {
            bool z2zE16;
            z2zE16 = sailgen_capReservedValid(zghz3478);
            z2zE17 = sailgen_not(z2zE16);
          }
          bool z3zE62;
          if (z2zE17) {  z3zE62 = true;  } else {  z3zE62 = sailgen_capIsSealed(zghz3478);  }
          z3zE63 = z3zE62;
        }
        z3zE64 = z3zE63;
      }
      zcond = z3zE64;
    }
    struct zCapability zghz3479;
    zghz3479 = sailgen_clearTagIf(zghz3478, zcond);
    struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z3zE65;
    z3zE65.ztup0 = zexact;
    z3zE65.ztup1 = zghz3479;
    z3zE61 = z3zE65;
    goto finish_match_166;
  }
case_167: ;
  sail_match_failure("doCSetBounds");
finish_match_166: ;
  z8zE118 = z3zE61;
end_function_168: ;
  return z8zE118;
end_block_exception_169: ;
  struct zCapability z8zE174 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_m = UINT64_C(0xdeadc0de), .zcl = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE173 = { .ztup0 = false, .ztup1 = z8zE174 };
  return z8zE173;
}



void finish_sailgen_doCSetBounds(void)
{
  KILL(lbits)(&zghz3484);
  KILL(lbits)(&zghz3483);
  KILL(sail_int)(&zghz3482);
  KILL(sail_int)(&zghz3481);
  KILL(lbits)(&zghz3480);
}

struct zCapability zghz3485;
struct zCapability zghz3486;
struct zCapability zghz3487;
struct zCapability zghz3488;
struct zCapability zghz3489;
struct zArchPerms zghz3490;

void startup_sailgen_main(void)
{






}

unit sailgen_main(unit z3zE55)
{
  unit z8zE119;
  zTestCap = znull_cap;
  unit z3zE56;
  z3zE56 = UNIT;
  struct zCapability zghz3485;
  zghz3485 = zinfinite_cap;
  struct zCapability zghz3486;
  {
    bool z2zE12;
    z2zE12 = zTestCap.ztag;
    uint64_t z2zE13;
    z2zE13 = (zTestAddr << 32) | zTestAddr;
    zghz3486 = sailgen_bitsToCap(z2zE12, z2zE13);
  }
  uint64_t zcap_bits;
  zcap_bits = sailgen_capToMetadataBits(zghz3486);
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z2zE7;
  z2zE7 = sailgen_doCSetBounds(zTestCap, zTestLen);
  unit z3zE57;
  {
    bool zexact;
    zexact = z2zE7.ztup0;
    struct zCapability zghz3487;
    zghz3487 = z2zE7.ztup1;
    struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z2zE8;
    z2zE8 = sailgen_setCapAddr(zTestCap, zTestAddr);
    unit z3zE58;
    {
      bool zrepresentable;
      zrepresentable = z2zE8.ztup0;
      struct zCapability zghz3488;
      zghz3488 = z2zE8.ztup1;
      struct zoptionzIz8bzCbz9zK zbounds_bits;
      CREATE(zoptionzIz8bzCbz9zK)(&zbounds_bits);
      sailgen_getCapBoundsBits(&zbounds_bits, zTestCap);
      struct zoptionzIz8izCiz9zK zbounds;
      CREATE(zoptionzIz8izCiz9zK)(&zbounds);
      sailgen_getCapBounds(&zbounds, zTestCap);
      enum zExecutionMode zmode;
      zmode = sailgen_getCapMode(zTestCap);
      sail_string zcap_str;
      CREATE(sail_string)(&zcap_str);
      sailgen_capToString(&zcap_str, zTestCap);
      struct zoptionzIz8RArchPermszCEExecutionModez5z9zK zperms_mode;
      CREATE(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(&zperms_mode);
      sailgen_getCapPermsAndMode(&zperms_mode, zTestCap);
      struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 zlegalizzed;
      {
        struct zArchPerms zghz3490;
        zghz3490 = sailgen_getArchPermsLegalizzed(zTestCap);
        enum zExecutionMode z2zE11;
        z2zE11 = sailgen_getCapMode(zTestCap);
        zlegalizzed = sailgen_legalizzePermsAndMode(zghz3490, z2zE11);
      }
      struct zCapability zghz3489;
      zghz3489 = sailgen_setCapPermsAndMode(zTestCap, zlegalizzed);
      bool zbm;
      zbm = sailgen_boundsMalformed(zTestCap);
      bool zpm;
      zpm = sailgen_permsMalformed(zTestCap);
      bool zrv;
      zrv = sailgen_capReservedValid(zTestCap);
      bool zap_valid;
      {
        uint64_t z2zE9;
        z2zE9 = zTestCap.zap_m;
        zap_valid = sailgen_ap_m_valid_bits(z2zE9);
      }
      uint64_t zlen;
      zlen = sailgen_getRepresentableLength(zTestAddr);
      uint64_t zmask;
      zmask = sailgen_getRepresentableAlignmentMask(zTestAddr);
      z3zE58 = UNIT;
      KILL(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(&zperms_mode);
      KILL(sail_string)(&zcap_str);
      KILL(zoptionzIz8izCiz9zK)(&zbounds);
      KILL(zoptionzIz8bzCbz9zK)(&zbounds_bits);
      goto finish_match_162;
    }
  case_163: ;
    sail_match_failure("main");
  finish_match_162: ;
    z3zE57 = z3zE58;
    goto finish_match_160;
  }
case_161: ;
  sail_match_failure("main");
finish_match_160: ;
  z8zE119 = z3zE57;
end_function_164: ;
  return z8zE119;
end_block_exception_165: ;

  return UNIT;
}



void finish_sailgen_main(void)
{
}

struct zCapability zghz3491;
sail_int zghz3492;

void startup_sailgen_initializze_registers(void)
{

  CREATE(sail_int)(&zghz3492);
}

unit sailgen_initializze_registers(unit z3zE50)
{
  unit z8zE120;
  struct zCapability zghz3491;
  zghz3491.zB = UINT64_C(0b0000000000);
  RECREATE(sail_int)(&zghz3492);
  CONVERT_OF(sail_int, mach_int)(&zghz3492, INT64_C(-7));
  zghz3491.zE = CONVERT_OF(mach_int, sail_int)(zghz3492);
  zghz3491.zT = UINT64_C(0b0000000000);
  zghz3491.zaddress = UINT64_C(0x00000000);
  zghz3491.zap_m = UINT64_C(0b00000);
  zghz3491.zcl = UINT64_C(0b0);
  zghz3491.zinternal_exponent = false;
  zghz3491.zreserved_0 = UINT64_C(0b00);
  zghz3491.zreserved_1 = UINT64_C(0b0);
  zghz3491.zsd_perms = UINT64_C(0b00);
  zghz3491.zsealed = false;
  zghz3491.ztag = false;
  zTestCap = zghz3491;
  unit z3zE54;
  z3zE54 = UNIT;
  zTestAddr = UINT64_C(0x00000000);
  unit z3zE53;
  z3zE53 = UNIT;
  zTestLen = UINT64_C(0b000000000000000000000000000000000);
  z8zE120 = UNIT;
end_function_158: ;
  return z8zE120;
end_block_exception_159: ;

  return UNIT;
}



void finish_sailgen_initializze_registers(void)
{    KILL(sail_int)(&zghz3492);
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
  startup_sailgen__update_EncMetadata_32_AP_M();
  startup_sailgen__update_EncMetadata_32_BE();
  startup_sailgen__update_EncMetadata_32_Bm();
  startup_sailgen__update_EncMetadata_32_CL();
  startup_sailgen__update_EncMetadata_32_CT();
  startup_sailgen__update_EncMetadata_32_EF();
  startup_sailgen__update_EncMetadata_32_L8();
  startup_sailgen__update_EncMetadata_32_SDP();
  startup_sailgen__update_EncMetadata_32_TE();
  startup_sailgen__update_EncMetadata_32_Tm();
  startup_sailgen__update_EncMetadata_32_reserved_0();
  startup_sailgen__update_EncMetadata_32_reserved_1();
  startup_sailgen_ap_m_encdec_32_forwards();
  startup_sailgen_ap_m_encdec_32_forwards_infallible();
  startup_sailgen_ap_m_encdec_32_backwards();
  startup_sailgen_ap_m_encdec_32_backwards_infallible();
  startup_sailgen_legalizzePermsAndMode_32();
  startup_sailgen_Mk_EncMetadata_64();
  startup_sailgen__update_EncMetadata_64_AP_M();
  startup_sailgen__update_EncMetadata_64_BE();
  startup_sailgen__update_EncMetadata_64_Bm();
  startup_sailgen__update_EncMetadata_64_CL();
  startup_sailgen__update_EncMetadata_64_CT();
  startup_sailgen__update_EncMetadata_64_EF();
  startup_sailgen__update_EncMetadata_64_SDP();
  startup_sailgen__update_EncMetadata_64_TE();
  startup_sailgen__update_EncMetadata_64_Tm();
  startup_sailgen__update_EncMetadata_64_reserved_0();
  startup_sailgen__update_EncMetadata_64_reserved_1();
  startup_sailgen_ap_m_encdec_64_forwards();
  startup_sailgen_ap_m_encdec_64_forwards_infallible();
  startup_sailgen_legalizzePermsAndMode_64();
  startup_sailgen_dec_EncMetadata();
  startup_sailgen_enc_EncMetadata();
  startup_sailgen_ap_m_encode();
  startup_sailgen_setMetadataL8();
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
  sailgen_initializze_registers(UNIT);
}

void model_fini(void)
{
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
  finish_sailgen__update_EncMetadata_32_AP_M();
  finish_sailgen__update_EncMetadata_32_BE();
  finish_sailgen__update_EncMetadata_32_Bm();
  finish_sailgen__update_EncMetadata_32_CL();
  finish_sailgen__update_EncMetadata_32_CT();
  finish_sailgen__update_EncMetadata_32_EF();
  finish_sailgen__update_EncMetadata_32_L8();
  finish_sailgen__update_EncMetadata_32_SDP();
  finish_sailgen__update_EncMetadata_32_TE();
  finish_sailgen__update_EncMetadata_32_Tm();
  finish_sailgen__update_EncMetadata_32_reserved_0();
  finish_sailgen__update_EncMetadata_32_reserved_1();
  finish_sailgen_ap_m_encdec_32_forwards();
  finish_sailgen_ap_m_encdec_32_forwards_infallible();
  finish_sailgen_ap_m_encdec_32_backwards();
  finish_sailgen_ap_m_encdec_32_backwards_infallible();
  finish_sailgen_legalizzePermsAndMode_32();
  finish_sailgen_Mk_EncMetadata_64();
  finish_sailgen__update_EncMetadata_64_AP_M();
  finish_sailgen__update_EncMetadata_64_BE();
  finish_sailgen__update_EncMetadata_64_Bm();
  finish_sailgen__update_EncMetadata_64_CL();
  finish_sailgen__update_EncMetadata_64_CT();
  finish_sailgen__update_EncMetadata_64_EF();
  finish_sailgen__update_EncMetadata_64_SDP();
  finish_sailgen__update_EncMetadata_64_TE();
  finish_sailgen__update_EncMetadata_64_Tm();
  finish_sailgen__update_EncMetadata_64_reserved_0();
  finish_sailgen__update_EncMetadata_64_reserved_1();
  finish_sailgen_ap_m_encdec_64_forwards();
  finish_sailgen_ap_m_encdec_64_forwards_infallible();
  finish_sailgen_legalizzePermsAndMode_64();
  finish_sailgen_dec_EncMetadata();
  finish_sailgen_enc_EncMetadata();
  finish_sailgen_ap_m_encode();
  finish_sailgen_setMetadataL8();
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
