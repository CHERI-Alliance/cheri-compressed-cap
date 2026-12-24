#include "sail.h"
#include "sail_config.h"
#include "rts.h"
#include "elf.h"
#ifdef __cplusplus
extern "C" {
#endif
void (*sail_rts_set_coverage_file)(const char *) = NULL;
#include "sail_compression_128r093.h"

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


sail_int zcap_max_len;


sail_int zcap_max_addr;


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
  goto end_function_839;
end_block_exception_823: ;
  goto end_function_839;
end_function_839: ;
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
  goto end_function_838;
end_block_exception_819: ;
  goto end_function_838;
end_function_838: ;
}

void sailgen_zzeros(lbits *z8zE5, sail_int zn)
{
  zeros((*(&z8zE5)), zn);
end_function_816: ;
  goto end_function_837;
end_block_exception_817: ;
  goto end_function_837;
end_function_837: ;
}

void sailgen_ones(lbits *z8zE6, sail_int zn)
{
  sailgen_sail_ones((*(&z8zE6)), zn);
end_function_814: ;
  goto end_function_836;
end_block_exception_815: ;
  goto end_function_836;
end_function_836: ;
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
    if (!(z3zE1027)) {  goto case_806;  }
    z3zE1025 = UINT64_C(0b1);
    goto finish_match_804;
  }
case_806: ;
  {
    bool zuz3331;
    zuz3331 = zargz3;
    bool z3zE1026;
    z3zE1026 = eq_bool(zuz3331, false);
    if (!(z3zE1026)) {  goto case_805;  }
    z3zE1025 = UINT64_C(0b0);
    goto finish_match_804;
  }
case_805: ;
finish_match_804: ;
  z8zE7 = z3zE1025;
end_function_807: ;
  return z8zE7;
end_block_exception_808: ;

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
    if (!(z3zE1030)) {  goto case_811;  }
    z3zE1028 = UINT64_C(0b1);
    goto finish_match_809;
  }
case_811: ;
  {
    bool zuz3332;
    zuz3332 = zargz3;
    bool z3zE1029;
    z3zE1029 = eq_bool(zuz3332, false);
    if (!(z3zE1029)) {  goto case_810;  }
    z3zE1028 = UINT64_C(0b0);
    goto finish_match_809;
  }
case_810: ;
finish_match_809: ;
  z8zE8 = z3zE1028;
end_function_812: ;
  return z8zE8;
end_block_exception_813: ;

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
    if (!(z3zE1021)) {  goto case_796;  }
    z3zE1019 = true;
    goto finish_match_794;
  }
case_796: ;
  {
    z3zE1019 = false;
    goto finish_match_794;
  }
case_795: ;
finish_match_794: ;
  z8zE9 = z3zE1019;
end_function_797: ;
  return z8zE9;
end_block_exception_798: ;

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
    if (!(z3zE1024)) {  goto case_801;  }
    z3zE1022 = true;
    goto finish_match_799;
  }
case_801: ;
  {
    z3zE1022 = false;
    goto finish_match_799;
  }
case_800: ;
finish_match_799: ;
  z8zE10 = z3zE1022;
end_function_802: ;
  return z8zE10;
end_block_exception_803: ;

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
    if (!(z3zE1018)) {  goto case_791;  }
    z3zE1015 = true;
    goto finish_match_788;
  }
case_791: ;
  {
    uint64_t zuz3330;
    zuz3330 = zargz3;
    bool z3zE1017;
    z3zE1017 = (zuz3330 == UINT64_C(0b0));
    if (!(z3zE1017)) {  goto case_790;  }
    z3zE1015 = true;
    goto finish_match_788;
  }
case_790: ;
  {
    z3zE1015 = false;
    goto finish_match_788;
  }
case_789: ;
finish_match_788: ;
  z8zE11 = z3zE1015;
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
  goto end_function_835;
end_block_exception_787: ;
  goto end_function_835;
end_function_835: ;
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
  goto end_function_834;
end_block_exception_785: ;
  goto end_function_834;
end_function_834: ;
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

uint64_t sailgen_execution_mode_encdec_forwards(enum zExecutionMode zargz3)
{
  uint64_t z8zE16;
  uint64_t z3zE1009;
  {
    if ((zIntPtrMode != zargz3)) goto case_772;
    z3zE1009 = UINT64_C(0b1);
    goto finish_match_770;
  }
case_772: ;
  {
    /* complete */
    z3zE1009 = UINT64_C(0b0);
    goto finish_match_770;
  }
case_771: ;
finish_match_770: ;
  z8zE16 = z3zE1009;
end_function_773: ;
  return z8zE16;
end_block_exception_774: ;

  return UINT64_C(0);
}

uint64_t sailgen_execution_mode_encdec_forwards_infallible(enum zExecutionMode zargz3)
{
  uint64_t z8zE17;
  uint64_t z3zE1012;
  {
    if ((zIntPtrMode != zargz3)) goto case_777;
    z3zE1012 = UINT64_C(0b1);
    goto finish_match_775;
  }
case_777: ;
  {
    /* complete */
    z3zE1012 = UINT64_C(0b0);
    goto finish_match_775;
  }
case_776: ;
finish_match_775: ;
  z8zE17 = z3zE1012;
end_function_778: ;
  return z8zE17;
end_block_exception_779: ;

  return UINT64_C(0);
}

enum zExecutionMode sailgen_execution_mode_encdec_backwards(uint64_t zargz3)
{
  enum zExecutionMode z8zE18;
  enum zExecutionMode z3zE1003;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE1005;
    z3zE1005 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE1005)) {  goto case_762;  }
    z3zE1003 = zIntPtrMode;
    goto finish_match_760;
  }
case_762: ;
  {
    z3zE1003 = zCapPtrMode;
    goto finish_match_760;
  }
case_761: ;
finish_match_760: ;
  z8zE18 = z3zE1003;
end_function_763: ;
  return z8zE18;
end_block_exception_764: ;

  return ((enum zExecutionMode)0);
}

enum zExecutionMode sailgen_execution_mode_encdec_backwards_infallible(uint64_t zargz3)
{
  enum zExecutionMode z8zE19;
  enum zExecutionMode z3zE1006;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE1008;
    z3zE1008 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE1008)) {  goto case_767;  }
    z3zE1006 = zIntPtrMode;
    goto finish_match_765;
  }
case_767: ;
  {
    z3zE1006 = zCapPtrMode;
    goto finish_match_765;
  }
case_766: ;
finish_match_765: ;
  z8zE19 = z3zE1006;
end_function_768: ;
  return z8zE19;
end_block_exception_769: ;

  return ((enum zExecutionMode)0);
}

bool sailgen_execution_mode_encdec_forwards_matches(enum zExecutionMode zargz3)
{
  bool z8zE20;
  bool z3zE999;
  {
    if ((zIntPtrMode != zargz3)) goto case_757;
    z3zE999 = true;
    goto finish_match_754;
  }
case_757: ;
  {
    if ((zCapPtrMode != zargz3)) goto case_756;
    z3zE999 = true;
    goto finish_match_754;
  }
case_756: ;
  {
    z3zE999 = false;
    goto finish_match_754;
  }
case_755: ;
finish_match_754: ;
  z8zE20 = z3zE999;
end_function_758: ;
  return z8zE20;
end_block_exception_759: ;

  return false;
}

bool sailgen_execution_mode_encdec_backwards_matches(uint64_t zargz3)
{
  bool z8zE21;
  bool z3zE995;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE998;
    z3zE998 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE998)) {  goto case_751;  }
    z3zE995 = true;
    goto finish_match_748;
  }
case_751: ;
  {
    uint64_t zuz3329;
    zuz3329 = zargz3;
    bool z3zE997;
    z3zE997 = (zuz3329 == UINT64_C(0b0));
    if (!(z3zE997)) {  goto case_750;  }
    z3zE995 = true;
    goto finish_match_748;
  }
case_750: ;
  {
    z3zE995 = false;
    goto finish_match_748;
  }
case_749: ;
finish_match_748: ;
  z8zE21 = z3zE995;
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
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE868;
  {
    uint64_t zp0z3;
    zp0z3 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zp1z3;
    zp1z3 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE701;
    z2zE701 = (zp1z3 == UINT64_C(0b000));
    bool z3zE921;
    if (z2zE701) {  z3zE921 = (zp0z3 == UINT64_C(0b00));  } else {  z3zE921 = false;  }
    bool z3zE924;
    z3zE924 = z3zE921;
    if (!(z3zE924)) {  goto case_678;  }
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
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE923;
    z3zE923.ztup0 = zghz3106;
    z3zE923.ztup1 = z2zE700;
    z3zE868 = z3zE923;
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
    bool z3zE917;
    if (z2zE703) {  z3zE917 = (zuz3271 == UINT64_C(0b00));  } else {  z3zE917 = false;  }
    bool z3zE920;
    z3zE920 = z3zE917;
    if (!(z3zE920)) {  goto case_677;  }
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
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE919;
    z3zE919.ztup0 = zghz3105;
    z3zE919.ztup1 = z2zE702;
    z3zE868 = z3zE919;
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
    bool z3zE913;
    if (z2zE705) {  z3zE913 = (zuz3273 == UINT64_C(0b00));  } else {  z3zE913 = false;  }
    bool z3zE916;
    z3zE916 = z3zE913;
    if (!(z3zE916)) {  goto case_676;  }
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
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE915;
    z3zE915.ztup0 = zghz3104;
    z3zE915.ztup1 = z2zE704;
    z3zE868 = z3zE915;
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
    bool z3zE909;
    if (z2zE707) {  z3zE909 = (zuz3275 == UINT64_C(0b00));  } else {  z3zE909 = false;  }
    bool z3zE912;
    z3zE912 = z3zE909;
    if (!(z3zE912)) {  goto case_675;  }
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
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE911;
    z3zE911.ztup0 = zghz3103;
    z3zE911.ztup1 = z2zE706;
    z3zE868 = z3zE911;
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
    bool z3zE905;
    if (z2zE709) {  z3zE905 = (zuz3277 == UINT64_C(0b01));  } else {  z3zE905 = false;  }
    bool z3zE908;
    z3zE908 = z3zE905;
    if (!(z3zE908)) {  goto case_674;  }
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
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE907;
    z3zE907.ztup0 = zghz3102;
    z3zE907.ztup1 = z2zE708;
    z3zE868 = z3zE907;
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
    bool z3zE901;
    if (z2zE711) {  z3zE901 = (zuz3279 == UINT64_C(0b01));  } else {  z3zE901 = false;  }
    bool z3zE904;
    z3zE904 = z3zE901;
    if (!(z3zE904)) {  goto case_673;  }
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
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE903;
    z3zE903.ztup0 = zghz3101;
    z3zE903.ztup1 = z2zE710;
    z3zE868 = z3zE903;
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
    bool z3zE897;
    if (z2zE713) {  z3zE897 = (zuz3282 == UINT64_C(0b01));  } else {  z3zE897 = false;  }
    bool z3zE900;
    z3zE900 = z3zE897;
    if (!(z3zE900)) {  goto case_672;  }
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
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE899;
    z3zE899.ztup0 = zghz3100;
    z3zE899.ztup1 = z2zE712;
    z3zE868 = z3zE899;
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
    bool z3zE893;
    if (z2zE715) {  z3zE893 = (zuz3285 == UINT64_C(0b01));  } else {  z3zE893 = false;  }
    bool z3zE896;
    z3zE896 = z3zE893;
    if (!(z3zE896)) {  goto case_671;  }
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
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE895;
    z3zE895.ztup0 = zghz399;
    z3zE895.ztup1 = z2zE714;
    z3zE868 = z3zE895;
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
    bool z3zE889;
    if (z2zE717) {  z3zE889 = (zuz3288 == UINT64_C(0b10));  } else {  z3zE889 = false;  }
    bool z3zE892;
    z3zE892 = z3zE889;
    if (!(z3zE892)) {  goto case_670;  }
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
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE891;
    z3zE891.ztup0 = zghz398;
    z3zE891.ztup1 = z2zE716;
    z3zE868 = z3zE891;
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
    bool z3zE885;
    if (z2zE719) {  z3zE885 = (zuz3290 == UINT64_C(0b10));  } else {  z3zE885 = false;  }
    bool z3zE888;
    z3zE888 = z3zE885;
    if (!(z3zE888)) {  goto case_669;  }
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
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE887;
    z3zE887.ztup0 = zghz397;
    z3zE887.ztup1 = z2zE718;
    z3zE868 = z3zE887;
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
    bool z3zE881;
    if (z2zE721) {  z3zE881 = (zuz3292 == UINT64_C(0b10));  } else {  z3zE881 = false;  }
    bool z3zE884;
    z3zE884 = z3zE881;
    if (!(z3zE884)) {  goto case_668;  }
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
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE883;
    z3zE883.ztup0 = zghz396;
    z3zE883.ztup1 = z2zE720;
    z3zE868 = z3zE883;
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
    bool z3zE877;
    if (z2zE723) {  z3zE877 = (zuz3294 == UINT64_C(0b11));  } else {  z3zE877 = false;  }
    bool z3zE880;
    z3zE880 = z3zE877;
    if (!(z3zE880)) {  goto case_667;  }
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
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE879;
    z3zE879.ztup0 = zghz395;
    z3zE879.ztup1 = z2zE722;
    z3zE868 = z3zE879;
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
    bool z3zE873;
    if (z2zE725) {  z3zE873 = (zuz3296 == UINT64_C(0b11));  } else {  z3zE873 = false;  }
    bool z3zE876;
    z3zE876 = z3zE873;
    if (!(z3zE876)) {  goto case_666;  }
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
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE875;
    z3zE875.ztup0 = zghz394;
    z3zE875.ztup1 = z2zE724;
    z3zE868 = z3zE875;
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
    bool z3zE869;
    if (z2zE727) {  z3zE869 = (zuz3298 == UINT64_C(0b11));  } else {  z3zE869 = false;  }
    bool z3zE872;
    z3zE872 = z3zE869;
    if (!(z3zE872)) {  goto case_665;  }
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
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE871;
    z3zE871.ztup0 = zghz393;
    z3zE871.ztup1 = z2zE726;
    z3zE868 = z3zE871;
    goto finish_match_664;
  }
case_665: ;
  sail_match_failure("ap_m_encdec_32_forwards");
finish_match_664: ;
  z8zE47 = z3zE868;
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
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE925;
  {
    uint64_t zp0z3;
    zp0z3 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zp1z3;
    zp1z3 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE701;
    z2zE701 = (zp1z3 == UINT64_C(0b000));
    bool z3zE978;
    if (z2zE701) {  z3zE978 = (zp0z3 == UINT64_C(0b00));  } else {  z3zE978 = false;  }
    bool z3zE981;
    z3zE981 = z3zE978;
    if (!(z3zE981)) {  goto case_695;  }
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
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE980;
    z3zE980.ztup0 = zghz3120;
    z3zE980.ztup1 = z2zE700;
    z3zE925 = z3zE980;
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
    bool z3zE974;
    if (z2zE703) {  z3zE974 = (zuz3300 == UINT64_C(0b00));  } else {  z3zE974 = false;  }
    bool z3zE977;
    z3zE977 = z3zE974;
    if (!(z3zE977)) {  goto case_694;  }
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
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE976;
    z3zE976.ztup0 = zghz3119;
    z3zE976.ztup1 = z2zE702;
    z3zE925 = z3zE976;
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
    bool z3zE970;
    if (z2zE705) {  z3zE970 = (zuz3302 == UINT64_C(0b00));  } else {  z3zE970 = false;  }
    bool z3zE973;
    z3zE973 = z3zE970;
    if (!(z3zE973)) {  goto case_693;  }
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
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE972;
    z3zE972.ztup0 = zghz3118;
    z3zE972.ztup1 = z2zE704;
    z3zE925 = z3zE972;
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
    bool z3zE966;
    if (z2zE707) {  z3zE966 = (zuz3304 == UINT64_C(0b00));  } else {  z3zE966 = false;  }
    bool z3zE969;
    z3zE969 = z3zE966;
    if (!(z3zE969)) {  goto case_692;  }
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
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE968;
    z3zE968.ztup0 = zghz3117;
    z3zE968.ztup1 = z2zE706;
    z3zE925 = z3zE968;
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
    bool z3zE962;
    if (z2zE709) {  z3zE962 = (zuz3306 == UINT64_C(0b01));  } else {  z3zE962 = false;  }
    bool z3zE965;
    z3zE965 = z3zE962;
    if (!(z3zE965)) {  goto case_691;  }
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
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE964;
    z3zE964.ztup0 = zghz3116;
    z3zE964.ztup1 = z2zE708;
    z3zE925 = z3zE964;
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
    bool z3zE958;
    if (z2zE711) {  z3zE958 = (zuz3308 == UINT64_C(0b01));  } else {  z3zE958 = false;  }
    bool z3zE961;
    z3zE961 = z3zE958;
    if (!(z3zE961)) {  goto case_690;  }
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
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE960;
    z3zE960.ztup0 = zghz3115;
    z3zE960.ztup1 = z2zE710;
    z3zE925 = z3zE960;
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
    bool z3zE954;
    if (z2zE713) {  z3zE954 = (zuz3311 == UINT64_C(0b01));  } else {  z3zE954 = false;  }
    bool z3zE957;
    z3zE957 = z3zE954;
    if (!(z3zE957)) {  goto case_689;  }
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
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE956;
    z3zE956.ztup0 = zghz3114;
    z3zE956.ztup1 = z2zE712;
    z3zE925 = z3zE956;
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
    bool z3zE950;
    if (z2zE715) {  z3zE950 = (zuz3314 == UINT64_C(0b01));  } else {  z3zE950 = false;  }
    bool z3zE953;
    z3zE953 = z3zE950;
    if (!(z3zE953)) {  goto case_688;  }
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
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE952;
    z3zE952.ztup0 = zghz3113;
    z3zE952.ztup1 = z2zE714;
    z3zE925 = z3zE952;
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
    bool z3zE946;
    if (z2zE717) {  z3zE946 = (zuz3317 == UINT64_C(0b10));  } else {  z3zE946 = false;  }
    bool z3zE949;
    z3zE949 = z3zE946;
    if (!(z3zE949)) {  goto case_687;  }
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
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE948;
    z3zE948.ztup0 = zghz3112;
    z3zE948.ztup1 = z2zE716;
    z3zE925 = z3zE948;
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
    bool z3zE942;
    if (z2zE719) {  z3zE942 = (zuz3319 == UINT64_C(0b10));  } else {  z3zE942 = false;  }
    bool z3zE945;
    z3zE945 = z3zE942;
    if (!(z3zE945)) {  goto case_686;  }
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
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE944;
    z3zE944.ztup0 = zghz3111;
    z3zE944.ztup1 = z2zE718;
    z3zE925 = z3zE944;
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
    bool z3zE938;
    if (z2zE721) {  z3zE938 = (zuz3321 == UINT64_C(0b10));  } else {  z3zE938 = false;  }
    bool z3zE941;
    z3zE941 = z3zE938;
    if (!(z3zE941)) {  goto case_685;  }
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
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE940;
    z3zE940.ztup0 = zghz3110;
    z3zE940.ztup1 = z2zE720;
    z3zE925 = z3zE940;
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
    bool z3zE934;
    if (z2zE723) {  z3zE934 = (zuz3323 == UINT64_C(0b11));  } else {  z3zE934 = false;  }
    bool z3zE937;
    z3zE937 = z3zE934;
    if (!(z3zE937)) {  goto case_684;  }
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
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE936;
    z3zE936.ztup0 = zghz3109;
    z3zE936.ztup1 = z2zE722;
    z3zE925 = z3zE936;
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
    bool z3zE930;
    if (z2zE725) {  z3zE930 = (zuz3325 == UINT64_C(0b11));  } else {  z3zE930 = false;  }
    bool z3zE933;
    z3zE933 = z3zE930;
    if (!(z3zE933)) {  goto case_683;  }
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
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE932;
    z3zE932.ztup0 = zghz3108;
    z3zE932.ztup1 = z2zE724;
    z3zE925 = z3zE932;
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
    bool z3zE926;
    if (z2zE727) {  z3zE926 = (zuz3327 == UINT64_C(0b11));  } else {  z3zE926 = false;  }
    bool z3zE929;
    z3zE929 = z3zE926;
    if (!(z3zE929)) {  goto case_682;  }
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
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE928;
    z3zE928.ztup0 = zghz3107;
    z3zE928.ztup1 = z2zE726;
    z3zE925 = z3zE928;
    goto finish_match_681;
  }
case_682: ;
finish_match_681: ;
  z8zE48 = z3zE925;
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
                    bool z3zE396;
                    if (z2zE549) {  z3zE396 = eq_bool(zp7z3, false);  } else {  z3zE396 = false;  }
                    z2zE550 = z3zE396;
                  }
                  bool z3zE397;
                  if (z2zE550) {  z3zE397 = eq_bool(zp6z3, false);  } else {  z3zE397 = false;  }
                  z2zE551 = z3zE397;
                }
                bool z3zE398;
                if (z2zE551) {  z3zE398 = eq_bool(zp5z3, false);  } else {  z3zE398 = false;  }
                z2zE552 = z3zE398;
              }
              bool z3zE399;
              if (z2zE552) {  z3zE399 = eq_bool(zp4z3, false);  } else {  z3zE399 = false;  }
              z2zE553 = z3zE399;
            }
            bool z3zE400;
            if (z2zE553) {  z3zE400 = eq_bool(zp3z3, false);  } else {  z3zE400 = false;  }
            z2zE554 = z3zE400;
          }
          bool z3zE401;
          if (z2zE554) {  z3zE401 = eq_bool(zp2z3, false);  } else {  z3zE401 = false;  }
          z2zE555 = z3zE401;
        }
        bool z3zE402;
        if (z2zE555) {  z3zE402 = eq_bool(zp1z3, false);  } else {  z3zE402 = false;  }
        z2zE556 = z3zE402;
      }
      bool z3zE403;
      if (z2zE556) {  z3zE403 = eq_bool(zp0z3, false);  } else {  z3zE403 = false;  }
      bool z3zE407;
      z3zE407 = z3zE403;
      if (!(z3zE407)) {  goto case_412;  }
      uint64_t z2zE548;
      z2zE548 = sailgen_execution_mode_encdec_forwards_infallible(zmapping0z3);
      {
        uint64_t z1zE35;
        z1zE35 = z2zE548;
        bool z3zE406;
        z3zE406 = (z1zE35 == UINT64_C(0b0));
        if (!(z3zE406)) {  goto case_415;  }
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
  uint64_t z3zE408;
  {
    if (z2zE557.kind != Kind_zSomezIbzK) goto case_534;
    uint64_t zresult;
    zresult = CONVERT_OF(fbits, lbits)(z2zE557.variants.zSomezIbzK, true);
    z3zE408 = zresult;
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
                      bool z3zE411;
                      if (z2zE559) {  z3zE411 = eq_bool(zuz338, false);  } else {  z3zE411 = false;  }
                      z2zE560 = z3zE411;
                    }
                    bool z3zE412;
                    if (z2zE560) {  z3zE412 = eq_bool(zuz337, false);  } else {  z3zE412 = false;  }
                    z2zE561 = z3zE412;
                  }
                  bool z3zE413;
                  if (z2zE561) {  z3zE413 = eq_bool(zuz336, false);  } else {  z3zE413 = false;  }
                  z2zE562 = z3zE413;
                }
                bool z3zE414;
                if (z2zE562) {  z3zE414 = eq_bool(zuz335, false);  } else {  z3zE414 = false;  }
                z2zE563 = z3zE414;
              }
              bool z3zE415;
              if (z2zE563) {  z3zE415 = eq_bool(zuz334, false);  } else {  z3zE415 = false;  }
              z2zE564 = z3zE415;
            }
            bool z3zE416;
            if (z2zE564) {  z3zE416 = eq_bool(zuz333, false);  } else {  z3zE416 = false;  }
            z2zE565 = z3zE416;
          }
          bool z3zE417;
          if (z2zE565) {  z3zE417 = eq_bool(zuz332, false);  } else {  z3zE417 = false;  }
          z2zE566 = z3zE417;
        }
        bool z3zE418;
        if (z2zE566) {  z3zE418 = eq_bool(zuz331, true);  } else {  z3zE418 = false;  }
        bool z3zE422;
        z3zE422 = z3zE418;
        if (!(z3zE422)) {  goto case_420;  }
        uint64_t z2zE558;
        z2zE558 = sailgen_execution_mode_encdec_forwards_infallible(zmapping1z3);
        {
          uint64_t z1zE34;
          z1zE34 = z2zE558;
          bool z3zE421;
          z3zE421 = (z1zE34 == UINT64_C(0b0));
          if (!(z3zE421)) {  goto case_423;  }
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
    uint64_t z3zE423;
    {
      if (z2zE567.kind != Kind_zSomezIbzK) goto case_533;
      uint64_t zuz339;
      zuz339 = CONVERT_OF(fbits, lbits)(z2zE567.variants.zSomezIbzK, true);
      z3zE423 = zuz339;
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
                        bool z3zE426;
                        if (z2zE569) {  z3zE426 = eq_bool(zuz347, false);  } else {  z3zE426 = false;  }
                        z2zE570 = z3zE426;
                      }
                      bool z3zE427;
                      if (z2zE570) {  z3zE427 = eq_bool(zuz346, false);  } else {  z3zE427 = false;  }
                      z2zE571 = z3zE427;
                    }
                    bool z3zE428;
                    if (z2zE571) {  z3zE428 = eq_bool(zuz345, false);  } else {  z3zE428 = false;  }
                    z2zE572 = z3zE428;
                  }
                  bool z3zE429;
                  if (z2zE572) {  z3zE429 = eq_bool(zuz344, false);  } else {  z3zE429 = false;  }
                  z2zE573 = z3zE429;
                }
                bool z3zE430;
                if (z2zE573) {  z3zE430 = eq_bool(zuz343, false);  } else {  z3zE430 = false;  }
                z2zE574 = z3zE430;
              }
              bool z3zE431;
              if (z2zE574) {  z3zE431 = eq_bool(zuz342, false);  } else {  z3zE431 = false;  }
              z2zE575 = z3zE431;
            }
            bool z3zE432;
            if (z2zE575) {  z3zE432 = eq_bool(zuz341, true);  } else {  z3zE432 = false;  }
            z2zE576 = z3zE432;
          }
          bool z3zE433;
          if (z2zE576) {  z3zE433 = eq_bool(zuz340, false);  } else {  z3zE433 = false;  }
          bool z3zE437;
          z3zE437 = z3zE433;
          if (!(z3zE437)) {  goto case_428;  }
          uint64_t z2zE568;
          z2zE568 = sailgen_execution_mode_encdec_forwards_infallible(zmapping2z3);
          {
            uint64_t z1zE33;
            z1zE33 = z2zE568;
            bool z3zE436;
            z3zE436 = (z1zE33 == UINT64_C(0b0));
            if (!(z3zE436)) {  goto case_431;  }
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
      uint64_t z3zE438;
      {
        if (z2zE577.kind != Kind_zSomezIbzK) goto case_532;
        uint64_t zuz348;
        zuz348 = CONVERT_OF(fbits, lbits)(z2zE577.variants.zSomezIbzK, true);
        z3zE438 = zuz348;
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
                          bool z3zE441;
                          if (z2zE579) {  z3zE441 = eq_bool(zuz356, false);  } else {  z3zE441 = false;  }
                          z2zE580 = z3zE441;
                        }
                        bool z3zE442;
                        if (z2zE580) {  z3zE442 = eq_bool(zuz355, false);  } else {  z3zE442 = false;  }
                        z2zE581 = z3zE442;
                      }
                      bool z3zE443;
                      if (z2zE581) {  z3zE443 = eq_bool(zuz354, false);  } else {  z3zE443 = false;  }
                      z2zE582 = z3zE443;
                    }
                    bool z3zE444;
                    if (z2zE582) {  z3zE444 = eq_bool(zuz353, false);  } else {  z3zE444 = false;  }
                    z2zE583 = z3zE444;
                  }
                  bool z3zE445;
                  if (z2zE583) {  z3zE445 = eq_bool(zuz352, false);  } else {  z3zE445 = false;  }
                  z2zE584 = z3zE445;
                }
                bool z3zE446;
                if (z2zE584) {  z3zE446 = eq_bool(zuz351, false);  } else {  z3zE446 = false;  }
                z2zE585 = z3zE446;
              }
              bool z3zE447;
              if (z2zE585) {  z3zE447 = eq_bool(zuz350, true);  } else {  z3zE447 = false;  }
              z2zE586 = z3zE447;
            }
            bool z3zE448;
            if (z2zE586) {  z3zE448 = eq_bool(zuz349, true);  } else {  z3zE448 = false;  }
            bool z3zE452;
            z3zE452 = z3zE448;
            if (!(z3zE452)) {  goto case_436;  }
            uint64_t z2zE578;
            z2zE578 = sailgen_execution_mode_encdec_forwards_infallible(zmapping3z3);
            {
              uint64_t z1zE32;
              z1zE32 = z2zE578;
              bool z3zE451;
              z3zE451 = (z1zE32 == UINT64_C(0b0));
              if (!(z3zE451)) {  goto case_439;  }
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
        uint64_t z3zE453;
        {
          if (z2zE587.kind != Kind_zSomezIbzK) goto case_531;
          uint64_t zuz357;
          zuz357 = CONVERT_OF(fbits, lbits)(z2zE587.variants.zSomezIbzK, true);
          z3zE453 = zuz357;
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
                            bool z3zE456;
                            if (z2zE592) {  z3zE456 = eq_bool(zuz365, true);  } else {  z3zE456 = false;  }
                            z2zE593 = z3zE456;
                          }
                          bool z3zE457;
                          if (z2zE593) {  z3zE457 = eq_bool(zuz364, true);  } else {  z3zE457 = false;  }
                          z2zE594 = z3zE457;
                        }
                        bool z3zE458;
                        if (z2zE594) {  z3zE458 = eq_bool(zuz363, true);  } else {  z3zE458 = false;  }
                        z2zE595 = z3zE458;
                      }
                      bool z3zE459;
                      if (z2zE595) {  z3zE459 = eq_bool(zuz362, true);  } else {  z3zE459 = false;  }
                      z2zE596 = z3zE459;
                    }
                    bool z3zE460;
                    if (z2zE596) {  z3zE460 = eq_bool(zuz361, true);  } else {  z3zE460 = false;  }
                    z2zE597 = z3zE460;
                  }
                  bool z3zE461;
                  if (z2zE597) {  z3zE461 = eq_bool(zuz360, true);  } else {  z3zE461 = false;  }
                  z2zE598 = z3zE461;
                }
                bool z3zE462;
                if (z2zE598) {  z3zE462 = eq_bool(zuz359, true);  } else {  z3zE462 = false;  }
                z2zE599 = z3zE462;
              }
              bool z3zE463;
              if (z2zE599) {  z3zE463 = eq_bool(zuz358, true);  } else {  z3zE463 = false;  }
              bool z3zE467;
              z3zE467 = z3zE463;
              if (!(z3zE467)) {  goto case_444;  }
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
          uint64_t z3zE468;
          {
            if (z2zE600.kind != Kind_zSomezIbzK) goto case_530;
            uint64_t zuz366;
            zuz366 = CONVERT_OF(fbits, lbits)(z2zE600.variants.zSomezIbzK, true);
            z3zE468 = zuz366;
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
                              bool z3zE471;
                              if (z2zE605) {  z3zE471 = eq_bool(zuz374, false);  } else {  z3zE471 = false;  }
                              z2zE606 = z3zE471;
                            }
                            bool z3zE472;
                            if (z2zE606) {  z3zE472 = eq_bool(zuz373, true);  } else {  z3zE472 = false;  }
                            z2zE607 = z3zE472;
                          }
                          bool z3zE473;
                          if (z2zE607) {  z3zE473 = eq_bool(zuz372, true);  } else {  z3zE473 = false;  }
                          z2zE608 = z3zE473;
                        }
                        bool z3zE474;
                        if (z2zE608) {  z3zE474 = eq_bool(zuz371, true);  } else {  z3zE474 = false;  }
                        z2zE609 = z3zE474;
                      }
                      bool z3zE475;
                      if (z2zE609) {  z3zE475 = eq_bool(zuz370, true);  } else {  z3zE475 = false;  }
                      z2zE610 = z3zE475;
                    }
                    bool z3zE476;
                    if (z2zE610) {  z3zE476 = eq_bool(zuz369, true);  } else {  z3zE476 = false;  }
                    z2zE611 = z3zE476;
                  }
                  bool z3zE477;
                  if (z2zE611) {  z3zE477 = eq_bool(zuz368, false);  } else {  z3zE477 = false;  }
                  z2zE612 = z3zE477;
                }
                bool z3zE478;
                if (z2zE612) {  z3zE478 = eq_bool(zuz367, true);  } else {  z3zE478 = false;  }
                bool z3zE482;
                z3zE482 = z3zE478;
                if (!(z3zE482)) {  goto case_452;  }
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
            uint64_t z3zE483;
            {
              if (z2zE613.kind != Kind_zSomezIbzK) goto case_529;
              uint64_t zuz376;
              zuz376 = CONVERT_OF(fbits, lbits)(z2zE613.variants.zSomezIbzK, true);
              z3zE483 = zuz376;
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
                                bool z3zE486;
                                if (z2zE618) {  z3zE486 = eq_bool(zuz384, false);  } else {  z3zE486 = false;  }
                                z2zE619 = z3zE486;
                              }
                              bool z3zE487;
                              if (z2zE619) {  z3zE487 = eq_bool(zuz383, true);  } else {  z3zE487 = false;  }
                              z2zE620 = z3zE487;
                            }
                            bool z3zE488;
                            if (z2zE620) {  z3zE488 = eq_bool(zuz382, true);  } else {  z3zE488 = false;  }
                            z2zE621 = z3zE488;
                          }
                          bool z3zE489;
                          if (z2zE621) {  z3zE489 = eq_bool(zuz381, true);  } else {  z3zE489 = false;  }
                          z2zE622 = z3zE489;
                        }
                        bool z3zE490;
                        if (z2zE622) {  z3zE490 = eq_bool(zuz380, true);  } else {  z3zE490 = false;  }
                        z2zE623 = z3zE490;
                      }
                      bool z3zE491;
                      if (z2zE623) {  z3zE491 = eq_bool(zuz379, true);  } else {  z3zE491 = false;  }
                      z2zE624 = z3zE491;
                    }
                    bool z3zE492;
                    if (z2zE624) {  z3zE492 = eq_bool(zuz378, true);  } else {  z3zE492 = false;  }
                    z2zE625 = z3zE492;
                  }
                  bool z3zE493;
                  if (z2zE625) {  z3zE493 = eq_bool(zuz377, true);  } else {  z3zE493 = false;  }
                  bool z3zE497;
                  z3zE497 = z3zE493;
                  if (!(z3zE497)) {  goto case_460;  }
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
              uint64_t z3zE498;
              {
                if (z2zE626.kind != Kind_zSomezIbzK) goto case_528;
                uint64_t zuz386;
                zuz386 = CONVERT_OF(fbits, lbits)(z2zE626.variants.zSomezIbzK, true);
                z3zE498 = zuz386;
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
                                  bool z3zE501;
                                  if (z2zE631) {  z3zE501 = eq_bool(zuz394, false);  } else {  z3zE501 = false;  }
                                  z2zE632 = z3zE501;
                                }
                                bool z3zE502;
                                if (z2zE632) {  z3zE502 = eq_bool(zuz393, true);  } else {  z3zE502 = false;  }
                                z2zE633 = z3zE502;
                              }
                              bool z3zE503;
                              if (z2zE633) {  z3zE503 = eq_bool(zuz392, false);  } else {  z3zE503 = false;  }
                              z2zE634 = z3zE503;
                            }
                            bool z3zE504;
                            if (z2zE634) {  z3zE504 = eq_bool(zuz391, false);  } else {  z3zE504 = false;  }
                            z2zE635 = z3zE504;
                          }
                          bool z3zE505;
                          if (z2zE635) {  z3zE505 = eq_bool(zuz390, false);  } else {  z3zE505 = false;  }
                          z2zE636 = z3zE505;
                        }
                        bool z3zE506;
                        if (z2zE636) {  z3zE506 = eq_bool(zuz389, false);  } else {  z3zE506 = false;  }
                        z2zE637 = z3zE506;
                      }
                      bool z3zE507;
                      if (z2zE637) {  z3zE507 = eq_bool(zuz388, true);  } else {  z3zE507 = false;  }
                      z2zE638 = z3zE507;
                    }
                    bool z3zE508;
                    if (z2zE638) {  z3zE508 = eq_bool(zuz387, true);  } else {  z3zE508 = false;  }
                    bool z3zE512;
                    z3zE512 = z3zE508;
                    if (!(z3zE512)) {  goto case_468;  }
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
                uint64_t z3zE513;
                {
                  if (z2zE639.kind != Kind_zSomezIbzK) goto case_527;
                  uint64_t zuz396;
                  zuz396 = CONVERT_OF(fbits, lbits)(z2zE639.variants.zSomezIbzK, true);
                  z3zE513 = zuz396;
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
                                    bool z3zE516;
                                    if (z2zE641) {  z3zE516 = eq_bool(zuz3104, false);  } else {  z3zE516 = false;  }
                                    z2zE642 = z3zE516;
                                  }
                                  bool z3zE517;
                                  if (z2zE642) {  z3zE517 = eq_bool(zuz3103, false);  } else {  z3zE517 = false;  }
                                  z2zE643 = z3zE517;
                                }
                                bool z3zE518;
                                if (z2zE643) {  z3zE518 = eq_bool(zuz3102, false);  } else {  z3zE518 = false;  }
                                z2zE644 = z3zE518;
                              }
                              bool z3zE519;
                              if (z2zE644) {  z3zE519 = eq_bool(zuz3101, false);  } else {  z3zE519 = false;  }
                              z2zE645 = z3zE519;
                            }
                            bool z3zE520;
                            if (z2zE645) {  z3zE520 = eq_bool(zuz3100, false);  } else {  z3zE520 = false;  }
                            z2zE646 = z3zE520;
                          }
                          bool z3zE521;
                          if (z2zE646) {  z3zE521 = eq_bool(zuz399, true);  } else {  z3zE521 = false;  }
                          z2zE647 = z3zE521;
                        }
                        bool z3zE522;
                        if (z2zE647) {  z3zE522 = eq_bool(zuz398, false);  } else {  z3zE522 = false;  }
                        z2zE648 = z3zE522;
                      }
                      bool z3zE523;
                      if (z2zE648) {  z3zE523 = eq_bool(zuz397, true);  } else {  z3zE523 = false;  }
                      bool z3zE527;
                      z3zE527 = z3zE523;
                      if (!(z3zE527)) {  goto case_476;  }
                      uint64_t z2zE640;
                      z2zE640 = sailgen_execution_mode_encdec_forwards_infallible(zmapping8z3);
                      {
                        uint64_t z1zE31;
                        z1zE31 = z2zE640;
                        bool z3zE526;
                        z3zE526 = (z1zE31 == UINT64_C(0b0));
                        if (!(z3zE526)) {  goto case_479;  }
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
                  uint64_t z3zE528;
                  {
                    if (z2zE649.kind != Kind_zSomezIbzK) goto case_526;
                    uint64_t zuz3105;
                    zuz3105 = CONVERT_OF(fbits, lbits)(z2zE649.variants.zSomezIbzK, true);
                    z3zE528 = zuz3105;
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
                                      bool z3zE531;
                                      if (z2zE651) {  z3zE531 = eq_bool(zuz3113, false);  } else {  z3zE531 = false;  }
                                      z2zE652 = z3zE531;
                                    }
                                    bool z3zE532;
                                    if (z2zE652) {  z3zE532 = eq_bool(zuz3112, false);  } else {  z3zE532 = false;  }
                                    z2zE653 = z3zE532;
                                  }
                                  bool z3zE533;
                                  if (z2zE653) {  z3zE533 = eq_bool(zuz3111, true);  } else {  z3zE533 = false;  }
                                  z2zE654 = z3zE533;
                                }
                                bool z3zE534;
                                if (z2zE654) {  z3zE534 = eq_bool(zuz3110, false);  } else {  z3zE534 = false;  }
                                z2zE655 = z3zE534;
                              }
                              bool z3zE535;
                              if (z2zE655) {  z3zE535 = eq_bool(zuz3109, true);  } else {  z3zE535 = false;  }
                              z2zE656 = z3zE535;
                            }
                            bool z3zE536;
                            if (z2zE656) {  z3zE536 = eq_bool(zuz3108, true);  } else {  z3zE536 = false;  }
                            z2zE657 = z3zE536;
                          }
                          bool z3zE537;
                          if (z2zE657) {  z3zE537 = eq_bool(zuz3107, true);  } else {  z3zE537 = false;  }
                          z2zE658 = z3zE537;
                        }
                        bool z3zE538;
                        if (z2zE658) {  z3zE538 = eq_bool(zuz3106, true);  } else {  z3zE538 = false;  }
                        bool z3zE542;
                        z3zE542 = z3zE538;
                        if (!(z3zE542)) {  goto case_484;  }
                        uint64_t z2zE650;
                        z2zE650 = sailgen_execution_mode_encdec_forwards_infallible(zmapping9z3);
                        {
                          uint64_t z1zE30;
                          z1zE30 = z2zE650;
                          bool z3zE541;
                          z3zE541 = (z1zE30 == UINT64_C(0b0));
                          if (!(z3zE541)) {  goto case_487;  }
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
                    uint64_t z3zE543;
                    {
                      if (z2zE659.kind != Kind_zSomezIbzK) goto case_525;
                      uint64_t zuz3114;
                      zuz3114 = CONVERT_OF(fbits, lbits)(z2zE659.variants.zSomezIbzK, true);
                      z3zE543 = zuz3114;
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
                                        bool z3zE546;
                                        if (z2zE661) {  z3zE546 = eq_bool(zuz3122, false);  } else {
                                          z3zE546 = false;
                                        }
                                        z2zE662 = z3zE546;
                                      }
                                      bool z3zE547;
                                      if (z2zE662) {  z3zE547 = eq_bool(zuz3121, false);  } else {  z3zE547 = false;  }
                                      z2zE663 = z3zE547;
                                    }
                                    bool z3zE548;
                                    if (z2zE663) {  z3zE548 = eq_bool(zuz3120, false);  } else {  z3zE548 = false;  }
                                    z2zE664 = z3zE548;
                                  }
                                  bool z3zE549;
                                  if (z2zE664) {  z3zE549 = eq_bool(zuz3119, false);  } else {  z3zE549 = false;  }
                                  z2zE665 = z3zE549;
                                }
                                bool z3zE550;
                                if (z2zE665) {  z3zE550 = eq_bool(zuz3118, true);  } else {  z3zE550 = false;  }
                                z2zE666 = z3zE550;
                              }
                              bool z3zE551;
                              if (z2zE666) {  z3zE551 = eq_bool(zuz3117, true);  } else {  z3zE551 = false;  }
                              z2zE667 = z3zE551;
                            }
                            bool z3zE552;
                            if (z2zE667) {  z3zE552 = eq_bool(zuz3116, true);  } else {  z3zE552 = false;  }
                            z2zE668 = z3zE552;
                          }
                          bool z3zE553;
                          if (z2zE668) {  z3zE553 = eq_bool(zuz3115, true);  } else {  z3zE553 = false;  }
                          bool z3zE557;
                          z3zE557 = z3zE553;
                          if (!(z3zE557)) {  goto case_492;  }
                          uint64_t z2zE660;
                          z2zE660 = sailgen_execution_mode_encdec_forwards_infallible(zmapping10z3);
                          {
                            uint64_t z1zE29;
                            z1zE29 = z2zE660;
                            bool z3zE556;
                            z3zE556 = (z1zE29 == UINT64_C(0b0));
                            if (!(z3zE556)) {  goto case_495;  }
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
                      uint64_t z3zE558;
                      {
                        if (z2zE669.kind != Kind_zSomezIbzK) goto case_524;
                        uint64_t zuz3123;
                        zuz3123 = CONVERT_OF(fbits, lbits)(z2zE669.variants.zSomezIbzK, true);
                        z3zE558 = zuz3123;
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
                                          bool z3zE561;
                                          if (z2zE671) {  z3zE561 = eq_bool(zuz3131, false);  } else {
                                            z3zE561 = false;
                                          }
                                          z2zE672 = z3zE561;
                                        }
                                        bool z3zE562;
                                        if (z2zE672) {  z3zE562 = eq_bool(zuz3130, false);  } else {
                                          z3zE562 = false;
                                        }
                                        z2zE673 = z3zE562;
                                      }
                                      bool z3zE563;
                                      if (z2zE673) {  z3zE563 = eq_bool(zuz3129, false);  } else {  z3zE563 = false;  }
                                      z2zE674 = z3zE563;
                                    }
                                    bool z3zE564;
                                    if (z2zE674) {  z3zE564 = eq_bool(zuz3128, true);  } else {  z3zE564 = false;  }
                                    z2zE675 = z3zE564;
                                  }
                                  bool z3zE565;
                                  if (z2zE675) {  z3zE565 = eq_bool(zuz3127, true);  } else {  z3zE565 = false;  }
                                  z2zE676 = z3zE565;
                                }
                                bool z3zE566;
                                if (z2zE676) {  z3zE566 = eq_bool(zuz3126, true);  } else {  z3zE566 = false;  }
                                z2zE677 = z3zE566;
                              }
                              bool z3zE567;
                              if (z2zE677) {  z3zE567 = eq_bool(zuz3125, false);  } else {  z3zE567 = false;  }
                              z2zE678 = z3zE567;
                            }
                            bool z3zE568;
                            if (z2zE678) {  z3zE568 = eq_bool(zuz3124, true);  } else {  z3zE568 = false;  }
                            bool z3zE572;
                            z3zE572 = z3zE568;
                            if (!(z3zE572)) {  goto case_500;  }
                            uint64_t z2zE670;
                            z2zE670 = sailgen_execution_mode_encdec_forwards_infallible(zmapping11z3);
                            {
                              uint64_t z1zE28;
                              z1zE28 = z2zE670;
                              bool z3zE571;
                              z3zE571 = (z1zE28 == UINT64_C(0b0));
                              if (!(z3zE571)) {  goto case_503;  }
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
                        uint64_t z3zE573;
                        {
                          if (z2zE679.kind != Kind_zSomezIbzK) goto case_523;
                          uint64_t zuz3132;
                          zuz3132 = CONVERT_OF(fbits, lbits)(z2zE679.variants.zSomezIbzK, true);
                          z3zE573 = zuz3132;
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
                                            bool z3zE576;
                                            if (z2zE681) {  z3zE576 = eq_bool(zuz3140, false);  } else {
                                              z3zE576 = false;
                                            }
                                            z2zE682 = z3zE576;
                                          }
                                          bool z3zE577;
                                          if (z2zE682) {  z3zE577 = eq_bool(zuz3139, false);  } else {
                                            z3zE577 = false;
                                          }
                                          z2zE683 = z3zE577;
                                        }
                                        bool z3zE578;
                                        if (z2zE683) {  z3zE578 = eq_bool(zuz3138, true);  } else {  z3zE578 = false;  }
                                        z2zE684 = z3zE578;
                                      }
                                      bool z3zE579;
                                      if (z2zE684) {  z3zE579 = eq_bool(zuz3137, true);  } else {  z3zE579 = false;  }
                                      z2zE685 = z3zE579;
                                    }
                                    bool z3zE580;
                                    if (z2zE685) {  z3zE580 = eq_bool(zuz3136, true);  } else {  z3zE580 = false;  }
                                    z2zE686 = z3zE580;
                                  }
                                  bool z3zE581;
                                  if (z2zE686) {  z3zE581 = eq_bool(zuz3135, true);  } else {  z3zE581 = false;  }
                                  z2zE687 = z3zE581;
                                }
                                bool z3zE582;
                                if (z2zE687) {  z3zE582 = eq_bool(zuz3134, true);  } else {  z3zE582 = false;  }
                                z2zE688 = z3zE582;
                              }
                              bool z3zE583;
                              if (z2zE688) {  z3zE583 = eq_bool(zuz3133, true);  } else {  z3zE583 = false;  }
                              bool z3zE587;
                              z3zE587 = z3zE583;
                              if (!(z3zE587)) {  goto case_508;  }
                              uint64_t z2zE680;
                              z2zE680 = sailgen_execution_mode_encdec_forwards_infallible(zmapping12z3);
                              {
                                uint64_t z1zE27;
                                z1zE27 = z2zE680;
                                bool z3zE586;
                                z3zE586 = (z1zE27 == UINT64_C(0b0));
                                if (!(z3zE586)) {  goto case_511;  }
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
                          uint64_t z3zE588;
                          {
                            if (z2zE689.kind != Kind_zSomezIbzK) goto case_522;
                            uint64_t zuz3141;
                            zuz3141 = CONVERT_OF(fbits, lbits)(z2zE689.variants.zSomezIbzK, true);
                            z3zE588 = zuz3141;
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
                                              bool z3zE591;
                                              if (z2zE691) {  z3zE591 = eq_bool(zuz3149, false);  } else {
                                                z3zE591 = false;
                                              }
                                              z2zE692 = z3zE591;
                                            }
                                            bool z3zE592;
                                            if (z2zE692) {  z3zE592 = eq_bool(zuz3148, false);  } else {
                                              z3zE592 = false;
                                            }
                                            z2zE693 = z3zE592;
                                          }
                                          bool z3zE593;
                                          if (z2zE693) {  z3zE593 = eq_bool(zuz3147, false);  } else {
                                            z3zE593 = false;
                                          }
                                          z2zE694 = z3zE593;
                                        }
                                        bool z3zE594;
                                        if (z2zE694) {  z3zE594 = eq_bool(zuz3146, true);  } else {  z3zE594 = false;  }
                                        z2zE695 = z3zE594;
                                      }
                                      bool z3zE595;
                                      if (z2zE695) {  z3zE595 = eq_bool(zuz3145, true);  } else {  z3zE595 = false;  }
                                      z2zE696 = z3zE595;
                                    }
                                    bool z3zE596;
                                    if (z2zE696) {  z3zE596 = eq_bool(zuz3144, true);  } else {  z3zE596 = false;  }
                                    z2zE697 = z3zE596;
                                  }
                                  bool z3zE597;
                                  if (z2zE697) {  z3zE597 = eq_bool(zuz3143, true);  } else {  z3zE597 = false;  }
                                  z2zE698 = z3zE597;
                                }
                                bool z3zE598;
                                if (z2zE698) {  z3zE598 = eq_bool(zuz3142, true);  } else {  z3zE598 = false;  }
                                bool z3zE602;
                                z3zE602 = z3zE598;
                                if (!(z3zE602)) {  goto case_516;  }
                                uint64_t z2zE690;
                                z2zE690 = sailgen_execution_mode_encdec_forwards_infallible(zmapping13z3);
                                {
                                  uint64_t z1zE26;
                                  z1zE26 = z2zE690;
                                  bool z3zE601;
                                  z3zE601 = (z1zE26 == UINT64_C(0b0));
                                  if (!(z3zE601)) {  goto case_519;  }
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
                            uint64_t z3zE603;
                            {
                              if (z2zE699.kind != Kind_zSomezIbzK) goto case_521;
                              uint64_t zuz3150;
                              zuz3150 = CONVERT_OF(fbits, lbits)(z2zE699.variants.zSomezIbzK, true);
                              z3zE603 = zuz3150;
                              goto finish_match_520;
                            }
                          case_521: ;
                            sail_match_failure("ap_m_encdec_32_backwards");
                          finish_match_520: ;
                            z3zE588 = z3zE603;
                            KILL(zoptionzIbzK)(&z2zE699);
                            goto finish_match_512;
                          }
                        case_513: ;
                        finish_match_512: ;
                          z3zE573 = z3zE588;
                          KILL(zoptionzIbzK)(&z2zE689);
                          goto finish_match_504;
                        }
                      case_505: ;
                      finish_match_504: ;
                        z3zE558 = z3zE573;
                        KILL(zoptionzIbzK)(&z2zE679);
                        goto finish_match_496;
                      }
                    case_497: ;
                    finish_match_496: ;
                      z3zE543 = z3zE558;
                      KILL(zoptionzIbzK)(&z2zE669);
                      goto finish_match_488;
                    }
                  case_489: ;
                  finish_match_488: ;
                    z3zE528 = z3zE543;
                    KILL(zoptionzIbzK)(&z2zE659);
                    goto finish_match_480;
                  }
                case_481: ;
                finish_match_480: ;
                  z3zE513 = z3zE528;
                  KILL(zoptionzIbzK)(&z2zE649);
                  goto finish_match_472;
                }
              case_473: ;
              finish_match_472: ;
                z3zE498 = z3zE513;
                KILL(zoptionzIbzK)(&z2zE639);
                goto finish_match_464;
              }
            case_465: ;
            finish_match_464: ;
              z3zE483 = z3zE498;
              KILL(zoptionzIbzK)(&z2zE626);
              goto finish_match_456;
            }
          case_457: ;
          finish_match_456: ;
            z3zE468 = z3zE483;
            KILL(zoptionzIbzK)(&z2zE613);
            goto finish_match_448;
          }
        case_449: ;
        finish_match_448: ;
          z3zE453 = z3zE468;
          KILL(zoptionzIbzK)(&z2zE600);
          goto finish_match_440;
        }
      case_441: ;
      finish_match_440: ;
        z3zE438 = z3zE453;
        KILL(zoptionzIbzK)(&z2zE587);
        goto finish_match_432;
      }
    case_433: ;
    finish_match_432: ;
      z3zE423 = z3zE438;
      KILL(zoptionzIbzK)(&z2zE577);
      goto finish_match_424;
    }
  case_425: ;
  finish_match_424: ;
    z3zE408 = z3zE423;
    KILL(zoptionzIbzK)(&z2zE567);
    goto finish_match_416;
  }
case_417: ;
finish_match_416: ;
  z8zE49 = z3zE408;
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
                    bool z3zE633;
                    if (z2zE549) {  z3zE633 = eq_bool(zp7z3, false);  } else {  z3zE633 = false;  }
                    z2zE550 = z3zE633;
                  }
                  bool z3zE634;
                  if (z2zE550) {  z3zE634 = eq_bool(zp6z3, false);  } else {  z3zE634 = false;  }
                  z2zE551 = z3zE634;
                }
                bool z3zE635;
                if (z2zE551) {  z3zE635 = eq_bool(zp5z3, false);  } else {  z3zE635 = false;  }
                z2zE552 = z3zE635;
              }
              bool z3zE636;
              if (z2zE552) {  z3zE636 = eq_bool(zp4z3, false);  } else {  z3zE636 = false;  }
              z2zE553 = z3zE636;
            }
            bool z3zE637;
            if (z2zE553) {  z3zE637 = eq_bool(zp3z3, false);  } else {  z3zE637 = false;  }
            z2zE554 = z3zE637;
          }
          bool z3zE638;
          if (z2zE554) {  z3zE638 = eq_bool(zp2z3, false);  } else {  z3zE638 = false;  }
          z2zE555 = z3zE638;
        }
        bool z3zE639;
        if (z2zE555) {  z3zE639 = eq_bool(zp1z3, false);  } else {  z3zE639 = false;  }
        z2zE556 = z3zE639;
      }
      bool z3zE640;
      if (z2zE556) {  z3zE640 = eq_bool(zp0z3, false);  } else {  z3zE640 = false;  }
      bool z3zE644;
      z3zE644 = z3zE640;
      if (!(z3zE644)) {  goto case_539;  }
      uint64_t z2zE548;
      z2zE548 = sailgen_execution_mode_encdec_forwards_infallible(zmapping0z3);
      {
        uint64_t z1zE35;
        z1zE35 = z2zE548;
        bool z3zE643;
        z3zE643 = (z1zE35 == UINT64_C(0b0));
        if (!(z3zE643)) {  goto case_542;  }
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
  uint64_t z3zE645;
  {
    if (z2zE557.kind != Kind_zSomezIbzK) goto case_661;
    uint64_t zresult;
    zresult = CONVERT_OF(fbits, lbits)(z2zE557.variants.zSomezIbzK, true);
    z3zE645 = zresult;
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
                      bool z3zE648;
                      if (z2zE559) {  z3zE648 = eq_bool(zuz3158, false);  } else {  z3zE648 = false;  }
                      z2zE560 = z3zE648;
                    }
                    bool z3zE649;
                    if (z2zE560) {  z3zE649 = eq_bool(zuz3157, false);  } else {  z3zE649 = false;  }
                    z2zE561 = z3zE649;
                  }
                  bool z3zE650;
                  if (z2zE561) {  z3zE650 = eq_bool(zuz3156, false);  } else {  z3zE650 = false;  }
                  z2zE562 = z3zE650;
                }
                bool z3zE651;
                if (z2zE562) {  z3zE651 = eq_bool(zuz3155, false);  } else {  z3zE651 = false;  }
                z2zE563 = z3zE651;
              }
              bool z3zE652;
              if (z2zE563) {  z3zE652 = eq_bool(zuz3154, false);  } else {  z3zE652 = false;  }
              z2zE564 = z3zE652;
            }
            bool z3zE653;
            if (z2zE564) {  z3zE653 = eq_bool(zuz3153, false);  } else {  z3zE653 = false;  }
            z2zE565 = z3zE653;
          }
          bool z3zE654;
          if (z2zE565) {  z3zE654 = eq_bool(zuz3152, false);  } else {  z3zE654 = false;  }
          z2zE566 = z3zE654;
        }
        bool z3zE655;
        if (z2zE566) {  z3zE655 = eq_bool(zuz3151, true);  } else {  z3zE655 = false;  }
        bool z3zE659;
        z3zE659 = z3zE655;
        if (!(z3zE659)) {  goto case_547;  }
        uint64_t z2zE558;
        z2zE558 = sailgen_execution_mode_encdec_forwards_infallible(zmapping1z3);
        {
          uint64_t z1zE34;
          z1zE34 = z2zE558;
          bool z3zE658;
          z3zE658 = (z1zE34 == UINT64_C(0b0));
          if (!(z3zE658)) {  goto case_550;  }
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
    uint64_t z3zE660;
    {
      if (z2zE567.kind != Kind_zSomezIbzK) goto case_660;
      uint64_t zuz3159;
      zuz3159 = CONVERT_OF(fbits, lbits)(z2zE567.variants.zSomezIbzK, true);
      z3zE660 = zuz3159;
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
                        bool z3zE663;
                        if (z2zE569) {  z3zE663 = eq_bool(zuz3167, false);  } else {  z3zE663 = false;  }
                        z2zE570 = z3zE663;
                      }
                      bool z3zE664;
                      if (z2zE570) {  z3zE664 = eq_bool(zuz3166, false);  } else {  z3zE664 = false;  }
                      z2zE571 = z3zE664;
                    }
                    bool z3zE665;
                    if (z2zE571) {  z3zE665 = eq_bool(zuz3165, false);  } else {  z3zE665 = false;  }
                    z2zE572 = z3zE665;
                  }
                  bool z3zE666;
                  if (z2zE572) {  z3zE666 = eq_bool(zuz3164, false);  } else {  z3zE666 = false;  }
                  z2zE573 = z3zE666;
                }
                bool z3zE667;
                if (z2zE573) {  z3zE667 = eq_bool(zuz3163, false);  } else {  z3zE667 = false;  }
                z2zE574 = z3zE667;
              }
              bool z3zE668;
              if (z2zE574) {  z3zE668 = eq_bool(zuz3162, false);  } else {  z3zE668 = false;  }
              z2zE575 = z3zE668;
            }
            bool z3zE669;
            if (z2zE575) {  z3zE669 = eq_bool(zuz3161, true);  } else {  z3zE669 = false;  }
            z2zE576 = z3zE669;
          }
          bool z3zE670;
          if (z2zE576) {  z3zE670 = eq_bool(zuz3160, false);  } else {  z3zE670 = false;  }
          bool z3zE674;
          z3zE674 = z3zE670;
          if (!(z3zE674)) {  goto case_555;  }
          uint64_t z2zE568;
          z2zE568 = sailgen_execution_mode_encdec_forwards_infallible(zmapping2z3);
          {
            uint64_t z1zE33;
            z1zE33 = z2zE568;
            bool z3zE673;
            z3zE673 = (z1zE33 == UINT64_C(0b0));
            if (!(z3zE673)) {  goto case_558;  }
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
      uint64_t z3zE675;
      {
        if (z2zE577.kind != Kind_zSomezIbzK) goto case_659;
        uint64_t zuz3168;
        zuz3168 = CONVERT_OF(fbits, lbits)(z2zE577.variants.zSomezIbzK, true);
        z3zE675 = zuz3168;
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
                          bool z3zE678;
                          if (z2zE579) {  z3zE678 = eq_bool(zuz3176, false);  } else {  z3zE678 = false;  }
                          z2zE580 = z3zE678;
                        }
                        bool z3zE679;
                        if (z2zE580) {  z3zE679 = eq_bool(zuz3175, false);  } else {  z3zE679 = false;  }
                        z2zE581 = z3zE679;
                      }
                      bool z3zE680;
                      if (z2zE581) {  z3zE680 = eq_bool(zuz3174, false);  } else {  z3zE680 = false;  }
                      z2zE582 = z3zE680;
                    }
                    bool z3zE681;
                    if (z2zE582) {  z3zE681 = eq_bool(zuz3173, false);  } else {  z3zE681 = false;  }
                    z2zE583 = z3zE681;
                  }
                  bool z3zE682;
                  if (z2zE583) {  z3zE682 = eq_bool(zuz3172, false);  } else {  z3zE682 = false;  }
                  z2zE584 = z3zE682;
                }
                bool z3zE683;
                if (z2zE584) {  z3zE683 = eq_bool(zuz3171, false);  } else {  z3zE683 = false;  }
                z2zE585 = z3zE683;
              }
              bool z3zE684;
              if (z2zE585) {  z3zE684 = eq_bool(zuz3170, true);  } else {  z3zE684 = false;  }
              z2zE586 = z3zE684;
            }
            bool z3zE685;
            if (z2zE586) {  z3zE685 = eq_bool(zuz3169, true);  } else {  z3zE685 = false;  }
            bool z3zE689;
            z3zE689 = z3zE685;
            if (!(z3zE689)) {  goto case_563;  }
            uint64_t z2zE578;
            z2zE578 = sailgen_execution_mode_encdec_forwards_infallible(zmapping3z3);
            {
              uint64_t z1zE32;
              z1zE32 = z2zE578;
              bool z3zE688;
              z3zE688 = (z1zE32 == UINT64_C(0b0));
              if (!(z3zE688)) {  goto case_566;  }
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
        uint64_t z3zE690;
        {
          if (z2zE587.kind != Kind_zSomezIbzK) goto case_658;
          uint64_t zuz3177;
          zuz3177 = CONVERT_OF(fbits, lbits)(z2zE587.variants.zSomezIbzK, true);
          z3zE690 = zuz3177;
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
                            bool z3zE693;
                            if (z2zE592) {  z3zE693 = eq_bool(zuz3185, true);  } else {  z3zE693 = false;  }
                            z2zE593 = z3zE693;
                          }
                          bool z3zE694;
                          if (z2zE593) {  z3zE694 = eq_bool(zuz3184, true);  } else {  z3zE694 = false;  }
                          z2zE594 = z3zE694;
                        }
                        bool z3zE695;
                        if (z2zE594) {  z3zE695 = eq_bool(zuz3183, true);  } else {  z3zE695 = false;  }
                        z2zE595 = z3zE695;
                      }
                      bool z3zE696;
                      if (z2zE595) {  z3zE696 = eq_bool(zuz3182, true);  } else {  z3zE696 = false;  }
                      z2zE596 = z3zE696;
                    }
                    bool z3zE697;
                    if (z2zE596) {  z3zE697 = eq_bool(zuz3181, true);  } else {  z3zE697 = false;  }
                    z2zE597 = z3zE697;
                  }
                  bool z3zE698;
                  if (z2zE597) {  z3zE698 = eq_bool(zuz3180, true);  } else {  z3zE698 = false;  }
                  z2zE598 = z3zE698;
                }
                bool z3zE699;
                if (z2zE598) {  z3zE699 = eq_bool(zuz3179, true);  } else {  z3zE699 = false;  }
                z2zE599 = z3zE699;
              }
              bool z3zE700;
              if (z2zE599) {  z3zE700 = eq_bool(zuz3178, true);  } else {  z3zE700 = false;  }
              bool z3zE704;
              z3zE704 = z3zE700;
              if (!(z3zE704)) {  goto case_571;  }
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
          uint64_t z3zE705;
          {
            if (z2zE600.kind != Kind_zSomezIbzK) goto case_657;
            uint64_t zuz3186;
            zuz3186 = CONVERT_OF(fbits, lbits)(z2zE600.variants.zSomezIbzK, true);
            z3zE705 = zuz3186;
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
                              bool z3zE708;
                              if (z2zE605) {  z3zE708 = eq_bool(zuz3194, false);  } else {  z3zE708 = false;  }
                              z2zE606 = z3zE708;
                            }
                            bool z3zE709;
                            if (z2zE606) {  z3zE709 = eq_bool(zuz3193, true);  } else {  z3zE709 = false;  }
                            z2zE607 = z3zE709;
                          }
                          bool z3zE710;
                          if (z2zE607) {  z3zE710 = eq_bool(zuz3192, true);  } else {  z3zE710 = false;  }
                          z2zE608 = z3zE710;
                        }
                        bool z3zE711;
                        if (z2zE608) {  z3zE711 = eq_bool(zuz3191, true);  } else {  z3zE711 = false;  }
                        z2zE609 = z3zE711;
                      }
                      bool z3zE712;
                      if (z2zE609) {  z3zE712 = eq_bool(zuz3190, true);  } else {  z3zE712 = false;  }
                      z2zE610 = z3zE712;
                    }
                    bool z3zE713;
                    if (z2zE610) {  z3zE713 = eq_bool(zuz3189, true);  } else {  z3zE713 = false;  }
                    z2zE611 = z3zE713;
                  }
                  bool z3zE714;
                  if (z2zE611) {  z3zE714 = eq_bool(zuz3188, false);  } else {  z3zE714 = false;  }
                  z2zE612 = z3zE714;
                }
                bool z3zE715;
                if (z2zE612) {  z3zE715 = eq_bool(zuz3187, true);  } else {  z3zE715 = false;  }
                bool z3zE719;
                z3zE719 = z3zE715;
                if (!(z3zE719)) {  goto case_579;  }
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
            uint64_t z3zE720;
            {
              if (z2zE613.kind != Kind_zSomezIbzK) goto case_656;
              uint64_t zuz3196;
              zuz3196 = CONVERT_OF(fbits, lbits)(z2zE613.variants.zSomezIbzK, true);
              z3zE720 = zuz3196;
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
                                bool z3zE723;
                                if (z2zE618) {  z3zE723 = eq_bool(zuz3204, false);  } else {  z3zE723 = false;  }
                                z2zE619 = z3zE723;
                              }
                              bool z3zE724;
                              if (z2zE619) {  z3zE724 = eq_bool(zuz3203, true);  } else {  z3zE724 = false;  }
                              z2zE620 = z3zE724;
                            }
                            bool z3zE725;
                            if (z2zE620) {  z3zE725 = eq_bool(zuz3202, true);  } else {  z3zE725 = false;  }
                            z2zE621 = z3zE725;
                          }
                          bool z3zE726;
                          if (z2zE621) {  z3zE726 = eq_bool(zuz3201, true);  } else {  z3zE726 = false;  }
                          z2zE622 = z3zE726;
                        }
                        bool z3zE727;
                        if (z2zE622) {  z3zE727 = eq_bool(zuz3200, true);  } else {  z3zE727 = false;  }
                        z2zE623 = z3zE727;
                      }
                      bool z3zE728;
                      if (z2zE623) {  z3zE728 = eq_bool(zuz3199, true);  } else {  z3zE728 = false;  }
                      z2zE624 = z3zE728;
                    }
                    bool z3zE729;
                    if (z2zE624) {  z3zE729 = eq_bool(zuz3198, true);  } else {  z3zE729 = false;  }
                    z2zE625 = z3zE729;
                  }
                  bool z3zE730;
                  if (z2zE625) {  z3zE730 = eq_bool(zuz3197, true);  } else {  z3zE730 = false;  }
                  bool z3zE734;
                  z3zE734 = z3zE730;
                  if (!(z3zE734)) {  goto case_587;  }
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
              uint64_t z3zE735;
              {
                if (z2zE626.kind != Kind_zSomezIbzK) goto case_655;
                uint64_t zuz3206;
                zuz3206 = CONVERT_OF(fbits, lbits)(z2zE626.variants.zSomezIbzK, true);
                z3zE735 = zuz3206;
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
                                  bool z3zE738;
                                  if (z2zE631) {  z3zE738 = eq_bool(zuz3214, false);  } else {  z3zE738 = false;  }
                                  z2zE632 = z3zE738;
                                }
                                bool z3zE739;
                                if (z2zE632) {  z3zE739 = eq_bool(zuz3213, true);  } else {  z3zE739 = false;  }
                                z2zE633 = z3zE739;
                              }
                              bool z3zE740;
                              if (z2zE633) {  z3zE740 = eq_bool(zuz3212, false);  } else {  z3zE740 = false;  }
                              z2zE634 = z3zE740;
                            }
                            bool z3zE741;
                            if (z2zE634) {  z3zE741 = eq_bool(zuz3211, false);  } else {  z3zE741 = false;  }
                            z2zE635 = z3zE741;
                          }
                          bool z3zE742;
                          if (z2zE635) {  z3zE742 = eq_bool(zuz3210, false);  } else {  z3zE742 = false;  }
                          z2zE636 = z3zE742;
                        }
                        bool z3zE743;
                        if (z2zE636) {  z3zE743 = eq_bool(zuz3209, false);  } else {  z3zE743 = false;  }
                        z2zE637 = z3zE743;
                      }
                      bool z3zE744;
                      if (z2zE637) {  z3zE744 = eq_bool(zuz3208, true);  } else {  z3zE744 = false;  }
                      z2zE638 = z3zE744;
                    }
                    bool z3zE745;
                    if (z2zE638) {  z3zE745 = eq_bool(zuz3207, true);  } else {  z3zE745 = false;  }
                    bool z3zE749;
                    z3zE749 = z3zE745;
                    if (!(z3zE749)) {  goto case_595;  }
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
                uint64_t z3zE750;
                {
                  if (z2zE639.kind != Kind_zSomezIbzK) goto case_654;
                  uint64_t zuz3216;
                  zuz3216 = CONVERT_OF(fbits, lbits)(z2zE639.variants.zSomezIbzK, true);
                  z3zE750 = zuz3216;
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
                                    bool z3zE753;
                                    if (z2zE641) {  z3zE753 = eq_bool(zuz3224, false);  } else {  z3zE753 = false;  }
                                    z2zE642 = z3zE753;
                                  }
                                  bool z3zE754;
                                  if (z2zE642) {  z3zE754 = eq_bool(zuz3223, false);  } else {  z3zE754 = false;  }
                                  z2zE643 = z3zE754;
                                }
                                bool z3zE755;
                                if (z2zE643) {  z3zE755 = eq_bool(zuz3222, false);  } else {  z3zE755 = false;  }
                                z2zE644 = z3zE755;
                              }
                              bool z3zE756;
                              if (z2zE644) {  z3zE756 = eq_bool(zuz3221, false);  } else {  z3zE756 = false;  }
                              z2zE645 = z3zE756;
                            }
                            bool z3zE757;
                            if (z2zE645) {  z3zE757 = eq_bool(zuz3220, false);  } else {  z3zE757 = false;  }
                            z2zE646 = z3zE757;
                          }
                          bool z3zE758;
                          if (z2zE646) {  z3zE758 = eq_bool(zuz3219, true);  } else {  z3zE758 = false;  }
                          z2zE647 = z3zE758;
                        }
                        bool z3zE759;
                        if (z2zE647) {  z3zE759 = eq_bool(zuz3218, false);  } else {  z3zE759 = false;  }
                        z2zE648 = z3zE759;
                      }
                      bool z3zE760;
                      if (z2zE648) {  z3zE760 = eq_bool(zuz3217, true);  } else {  z3zE760 = false;  }
                      bool z3zE764;
                      z3zE764 = z3zE760;
                      if (!(z3zE764)) {  goto case_603;  }
                      uint64_t z2zE640;
                      z2zE640 = sailgen_execution_mode_encdec_forwards_infallible(zmapping8z3);
                      {
                        uint64_t z1zE31;
                        z1zE31 = z2zE640;
                        bool z3zE763;
                        z3zE763 = (z1zE31 == UINT64_C(0b0));
                        if (!(z3zE763)) {  goto case_606;  }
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
                  uint64_t z3zE765;
                  {
                    if (z2zE649.kind != Kind_zSomezIbzK) goto case_653;
                    uint64_t zuz3225;
                    zuz3225 = CONVERT_OF(fbits, lbits)(z2zE649.variants.zSomezIbzK, true);
                    z3zE765 = zuz3225;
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
                                      bool z3zE768;
                                      if (z2zE651) {  z3zE768 = eq_bool(zuz3233, false);  } else {  z3zE768 = false;  }
                                      z2zE652 = z3zE768;
                                    }
                                    bool z3zE769;
                                    if (z2zE652) {  z3zE769 = eq_bool(zuz3232, false);  } else {  z3zE769 = false;  }
                                    z2zE653 = z3zE769;
                                  }
                                  bool z3zE770;
                                  if (z2zE653) {  z3zE770 = eq_bool(zuz3231, true);  } else {  z3zE770 = false;  }
                                  z2zE654 = z3zE770;
                                }
                                bool z3zE771;
                                if (z2zE654) {  z3zE771 = eq_bool(zuz3230, false);  } else {  z3zE771 = false;  }
                                z2zE655 = z3zE771;
                              }
                              bool z3zE772;
                              if (z2zE655) {  z3zE772 = eq_bool(zuz3229, true);  } else {  z3zE772 = false;  }
                              z2zE656 = z3zE772;
                            }
                            bool z3zE773;
                            if (z2zE656) {  z3zE773 = eq_bool(zuz3228, true);  } else {  z3zE773 = false;  }
                            z2zE657 = z3zE773;
                          }
                          bool z3zE774;
                          if (z2zE657) {  z3zE774 = eq_bool(zuz3227, true);  } else {  z3zE774 = false;  }
                          z2zE658 = z3zE774;
                        }
                        bool z3zE775;
                        if (z2zE658) {  z3zE775 = eq_bool(zuz3226, true);  } else {  z3zE775 = false;  }
                        bool z3zE779;
                        z3zE779 = z3zE775;
                        if (!(z3zE779)) {  goto case_611;  }
                        uint64_t z2zE650;
                        z2zE650 = sailgen_execution_mode_encdec_forwards_infallible(zmapping9z3);
                        {
                          uint64_t z1zE30;
                          z1zE30 = z2zE650;
                          bool z3zE778;
                          z3zE778 = (z1zE30 == UINT64_C(0b0));
                          if (!(z3zE778)) {  goto case_614;  }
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
                    uint64_t z3zE780;
                    {
                      if (z2zE659.kind != Kind_zSomezIbzK) goto case_652;
                      uint64_t zuz3234;
                      zuz3234 = CONVERT_OF(fbits, lbits)(z2zE659.variants.zSomezIbzK, true);
                      z3zE780 = zuz3234;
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
                                        bool z3zE783;
                                        if (z2zE661) {  z3zE783 = eq_bool(zuz3242, false);  } else {
                                          z3zE783 = false;
                                        }
                                        z2zE662 = z3zE783;
                                      }
                                      bool z3zE784;
                                      if (z2zE662) {  z3zE784 = eq_bool(zuz3241, false);  } else {  z3zE784 = false;  }
                                      z2zE663 = z3zE784;
                                    }
                                    bool z3zE785;
                                    if (z2zE663) {  z3zE785 = eq_bool(zuz3240, false);  } else {  z3zE785 = false;  }
                                    z2zE664 = z3zE785;
                                  }
                                  bool z3zE786;
                                  if (z2zE664) {  z3zE786 = eq_bool(zuz3239, false);  } else {  z3zE786 = false;  }
                                  z2zE665 = z3zE786;
                                }
                                bool z3zE787;
                                if (z2zE665) {  z3zE787 = eq_bool(zuz3238, true);  } else {  z3zE787 = false;  }
                                z2zE666 = z3zE787;
                              }
                              bool z3zE788;
                              if (z2zE666) {  z3zE788 = eq_bool(zuz3237, true);  } else {  z3zE788 = false;  }
                              z2zE667 = z3zE788;
                            }
                            bool z3zE789;
                            if (z2zE667) {  z3zE789 = eq_bool(zuz3236, true);  } else {  z3zE789 = false;  }
                            z2zE668 = z3zE789;
                          }
                          bool z3zE790;
                          if (z2zE668) {  z3zE790 = eq_bool(zuz3235, true);  } else {  z3zE790 = false;  }
                          bool z3zE794;
                          z3zE794 = z3zE790;
                          if (!(z3zE794)) {  goto case_619;  }
                          uint64_t z2zE660;
                          z2zE660 = sailgen_execution_mode_encdec_forwards_infallible(zmapping10z3);
                          {
                            uint64_t z1zE29;
                            z1zE29 = z2zE660;
                            bool z3zE793;
                            z3zE793 = (z1zE29 == UINT64_C(0b0));
                            if (!(z3zE793)) {  goto case_622;  }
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
                      uint64_t z3zE795;
                      {
                        if (z2zE669.kind != Kind_zSomezIbzK) goto case_651;
                        uint64_t zuz3243;
                        zuz3243 = CONVERT_OF(fbits, lbits)(z2zE669.variants.zSomezIbzK, true);
                        z3zE795 = zuz3243;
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
                                          bool z3zE798;
                                          if (z2zE671) {  z3zE798 = eq_bool(zuz3251, false);  } else {
                                            z3zE798 = false;
                                          }
                                          z2zE672 = z3zE798;
                                        }
                                        bool z3zE799;
                                        if (z2zE672) {  z3zE799 = eq_bool(zuz3250, false);  } else {
                                          z3zE799 = false;
                                        }
                                        z2zE673 = z3zE799;
                                      }
                                      bool z3zE800;
                                      if (z2zE673) {  z3zE800 = eq_bool(zuz3249, false);  } else {  z3zE800 = false;  }
                                      z2zE674 = z3zE800;
                                    }
                                    bool z3zE801;
                                    if (z2zE674) {  z3zE801 = eq_bool(zuz3248, true);  } else {  z3zE801 = false;  }
                                    z2zE675 = z3zE801;
                                  }
                                  bool z3zE802;
                                  if (z2zE675) {  z3zE802 = eq_bool(zuz3247, true);  } else {  z3zE802 = false;  }
                                  z2zE676 = z3zE802;
                                }
                                bool z3zE803;
                                if (z2zE676) {  z3zE803 = eq_bool(zuz3246, true);  } else {  z3zE803 = false;  }
                                z2zE677 = z3zE803;
                              }
                              bool z3zE804;
                              if (z2zE677) {  z3zE804 = eq_bool(zuz3245, false);  } else {  z3zE804 = false;  }
                              z2zE678 = z3zE804;
                            }
                            bool z3zE805;
                            if (z2zE678) {  z3zE805 = eq_bool(zuz3244, true);  } else {  z3zE805 = false;  }
                            bool z3zE809;
                            z3zE809 = z3zE805;
                            if (!(z3zE809)) {  goto case_627;  }
                            uint64_t z2zE670;
                            z2zE670 = sailgen_execution_mode_encdec_forwards_infallible(zmapping11z3);
                            {
                              uint64_t z1zE28;
                              z1zE28 = z2zE670;
                              bool z3zE808;
                              z3zE808 = (z1zE28 == UINT64_C(0b0));
                              if (!(z3zE808)) {  goto case_630;  }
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
                        uint64_t z3zE810;
                        {
                          if (z2zE679.kind != Kind_zSomezIbzK) goto case_650;
                          uint64_t zuz3252;
                          zuz3252 = CONVERT_OF(fbits, lbits)(z2zE679.variants.zSomezIbzK, true);
                          z3zE810 = zuz3252;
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
                                            bool z3zE813;
                                            if (z2zE681) {  z3zE813 = eq_bool(zuz3260, false);  } else {
                                              z3zE813 = false;
                                            }
                                            z2zE682 = z3zE813;
                                          }
                                          bool z3zE814;
                                          if (z2zE682) {  z3zE814 = eq_bool(zuz3259, false);  } else {
                                            z3zE814 = false;
                                          }
                                          z2zE683 = z3zE814;
                                        }
                                        bool z3zE815;
                                        if (z2zE683) {  z3zE815 = eq_bool(zuz3258, true);  } else {  z3zE815 = false;  }
                                        z2zE684 = z3zE815;
                                      }
                                      bool z3zE816;
                                      if (z2zE684) {  z3zE816 = eq_bool(zuz3257, true);  } else {  z3zE816 = false;  }
                                      z2zE685 = z3zE816;
                                    }
                                    bool z3zE817;
                                    if (z2zE685) {  z3zE817 = eq_bool(zuz3256, true);  } else {  z3zE817 = false;  }
                                    z2zE686 = z3zE817;
                                  }
                                  bool z3zE818;
                                  if (z2zE686) {  z3zE818 = eq_bool(zuz3255, true);  } else {  z3zE818 = false;  }
                                  z2zE687 = z3zE818;
                                }
                                bool z3zE819;
                                if (z2zE687) {  z3zE819 = eq_bool(zuz3254, true);  } else {  z3zE819 = false;  }
                                z2zE688 = z3zE819;
                              }
                              bool z3zE820;
                              if (z2zE688) {  z3zE820 = eq_bool(zuz3253, true);  } else {  z3zE820 = false;  }
                              bool z3zE824;
                              z3zE824 = z3zE820;
                              if (!(z3zE824)) {  goto case_635;  }
                              uint64_t z2zE680;
                              z2zE680 = sailgen_execution_mode_encdec_forwards_infallible(zmapping12z3);
                              {
                                uint64_t z1zE27;
                                z1zE27 = z2zE680;
                                bool z3zE823;
                                z3zE823 = (z1zE27 == UINT64_C(0b0));
                                if (!(z3zE823)) {  goto case_638;  }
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
                          uint64_t z3zE825;
                          {
                            if (z2zE689.kind != Kind_zSomezIbzK) goto case_649;
                            uint64_t zuz3261;
                            zuz3261 = CONVERT_OF(fbits, lbits)(z2zE689.variants.zSomezIbzK, true);
                            z3zE825 = zuz3261;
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
                                              bool z3zE828;
                                              if (z2zE691) {  z3zE828 = eq_bool(zuz3269, false);  } else {
                                                z3zE828 = false;
                                              }
                                              z2zE692 = z3zE828;
                                            }
                                            bool z3zE829;
                                            if (z2zE692) {  z3zE829 = eq_bool(zuz3268, false);  } else {
                                              z3zE829 = false;
                                            }
                                            z2zE693 = z3zE829;
                                          }
                                          bool z3zE830;
                                          if (z2zE693) {  z3zE830 = eq_bool(zuz3267, false);  } else {
                                            z3zE830 = false;
                                          }
                                          z2zE694 = z3zE830;
                                        }
                                        bool z3zE831;
                                        if (z2zE694) {  z3zE831 = eq_bool(zuz3266, true);  } else {  z3zE831 = false;  }
                                        z2zE695 = z3zE831;
                                      }
                                      bool z3zE832;
                                      if (z2zE695) {  z3zE832 = eq_bool(zuz3265, true);  } else {  z3zE832 = false;  }
                                      z2zE696 = z3zE832;
                                    }
                                    bool z3zE833;
                                    if (z2zE696) {  z3zE833 = eq_bool(zuz3264, true);  } else {  z3zE833 = false;  }
                                    z2zE697 = z3zE833;
                                  }
                                  bool z3zE834;
                                  if (z2zE697) {  z3zE834 = eq_bool(zuz3263, true);  } else {  z3zE834 = false;  }
                                  z2zE698 = z3zE834;
                                }
                                bool z3zE835;
                                if (z2zE698) {  z3zE835 = eq_bool(zuz3262, true);  } else {  z3zE835 = false;  }
                                bool z3zE839;
                                z3zE839 = z3zE835;
                                if (!(z3zE839)) {  goto case_643;  }
                                uint64_t z2zE690;
                                z2zE690 = sailgen_execution_mode_encdec_forwards_infallible(zmapping13z3);
                                {
                                  uint64_t z1zE26;
                                  z1zE26 = z2zE690;
                                  bool z3zE838;
                                  z3zE838 = (z1zE26 == UINT64_C(0b0));
                                  if (!(z3zE838)) {  goto case_646;  }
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
                            uint64_t z3zE840;
                            {
                              if (z2zE699.kind != Kind_zSomezIbzK) goto case_648;
                              uint64_t zuz3270;
                              zuz3270 = CONVERT_OF(fbits, lbits)(z2zE699.variants.zSomezIbzK, true);
                              z3zE840 = zuz3270;
                              goto finish_match_647;
                            }
                          case_648: ;
                            sail_match_failure("ap_m_encdec_32_backwards_infallible");
                          finish_match_647: ;
                            z3zE825 = z3zE840;
                            KILL(zoptionzIbzK)(&z2zE699);
                            goto finish_match_639;
                          }
                        case_640: ;
                        finish_match_639: ;
                          z3zE810 = z3zE825;
                          KILL(zoptionzIbzK)(&z2zE689);
                          goto finish_match_631;
                        }
                      case_632: ;
                      finish_match_631: ;
                        z3zE795 = z3zE810;
                        KILL(zoptionzIbzK)(&z2zE679);
                        goto finish_match_623;
                      }
                    case_624: ;
                    finish_match_623: ;
                      z3zE780 = z3zE795;
                      KILL(zoptionzIbzK)(&z2zE669);
                      goto finish_match_615;
                    }
                  case_616: ;
                  finish_match_615: ;
                    z3zE765 = z3zE780;
                    KILL(zoptionzIbzK)(&z2zE659);
                    goto finish_match_607;
                  }
                case_608: ;
                finish_match_607: ;
                  z3zE750 = z3zE765;
                  KILL(zoptionzIbzK)(&z2zE649);
                  goto finish_match_599;
                }
              case_600: ;
              finish_match_599: ;
                z3zE735 = z3zE750;
                KILL(zoptionzIbzK)(&z2zE639);
                goto finish_match_591;
              }
            case_592: ;
            finish_match_591: ;
              z3zE720 = z3zE735;
              KILL(zoptionzIbzK)(&z2zE626);
              goto finish_match_583;
            }
          case_584: ;
          finish_match_583: ;
            z3zE705 = z3zE720;
            KILL(zoptionzIbzK)(&z2zE613);
            goto finish_match_575;
          }
        case_576: ;
        finish_match_575: ;
          z3zE690 = z3zE705;
          KILL(zoptionzIbzK)(&z2zE600);
          goto finish_match_567;
        }
      case_568: ;
      finish_match_567: ;
        z3zE675 = z3zE690;
        KILL(zoptionzIbzK)(&z2zE587);
        goto finish_match_559;
      }
    case_560: ;
    finish_match_559: ;
      z3zE660 = z3zE675;
      KILL(zoptionzIbzK)(&z2zE577);
      goto finish_match_551;
    }
  case_552: ;
  finish_match_551: ;
    z3zE645 = z3zE660;
    KILL(zoptionzIbzK)(&z2zE567);
    goto finish_match_543;
  }
case_544: ;
finish_match_543: ;
  z8zE50 = z3zE645;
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
  bool z3zE364;
  {
    uint64_t zp0z3;
    zp0z3 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zp1z3;
    zp1z3 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE534;
    z2zE534 = (zp1z3 == UINT64_C(0b000));
    bool z3zE392;
    if (z2zE534) {  z3zE392 = (zp0z3 == UINT64_C(0b00));  } else {  z3zE392 = false;  }
    bool z3zE393;
    z3zE393 = z3zE392;
    if (!(z3zE393)) {  goto case_407;  }
    z3zE364 = true;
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
    bool z3zE390;
    if (z2zE535) {  z3zE390 = (zuz32 == UINT64_C(0b00));  } else {  z3zE390 = false;  }
    bool z3zE391;
    z3zE391 = z3zE390;
    if (!(z3zE391)) {  goto case_406;  }
    z3zE364 = true;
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
    bool z3zE388;
    if (z2zE536) {  z3zE388 = (zuz34 == UINT64_C(0b00));  } else {  z3zE388 = false;  }
    bool z3zE389;
    z3zE389 = z3zE388;
    if (!(z3zE389)) {  goto case_405;  }
    z3zE364 = true;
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
    bool z3zE386;
    if (z2zE537) {  z3zE386 = (zuz36 == UINT64_C(0b00));  } else {  z3zE386 = false;  }
    bool z3zE387;
    z3zE387 = z3zE386;
    if (!(z3zE387)) {  goto case_404;  }
    z3zE364 = true;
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
    bool z3zE384;
    if (z2zE538) {  z3zE384 = (zuz38 == UINT64_C(0b01));  } else {  z3zE384 = false;  }
    bool z3zE385;
    z3zE385 = z3zE384;
    if (!(z3zE385)) {  goto case_403;  }
    z3zE364 = true;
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
    bool z3zE382;
    if (z2zE539) {  z3zE382 = (zuz310 == UINT64_C(0b01));  } else {  z3zE382 = false;  }
    bool z3zE383;
    z3zE383 = z3zE382;
    if (!(z3zE383)) {  goto case_402;  }
    z3zE364 = true;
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
    bool z3zE380;
    if (z2zE540) {  z3zE380 = (zuz313 == UINT64_C(0b01));  } else {  z3zE380 = false;  }
    bool z3zE381;
    z3zE381 = z3zE380;
    if (!(z3zE381)) {  goto case_401;  }
    z3zE364 = true;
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
    bool z3zE378;
    if (z2zE541) {  z3zE378 = (zuz316 == UINT64_C(0b01));  } else {  z3zE378 = false;  }
    bool z3zE379;
    z3zE379 = z3zE378;
    if (!(z3zE379)) {  goto case_400;  }
    z3zE364 = true;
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
    bool z3zE376;
    if (z2zE542) {  z3zE376 = (zuz319 == UINT64_C(0b10));  } else {  z3zE376 = false;  }
    bool z3zE377;
    z3zE377 = z3zE376;
    if (!(z3zE377)) {  goto case_399;  }
    z3zE364 = true;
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
    bool z3zE374;
    if (z2zE543) {  z3zE374 = (zuz321 == UINT64_C(0b10));  } else {  z3zE374 = false;  }
    bool z3zE375;
    z3zE375 = z3zE374;
    if (!(z3zE375)) {  goto case_398;  }
    z3zE364 = true;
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
    bool z3zE372;
    if (z2zE544) {  z3zE372 = (zuz323 == UINT64_C(0b10));  } else {  z3zE372 = false;  }
    bool z3zE373;
    z3zE373 = z3zE372;
    if (!(z3zE373)) {  goto case_397;  }
    z3zE364 = true;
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
    bool z3zE370;
    if (z2zE545) {  z3zE370 = (zuz325 == UINT64_C(0b11));  } else {  z3zE370 = false;  }
    bool z3zE371;
    z3zE371 = z3zE370;
    if (!(z3zE371)) {  goto case_396;  }
    z3zE364 = true;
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
    bool z3zE368;
    if (z2zE546) {  z3zE368 = (zuz327 == UINT64_C(0b11));  } else {  z3zE368 = false;  }
    bool z3zE369;
    z3zE369 = z3zE368;
    if (!(z3zE369)) {  goto case_395;  }
    z3zE364 = true;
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
    bool z3zE366;
    if (z2zE547) {  z3zE366 = (zuz329 == UINT64_C(0b11));  } else {  z3zE366 = false;  }
    bool z3zE367;
    z3zE367 = z3zE366;
    if (!(z3zE367)) {  goto case_394;  }
    z3zE364 = true;
    goto finish_match_392;
  }
case_394: ;
  {
    z3zE364 = false;
    goto finish_match_392;
  }
case_393: ;
finish_match_392: ;
  z8zE51 = z3zE364;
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
      bool z3zE338;
      if (z2zE532) {
        bool z2zE531;
        z2zE531 = zperms.zW;
        bool z3zE337;
        if (z2zE531) {
          bool z2zE530;
          z2zE530 = zperms.zX;
          bool z3zE336;
          if (z2zE530) {
            bool z2zE529;
            z2zE529 = zperms.zASR;
            bool z3zE335;
            if (z2zE529) {
              bool z2zE528;
              z2zE528 = zperms.zC;
              bool z3zE334;
              if (z2zE528) {
                bool z2zE527;
                z2zE527 = zperms.zLM;
                bool z3zE333;
                if (z2zE527) {
                  bool z2zE526;
                  z2zE526 = zperms.zEL;
                  bool z3zE332;
                  if (z2zE526) {  z3zE332 = zperms.zSL;  } else {  z3zE332 = false;  }
                  z3zE333 = z3zE332;
                } else {  z3zE333 = false;  }
                z3zE334 = z3zE333;
              } else {  z3zE334 = false;  }
              z3zE335 = z3zE334;
            } else {  z3zE335 = false;  }
            z3zE336 = z3zE335;
          } else {  z3zE336 = false;  }
          z3zE337 = z3zE336;
        } else {  z3zE337 = false;  }
        z3zE338 = z3zE337;
      } else {  z3zE338 = false;  }
      z2zE533 = z3zE338;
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
      bool z3zE340;
      if (z2zE524) {  z3zE340 = true;  } else {  z3zE340 = zghz3149.zW;  }
      z2zE525 = z3zE340;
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
      bool z3zE344;
      if (z2zE520) {  z3zE344 = true;  } else {  z3zE344 = zghz3152.zLM;  }
      z2zE521 = z3zE344;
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
      bool z3zE346;
      if (z2zE517) {  z3zE346 = true;  } else {  z3zE346 = zghz3153.zC;  }
      z2zE518 = z3zE346;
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
      bool z3zE348;
      if (z2zE515) {  z3zE348 = zghz3154.zR;  } else {  z3zE348 = false;  }
      z2zE516 = z3zE348;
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
      bool z3zE351;
      if (z2zE512) {  z3zE351 = zghz3156.zR;  } else {  z3zE351 = false;  }
      z2zE513 = z3zE351;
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
      bool z3zE353;
      if (z2zE510) {  z3zE353 = true;  } else {  z3zE353 = zghz3157.zEL;  }
      z2zE511 = z3zE353;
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
      bool z3zE357;
      if (z2zE507) {
        bool z2zE506;
        z2zE506 = zghz3159.zX;
        bool z3zE356;
        if (z2zE506) {  z3zE356 = true;  } else {  z3zE356 = zghz3159.zW;  }
        z3zE357 = z3zE356;
      } else {  z3zE357 = false;  }
      z2zE508 = z3zE357;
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
      bool z3zE360;
      if (z2zE504) {
        bool z2zE503;
        {
          bool z2zE499;
          z2zE499 = zghz3160.zC;
          bool z2zE500;
          z2zE500 = zghz3160.zEL;
          z2zE503 = eq_bool(z2zE499, z2zE500);
        }
        bool z3zE359;
        if (z2zE503) {
          bool z2zE501;
          z2zE501 = zghz3160.zC;
          bool z2zE502;
          z2zE502 = zghz3160.zSL;
          z3zE359 = eq_bool(z2zE501, z2zE502);
        } else {  z3zE359 = false;  }
        z3zE360 = z3zE359;
      } else {  z3zE360 = false;  }
      z2zE505 = z3zE360;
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
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE363;
  z3zE363.ztup0 = zghz3162;
  z3zE363.ztup1 = z1zE25;
  z8zE52 = z3zE363;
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
      bool z3zE267;
      if (z2zE460) {
        bool z2zE459;
        z2zE459 = sailgen_bool_bits_backwards_matches(zmapping1z3);
        bool z3zE266;
        if (z2zE459) {
          bool z2zE458;
          z2zE458 = sailgen_bool_bits_backwards_matches(zmapping2z3);
          bool z3zE265;
          if (z2zE458) {
            bool z2zE457;
            z2zE457 = sailgen_bool_bits_backwards_matches(zmapping3z3);
            bool z3zE264;
            if (z2zE457) {
              bool z2zE456;
              z2zE456 = sailgen_bool_bits_backwards_matches(zmapping4z3);
              bool z3zE263;
              if (z2zE456) {
                bool z2zE455;
                z2zE455 = sailgen_bool_bits_backwards_matches(zmapping5z3);
                bool z3zE262;
                if (z2zE455) {
                  bool z2zE454;
                  z2zE454 = sailgen_bool_bits_backwards_matches(zmapping6z3);
                  bool z3zE261;
                  if (z2zE454) {
                    bool z2zE453;
                    z2zE453 = sailgen_bool_bits_backwards_matches(zmapping7z3);
                    bool z3zE260;
                    if (z2zE453) {  z3zE260 = sailgen_bool_bits_backwards_matches(zmapping8z3);  } else {
                      z3zE260 = false;
                    }
                    z3zE261 = z3zE260;
                  } else {  z3zE261 = false;  }
                  z3zE262 = z3zE261;
                } else {  z3zE262 = false;  }
                z3zE263 = z3zE262;
              } else {  z3zE263 = false;  }
              z3zE264 = z3zE263;
            } else {  z3zE264 = false;  }
            z3zE265 = z3zE264;
          } else {  z3zE265 = false;  }
          z3zE266 = z3zE265;
        } else {  z3zE266 = false;  }
        z3zE267 = z3zE266;
      } else {  z3zE267 = false;  }
      bool z3zE286;
      z3zE286 = z3zE267;
      if (!(z3zE286)) {  goto case_326;  }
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
        struct ztuple_z8z5enumz0zzExecutionModezCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolz9 z3zE268;
        z3zE268.ztup0 = z2zE432;
        z3zE268.ztup1 = z2zE433;
        z3zE268.ztup2 = z2zE434;
        z3zE268.ztup3 = z2zE435;
        z3zE268.ztup4 = z2zE436;
        z3zE268.ztup5 = z2zE437;
        z3zE268.ztup6 = z2zE438;
        z3zE268.ztup7 = z2zE439;
        z3zE268.ztup8 = z2zE440;
        z2zE441 = z3zE268;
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
          bool z3zE271;
          if (z2zE442) {  z3zE271 = true;  } else {  z3zE271 = zX;  }
          z2zE452 = z3zE271;
        }
        bool z3zE282;
        if (z2zE452) {
          bool z2zE451;
          {
            bool z2zE443;
            z2zE443 = sailgen_not(zC);
            bool z3zE273;
            if (z2zE443) {  z3zE273 = true;  } else {
              bool z3zE272;
              if (zR) {  z3zE272 = true;  } else {  z3zE272 = zW;  }
              z3zE273 = z3zE272;
            }
            z2zE451 = z3zE273;
          }
          bool z3zE281;
          if (z2zE451) {
            bool z2zE450;
            {
              bool z2zE445;
              {
                enum zExecutionMode z2zE444;
                z2zE444 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
                z2zE445 = eq_zExecutionMode(zM, z2zE444);
              }
              bool z3zE274;
              if (z2zE445) {  z3zE274 = true;  } else {  z3zE274 = zX;  }
              z2zE450 = z3zE274;
            }
            bool z3zE280;
            if (z2zE450) {
              bool z2zE449;
              {
                bool z2zE446;
                z2zE446 = sailgen_not(zSL);
                bool z3zE275;
                if (z2zE446) {  z3zE275 = true;  } else {  z3zE275 = zC;  }
                z2zE449 = z3zE275;
              }
              bool z3zE279;
              if (z2zE449) {
                bool z2zE448;
                {
                  bool z2zE447;
                  {
                    bool z3zE276;
                    if (zEL) {  z3zE276 = true;  } else {  z3zE276 = zLM;  }
                    z2zE447 = z3zE276;
                  }
                  z2zE448 = sailgen_not(z2zE447);
                }
                bool z3zE278;
                if (z2zE448) {  z3zE278 = true;  } else {
                  bool z3zE277;
                  if (zC) {  z3zE277 = zR;  } else {  z3zE277 = false;  }
                  z3zE278 = z3zE277;
                }
                z3zE279 = z3zE278;
              } else {  z3zE279 = false;  }
              z3zE280 = z3zE279;
            } else {  z3zE280 = false;  }
            z3zE281 = z3zE280;
          } else {  z3zE281 = false;  }
          z3zE282 = z3zE281;
        } else {  z3zE282 = false;  }
        bool z3zE285;
        z3zE285 = z3zE282;
        if (!(z3zE285)) {  goto case_329;  }
        struct zArchPerms zghz3256;
        zghz3256.zASR = zASR;
        zghz3256.zC = zC;
        zghz3256.zEL = zEL;
        zghz3256.zLM = zLM;
        zghz3256.zR = zR;
        zghz3256.zSL = zSL;
        zghz3256.zW = zW;
        zghz3256.zX = zX;
        struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE284;
        z3zE284.ztup0 = zghz3256;
        z3zE284.ztup1 = zM;
        sailgen_SomezIz8RArchPermszCEExecutionModez5z9zK(&z2zE461, z3zE284);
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
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE287;
  {
    if (z2zE461.kind != Kind_zSomezIz8RArchPermszCEExecutionModez5z9zK) goto case_331;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 zresult;
    zresult = z2zE461.variants.zSomezIz8RArchPermszCEExecutionModez5z9zK;
    z3zE287 = zresult;
    goto finish_match_330;
  }
case_331: ;
  sail_match_failure("ap_m_encdec_64_forwards");
finish_match_330: ;
  z8zE76 = z3zE287;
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
      bool z3zE298;
      if (z2zE460) {
        bool z2zE459;
        z2zE459 = sailgen_bool_bits_backwards_matches(zmapping1z3);
        bool z3zE297;
        if (z2zE459) {
          bool z2zE458;
          z2zE458 = sailgen_bool_bits_backwards_matches(zmapping2z3);
          bool z3zE296;
          if (z2zE458) {
            bool z2zE457;
            z2zE457 = sailgen_bool_bits_backwards_matches(zmapping3z3);
            bool z3zE295;
            if (z2zE457) {
              bool z2zE456;
              z2zE456 = sailgen_bool_bits_backwards_matches(zmapping4z3);
              bool z3zE294;
              if (z2zE456) {
                bool z2zE455;
                z2zE455 = sailgen_bool_bits_backwards_matches(zmapping5z3);
                bool z3zE293;
                if (z2zE455) {
                  bool z2zE454;
                  z2zE454 = sailgen_bool_bits_backwards_matches(zmapping6z3);
                  bool z3zE292;
                  if (z2zE454) {
                    bool z2zE453;
                    z2zE453 = sailgen_bool_bits_backwards_matches(zmapping7z3);
                    bool z3zE291;
                    if (z2zE453) {  z3zE291 = sailgen_bool_bits_backwards_matches(zmapping8z3);  } else {
                      z3zE291 = false;
                    }
                    z3zE292 = z3zE291;
                  } else {  z3zE292 = false;  }
                  z3zE293 = z3zE292;
                } else {  z3zE293 = false;  }
                z3zE294 = z3zE293;
              } else {  z3zE294 = false;  }
              z3zE295 = z3zE294;
            } else {  z3zE295 = false;  }
            z3zE296 = z3zE295;
          } else {  z3zE296 = false;  }
          z3zE297 = z3zE296;
        } else {  z3zE297 = false;  }
        z3zE298 = z3zE297;
      } else {  z3zE298 = false;  }
      bool z3zE317;
      z3zE317 = z3zE298;
      if (!(z3zE317)) {  goto case_336;  }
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
        struct ztuple_z8z5enumz0zzExecutionModezCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolz9 z3zE299;
        z3zE299.ztup0 = z2zE432;
        z3zE299.ztup1 = z2zE433;
        z3zE299.ztup2 = z2zE434;
        z3zE299.ztup3 = z2zE435;
        z3zE299.ztup4 = z2zE436;
        z3zE299.ztup5 = z2zE437;
        z3zE299.ztup6 = z2zE438;
        z3zE299.ztup7 = z2zE439;
        z3zE299.ztup8 = z2zE440;
        z2zE441 = z3zE299;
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
          bool z3zE302;
          if (z2zE442) {  z3zE302 = true;  } else {  z3zE302 = zX;  }
          z2zE452 = z3zE302;
        }
        bool z3zE313;
        if (z2zE452) {
          bool z2zE451;
          {
            bool z2zE443;
            z2zE443 = sailgen_not(zC);
            bool z3zE304;
            if (z2zE443) {  z3zE304 = true;  } else {
              bool z3zE303;
              if (zR) {  z3zE303 = true;  } else {  z3zE303 = zW;  }
              z3zE304 = z3zE303;
            }
            z2zE451 = z3zE304;
          }
          bool z3zE312;
          if (z2zE451) {
            bool z2zE450;
            {
              bool z2zE445;
              {
                enum zExecutionMode z2zE444;
                z2zE444 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
                z2zE445 = eq_zExecutionMode(zM, z2zE444);
              }
              bool z3zE305;
              if (z2zE445) {  z3zE305 = true;  } else {  z3zE305 = zX;  }
              z2zE450 = z3zE305;
            }
            bool z3zE311;
            if (z2zE450) {
              bool z2zE449;
              {
                bool z2zE446;
                z2zE446 = sailgen_not(zSL);
                bool z3zE306;
                if (z2zE446) {  z3zE306 = true;  } else {  z3zE306 = zC;  }
                z2zE449 = z3zE306;
              }
              bool z3zE310;
              if (z2zE449) {
                bool z2zE448;
                {
                  bool z2zE447;
                  {
                    bool z3zE307;
                    if (zEL) {  z3zE307 = true;  } else {  z3zE307 = zLM;  }
                    z2zE447 = z3zE307;
                  }
                  z2zE448 = sailgen_not(z2zE447);
                }
                bool z3zE309;
                if (z2zE448) {  z3zE309 = true;  } else {
                  bool z3zE308;
                  if (zC) {  z3zE308 = zR;  } else {  z3zE308 = false;  }
                  z3zE309 = z3zE308;
                }
                z3zE310 = z3zE309;
              } else {  z3zE310 = false;  }
              z3zE311 = z3zE310;
            } else {  z3zE311 = false;  }
            z3zE312 = z3zE311;
          } else {  z3zE312 = false;  }
          z3zE313 = z3zE312;
        } else {  z3zE313 = false;  }
        bool z3zE316;
        z3zE316 = z3zE313;
        if (!(z3zE316)) {  goto case_339;  }
        struct zArchPerms zghz3257;
        zghz3257.zASR = zASR;
        zghz3257.zC = zC;
        zghz3257.zEL = zEL;
        zghz3257.zLM = zLM;
        zghz3257.zR = zR;
        zghz3257.zSL = zSL;
        zghz3257.zW = zW;
        zghz3257.zX = zX;
        struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE315;
        z3zE315.ztup0 = zghz3257;
        z3zE315.ztup1 = zM;
        sailgen_SomezIz8RArchPermszCEExecutionModez5z9zK(&z2zE461, z3zE315);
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
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE318;
  {
    if (z2zE461.kind != Kind_zSomezIz8RArchPermszCEExecutionModez5z9zK) goto case_341;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 zresult;
    zresult = z2zE461.variants.zSomezIz8RArchPermszCEExecutionModez5z9zK;
    z3zE318 = zresult;
    goto finish_match_340;
  }
case_341: ;
  sail_match_failure("ap_m_encdec_64_forwards_infallible");
finish_match_340: ;
  z8zE77 = z3zE318;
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
  uint64_t z3zE230;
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
      bool z3zE231;
      if (z2zE421) {  z3zE231 = true;  } else {  z3zE231 = zX;  }
      z2zE431 = z3zE231;
    }
    bool z3zE242;
    if (z2zE431) {
      bool z2zE430;
      {
        bool z2zE422;
        z2zE422 = sailgen_not(zC);
        bool z3zE233;
        if (z2zE422) {  z3zE233 = true;  } else {
          bool z3zE232;
          if (zR) {  z3zE232 = true;  } else {  z3zE232 = zW;  }
          z3zE233 = z3zE232;
        }
        z2zE430 = z3zE233;
      }
      bool z3zE241;
      if (z2zE430) {
        bool z2zE429;
        {
          bool z2zE424;
          {
            enum zExecutionMode z2zE423;
            z2zE423 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
            z2zE424 = eq_zExecutionMode(zM, z2zE423);
          }
          bool z3zE234;
          if (z2zE424) {  z3zE234 = true;  } else {  z3zE234 = zX;  }
          z2zE429 = z3zE234;
        }
        bool z3zE240;
        if (z2zE429) {
          bool z2zE428;
          {
            bool z2zE425;
            z2zE425 = sailgen_not(zSL);
            bool z3zE235;
            if (z2zE425) {  z3zE235 = true;  } else {  z3zE235 = zC;  }
            z2zE428 = z3zE235;
          }
          bool z3zE239;
          if (z2zE428) {
            bool z2zE427;
            {
              bool z2zE426;
              {
                bool z3zE236;
                if (zEL) {  z3zE236 = true;  } else {  z3zE236 = zLM;  }
                z2zE426 = z3zE236;
              }
              z2zE427 = sailgen_not(z2zE426);
            }
            bool z3zE238;
            if (z2zE427) {  z3zE238 = true;  } else {
              bool z3zE237;
              if (zC) {  z3zE237 = zR;  } else {  z3zE237 = false;  }
              z3zE238 = z3zE237;
            }
            z3zE239 = z3zE238;
          } else {  z3zE239 = false;  }
          z3zE240 = z3zE239;
        } else {  z3zE240 = false;  }
        z3zE241 = z3zE240;
      } else {  z3zE241 = false;  }
      z3zE242 = z3zE241;
    } else {  z3zE242 = false;  }
    bool z3zE243;
    z3zE243 = z3zE242;
    if (!(z3zE243)) {  goto case_317;  }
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
    z3zE230 = (z2zE419 << 8) | z2zE420;
    goto finish_match_316;
  }
case_317: ;
  sail_match_failure("ap_m_encdec_64_backwards");
finish_match_316: ;
  z8zE78 = z3zE230;
end_function_318: ;
  return z8zE78;
end_block_exception_319: ;

  return UINT64_C(0xdeadc0de);
}

uint64_t sailgen_ap_m_encdec_64_backwards_infallible(struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 zargz3)
{
  uint64_t z8zE79;
  uint64_t z3zE244;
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
      bool z3zE245;
      if (z2zE421) {  z3zE245 = true;  } else {  z3zE245 = zX;  }
      z2zE431 = z3zE245;
    }
    bool z3zE256;
    if (z2zE431) {
      bool z2zE430;
      {
        bool z2zE422;
        z2zE422 = sailgen_not(zC);
        bool z3zE247;
        if (z2zE422) {  z3zE247 = true;  } else {
          bool z3zE246;
          if (zR) {  z3zE246 = true;  } else {  z3zE246 = zW;  }
          z3zE247 = z3zE246;
        }
        z2zE430 = z3zE247;
      }
      bool z3zE255;
      if (z2zE430) {
        bool z2zE429;
        {
          bool z2zE424;
          {
            enum zExecutionMode z2zE423;
            z2zE423 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
            z2zE424 = eq_zExecutionMode(zM, z2zE423);
          }
          bool z3zE248;
          if (z2zE424) {  z3zE248 = true;  } else {  z3zE248 = zX;  }
          z2zE429 = z3zE248;
        }
        bool z3zE254;
        if (z2zE429) {
          bool z2zE428;
          {
            bool z2zE425;
            z2zE425 = sailgen_not(zSL);
            bool z3zE249;
            if (z2zE425) {  z3zE249 = true;  } else {  z3zE249 = zC;  }
            z2zE428 = z3zE249;
          }
          bool z3zE253;
          if (z2zE428) {
            bool z2zE427;
            {
              bool z2zE426;
              {
                bool z3zE250;
                if (zEL) {  z3zE250 = true;  } else {  z3zE250 = zLM;  }
                z2zE426 = z3zE250;
              }
              z2zE427 = sailgen_not(z2zE426);
            }
            bool z3zE252;
            if (z2zE427) {  z3zE252 = true;  } else {
              bool z3zE251;
              if (zC) {  z3zE251 = zR;  } else {  z3zE251 = false;  }
              z3zE252 = z3zE251;
            }
            z3zE253 = z3zE252;
          } else {  z3zE253 = false;  }
          z3zE254 = z3zE253;
        } else {  z3zE254 = false;  }
        z3zE255 = z3zE254;
      } else {  z3zE255 = false;  }
      z3zE256 = z3zE255;
    } else {  z3zE256 = false;  }
    bool z3zE257;
    z3zE257 = z3zE256;
    if (!(z3zE257)) {  goto case_321;  }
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
    z3zE244 = (z2zE419 << 8) | z2zE420;
    goto finish_match_320;
  }
case_321: ;
finish_match_320: ;
  z8zE79 = z3zE244;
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
      bool z3zE207;
      if (z2zE403) {
        bool z2zE402;
        z2zE402 = sailgen_bool_bits_backwards_matches(zmapping1z3);
        bool z3zE206;
        if (z2zE402) {
          bool z2zE401;
          z2zE401 = sailgen_bool_bits_backwards_matches(zmapping2z3);
          bool z3zE205;
          if (z2zE401) {
            bool z2zE400;
            z2zE400 = sailgen_bool_bits_backwards_matches(zmapping3z3);
            bool z3zE204;
            if (z2zE400) {
              bool z2zE399;
              z2zE399 = sailgen_bool_bits_backwards_matches(zmapping4z3);
              bool z3zE203;
              if (z2zE399) {
                bool z2zE398;
                z2zE398 = sailgen_bool_bits_backwards_matches(zmapping5z3);
                bool z3zE202;
                if (z2zE398) {
                  bool z2zE397;
                  z2zE397 = sailgen_bool_bits_backwards_matches(zmapping6z3);
                  bool z3zE201;
                  if (z2zE397) {
                    bool z2zE396;
                    z2zE396 = sailgen_bool_bits_backwards_matches(zmapping7z3);
                    bool z3zE200;
                    if (z2zE396) {  z3zE200 = sailgen_bool_bits_backwards_matches(zmapping8z3);  } else {
                      z3zE200 = false;
                    }
                    z3zE201 = z3zE200;
                  } else {  z3zE201 = false;  }
                  z3zE202 = z3zE201;
                } else {  z3zE202 = false;  }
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
      bool z3zE224;
      z3zE224 = z3zE207;
      if (!(z3zE224)) {  goto case_305;  }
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
        struct ztuple_z8z5enumz0zzExecutionModezCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolz9 z3zE208;
        z3zE208.ztup0 = z2zE375;
        z3zE208.ztup1 = z2zE376;
        z3zE208.ztup2 = z2zE377;
        z3zE208.ztup3 = z2zE378;
        z3zE208.ztup4 = z2zE379;
        z3zE208.ztup5 = z2zE380;
        z3zE208.ztup6 = z2zE381;
        z3zE208.ztup7 = z2zE382;
        z3zE208.ztup8 = z2zE383;
        z2zE384 = z3zE208;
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
          bool z3zE211;
          if (z2zE385) {  z3zE211 = true;  } else {  z3zE211 = zX;  }
          z2zE395 = z3zE211;
        }
        bool z3zE222;
        if (z2zE395) {
          bool z2zE394;
          {
            bool z2zE386;
            z2zE386 = sailgen_not(zC);
            bool z3zE213;
            if (z2zE386) {  z3zE213 = true;  } else {
              bool z3zE212;
              if (zR) {  z3zE212 = true;  } else {  z3zE212 = zW;  }
              z3zE213 = z3zE212;
            }
            z2zE394 = z3zE213;
          }
          bool z3zE221;
          if (z2zE394) {
            bool z2zE393;
            {
              bool z2zE388;
              {
                enum zExecutionMode z2zE387;
                z2zE387 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
                z2zE388 = eq_zExecutionMode(zM, z2zE387);
              }
              bool z3zE214;
              if (z2zE388) {  z3zE214 = true;  } else {  z3zE214 = zX;  }
              z2zE393 = z3zE214;
            }
            bool z3zE220;
            if (z2zE393) {
              bool z2zE392;
              {
                bool z2zE389;
                z2zE389 = sailgen_not(zSL);
                bool z3zE215;
                if (z2zE389) {  z3zE215 = true;  } else {  z3zE215 = zC;  }
                z2zE392 = z3zE215;
              }
              bool z3zE219;
              if (z2zE392) {
                bool z2zE391;
                {
                  bool z2zE390;
                  {
                    bool z3zE216;
                    if (zEL) {  z3zE216 = true;  } else {  z3zE216 = zLM;  }
                    z2zE390 = z3zE216;
                  }
                  z2zE391 = sailgen_not(z2zE390);
                }
                bool z3zE218;
                if (z2zE391) {  z3zE218 = true;  } else {
                  bool z3zE217;
                  if (zC) {  z3zE217 = zR;  } else {  z3zE217 = false;  }
                  z3zE218 = z3zE217;
                }
                z3zE219 = z3zE218;
              } else {  z3zE219 = false;  }
              z3zE220 = z3zE219;
            } else {  z3zE220 = false;  }
            z3zE221 = z3zE220;
          } else {  z3zE221 = false;  }
          z3zE222 = z3zE221;
        } else {  z3zE222 = false;  }
        bool z3zE223;
        z3zE223 = z3zE222;
        if (!(z3zE223)) {  goto case_308;  }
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
  bool z3zE225;
  {
    if (z2zE404.kind != Kind_zSomezIozK) goto case_313;
    bool zresult;
    zresult = z2zE404.variants.zSomezIozK;
    z3zE225 = zresult;
    goto finish_match_309;
  }
case_313: ;
  {
    /* complete */
    bool z3zE226;
    {
      z3zE226 = false;
      goto finish_match_311;
    }
  case_312: ;
  finish_match_311: ;
    z3zE225 = z3zE226;
    goto finish_match_309;
  }
case_310: ;
finish_match_309: ;
  z8zE80 = z3zE225;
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
      bool z3zE189;
      if (z2zE373) {  z3zE189 = true;  } else {  z3zE189 = zperms.zW;  }
      z2zE374 = z3zE189;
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
      bool z3zE191;
      if (z2zE371) {  z3zE191 = zghz3258.zR;  } else {  z3zE191 = false;  }
      z2zE372 = z3zE191;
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
      bool z3zE193;
      if (z2zE369) {  z3zE193 = zghz3259.zR;  } else {  z3zE193 = false;  }
      z2zE370 = z3zE193;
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
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE197;
  z3zE197.ztup0 = zghz3262;
  z3zE197.ztup1 = z1zE10;
  z8zE81 = z3zE197;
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
  zcap_AP_M_width = z3zE32;
let_end_105: ;
}
void kill_letbind_31(void) {
}

void create_letbind_32(void) {

  bool z3zE33;
  bool z2zE0;
  z2zE0 = (zxlen == INT64_C(32));
  z3zE33 = zcap_use_L8_64;
  zcap_use_L8 = z3zE33;
let_end_106: ;
}
void kill_letbind_32(void) {
}

struct zEncMetadata zghz3268;
struct zEncMetadata_64 zghz3269;
struct zEncMetadata zghz3270;

void startup_sailgen_dec_EncMetadata(void)
{



}

struct zEncMetadata sailgen_dec_EncMetadata(uint64_t zmeta_bits)
{
  struct zEncMetadata zghz3268;
  bool z2zE340;
  z2zE340 = (zxlen == INT64_C(32));
  struct zEncMetadata_64 zghz3269;
  {
    uint64_t z2zE365;
    z2zE365 = (safe_rshift(UINT64_MAX, 64 - 64) & (zmeta_bits >> INT64_C(0)));
    zghz3269 = sailgen_Mk_EncMetadata_64(z2zE365);
  }
  uint64_t z2zE354;
  z2zE354 = sailgen__get_EncMetadata_64_SDP(zghz3269);
  uint64_t z2zE355;
  z2zE355 = sailgen__get_EncMetadata_64_AP_M(zghz3269);
  uint64_t z2zE356;
  z2zE356 = sailgen__get_EncMetadata_64_CL(zghz3269);
  uint64_t z2zE357;
  z2zE357 = sailgen__get_EncMetadata_64_CT(zghz3269);
  uint64_t z2zE358;
  z2zE358 = sailgen__get_EncMetadata_64_EF(zghz3269);
  uint64_t z2zE359;
  z2zE359 = sailgen__get_EncMetadata_64_Tm(zghz3269);
  uint64_t z2zE360;
  z2zE360 = sailgen__get_EncMetadata_64_Bm(zghz3269);
  uint64_t z2zE361;
  z2zE361 = sailgen__get_EncMetadata_64_TE(zghz3269);
  uint64_t z2zE362;
  z2zE362 = sailgen__get_EncMetadata_64_BE(zghz3269);
  uint64_t z2zE363;
  z2zE363 = sailgen__get_EncMetadata_64_reserved_1(zghz3269);
  uint64_t z2zE364;
  z2zE364 = sailgen__get_EncMetadata_64_reserved_0(zghz3269);
  struct zEncMetadata zghz3270;
  zghz3270.zAP_M = z2zE355;
  zghz3270.zBE = z2zE362;
  zghz3270.zBm = z2zE360;
  zghz3270.zCL = z2zE356;
  zghz3270.zCT = z2zE357;
  zghz3270.zEF = z2zE358;
  zghz3270.zL8 = UINT64_C(0);
  zghz3270.zSDP = z2zE354;
  zghz3270.zTE = z2zE361;
  zghz3270.zTm = z2zE359;
  zghz3270.zreserved_0 = z2zE364;
  zghz3270.zreserved_1 = z2zE363;
  zghz3268 = zghz3270;
end_function_299: ;
  return zghz3268;
end_block_exception_300: ;
  struct zEncMetadata z8zE158 = { .zAP_M = UINT64_C(0xdeadc0de), .zBE = UINT64_C(0xdeadc0de), .zBm = UINT64_C(0xdeadc0de), .zCL = UINT64_C(0), .zCT = UINT64_C(0), .zEF = UINT64_C(0), .zL8 = UINT64_C(0xdeadc0de), .zSDP = UINT64_C(0xdeadc0de), .zTE = UINT64_C(0xdeadc0de), .zTm = UINT64_C(0xdeadc0de), .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0xdeadc0de) };
  return z8zE158;
}



void finish_sailgen_dec_EncMetadata(void)
{
}

struct zEncMetadata_64 zghz3271;
struct zEncMetadata_64 zghz3272;
struct zEncMetadata_64 zghz3273;
struct zEncMetadata_64 zghz3274;
struct zEncMetadata_64 zghz3275;
struct zEncMetadata_64 zghz3276;
struct zEncMetadata_64 zghz3277;
struct zEncMetadata_64 zghz3278;
struct zEncMetadata_64 zghz3279;
struct zEncMetadata_64 zghz3280;
struct zEncMetadata_64 zghz3281;
struct zEncMetadata_64 zghz3282;

void startup_sailgen_enc_EncMetadata(void)
{












}

uint64_t sailgen_enc_EncMetadata(struct zEncMetadata zmeta)
{
  uint64_t z8zE83;
  bool z2zE295;
  z2zE295 = (zxlen == INT64_C(32));
  struct zEncMetadata_64 zghz3271;
  {
    struct zEncMetadata_64 zghz3272;
    {
      struct zEncMetadata_64 zghz3273;
      {
        struct zEncMetadata_64 zghz3274;
        {
          struct zEncMetadata_64 zghz3275;
          {
            struct zEncMetadata_64 zghz3276;
            {
              struct zEncMetadata_64 zghz3277;
              {
                struct zEncMetadata_64 zghz3278;
                {
                  struct zEncMetadata_64 zghz3279;
                  {
                    struct zEncMetadata_64 zghz3280;
                    {
                      struct zEncMetadata_64 zghz3281;
                      {
                        uint64_t z2zE319;
                        z2zE319 = zmeta.zSDP;
                        struct zEncMetadata_64 zghz3282;
                        zghz3282.zbits = UINT64_C(0x0000000000000000);
                        zghz3281 = sailgen__update_EncMetadata_64_SDP(zghz3282, z2zE319);
                      }
                      uint64_t z2zE321;
                      z2zE321 = zmeta.zAP_M;
                      zghz3280 = sailgen__update_EncMetadata_64_AP_M(zghz3281, z2zE321);
                    }
                    uint64_t z2zE323;
                    z2zE323 = zmeta.zCL;
                    zghz3279 = sailgen__update_EncMetadata_64_CL(zghz3280, z2zE323);
                  }
                  uint64_t z2zE325;
                  z2zE325 = zmeta.zCT;
                  zghz3278 = sailgen__update_EncMetadata_64_CT(zghz3279, z2zE325);
                }
                uint64_t z2zE327;
                z2zE327 = zmeta.zEF;
                zghz3277 = sailgen__update_EncMetadata_64_EF(zghz3278, z2zE327);
              }
              uint64_t z2zE329;
              z2zE329 = zmeta.zTm;
              zghz3276 = sailgen__update_EncMetadata_64_Tm(zghz3277, z2zE329);
            }
            uint64_t z2zE331;
            z2zE331 = zmeta.zBm;
            zghz3275 = sailgen__update_EncMetadata_64_Bm(zghz3276, z2zE331);
          }
          uint64_t z2zE333;
          z2zE333 = zmeta.zTE;
          zghz3274 = sailgen__update_EncMetadata_64_TE(zghz3275, z2zE333);
        }
        uint64_t z2zE335;
        z2zE335 = zmeta.zBE;
        zghz3273 = sailgen__update_EncMetadata_64_BE(zghz3274, z2zE335);
      }
      uint64_t z2zE337;
      z2zE337 = zmeta.zreserved_1;
      zghz3272 = sailgen__update_EncMetadata_64_reserved_1(zghz3273, z2zE337);
    }
    uint64_t z2zE339;
    z2zE339 = zmeta.zreserved_0;
    zghz3271 = sailgen__update_EncMetadata_64_reserved_0(zghz3272, z2zE339);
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
  uint64_t zap_m64;
  zap_m64 = zap_m;
  z8zE84 = sailgen_ap_m_encdec_64_forwards(zap_m64);
end_function_295: ;
  return z8zE84;
end_block_exception_296: ;
  struct zArchPerms z8zE160 = { .zASR = false, .zC = false, .zEL = false, .zLM = false, .zR = false, .zSL = false, .zW = false, .zX = false };
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z8zE159 = { .ztup0 = z8zE160, .ztup1 = ((enum zExecutionMode)0) };
  return z8zE159;
}

struct zArchPerms zghz3283;

void startup_sailgen_ap_m_encode(void)
{
}

uint64_t sailgen_ap_m_encode(struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE185)
{
  uint64_t z8zE85;
  struct zArchPerms zghz3283;
  zghz3283 = z3zE185.ztup0;
  enum zExecutionMode zmode;
  zmode = z3zE185.ztup1;
  goto fundef_body_292;
fundef_fail_110: ;
  sail_match_failure("ap_m_encode");
fundef_body_292: ;
  bool z2zE293;
  z2zE293 = (zxlen == INT64_C(32));
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE186;
  z3zE186.ztup0 = zghz3283;
  z3zE186.ztup1 = zmode;
  z8zE85 = sailgen_ap_m_encdec_64_backwards(z3zE186);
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
  uint64_t zap_m9;
  zap_m9 = zap_m;
  z8zE86 = sailgen_ap_m_encdec_64_forwards_matches(zap_m9);
end_function_290: ;
  return z8zE86;
end_block_exception_291: ;

  return false;
}

void create_letbind_33(void) {

  uint64_t z3zE34;
  bool z2zE1;
  z2zE1 = (zxlen == INT64_C(32));
  z3zE34 = UINT64_C(0b000000000);
  znull_ap_m = z3zE34;
let_end_112: ;
}
void kill_letbind_33(void) {
}

void create_letbind_34(void) {

  uint64_t z3zE35;
  bool z2zE2;
  z2zE2 = (zxlen == INT64_C(32));
  z3zE35 = UINT64_C(0b111111111);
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
  z8zE87 = sailgen_legalizzePermsAndMode_64(zperms, zmode);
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
  z8zE88 = UINT64_C(0b0);
end_function_286: ;
  return z8zE88;
end_block_exception_287: ;

  return UINT64_C(0);
}

struct zEncMetadata zghz3284;

void startup_sailgen_setMetadataL8(void)
{
}

struct zEncMetadata sailgen_setMetadataL8(struct zEncMetadata zmeta, uint64_t zL8)
{
  struct zEncMetadata zghz3284;
  bool z2zE289;
  z2zE289 = (zxlen == INT64_C(32));
  zghz3284 = zmeta;
end_function_284: ;
  return zghz3284;
end_block_exception_285: ;
  struct zEncMetadata z8zE163 = { .zAP_M = UINT64_C(0xdeadc0de), .zBE = UINT64_C(0xdeadc0de), .zBm = UINT64_C(0xdeadc0de), .zCL = UINT64_C(0), .zCT = UINT64_C(0), .zEF = UINT64_C(0), .zL8 = UINT64_C(0xdeadc0de), .zSDP = UINT64_C(0xdeadc0de), .zTE = UINT64_C(0xdeadc0de), .zTm = UINT64_C(0xdeadc0de), .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0xdeadc0de) };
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
  uint64_t z2zE287;
  z2zE287 = zmeta.zTE;
  uint64_t z2zE288;
  z2zE288 = zmeta.zBE;
  z8zE90 = (z2zE287 << 3) | z2zE288;
end_function_282: ;
  return z8zE90;
end_block_exception_283: ;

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
  uint64_t z3zE179;
  {
    bool zp0z3;
    zp0z3 = zargz3;
    bool z3zE181;
    z3zE181 = eq_bool(zp0z3, false);
    if (!(z3zE181)) {  goto case_274;  }
    z3zE179 = UINT64_C(0b1);
    goto finish_match_272;
  }
case_274: ;
  {
    bool zuz30;
    zuz30 = zargz3;
    bool z3zE180;
    z3zE180 = eq_bool(zuz30, true);
    if (!(z3zE180)) {  goto case_273;  }
    z3zE179 = UINT64_C(0b0);
    goto finish_match_272;
  }
case_273: ;
finish_match_272: ;
  z8zE91 = z3zE179;
end_function_275: ;
  return z8zE91;
end_block_exception_276: ;

  return UINT64_C(0);
}

uint64_t sailgen_internal_exponent_encdec_forwards_infallible(bool zargz3)
{
  uint64_t z8zE92;
  uint64_t z3zE182;
  {
    bool zp0z3;
    zp0z3 = zargz3;
    bool z3zE184;
    z3zE184 = eq_bool(zp0z3, false);
    if (!(z3zE184)) {  goto case_279;  }
    z3zE182 = UINT64_C(0b1);
    goto finish_match_277;
  }
case_279: ;
  {
    bool zuz31;
    zuz31 = zargz3;
    bool z3zE183;
    z3zE183 = eq_bool(zuz31, true);
    if (!(z3zE183)) {  goto case_278;  }
    z3zE182 = UINT64_C(0b0);
    goto finish_match_277;
  }
case_278: ;
finish_match_277: ;
  z8zE92 = z3zE182;
end_function_280: ;
  return z8zE92;
end_block_exception_281: ;

  return UINT64_C(0);
}

bool sailgen_internal_exponent_encdec_backwards(uint64_t zargz3)
{
  bool z8zE93;
  bool z3zE173;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE175;
    z3zE175 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE175)) {  goto case_264;  }
    z3zE173 = false;
    goto finish_match_262;
  }
case_264: ;
  {
    z3zE173 = true;
    goto finish_match_262;
  }
case_263: ;
finish_match_262: ;
  z8zE93 = z3zE173;
end_function_265: ;
  return z8zE93;
end_block_exception_266: ;

  return false;
}

bool sailgen_internal_exponent_encdec_backwards_infallible(uint64_t zargz3)
{
  bool z8zE94;
  bool z3zE176;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE178;
    z3zE178 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE178)) {  goto case_269;  }
    z3zE176 = false;
    goto finish_match_267;
  }
case_269: ;
  {
    z3zE176 = true;
    goto finish_match_267;
  }
case_268: ;
finish_match_267: ;
  z8zE94 = z3zE176;
end_function_270: ;
  return z8zE94;
end_block_exception_271: ;

  return false;
}

struct zCapability zghz3285;
struct zCapability zghz3286;
sail_int zghz3287;

void startup_sailgen_undefined_Capability(void)
{


  CREATE(sail_int)(&zghz3287);
}

struct zCapability sailgen_undefined_Capability(unit z3zE170)
{
  struct zCapability zghz3285;
  struct zCapability zghz3286;
  zghz3286.zB = UINT64_C(0b00000000000000);
  RECREATE(sail_int)(&zghz3287);
  CONVERT_OF(sail_int, mach_int)(&zghz3287, INT64_C(-11));
  zghz3286.zE = CONVERT_OF(mach_int, sail_int)(zghz3287);
  zghz3286.zT = UINT64_C(0b00000000000000);
  zghz3286.zaddress = UINT64_C(0x0000000000000000);
  zghz3286.zap_m = UINT64_C(0b000000000);
  zghz3286.zcl = UINT64_C(0b0);
  zghz3286.zinternal_exponent = false;
  zghz3286.zreserved_0 = UINT64_C(0b000000000000000);
  zghz3286.zreserved_1 = UINT64_C(0b0000000);
  zghz3286.zsd_perms = UINT64_C(0x0);
  zghz3286.zsealed = false;
  zghz3286.ztag = false;
  zghz3285 = zghz3286;
end_function_260: ;
  return zghz3285;
end_block_exception_261: ;
  struct zCapability z8zE164 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_m = UINT64_C(0xdeadc0de), .zcl = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0xdeadc0de), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  return z8zE164;
}



void finish_sailgen_undefined_Capability(void)
{    KILL(sail_int)(&zghz3287);
}

struct zCapability zghz3288;
struct zEncMetadata zghz3289;
struct zCapability zghz3290;
struct zCapability zghz3291;
sail_int zghz3292;
sail_int zghz3293;
lbits zghz3294;
lbits zghz3295;
lbits zghz3296;
lbits zghz3297;
lbits zghz3298;
lbits zghz3299;
lbits zghz3300;
lbits zghz3301;
sail_int zghz3302;
sail_int zghz3303;
lbits zghz3304;
lbits zghz3305;
lbits zghz3306;
lbits zghz3307;
sail_int zghz3308;
sail_int zghz3309;
lbits zghz3310;
sail_int zghz3311;
sail_int zghz3312;
sail_int zghz3313;
lbits zghz3314;
sail_int zghz3315;
sail_int zghz3316;
sail_int zghz3317;
lbits zghz3318;
sail_int zghz3319;
sail_int zghz3320;
sail_int zghz3321;

void startup_sailgen_bitsToCap(void)
{




  CREATE(sail_int)(&zghz3292);
  CREATE(sail_int)(&zghz3293);
  CREATE(lbits)(&zghz3294);
  CREATE(lbits)(&zghz3295);
  CREATE(lbits)(&zghz3296);
  CREATE(lbits)(&zghz3297);
  CREATE(lbits)(&zghz3298);
  CREATE(lbits)(&zghz3299);
  CREATE(lbits)(&zghz3300);
  CREATE(lbits)(&zghz3301);
  CREATE(sail_int)(&zghz3302);
  CREATE(sail_int)(&zghz3303);
  CREATE(lbits)(&zghz3304);
  CREATE(lbits)(&zghz3305);
  CREATE(lbits)(&zghz3306);
  CREATE(lbits)(&zghz3307);
  CREATE(sail_int)(&zghz3308);
  CREATE(sail_int)(&zghz3309);
  CREATE(lbits)(&zghz3310);
  CREATE(sail_int)(&zghz3311);
  CREATE(sail_int)(&zghz3312);
  CREATE(sail_int)(&zghz3313);
  CREATE(lbits)(&zghz3314);
  CREATE(sail_int)(&zghz3315);
  CREATE(sail_int)(&zghz3316);
  CREATE(sail_int)(&zghz3317);
  CREATE(lbits)(&zghz3318);
  CREATE(sail_int)(&zghz3319);
  CREATE(sail_int)(&zghz3320);
  CREATE(sail_int)(&zghz3321);
}

struct zCapability sailgen_bitsToCap(bool ztag, lbits zcap_bits)
{
  struct zCapability zghz3288;
  struct zEncMetadata zghz3289;
  {
    uint64_t z2zE281;
    {
      int64_t z2zE280;
      {
        int64_t z2zE279;
        {
          RECREATE(sail_int)(&zghz3319);
          CONVERT_OF(sail_int, mach_int)(&zghz3319, zxlen);
          RECREATE(sail_int)(&zghz3320);
          CONVERT_OF(sail_int, mach_int)(&zghz3320, INT64_C(2));
          RECREATE(sail_int)(&zghz3321);
          mult_int(&zghz3321, zghz3319, zghz3320);
          z2zE279 = CONVERT_OF(mach_int, sail_int)(zghz3321);
        }
        z2zE280 = (z2zE279 - INT64_C(1));
      }
      {
        RECREATE(sail_int)(&zghz3316);
        CONVERT_OF(sail_int, mach_int)(&zghz3316, z2zE280);
        RECREATE(sail_int)(&zghz3317);
        CONVERT_OF(sail_int, mach_int)(&zghz3317, zxlen);
        RECREATE(lbits)(&zghz3318);
        vector_subrange_lbits(&zghz3318, zcap_bits, zghz3316, zghz3317);
        z2zE281 = CONVERT_OF(fbits, lbits)(zghz3318, true);
      }
    }
    zghz3289 = sailgen_dec_EncMetadata(z2zE281);
  }
  bool zinternal_exponent;
  {
    uint64_t z2zE278;
    z2zE278 = zghz3289.zEF;
    zinternal_exponent = sailgen_internal_exponent_encdec_backwards(z2zE278);
  }
  struct zCapability zghz3290;
  {
    int64_t zMW;
    zMW = zcap_mantissa_width;
    int64_t zE;
    if (zinternal_exponent) {
      int64_t z2zE277;
      {
        uint64_t z2zE276;
        z2zE276 = sailgen_getMetadataInternalExponent(zghz3289);
        {
          RECREATE(lbits)(&zghz3314);
          CONVERT_OF(lbits, fbits)(&zghz3314, z2zE276, UINT64_C(6) , true);
          RECREATE(sail_int)(&zghz3315);
          sail_unsigned(&zghz3315, zghz3314);
          z2zE277 = CONVERT_OF(mach_int, sail_int)(zghz3315);
        }
      }
      {
        RECREATE(sail_int)(&zghz3311);
        CONVERT_OF(sail_int, mach_int)(&zghz3311, zcap_max_E);
        RECREATE(sail_int)(&zghz3312);
        CONVERT_OF(sail_int, mach_int)(&zghz3312, z2zE277);
        RECREATE(sail_int)(&zghz3313);
        sub_int(&zghz3313, zghz3311, zghz3312);
        zE = CONVERT_OF(mach_int, sail_int)(zghz3313);
      }
    } else {  zE = INT64_C(0);  }
    uint64_t zLMSB;
    if (zinternal_exponent) {  zLMSB = UINT64_C(0b01);  } else {
      uint64_t z2zE275;
      z2zE275 = sailgen_getMetadataL8(zghz3289);
      zLMSB = (UINT64_C(0b0) << 1) | z2zE275;
    }
    uint64_t zT_low;
    {
      bool z2zE274;
      z2zE274 = sailgen_not(zinternal_exponent);
      if (z2zE274) {  zT_low = zghz3289.zTE;  } else {  zT_low = UINT64_C(0b000);  }
    }
    uint64_t zB_low;
    {
      bool z2zE273;
      z2zE273 = sailgen_not(zinternal_exponent);
      if (z2zE273) {  zB_low = zghz3289.zBE;  } else {  zB_low = UINT64_C(0b000);  }
    }
    sbits zT;
    {
      uint64_t z2zE272;
      z2zE272 = zghz3289.zTm;
      zT = CONVERT_OF(sbits, fbits)((z2zE272 << 3) | zT_low, UINT64_C(12) , true);
    }
    sbits zB;
    {
      uint64_t z2zE271;
      z2zE271 = zghz3289.zBm;
      zB = CONVERT_OF(sbits, fbits)((z2zE271 << 3) | zB_low, UINT64_C(14) , true);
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
            RECREATE(lbits)(&zghz3307);
            CONVERT_OF(lbits, sbits)(&zghz3307, zB, true);
            RECREATE(sail_int)(&zghz3308);
            CONVERT_OF(sail_int, mach_int)(&zghz3308, z2zE268);
            RECREATE(sail_int)(&zghz3309);
            CONVERT_OF(sail_int, mach_int)(&zghz3309, INT64_C(0));
            RECREATE(lbits)(&zghz3310);
            vector_subrange_lbits(&zghz3310, zghz3307, zghz3308, zghz3309);
            z2zE269 = CONVERT_OF(sbits, lbits)(zghz3310, true);
          }
        }
        {
          RECREATE(lbits)(&zghz3305);
          CONVERT_OF(lbits, sbits)(&zghz3305, zT, true);
          RECREATE(lbits)(&zghz3306);
          CONVERT_OF(lbits, sbits)(&zghz3306, z2zE269, true);
          z2zE270 = sailgen_z8operatorz0zI_uz9(zghz3305, zghz3306);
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
              RECREATE(lbits)(&zghz3301);
              CONVERT_OF(lbits, sbits)(&zghz3301, zB, true);
              RECREATE(sail_int)(&zghz3302);
              CONVERT_OF(sail_int, mach_int)(&zghz3302, z2zE263);
              RECREATE(sail_int)(&zghz3303);
              CONVERT_OF(sail_int, mach_int)(&zghz3303, z2zE264);
              RECREATE(lbits)(&zghz3304);
              vector_subrange_lbits(&zghz3304, zghz3301, zghz3302, zghz3303);
              z2zE265 = CONVERT_OF(sbits, lbits)(zghz3304, true);
            }
          }
          {
            RECREATE(lbits)(&zghz3298);
            CONVERT_OF(lbits, sbits)(&zghz3298, z2zE265, true);
            RECREATE(lbits)(&zghz3299);
            CONVERT_OF(lbits, fbits)(&zghz3299, zLCout, UINT64_C(2) , true);
            RECREATE(lbits)(&zghz3300);
            add_bits(&zghz3300, zghz3298, zghz3299);
            z2zE266 = CONVERT_OF(sbits, lbits)(zghz3300, true);
          }
        }
        {
          RECREATE(lbits)(&zghz3295);
          CONVERT_OF(lbits, sbits)(&zghz3295, z2zE266, true);
          RECREATE(lbits)(&zghz3296);
          CONVERT_OF(lbits, fbits)(&zghz3296, zLMSB, UINT64_C(2) , true);
          RECREATE(lbits)(&zghz3297);
          add_bits(&zghz3297, zghz3295, zghz3296);
          z2zE267 = CONVERT_OF(sbits, lbits)(zghz3297, true);
        }
      }
      z1zE4 = append_ss(z2zE267, zT);
    }
    uint64_t z2zE254;
    z2zE254 = zghz3289.zSDP;
    uint64_t z2zE255;
    z2zE255 = zghz3289.zAP_M;
    uint64_t z2zE256;
    z2zE256 = zghz3289.zCL;
    bool z2zE258;
    {
      uint64_t z2zE257;
      z2zE257 = zghz3289.zCT;
      z2zE258 = sailgen_bool_bits_backwards(z2zE257);
    }
    uint64_t z2zE259;
    z2zE259 = zghz3289.zreserved_0;
    uint64_t z2zE260;
    z2zE260 = zghz3289.zreserved_1;
    uint64_t z2zE262;
    {
      int64_t z2zE261;
      z2zE261 = (zxlen - INT64_C(1));
      {
        RECREATE(sail_int)(&zghz3292);
        CONVERT_OF(sail_int, mach_int)(&zghz3292, z2zE261);
        RECREATE(sail_int)(&zghz3293);
        CONVERT_OF(sail_int, mach_int)(&zghz3293, INT64_C(0));
        RECREATE(lbits)(&zghz3294);
        vector_subrange_lbits(&zghz3294, zcap_bits, zghz3292, zghz3293);
        z2zE262 = CONVERT_OF(fbits, lbits)(zghz3294, true);
      }
    }
    struct zCapability zghz3291;
    zghz3291.zB = CONVERT_OF(fbits, sbits)(zB, true);
    zghz3291.zE = zE;
    zghz3291.zT = CONVERT_OF(fbits, sbits)(z1zE4, true);
    zghz3291.zaddress = z2zE262;
    zghz3291.zap_m = z2zE255;
    zghz3291.zcl = z2zE256;
    zghz3291.zinternal_exponent = zinternal_exponent;
    zghz3291.zreserved_0 = z2zE259;
    zghz3291.zreserved_1 = z2zE260;
    zghz3291.zsd_perms = z2zE254;
    zghz3291.zsealed = z2zE258;
    zghz3291.ztag = ztag;
    zghz3290 = zghz3291;
    goto finish_match_256;
  }
case_257: ;
  sail_match_failure("bitsToCap");
finish_match_256: ;
  zghz3288 = zghz3290;
end_function_258: ;
  return zghz3288;
end_block_exception_259: ;
  struct zCapability z8zE165 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_m = UINT64_C(0xdeadc0de), .zcl = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0xdeadc0de), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  return z8zE165;
}



void finish_sailgen_bitsToCap(void)
{
  KILL(sail_int)(&zghz3321);
  KILL(sail_int)(&zghz3320);
  KILL(sail_int)(&zghz3319);
  KILL(lbits)(&zghz3318);
  KILL(sail_int)(&zghz3317);
  KILL(sail_int)(&zghz3316);
  KILL(sail_int)(&zghz3315);
  KILL(lbits)(&zghz3314);
  KILL(sail_int)(&zghz3313);
  KILL(sail_int)(&zghz3312);
  KILL(sail_int)(&zghz3311);
  KILL(lbits)(&zghz3310);
  KILL(sail_int)(&zghz3309);
  KILL(sail_int)(&zghz3308);
  KILL(lbits)(&zghz3307);
  KILL(lbits)(&zghz3306);
  KILL(lbits)(&zghz3305);
  KILL(lbits)(&zghz3304);
  KILL(sail_int)(&zghz3303);
  KILL(sail_int)(&zghz3302);
  KILL(lbits)(&zghz3301);
  KILL(lbits)(&zghz3300);
  KILL(lbits)(&zghz3299);
  KILL(lbits)(&zghz3298);
  KILL(lbits)(&zghz3297);
  KILL(lbits)(&zghz3296);
  KILL(lbits)(&zghz3295);
  KILL(lbits)(&zghz3294);
  KILL(sail_int)(&zghz3293);
  KILL(sail_int)(&zghz3292);
}

struct zEncMetadata zghz3322;
struct zEncMetadata zghz3323;
struct zEncMetadata zghz3324;
sail_int zghz3325;
sail_int zghz3326;
sail_int zghz3327;
sail_int zghz3328;
sail_int zghz3329;
lbits zghz3330;
sail_int zghz3331;
sail_int zghz3332;
sail_int zghz3333;

void startup_sailgen_capToMetadataBits(void)
{



  CREATE(sail_int)(&zghz3325);
  CREATE(sail_int)(&zghz3326);
  CREATE(sail_int)(&zghz3327);
  CREATE(sail_int)(&zghz3328);
  CREATE(sail_int)(&zghz3329);
  CREATE(lbits)(&zghz3330);
  CREATE(sail_int)(&zghz3331);
  CREATE(sail_int)(&zghz3332);
  CREATE(sail_int)(&zghz3333);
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
        RECREATE(sail_int)(&zghz3331);
        CONVERT_OF(sail_int, mach_int)(&zghz3331, zcap_max_E);
        RECREATE(sail_int)(&zghz3332);
        CONVERT_OF(sail_int, mach_int)(&zghz3332, z2zE252);
        RECREATE(sail_int)(&zghz3333);
        sub_int(&zghz3333, zghz3331, zghz3332);
        z2zE253 = CONVERT_OF(mach_int, sail_int)(zghz3333);
      }
    }
    {
      RECREATE(sail_int)(&zghz3328);
      CONVERT_OF(sail_int, mach_int)(&zghz3328, zcap_E_width);
      RECREATE(sail_int)(&zghz3329);
      CONVERT_OF(sail_int, mach_int)(&zghz3329, z2zE253);
      RECREATE(lbits)(&zghz3330);
      sailgen_to_bits(&zghz3330, zghz3328, zghz3329);
      zE = CONVERT_OF(fbits, lbits)(zghz3330, true);
    }
  }
  struct ztuple_z8z5bv1zCz0z5bv3zCz0z5bv3z9 z2zE236;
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
            RECREATE(sail_int)(&zghz3325);
            CONVERT_OF(sail_int, mach_int)(&zghz3325, zcap_xe_width);
            RECREATE(sail_int)(&zghz3326);
            CONVERT_OF(sail_int, mach_int)(&zghz3326, INT64_C(2));
            RECREATE(sail_int)(&zghz3327);
            mult_int(&zghz3327, zghz3325, zghz3326);
            z2zE220 = CONVERT_OF(mach_int, sail_int)(zghz3327);
          }
          z2zE221 = (z2zE220 - INT64_C(1));
        }
        z2zE224 = (safe_rshift(UINT64_MAX, 64 - 3) & (zE >> zcap_xe_width));
      }
      uint64_t z2zE225;
      {
        int64_t z2zE222;
        z2zE222 = (zcap_xe_width - INT64_C(1));
        z2zE225 = (safe_rshift(UINT64_MAX, 64 - 3) & (zE >> INT64_C(0)));
      }
      struct ztuple_z8z5bv1zCz0z5bv3zCz0z5bv3z9 z3zE162;
      z3zE162.ztup0 = z2zE223;
      z3zE162.ztup1 = z2zE224;
      z3zE162.ztup2 = z2zE225;
      z2zE236 = z3zE162;
    } else {
      uint64_t z2zE233;
      {
        uint64_t z2zE228;
        {
          uint64_t z2zE226;
          z2zE226 = zcap.zT;
          uint64_t z2zE227;
          z2zE227 = zcap.zB;
          z2zE228 = ((z2zE226 - z2zE227) & UINT64_C(0b11111111111111));
        }
        z2zE233 = (UINT64_C(1) & (z2zE228 >> INT64_C(8)));
      }
      uint64_t z2zE234;
      {
        uint64_t z2zE229;
        z2zE229 = zcap.zT;
        int64_t z2zE230;
        z2zE230 = (zcap_xe_width - INT64_C(1));
        z2zE234 = (safe_rshift(UINT64_MAX, 64 - 3) & (z2zE229 >> INT64_C(0)));
      }
      uint64_t z2zE235;
      {
        uint64_t z2zE231;
        z2zE231 = zcap.zB;
        int64_t z2zE232;
        z2zE232 = (zcap_xe_width - INT64_C(1));
        z2zE235 = (safe_rshift(UINT64_MAX, 64 - 3) & (z2zE231 >> INT64_C(0)));
      }
      struct ztuple_z8z5bv1zCz0z5bv3zCz0z5bv3z9 z3zE161;
      z3zE161.ztup0 = z2zE233;
      z3zE161.ztup1 = z2zE234;
      z3zE161.ztup2 = z2zE235;
      z2zE236 = z3zE161;
    }
  }
  uint64_t z3zE163;
  {
    uint64_t zL8;
    zL8 = z2zE236.ztup0;
    uint64_t zTE;
    zTE = z2zE236.ztup1;
    uint64_t zBE;
    zBE = z2zE236.ztup2;
    int64_t zMW;
    zMW = zcap_mantissa_width;
    struct zEncMetadata zghz3322;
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
        z2zE246 = (safe_rshift(UINT64_MAX, 64 - 9) & (z2zE244 >> zcap_xe_width));
      }
      uint64_t z2zE249;
      {
        uint64_t z2zE247;
        z2zE247 = zcap.zB;
        int64_t z2zE248;
        z2zE248 = (zMW - INT64_C(1));
        z2zE249 = (safe_rshift(UINT64_MAX, 64 - 11) & (z2zE247 >> zcap_xe_width));
      }
      uint64_t z2zE250;
      z2zE250 = zcap.zreserved_1;
      uint64_t z2zE251;
      z2zE251 = zcap.zreserved_0;
      struct zEncMetadata zghz3324;
      zghz3324.zAP_M = z2zE238;
      zghz3324.zBE = zBE;
      zghz3324.zBm = z2zE249;
      zghz3324.zCL = z2zE239;
      zghz3324.zCT = z2zE241;
      zghz3324.zEF = z2zE243;
      zghz3324.zL8 = UINT64_C(0);
      zghz3324.zSDP = z2zE237;
      zghz3324.zTE = zTE;
      zghz3324.zTm = z2zE246;
      zghz3324.zreserved_0 = z2zE251;
      zghz3324.zreserved_1 = z2zE250;
      zghz3322 = zghz3324;
    }
    struct zEncMetadata zghz3323;
    {
      uint64_t z3zE165;
      z3zE165 = UINT64_C(0b0);
      z3zE165 = update_fbits(z3zE165, INT64_C(0), zL8);
      zghz3323 = sailgen_setMetadataL8(zghz3322, z3zE165);
    }
    z3zE163 = sailgen_enc_EncMetadata(zghz3323);
    goto finish_match_252;
  }
case_253: ;
  sail_match_failure("capToMetadataBits");
finish_match_252: ;
  z8zE97 = z3zE163;
end_function_254: ;
  return z8zE97;
end_block_exception_255: ;

  return UINT64_C(0xdeadc0de);
}



void finish_sailgen_capToMetadataBits(void)
{
  KILL(sail_int)(&zghz3333);
  KILL(sail_int)(&zghz3332);
  KILL(sail_int)(&zghz3331);
  KILL(lbits)(&zghz3330);
  KILL(sail_int)(&zghz3329);
  KILL(sail_int)(&zghz3328);
  KILL(sail_int)(&zghz3327);
  KILL(sail_int)(&zghz3326);
  KILL(sail_int)(&zghz3325);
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
  z3zE46.zap_m = znull_ap_m;
  z3zE46.zcl = UINT64_C(0b0);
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
  z3zE48.zap_m = zinfinite_ap_m;
  z3zE48.zcl = UINT64_C(0b1);
  z3zE48.zsd_perms = UINT64_C(0xF);
  z3zE48.ztag = true;
  z3zE49 = z3zE48;
  zinfinite_cap = z3zE49;
let_end_133: ;
}
void kill_letbind_45(void) {
}

sail_int zghz3334;
lbits zghz3335;

void startup_sailgen_boundsMalformed(void)
{
  CREATE(sail_int)(&zghz3334);
  CREATE(lbits)(&zghz3335);
}

bool sailgen_boundsMalformed(struct zCapability zcap)
{
  bool z8zE98;
  bool z2zE217;
  z2zE217 = zcap.zinternal_exponent;
  bool z3zE160;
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
        bool z3zE154;
        if (z2zE209) {
          uint64_t z2zE207;
          z2zE207 = zcap.zB;
          uint64_t z2zE208;
          {
            RECREATE(sail_int)(&zghz3334);
            CONVERT_OF(sail_int, mach_int)(&zghz3334, zMW);
            RECREATE(lbits)(&zghz3335);
            sailgen_zzeros(&zghz3335, zghz3334);
            z2zE208 = CONVERT_OF(fbits, lbits)(zghz3335, true);
          }
          z3zE154 = (z2zE207 != z2zE208);
        } else {  z3zE154 = false;  }
        z2zE216 = z3zE154;
      }
      bool z3zE156;
      if (z2zE216) {  z3zE156 = true;  } else {
        bool z2zE215;
        {
          int64_t z2zE210;
          z2zE210 = zcap.zE;
          int64_t z2zE211;
          z2zE211 = (zcap_max_E - INT64_C(1));
          z2zE215 = (z2zE210 == z2zE211);
        }
        bool z3zE155;
        if (z2zE215) {
          uint64_t z2zE214;
          {
            uint64_t z2zE212;
            z2zE212 = zcap.zB;
            int64_t z2zE213;
            z2zE213 = (zMW - INT64_C(1));
            z2zE214 = (UINT64_C(1) & (z2zE212 >> z2zE213));
          }
          z3zE155 = (z2zE214 != UINT64_C(0b0));
        } else {  z3zE155 = false;  }
        z3zE156 = z3zE155;
      }
      zmalformedMSB = z3zE156;
    }
    bool zmalformedLSB;
    {
      bool z2zE205;
      {
        int64_t z2zE203;
        z2zE203 = zcap.zE;
        z2zE205 = (z2zE203 < INT64_C(0));
      }
      bool z3zE158;
      if (z2zE205) {  z3zE158 = true;  } else {
        bool z3zE157;
        if (zcap_use_L8) {
          int64_t z2zE204;
          z2zE204 = zcap.zE;
          z3zE157 = (z2zE204 == INT64_C(0));
        } else {  z3zE157 = false;  }
        z3zE158 = z3zE157;
      }
      zmalformedLSB = z3zE158;
    }
    bool z3zE159;
    if (zmalformedMSB) {  z3zE159 = true;  } else {  z3zE159 = zmalformedLSB;  }
    z3zE160 = z3zE159;
  } else {  z3zE160 = false;  }
  z8zE98 = z3zE160;
end_function_250: ;
  return z8zE98;
end_block_exception_251: ;

  return false;
}



void finish_sailgen_boundsMalformed(void)
{
  KILL(lbits)(&zghz3335);
  KILL(sail_int)(&zghz3334);
}

lbits zghz3336;
lbits zghz3337;
sail_int zghz3338;
sail_int zghz3339;
lbits zghz3340;
sail_int zghz3341;
sail_int zghz3342;
lbits zghz3343;
lbits zghz3344;
sail_int zghz3345;
sail_int zghz3346;
lbits zghz3347;
sail_int zghz3348;
lbits zghz3349;
sail_int zghz3350;
lbits zghz3351;
lbits zghz3352;
lbits zghz3353;
lbits zghz3354;
sail_int zghz3355;
lbits zghz3356;
lbits zghz3357;
sail_int zghz3358;
lbits zghz3359;
lbits zghz3360;
sail_int zghz3361;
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
lbits zghz3374;
lbits zghz3375;
lbits zghz3376;
lbits zghz3377;
lbits zghz3378;
lbits zghz3379;
sail_int zghz3380;
lbits zghz3381;
lbits zghz3382;
sail_int zghz3383;
lbits zghz3384;
lbits zghz3385;
sail_int zghz3386;
lbits zghz3387;

void startup_sailgen_getCapBoundsBits(void)
{
  CREATE(lbits)(&zghz3336);
  CREATE(lbits)(&zghz3337);
  CREATE(sail_int)(&zghz3338);
  CREATE(sail_int)(&zghz3339);
  CREATE(lbits)(&zghz3340);
  CREATE(sail_int)(&zghz3341);
  CREATE(sail_int)(&zghz3342);
  CREATE(lbits)(&zghz3343);
  CREATE(lbits)(&zghz3344);
  CREATE(sail_int)(&zghz3345);
  CREATE(sail_int)(&zghz3346);
  CREATE(lbits)(&zghz3347);
  CREATE(sail_int)(&zghz3348);
  CREATE(lbits)(&zghz3349);
  CREATE(sail_int)(&zghz3350);
  CREATE(lbits)(&zghz3351);
  CREATE(lbits)(&zghz3352);
  CREATE(lbits)(&zghz3353);
  CREATE(lbits)(&zghz3354);
  CREATE(sail_int)(&zghz3355);
  CREATE(lbits)(&zghz3356);
  CREATE(lbits)(&zghz3357);
  CREATE(sail_int)(&zghz3358);
  CREATE(lbits)(&zghz3359);
  CREATE(lbits)(&zghz3360);
  CREATE(sail_int)(&zghz3361);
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
  CREATE(lbits)(&zghz3374);
  CREATE(lbits)(&zghz3375);
  CREATE(lbits)(&zghz3376);
  CREATE(lbits)(&zghz3377);
  CREATE(lbits)(&zghz3378);
  CREATE(lbits)(&zghz3379);
  CREATE(sail_int)(&zghz3380);
  CREATE(lbits)(&zghz3381);
  CREATE(lbits)(&zghz3382);
  CREATE(sail_int)(&zghz3383);
  CREATE(lbits)(&zghz3384);
  CREATE(lbits)(&zghz3385);
  CREATE(sail_int)(&zghz3386);
  CREATE(lbits)(&zghz3387);
}

void sailgen_getCapBoundsBits(struct zoptionzIz8bzCbz9zK *z8zE99, struct zCapability zc)
{
  bool z2zE168;
  z2zE168 = sailgen_boundsMalformed(zc);
  unit z3zE148;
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
  } else {  z3zE148 = UNIT;  }
  int64_t zE;
  zE = zc.zE;
  bool z2zE170;
  z2zE170 = (zE >= INT64_C(0));
  unit z3zE149;
  z3zE149 = sail_assert(z2zE170, "Cap is malformed if E<0");
  uint64_t za;
  za = zc.zaddress;
  uint64_t za_mid;
  {
    uint64_t z2zE202;
    {
      RECREATE(lbits)(&zghz3385);
      CONVERT_OF(lbits, fbits)(&zghz3385, za, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3386);
      CONVERT_OF(sail_int, mach_int)(&zghz3386, zE);
      RECREATE(lbits)(&zghz3387);
      shiftr(&zghz3387, zghz3385, zghz3386);
      z2zE202 = CONVERT_OF(fbits, lbits)(zghz3387, true);
    }
    {
      RECREATE(lbits)(&zghz3382);
      CONVERT_OF(lbits, fbits)(&zghz3382, z2zE202, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3383);
      CONVERT_OF(sail_int, mach_int)(&zghz3383, zcap_mantissa_width);
      RECREATE(lbits)(&zghz3384);
      sail_truncate(&zghz3384, zghz3382, zghz3383);
      za_mid = CONVERT_OF(fbits, lbits)(zghz3384, true);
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
          RECREATE(sail_int)(&zghz3380);
          CONVERT_OF(sail_int, mach_int)(&zghz3380, z2zE198);
          RECREATE(lbits)(&zghz3381);
          sailgen_zzeros(&zghz3381, zghz3380);
          z2zE199 = CONVERT_OF(fbits, lbits)(zghz3381, true);
        }
      }
      z2zE201 = (UINT64_C(0b01) << 12) | z2zE199;
    }
    zR = ((z2zE200 - z2zE201) & UINT64_C(0b11111111111111));
  }
  int64_t zaHi;
  {
    bool z2zE197;
    {
      RECREATE(lbits)(&zghz3378);
      CONVERT_OF(lbits, fbits)(&zghz3378, za_mid, UINT64_C(14) , true);
      RECREATE(lbits)(&zghz3379);
      CONVERT_OF(lbits, fbits)(&zghz3379, zR, UINT64_C(14) , true);
      z2zE197 = sailgen_z8operatorz0zI_uz9(zghz3378, zghz3379);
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
        RECREATE(lbits)(&zghz3376);
        CONVERT_OF(lbits, fbits)(&zghz3376, z2zE195, UINT64_C(14) , true);
        RECREATE(lbits)(&zghz3377);
        CONVERT_OF(lbits, fbits)(&zghz3377, zR, UINT64_C(14) , true);
        z2zE196 = sailgen_z8operatorz0zI_uz9(zghz3376, zghz3377);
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
        RECREATE(lbits)(&zghz3374);
        CONVERT_OF(lbits, fbits)(&zghz3374, z2zE193, UINT64_C(14) , true);
        RECREATE(lbits)(&zghz3375);
        CONVERT_OF(lbits, fbits)(&zghz3375, zR, UINT64_C(14) , true);
        z2zE194 = sailgen_z8operatorz0zI_uz9(zghz3374, zghz3375);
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
      RECREATE(lbits)(&zghz3371);
      CONVERT_OF(lbits, fbits)(&zghz3371, za, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3372);
      CONVERT_OF(sail_int, mach_int)(&zghz3372, z2zE192);
      RECREATE(lbits)(&zghz3373);
      shiftr(&zghz3373, zghz3371, zghz3372);
      za_top = CONVERT_OF(fbits, lbits)(zghz3373, true);
    }
  }
  RECREATE(lbits)(&zghz3336);
  {
    RECREATE(lbits)(&zghz3360);
    {
      uint64_t z2zE189;
      {
        RECREATE(lbits)(&zghz3368);
        CONVERT_OF(lbits, fbits)(&zghz3368, za_top, UINT64_C(64) , true);
        RECREATE(sail_int)(&zghz3369);
        CONVERT_OF(sail_int, mach_int)(&zghz3369, zcorrection_base);
        RECREATE(lbits)(&zghz3370);
        add_bits_int(&zghz3370, zghz3368, zghz3369);
        z2zE189 = CONVERT_OF(fbits, lbits)(zghz3370, true);
      }
      RECREATE(lbits)(&zghz3362);
      {
        uint64_t z2zE187;
        z2zE187 = zc.zB;
        sbits z2zE188;
        {
          RECREATE(sail_int)(&zghz3366);
          CONVERT_OF(sail_int, mach_int)(&zghz3366, zE);
          RECREATE(lbits)(&zghz3367);
          sailgen_zzeros(&zghz3367, zghz3366);
          z2zE188 = CONVERT_OF(sbits, lbits)(zghz3367, true);
        }
        {
          RECREATE(lbits)(&zghz3364);
          CONVERT_OF(lbits, fbits)(&zghz3364, z2zE187, UINT64_C(14) , true);
          RECREATE(lbits)(&zghz3365);
          CONVERT_OF(lbits, sbits)(&zghz3365, z2zE188, true);
          append(&zghz3362, zghz3364, zghz3365);
        }
      }
      {
        RECREATE(lbits)(&zghz3363);
        CONVERT_OF(lbits, fbits)(&zghz3363, z2zE189, UINT64_C(64) , true);
        append(&zghz3360, zghz3363, zghz3362);
      }
    }
    {
      RECREATE(sail_int)(&zghz3361);
      CONVERT_OF(sail_int, mach_int)(&zghz3361, zcap_len_width);
      sail_truncate(&zghz3336, zghz3360, zghz3361);
    }
  }
  RECREATE(lbits)(&zghz3337);
  {
    RECREATE(lbits)(&zghz3349);
    {
      uint64_t z2zE184;
      {
        RECREATE(lbits)(&zghz3357);
        CONVERT_OF(lbits, fbits)(&zghz3357, za_top, UINT64_C(64) , true);
        RECREATE(sail_int)(&zghz3358);
        CONVERT_OF(sail_int, mach_int)(&zghz3358, zcorrection_top);
        RECREATE(lbits)(&zghz3359);
        add_bits_int(&zghz3359, zghz3357, zghz3358);
        z2zE184 = CONVERT_OF(fbits, lbits)(zghz3359, true);
      }
      RECREATE(lbits)(&zghz3351);
      {
        uint64_t z2zE182;
        z2zE182 = zc.zT;
        sbits z2zE183;
        {
          RECREATE(sail_int)(&zghz3355);
          CONVERT_OF(sail_int, mach_int)(&zghz3355, zE);
          RECREATE(lbits)(&zghz3356);
          sailgen_zzeros(&zghz3356, zghz3355);
          z2zE183 = CONVERT_OF(sbits, lbits)(zghz3356, true);
        }
        {
          RECREATE(lbits)(&zghz3353);
          CONVERT_OF(lbits, fbits)(&zghz3353, z2zE182, UINT64_C(14) , true);
          RECREATE(lbits)(&zghz3354);
          CONVERT_OF(lbits, sbits)(&zghz3354, z2zE183, true);
          append(&zghz3351, zghz3353, zghz3354);
        }
      }
      {
        RECREATE(lbits)(&zghz3352);
        CONVERT_OF(lbits, fbits)(&zghz3352, z2zE184, UINT64_C(64) , true);
        append(&zghz3349, zghz3352, zghz3351);
      }
    }
    {
      RECREATE(sail_int)(&zghz3350);
      CONVERT_OF(sail_int, mach_int)(&zghz3350, zcap_len_width);
      sail_truncate(&zghz3337, zghz3349, zghz3350);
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
        {
          RECREATE(sail_int)(&zghz3348);
          CONVERT_OF(sail_int, mach_int)(&zghz3348, z2zE179);
          z2zE180 = bitvector_access(zghz3336, zghz3348);
        }
      }
      uint64_t z3zE150;
      z3zE150 = UINT64_C(0b0);
      z3zE150 = update_fbits(z3zE150, INT64_C(0), z2zE180);
      z2zE181 = z3zE150;
    }
    zbase2 = (UINT64_C(0b0) << 1) | z2zE181;
  }
  uint64_t ztop2;
  {
    int64_t z2zE178;
    z2zE178 = (zcap_addr_width - INT64_C(1));
    {
      RECREATE(sail_int)(&zghz3345);
      CONVERT_OF(sail_int, mach_int)(&zghz3345, zcap_addr_width);
      RECREATE(sail_int)(&zghz3346);
      CONVERT_OF(sail_int, mach_int)(&zghz3346, z2zE178);
      RECREATE(lbits)(&zghz3347);
      vector_subrange_lbits(&zghz3347, zghz3337, zghz3345, zghz3346);
      ztop2 = CONVERT_OF(fbits, lbits)(zghz3347, true);
    }
  }
  bool z2zE174;
  {
    bool z2zE173;
    {
      int64_t z2zE171;
      z2zE171 = (zcap_max_E - INT64_C(1));
      z2zE173 = (zE < z2zE171);
    }
    bool z3zE151;
    if (z2zE173) {
      uint64_t z2zE172;
      z2zE172 = ((ztop2 - zbase2) & UINT64_C(0b11));
      {
        RECREATE(lbits)(&zghz3343);
        CONVERT_OF(lbits, fbits)(&zghz3343, z2zE172, UINT64_C(2) , true);
        RECREATE(lbits)(&zghz3344);
        CONVERT_OF(lbits, fbits)(&zghz3344, UINT64_C(0b01), UINT64_C(2) , true);
        z3zE151 = sailgen_z8operatorz0zK_uz9(zghz3343, zghz3344);
      }
    } else {  z3zE151 = false;  }
    z2zE174 = z3zE151;
  }
  unit z3zE152;
  if (z2zE174) {
    uint64_t z2zE176;
    {
      uint64_t z2zE175;
      {
        RECREATE(sail_int)(&zghz3342);
        CONVERT_OF(sail_int, mach_int)(&zghz3342, zcap_addr_width);
        z2zE175 = bitvector_access(zghz3337, zghz3342);
      }
      z2zE176 = (~(z2zE175) & UINT64_C(0b1));
    }
    {
      RECREATE(sail_int)(&zghz3341);
      CONVERT_OF(sail_int, mach_int)(&zghz3341, zcap_addr_width);
      update_lbits(&zghz3337, zghz3337, zghz3341, z2zE176);
    }
    z3zE152 = UNIT;
  } else {  z3zE152 = UNIT;  }
  uint64_t z1zE2;
  {
    int64_t z2zE177;
    z2zE177 = (zcap_addr_width - INT64_C(1));
    {
      RECREATE(sail_int)(&zghz3338);
      CONVERT_OF(sail_int, mach_int)(&zghz3338, z2zE177);
      RECREATE(sail_int)(&zghz3339);
      CONVERT_OF(sail_int, mach_int)(&zghz3339, INT64_C(0));
      RECREATE(lbits)(&zghz3340);
      vector_subrange_lbits(&zghz3340, zghz3336, zghz3338, zghz3339);
      z1zE2 = CONVERT_OF(fbits, lbits)(zghz3340, true);
    }
  }
  struct ztuple_z8z5bv64zCz0z5bvz9 z3zE153;
  CREATE(ztuple_z8z5bv64zCz0z5bvz9)(&z3zE153);
  z3zE153.ztup0 = z1zE2;
  COPY(lbits)(&((&z3zE153)->ztup1), zghz3337);
  {
    struct ztuple_z8z5bvzCz0z5bvz9 z3zE1267;
    CREATE(ztuple_z8z5bvzCz0z5bvz9)(&z3zE1267);
    /* conversions */
    CONVERT_OF(lbits, fbits)(&((&z3zE1267)->ztup0), z3zE153.ztup0, UINT64_C(64) , true);
    COPY(lbits)(&((&z3zE1267)->ztup1), z3zE153.ztup1);
    /* end conversions */
    sailgen_SomezIz8bzCbz9zK((*(&z8zE99)), z3zE1267);
    KILL(ztuple_z8z5bvzCz0z5bvz9)(&z3zE1267);
  }
  KILL(ztuple_z8z5bv64zCz0z5bvz9)(&z3zE153);
end_function_246: ;
  goto end_function_833;
end_block_exception_249: ;
  goto end_function_833;
end_function_833: ;
}



void finish_sailgen_getCapBoundsBits(void)
{
  KILL(lbits)(&zghz3387);
  KILL(sail_int)(&zghz3386);
  KILL(lbits)(&zghz3385);
  KILL(lbits)(&zghz3384);
  KILL(sail_int)(&zghz3383);
  KILL(lbits)(&zghz3382);
  KILL(lbits)(&zghz3381);
  KILL(sail_int)(&zghz3380);
  KILL(lbits)(&zghz3379);
  KILL(lbits)(&zghz3378);
  KILL(lbits)(&zghz3377);
  KILL(lbits)(&zghz3376);
  KILL(lbits)(&zghz3375);
  KILL(lbits)(&zghz3374);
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
  KILL(sail_int)(&zghz3361);
  KILL(lbits)(&zghz3360);
  KILL(lbits)(&zghz3359);
  KILL(sail_int)(&zghz3358);
  KILL(lbits)(&zghz3357);
  KILL(lbits)(&zghz3356);
  KILL(sail_int)(&zghz3355);
  KILL(lbits)(&zghz3354);
  KILL(lbits)(&zghz3353);
  KILL(lbits)(&zghz3352);
  KILL(lbits)(&zghz3351);
  KILL(sail_int)(&zghz3350);
  KILL(lbits)(&zghz3349);
  KILL(sail_int)(&zghz3348);
  KILL(lbits)(&zghz3347);
  KILL(sail_int)(&zghz3346);
  KILL(sail_int)(&zghz3345);
  KILL(lbits)(&zghz3344);
  KILL(lbits)(&zghz3343);
  KILL(sail_int)(&zghz3342);
  KILL(sail_int)(&zghz3341);
  KILL(lbits)(&zghz3340);
  KILL(sail_int)(&zghz3339);
  KILL(sail_int)(&zghz3338);
  KILL(lbits)(&zghz3337);
  KILL(lbits)(&zghz3336);
}

lbits zghz3388;
sail_int zghz3389;
sail_int zghz3390;
lbits zghz3391;

void startup_sailgen_getCapBounds(void)
{
  CREATE(lbits)(&zghz3388);
  CREATE(sail_int)(&zghz3389);
  CREATE(sail_int)(&zghz3390);
  CREATE(lbits)(&zghz3391);
}

void sailgen_getCapBounds(struct zoptionzIz8izCiz9zK *z8zE100, struct zCapability zcap)
{
  struct zoptionzIz8bzCbz9zK z2zE164;
  CREATE(zoptionzIz8bzCbz9zK)(&z2zE164);
  sailgen_getCapBoundsBits(&z2zE164, zcap);
  struct zoptionzIz8izCiz9zK z3zE144;
  CREATE(zoptionzIz8izCiz9zK)(&z3zE144);
  {
    if (z2zE164.kind != Kind_zNonezIz8bzCbz9zK) goto case_243;
    sailgen_NonezIz8izCiz9zK(&z3zE144, UNIT);
    goto finish_match_241;
  }
case_243: ;
  {
    /* complete */
    uint64_t zbase;
    zbase = CONVERT_OF(fbits, lbits)(z2zE164.variants.zSomezIz8bzCbz9zK.ztup0, true);
    RECREATE(lbits)(&zghz3388);
    COPY(lbits)(&zghz3388, z2zE164.variants.zSomezIz8bzCbz9zK.ztup1);
    struct ztuple_z8z5izCz0z5iz9 z2zE167;
    CREATE(ztuple_z8z5izCz0z5iz9)(&z2zE167);
    {
      RECREATE(sail_int)(&zghz3389);
      {
        RECREATE(lbits)(&zghz3391);
        CONVERT_OF(lbits, fbits)(&zghz3391, zbase, UINT64_C(64) , true);
        sail_unsigned(&zghz3389, zghz3391);
      }
      RECREATE(sail_int)(&zghz3390);
      sail_unsigned(&zghz3390, zghz3388);
      COPY(sail_int)(&((&z2zE167)->ztup0), zghz3389);
      COPY(sail_int)(&((&z2zE167)->ztup1), zghz3390);
    }
    sailgen_SomezIz8izCiz9zK(&z3zE144, z2zE167);
    KILL(ztuple_z8z5izCz0z5iz9)(&z2zE167);
    goto finish_match_241;
  }
case_242: ;
finish_match_241: ;
  COPY(zoptionzIz8izCiz9zK)((*(&z8zE100)), z3zE144);
  KILL(zoptionzIz8izCiz9zK)(&z3zE144);
  KILL(zoptionzIz8bzCbz9zK)(&z2zE164);
end_function_244: ;
  goto end_function_832;
end_block_exception_245: ;
  goto end_function_832;
end_function_832: ;
}



void finish_sailgen_getCapBounds(void)
{
  KILL(lbits)(&zghz3391);
  KILL(sail_int)(&zghz3390);
  KILL(sail_int)(&zghz3389);
  KILL(lbits)(&zghz3388);
}

lbits zghz3392;
lbits zghz3393;
struct zCapability zghz3394;
struct zCapability zghz3395;
lbits zghz3396;
lbits zghz3397;
lbits zghz3398;
lbits zghz3399;
lbits zghz3400;
sail_int zghz3401;
lbits zghz3402;
sail_int zghz3403;
lbits zghz3404;
lbits zghz3405;
sail_int zghz3406;
lbits zghz3407;
lbits zghz3408;
sail_int zghz3409;
lbits zghz3410;
sail_int zghz3411;
lbits zghz3412;
sail_int zghz3413;
lbits zghz3414;
lbits zghz3415;
sail_int zghz3416;
lbits zghz3417;
lbits zghz3418;
sail_int zghz3419;
lbits zghz3420;
sail_int zghz3421;
lbits zghz3422;
sail_int zghz3423;
lbits zghz3424;
lbits zghz3425;
sail_int zghz3426;
lbits zghz3427;
sail_int zghz3428;
lbits zghz3429;
sail_int zghz3430;
lbits zghz3431;
lbits zghz3432;
sail_int zghz3433;
lbits zghz3434;
sail_int zghz3435;
lbits zghz3436;
lbits zghz3437;
sail_int zghz3438;
lbits zghz3439;
sail_int zghz3440;
sail_int zghz3441;
sail_int zghz3442;
sail_int zghz3443;
sail_int zghz3444;
sail_int zghz3445;
lbits zghz3446;
sail_int zghz3447;
sail_int zghz3448;
sail_int zghz3449;
lbits zghz3450;
lbits zghz3451;
lbits zghz3452;

void startup_sailgen_setCapBounds(void)
{
  CREATE(lbits)(&zghz3392);
  CREATE(lbits)(&zghz3393);


  CREATE(lbits)(&zghz3396);
  CREATE(lbits)(&zghz3397);
  CREATE(lbits)(&zghz3398);
  CREATE(lbits)(&zghz3399);
  CREATE(lbits)(&zghz3400);
  CREATE(sail_int)(&zghz3401);
  CREATE(lbits)(&zghz3402);
  CREATE(sail_int)(&zghz3403);
  CREATE(lbits)(&zghz3404);
  CREATE(lbits)(&zghz3405);
  CREATE(sail_int)(&zghz3406);
  CREATE(lbits)(&zghz3407);
  CREATE(lbits)(&zghz3408);
  CREATE(sail_int)(&zghz3409);
  CREATE(lbits)(&zghz3410);
  CREATE(sail_int)(&zghz3411);
  CREATE(lbits)(&zghz3412);
  CREATE(sail_int)(&zghz3413);
  CREATE(lbits)(&zghz3414);
  CREATE(lbits)(&zghz3415);
  CREATE(sail_int)(&zghz3416);
  CREATE(lbits)(&zghz3417);
  CREATE(lbits)(&zghz3418);
  CREATE(sail_int)(&zghz3419);
  CREATE(lbits)(&zghz3420);
  CREATE(sail_int)(&zghz3421);
  CREATE(lbits)(&zghz3422);
  CREATE(sail_int)(&zghz3423);
  CREATE(lbits)(&zghz3424);
  CREATE(lbits)(&zghz3425);
  CREATE(sail_int)(&zghz3426);
  CREATE(lbits)(&zghz3427);
  CREATE(sail_int)(&zghz3428);
  CREATE(lbits)(&zghz3429);
  CREATE(sail_int)(&zghz3430);
  CREATE(lbits)(&zghz3431);
  CREATE(lbits)(&zghz3432);
  CREATE(sail_int)(&zghz3433);
  CREATE(lbits)(&zghz3434);
  CREATE(sail_int)(&zghz3435);
  CREATE(lbits)(&zghz3436);
  CREATE(lbits)(&zghz3437);
  CREATE(sail_int)(&zghz3438);
  CREATE(lbits)(&zghz3439);
  CREATE(sail_int)(&zghz3440);
  CREATE(sail_int)(&zghz3441);
  CREATE(sail_int)(&zghz3442);
  CREATE(sail_int)(&zghz3443);
  CREATE(sail_int)(&zghz3444);
  CREATE(sail_int)(&zghz3445);
  CREATE(lbits)(&zghz3446);
  CREATE(sail_int)(&zghz3447);
  CREATE(sail_int)(&zghz3448);
  CREATE(sail_int)(&zghz3449);
  CREATE(lbits)(&zghz3450);
  CREATE(lbits)(&zghz3451);
  CREATE(lbits)(&zghz3452);
}

struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 sailgen_setCapBounds(struct zCapability zcap, uint64_t zbase, lbits ztop)
{
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE101;
  RECREATE(lbits)(&zghz3392);
  {
    RECREATE(lbits)(&zghz3451);
    CONVERT_OF(lbits, fbits)(&zghz3451, UINT64_C(0b0), UINT64_C(1) , true);
    RECREATE(lbits)(&zghz3452);
    CONVERT_OF(lbits, fbits)(&zghz3452, zbase, UINT64_C(64) , true);
    append(&zghz3392, zghz3451, zghz3452);
  }
  RECREATE(lbits)(&zghz3393);
  sub_bits(&zghz3393, ztop, zghz3392);
  int64_t ze;
  {
    int64_t z2zE163;
    {
      uint64_t z2zE162;
      {
        int64_t z2zE161;
        z2zE161 = (zcap_mantissa_width - INT64_C(1));
        {
          RECREATE(sail_int)(&zghz3448);
          CONVERT_OF(sail_int, mach_int)(&zghz3448, zcap_addr_width);
          RECREATE(sail_int)(&zghz3449);
          CONVERT_OF(sail_int, mach_int)(&zghz3449, z2zE161);
          RECREATE(lbits)(&zghz3450);
          vector_subrange_lbits(&zghz3450, zghz3393, zghz3448, zghz3449);
          z2zE162 = CONVERT_OF(fbits, lbits)(zghz3450, true);
        }
      }
      {
        RECREATE(lbits)(&zghz3446);
        CONVERT_OF(lbits, fbits)(&zghz3446, z2zE162, UINT64_C(52) , true);
        RECREATE(sail_int)(&zghz3447);
        count_leading_zeros(&zghz3447, zghz3446);
        z2zE163 = CONVERT_OF(mach_int, sail_int)(zghz3447);
      }
    }
    {
      RECREATE(sail_int)(&zghz3443);
      CONVERT_OF(sail_int, mach_int)(&zghz3443, zcap_max_E);
      RECREATE(sail_int)(&zghz3444);
      CONVERT_OF(sail_int, mach_int)(&zghz3444, z2zE163);
      RECREATE(sail_int)(&zghz3445);
      sub_int(&zghz3445, zghz3443, zghz3444);
      ze = CONVERT_OF(mach_int, sail_int)(zghz3445);
    }
  }
  bool zie;
  {
    bool z2zE160;
    {
      RECREATE(sail_int)(&zghz3441);
      CONVERT_OF(sail_int, mach_int)(&zghz3441, ze);
      RECREATE(sail_int)(&zghz3442);
      CONVERT_OF(sail_int, mach_int)(&zghz3442, INT64_C(0));
      z2zE160 = sailgen_neq_int(zghz3441, zghz3442);
    }
    bool z3zE126;
    if (z2zE160) {  z3zE126 = true;  } else {
      bool z2zE159;
      z2zE159 = sailgen_not(zcap_use_L8);
      bool z3zE125;
      if (z2zE159) {
        uint64_t z2zE158;
        {
          int64_t z2zE157;
          z2zE157 = (zcap_mantissa_width - INT64_C(2));
          {
            RECREATE(sail_int)(&zghz3440);
            CONVERT_OF(sail_int, mach_int)(&zghz3440, z2zE157);
            z2zE158 = bitvector_access(zghz3393, zghz3440);
          }
        }
        z3zE125 = (z2zE158 == UINT64_C(0b1));
      } else {  z3zE125 = false;  }
      z3zE126 = z3zE125;
    }
    zie = z3zE126;
  }
  uint64_t zBbits;
  {
    RECREATE(lbits)(&zghz3437);
    CONVERT_OF(lbits, fbits)(&zghz3437, zbase, UINT64_C(64) , true);
    RECREATE(sail_int)(&zghz3438);
    CONVERT_OF(sail_int, mach_int)(&zghz3438, zcap_mantissa_width);
    RECREATE(lbits)(&zghz3439);
    sail_truncate(&zghz3439, zghz3437, zghz3438);
    zBbits = CONVERT_OF(fbits, lbits)(zghz3439, true);
  }
  uint64_t zTbits;
  {
    RECREATE(sail_int)(&zghz3435);
    CONVERT_OF(sail_int, mach_int)(&zghz3435, zcap_mantissa_width);
    RECREATE(lbits)(&zghz3436);
    sail_truncate(&zghz3436, ztop, zghz3435);
    zTbits = CONVERT_OF(fbits, lbits)(zghz3436, true);
  }
  bool zlostSignificantTop;
  zlostSignificantTop = false;
  bool zlostSignificantBase;
  zlostSignificantBase = false;
  bool zincE;
  zincE = false;
  unit z3zE127;
  if (zie) {
    uint64_t zB_ie;
    {
      uint64_t z2zE151;
      {
        int64_t z2zE150;
        z2zE150 = (ze + zcap_xe_width);
        {
          RECREATE(lbits)(&zghz3432);
          CONVERT_OF(lbits, fbits)(&zghz3432, zbase, UINT64_C(64) , true);
          RECREATE(sail_int)(&zghz3433);
          CONVERT_OF(sail_int, mach_int)(&zghz3433, z2zE150);
          RECREATE(lbits)(&zghz3434);
          shiftr(&zghz3434, zghz3432, zghz3433);
          z2zE151 = CONVERT_OF(fbits, lbits)(zghz3434, true);
        }
      }
      int64_t z2zE152;
      z2zE152 = (zcap_mantissa_width - zcap_xe_width);
      {
        RECREATE(lbits)(&zghz3429);
        CONVERT_OF(lbits, fbits)(&zghz3429, z2zE151, UINT64_C(64) , true);
        RECREATE(sail_int)(&zghz3430);
        CONVERT_OF(sail_int, mach_int)(&zghz3430, z2zE152);
        RECREATE(lbits)(&zghz3431);
        sail_truncate(&zghz3431, zghz3429, zghz3430);
        zB_ie = CONVERT_OF(fbits, lbits)(zghz3431, true);
      }
    }
    uint64_t zT_ie;
    {
      RECREATE(lbits)(&zghz3425);
      {
        int64_t z2zE147;
        z2zE147 = (ze + zcap_xe_width);
        {
          RECREATE(sail_int)(&zghz3428);
          CONVERT_OF(sail_int, mach_int)(&zghz3428, z2zE147);
          shiftr(&zghz3425, ztop, zghz3428);
        }
      }
      int64_t z2zE149;
      z2zE149 = (zcap_mantissa_width - zcap_xe_width);
      {
        RECREATE(sail_int)(&zghz3426);
        CONVERT_OF(sail_int, mach_int)(&zghz3426, z2zE149);
        RECREATE(lbits)(&zghz3427);
        sail_truncate(&zghz3427, zghz3425, zghz3426);
        zT_ie = CONVERT_OF(fbits, lbits)(zghz3427, true);
      }
    }
    RECREATE(lbits)(&zghz3396);
    {
      sbits z2zE146;
      {
        int64_t z2zE145;
        z2zE145 = (ze + zcap_xe_width);
        {
          RECREATE(sail_int)(&zghz3423);
          CONVERT_OF(sail_int, mach_int)(&zghz3423, z2zE145);
          RECREATE(lbits)(&zghz3424);
          sailgen_ones(&zghz3424, zghz3423);
          z2zE146 = CONVERT_OF(sbits, lbits)(zghz3424, true);
        }
      }
      {
        RECREATE(sail_int)(&zghz3421);
        CONVERT_OF(sail_int, mach_int)(&zghz3421, INT64_C(65));
        RECREATE(lbits)(&zghz3422);
        CONVERT_OF(lbits, sbits)(&zghz3422, z2zE146, true);
        sailgen_zzero_extend(&zghz3396, zghz3421, zghz3422);
      }
    }
    RECREATE(lbits)(&zghz3397);
    and_bits(&zghz3397, zghz3392, zghz3396);
    RECREATE(lbits)(&zghz3398);
    CONVERT_OF(lbits, fbits)(&zghz3398, UINT64_C(0b0), UINT64_C(1) , true);
    append_64(&zghz3398, zghz3398, UINT64_C(0x0000000000000000));
    zlostSignificantBase = neq_bits(zghz3397, zghz3398);
    unit z3zE132;
    z3zE132 = UNIT;
    RECREATE(lbits)(&zghz3399);
    and_bits(&zghz3399, ztop, zghz3396);
    RECREATE(lbits)(&zghz3400);
    CONVERT_OF(lbits, fbits)(&zghz3400, UINT64_C(0b0), UINT64_C(1) , true);
    append_64(&zghz3400, zghz3400, UINT64_C(0x0000000000000000));
    zlostSignificantTop = neq_bits(zghz3399, zghz3400);
    unit z3zE131;
    z3zE131 = UNIT;
    unit z3zE130;
    if (zlostSignificantTop) {
      {
        RECREATE(lbits)(&zghz3418);
        CONVERT_OF(lbits, fbits)(&zghz3418, zT_ie, UINT64_C(11) , true);
        RECREATE(sail_int)(&zghz3419);
        CONVERT_OF(sail_int, mach_int)(&zghz3419, INT64_C(1));
        RECREATE(lbits)(&zghz3420);
        add_bits_int(&zghz3420, zghz3418, zghz3419);
        zT_ie = CONVERT_OF(fbits, lbits)(zghz3420, true);
      }
      z3zE130 = UNIT;
    } else {  z3zE130 = UNIT;  }
    uint64_t zlen_ie;
    zlen_ie = ((zT_ie - zB_ie) & UINT64_C(0b11111111111));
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
    unit z3zE134;
    if (z2zE131) {
      zincE = true;
      unit z3zE140;
      z3zE140 = UNIT;
      bool z3zE135;
      if (zlostSignificantBase) {  z3zE135 = true;  } else {
        uint64_t z2zE132;
        z2zE132 = (UINT64_C(1) & (zB_ie >> INT64_C(0)));
        z3zE135 = (z2zE132 == UINT64_C(0b1));
      }
      zlostSignificantBase = z3zE135;
      unit z3zE139;
      z3zE139 = UNIT;
      bool z3zE136;
      if (zlostSignificantTop) {  z3zE136 = true;  } else {
        uint64_t z2zE133;
        z2zE133 = (UINT64_C(1) & (zT_ie >> INT64_C(0)));
        z3zE136 = (z2zE133 == UINT64_C(0b1));
      }
      zlostSignificantTop = z3zE136;
      unit z3zE138;
      z3zE138 = UNIT;
      uint64_t z2zE136;
      {
        int64_t z2zE135;
        {
          int64_t z2zE134;
          z2zE134 = (ze + zcap_xe_width);
          z2zE135 = (z2zE134 + INT64_C(1));
        }
        {
          RECREATE(lbits)(&zghz3415);
          CONVERT_OF(lbits, fbits)(&zghz3415, zbase, UINT64_C(64) , true);
          RECREATE(sail_int)(&zghz3416);
          CONVERT_OF(sail_int, mach_int)(&zghz3416, z2zE135);
          RECREATE(lbits)(&zghz3417);
          shiftr(&zghz3417, zghz3415, zghz3416);
          z2zE136 = CONVERT_OF(fbits, lbits)(zghz3417, true);
        }
      }
      int64_t z2zE137;
      z2zE137 = (zcap_mantissa_width - zcap_xe_width);
      {
        RECREATE(lbits)(&zghz3412);
        CONVERT_OF(lbits, fbits)(&zghz3412, z2zE136, UINT64_C(64) , true);
        RECREATE(sail_int)(&zghz3413);
        CONVERT_OF(sail_int, mach_int)(&zghz3413, z2zE137);
        RECREATE(lbits)(&zghz3414);
        sail_truncate(&zghz3414, zghz3412, zghz3413);
        zB_ie = CONVERT_OF(fbits, lbits)(zghz3414, true);
      }
      unit z3zE137;
      z3zE137 = UNIT;
      int64_t zincT;
      if (zlostSignificantTop) {  zincT = INT64_C(1);  } else {  zincT = INT64_C(0);  }
      uint64_t z2zE142;
      {
        RECREATE(lbits)(&zghz3408);
        {
          int64_t z2zE139;
          {
            int64_t z2zE138;
            z2zE138 = (ze + zcap_xe_width);
            z2zE139 = (z2zE138 + INT64_C(1));
          }
          {
            RECREATE(sail_int)(&zghz3411);
            CONVERT_OF(sail_int, mach_int)(&zghz3411, z2zE139);
            shiftr(&zghz3408, ztop, zghz3411);
          }
        }
        int64_t z2zE141;
        z2zE141 = (zcap_mantissa_width - zcap_xe_width);
        {
          RECREATE(sail_int)(&zghz3409);
          CONVERT_OF(sail_int, mach_int)(&zghz3409, z2zE141);
          RECREATE(lbits)(&zghz3410);
          sail_truncate(&zghz3410, zghz3408, zghz3409);
          z2zE142 = CONVERT_OF(fbits, lbits)(zghz3410, true);
        }
      }
      {
        RECREATE(lbits)(&zghz3405);
        CONVERT_OF(lbits, fbits)(&zghz3405, z2zE142, UINT64_C(11) , true);
        RECREATE(sail_int)(&zghz3406);
        CONVERT_OF(sail_int, mach_int)(&zghz3406, zincT);
        RECREATE(lbits)(&zghz3407);
        add_bits_int(&zghz3407, zghz3405, zghz3406);
        zT_ie = CONVERT_OF(fbits, lbits)(zghz3407, true);
      }
      z3zE134 = UNIT;
    } else {  z3zE134 = UNIT;  }
    uint64_t z2zE143;
    {
      RECREATE(sail_int)(&zghz3403);
      CONVERT_OF(sail_int, mach_int)(&zghz3403, zcap_xe_width);
      RECREATE(lbits)(&zghz3404);
      sailgen_zzeros(&zghz3404, zghz3403);
      z2zE143 = CONVERT_OF(fbits, lbits)(zghz3404, true);
    }
    zBbits = (zB_ie << 3) | z2zE143;
    unit z3zE133;
    z3zE133 = UNIT;
    uint64_t z2zE144;
    {
      RECREATE(sail_int)(&zghz3401);
      CONVERT_OF(sail_int, mach_int)(&zghz3401, zcap_xe_width);
      RECREATE(lbits)(&zghz3402);
      sailgen_zzeros(&zghz3402, zghz3401);
      z2zE144 = CONVERT_OF(fbits, lbits)(zghz3402, true);
    }
    zTbits = (zT_ie << 3) | z2zE144;
    z3zE127 = UNIT;
  } else {  z3zE127 = UNIT;  }
  struct zCapability zghz3394;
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
    struct zCapability zghz3395;
    zghz3395 = zcap;
    zghz3395.zB = zBbits;
    zghz3395.zE = z2zE156;
    zghz3395.zT = zTbits;
    zghz3395.zaddress = zbase;
    zghz3395.zinternal_exponent = zie;
    zghz3394 = zghz3395;
  }
  bool zexact;
  {
    bool z2zE153;
    {
      bool z3zE142;
      if (zlostSignificantBase) {  z3zE142 = true;  } else {  z3zE142 = zlostSignificantTop;  }
      z2zE153 = z3zE142;
    }
    zexact = sailgen_not(z2zE153);
  }
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z3zE143;
  z3zE143.ztup0 = zexact;
  z3zE143.ztup1 = zghz3394;
  z8zE101 = z3zE143;
end_function_239: ;
  return z8zE101;
end_block_exception_240: ;
  struct zCapability z8zE167 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_m = UINT64_C(0xdeadc0de), .zcl = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0xdeadc0de), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE166 = { .ztup0 = false, .ztup1 = z8zE167 };
  return z8zE166;
}



void finish_sailgen_setCapBounds(void)
{
  KILL(lbits)(&zghz3452);
  KILL(lbits)(&zghz3451);
  KILL(lbits)(&zghz3450);
  KILL(sail_int)(&zghz3449);
  KILL(sail_int)(&zghz3448);
  KILL(sail_int)(&zghz3447);
  KILL(lbits)(&zghz3446);
  KILL(sail_int)(&zghz3445);
  KILL(sail_int)(&zghz3444);
  KILL(sail_int)(&zghz3443);
  KILL(sail_int)(&zghz3442);
  KILL(sail_int)(&zghz3441);
  KILL(sail_int)(&zghz3440);
  KILL(lbits)(&zghz3439);
  KILL(sail_int)(&zghz3438);
  KILL(lbits)(&zghz3437);
  KILL(lbits)(&zghz3436);
  KILL(sail_int)(&zghz3435);
  KILL(lbits)(&zghz3434);
  KILL(sail_int)(&zghz3433);
  KILL(lbits)(&zghz3432);
  KILL(lbits)(&zghz3431);
  KILL(sail_int)(&zghz3430);
  KILL(lbits)(&zghz3429);
  KILL(sail_int)(&zghz3428);
  KILL(lbits)(&zghz3427);
  KILL(sail_int)(&zghz3426);
  KILL(lbits)(&zghz3425);
  KILL(lbits)(&zghz3424);
  KILL(sail_int)(&zghz3423);
  KILL(lbits)(&zghz3422);
  KILL(sail_int)(&zghz3421);
  KILL(lbits)(&zghz3420);
  KILL(sail_int)(&zghz3419);
  KILL(lbits)(&zghz3418);
  KILL(lbits)(&zghz3417);
  KILL(sail_int)(&zghz3416);
  KILL(lbits)(&zghz3415);
  KILL(lbits)(&zghz3414);
  KILL(sail_int)(&zghz3413);
  KILL(lbits)(&zghz3412);
  KILL(sail_int)(&zghz3411);
  KILL(lbits)(&zghz3410);
  KILL(sail_int)(&zghz3409);
  KILL(lbits)(&zghz3408);
  KILL(lbits)(&zghz3407);
  KILL(sail_int)(&zghz3406);
  KILL(lbits)(&zghz3405);
  KILL(lbits)(&zghz3404);
  KILL(sail_int)(&zghz3403);
  KILL(lbits)(&zghz3402);
  KILL(sail_int)(&zghz3401);
  KILL(lbits)(&zghz3400);
  KILL(lbits)(&zghz3399);
  KILL(lbits)(&zghz3398);
  KILL(lbits)(&zghz3397);
  KILL(lbits)(&zghz3396);
  KILL(lbits)(&zghz3393);
  KILL(lbits)(&zghz3392);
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
  goto end_function_831;
end_block_exception_234: ;
  goto end_function_831;
end_function_831: ;
}

struct zCapability zghz3453;
struct zArchPerms zghz3454;
struct zCapability zghz3455;

void startup_sailgen_setCapPermsAndMode(void)
{



}

struct zCapability sailgen_setCapPermsAndMode(struct zCapability zcap, struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE123)
{
  struct zCapability zghz3453;
  struct zArchPerms zghz3454;
  zghz3454 = z3zE123.ztup0;
  enum zExecutionMode zmode;
  zmode = z3zE123.ztup1;
  goto fundef_body_230;
fundef_fail_141: ;
  sail_match_failure("setCapPermsAndMode");
fundef_body_230: ;
  uint64_t z2zE120;
  {
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z2zE119;
    z2zE119 = sailgen_legalizzePermsAndMode(zghz3454, zmode);
    z2zE120 = sailgen_ap_m_encode(z2zE119);
  }
  struct zCapability zghz3455;
  zghz3455 = zcap;
  zghz3455.zap_m = z2zE120;
  zghz3453 = zghz3455;
end_function_231: ;
  return zghz3453;
end_block_exception_232: ;
  struct zCapability z8zE168 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_m = UINT64_C(0xdeadc0de), .zcl = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0xdeadc0de), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  return z8zE168;
}



void finish_sailgen_setCapPermsAndMode(void)
{
}

struct zArchPerms zghz3456;

void startup_sailgen_getArchPerms(void)
{
}

void sailgen_getArchPerms(struct zoptionzIRArchPermszK *z8zE106, struct zCapability zcap)
{
  struct zoptionzIz8RArchPermszCEExecutionModez5z9zK z2zE118;
  CREATE(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(&z2zE118);
  sailgen_getCapPermsAndMode(&z2zE118, zcap);
  struct zoptionzIRArchPermszK z3zE120;
  CREATE(zoptionzIRArchPermszK)(&z3zE120);
  {
    if (z2zE118.kind != Kind_zNonezIz8RArchPermszCEExecutionModez5z9zK) goto case_227;
    sailgen_NonezIRArchPermszK(&z3zE120, UNIT);
    goto finish_match_225;
  }
case_227: ;
  {
    /* complete */
    struct zArchPerms zghz3456;
    zghz3456 = z2zE118.variants.zSomezIz8RArchPermszCEExecutionModez5z9zK.ztup0;
    sailgen_SomezIRArchPermszK(&z3zE120, zghz3456);
    goto finish_match_225;
  }
case_226: ;
finish_match_225: ;
  COPY(zoptionzIRArchPermszK)((*(&z8zE106)), z3zE120);
  KILL(zoptionzIRArchPermszK)(&z3zE120);
  KILL(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(&z2zE118);
end_function_228: ;
  goto end_function_830;
end_block_exception_229: ;
  goto end_function_830;
end_function_830: ;
}



void finish_sailgen_getArchPerms(void)
{
}

struct zArchPerms zghz3457;
struct zArchPerms zghz3458;
struct zArchPerms zghz3459;

void startup_sailgen_getArchPermsLegalizzed(void)
{



}

struct zArchPerms sailgen_getArchPermsLegalizzed(struct zCapability zcap)
{
  struct zArchPerms zghz3457;
  struct zoptionzIRArchPermszK z2zE117;
  CREATE(zoptionzIRArchPermszK)(&z2zE117);
  sailgen_getArchPerms(&z2zE117, zcap);
  struct zArchPerms zghz3458;
  {
    if (z2zE117.kind != Kind_zNonezIRArchPermszK) goto case_222;
    zghz3458 = znull_perms;
    goto finish_match_220;
  }
case_222: ;
  {
    /* complete */
    struct zArchPerms zghz3459;
    zghz3459 = z2zE117.variants.zSomezIRArchPermszK;
    zghz3458 = zghz3459;
    goto finish_match_220;
  }
case_221: ;
finish_match_220: ;
  zghz3457 = zghz3458;
  KILL(zoptionzIRArchPermszK)(&z2zE117);
end_function_223: ;
  return zghz3457;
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
  enum zExecutionMode z3zE114;
  {
    if (z2zE116.kind != Kind_zNonezIz8RArchPermszCEExecutionModez5z9zK) goto case_217;
    z3zE114 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    goto finish_match_215;
  }
case_217: ;
  {
    /* complete */
    enum zExecutionMode zmode;
    zmode = z2zE116.variants.zSomezIz8RArchPermszCEExecutionModez5z9zK.ztup1;
    z3zE114 = zmode;
    goto finish_match_215;
  }
case_216: ;
finish_match_215: ;
  z8zE108 = z3zE114;
  KILL(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(&z2zE116);
end_function_218: ;
  return z8zE108;
end_block_exception_219: ;

  return ((enum zExecutionMode)0);
}

sail_int zghz3460;
sail_int zghz3461;
sail_int zghz3462;

void startup_sailgen_getCapLength(void)
{
  CREATE(sail_int)(&zghz3460);
  CREATE(sail_int)(&zghz3461);
  CREATE(sail_int)(&zghz3462);
}

void sailgen_getCapLength(sail_int *z8zE109, struct zCapability zc)
{
  struct zoptionzIz8izCiz9zK z2zE114;
  CREATE(zoptionzIz8izCiz9zK)(&z2zE114);
  sailgen_getCapBounds(&z2zE114, zc);
  RECREATE(sail_int)(&zghz3460);
  {
    if (z2zE114.kind != Kind_zNonezIz8izCiz9zK) goto case_212;
    CONVERT_OF(sail_int, mach_int)(&zghz3460, INT64_C(0));
    goto finish_match_210;
  }
case_212: ;
  {
    /* complete */
    RECREATE(sail_int)(&zghz3461);
    COPY(sail_int)(&zghz3461, z2zE114.variants.zSomezIz8izCiz9zK.ztup0);
    RECREATE(sail_int)(&zghz3462);
    COPY(sail_int)(&zghz3462, z2zE114.variants.zSomezIz8izCiz9zK.ztup1);
    bool z2zE115;
    z2zE115 = gteq(zghz3462, zghz3461);
    unit z3zE111;
    z3zE111 = sail_assert(z2zE115, "model/cheri/cheri_cap_common.sail:452.42-452.43");
    sub_int(&zghz3460, zghz3462, zghz3461);
    goto finish_match_210;
  }
case_211: ;
finish_match_210: ;
  COPY(sail_int)((*(&z8zE109)), zghz3460);
  KILL(zoptionzIz8izCiz9zK)(&z2zE114);
end_function_213: ;
  goto end_function_829;
end_block_exception_214: ;
  goto end_function_829;
end_function_829: ;
}



void finish_sailgen_getCapLength(void)
{
  KILL(sail_int)(&zghz3462);
  KILL(sail_int)(&zghz3461);
  KILL(sail_int)(&zghz3460);
}

sail_int zghz3463;
sail_int zghz3464;
sail_int zghz3465;
sail_int zghz3466;
lbits zghz3467;

void startup_sailgen_inCapBoundsNoWrap(void)
{
  CREATE(sail_int)(&zghz3463);
  CREATE(sail_int)(&zghz3464);
  CREATE(sail_int)(&zghz3465);
  CREATE(sail_int)(&zghz3466);
  CREATE(lbits)(&zghz3467);
}

bool sailgen_inCapBoundsNoWrap(struct zCapability zcap, uint64_t zaddr, sail_int zsizze)
{
  bool z8zE110;
  RECREATE(sail_int)(&zghz3463);
  {
    RECREATE(lbits)(&zghz3467);
    CONVERT_OF(lbits, fbits)(&zghz3467, zaddr, UINT64_C(64) , true);
    sail_unsigned(&zghz3463, zghz3467);
  }
  struct zoptionzIz8izCiz9zK z2zE111;
  CREATE(zoptionzIz8izCiz9zK)(&z2zE111);
  sailgen_getCapBounds(&z2zE111, zcap);
  bool z3zE106;
  {
    if (z2zE111.kind != Kind_zNonezIz8izCiz9zK) goto case_207;
    z3zE106 = false;
    goto finish_match_205;
  }
case_207: ;
  {
    /* complete */
    RECREATE(sail_int)(&zghz3464);
    COPY(sail_int)(&zghz3464, z2zE111.variants.zSomezIz8izCiz9zK.ztup0);
    RECREATE(sail_int)(&zghz3465);
    COPY(sail_int)(&zghz3465, z2zE111.variants.zSomezIz8izCiz9zK.ztup1);
    bool z2zE113;
    z2zE113 = gteq(zghz3463, zghz3464);
    bool z3zE107;
    if (z2zE113) {
      RECREATE(sail_int)(&zghz3466);
      add_int(&zghz3466, zghz3463, zsizze);
      z3zE107 = lteq(zghz3466, zghz3465);
    } else {  z3zE107 = false;  }
    z3zE106 = z3zE107;
    goto finish_match_205;
  }
case_206: ;
finish_match_205: ;
  z8zE110 = z3zE106;
  KILL(zoptionzIz8izCiz9zK)(&z2zE111);
end_function_208: ;
  return z8zE110;
end_block_exception_209: ;

  return false;
}



void finish_sailgen_inCapBoundsNoWrap(void)
{
  KILL(lbits)(&zghz3467);
  KILL(sail_int)(&zghz3466);
  KILL(sail_int)(&zghz3465);
  KILL(sail_int)(&zghz3464);
  KILL(sail_int)(&zghz3463);
}

bool sailgen_capReservedValid(struct zCapability zcap)
{
  bool z8zE111;
  bool z2zE110;
  {
    uint64_t z2zE108;
    z2zE108 = zcap.zreserved_0;
    z2zE110 = (z2zE108 == UINT64_C(0b000000000000000));
  }
  bool z3zE105;
  if (z2zE110) {
    uint64_t z2zE109;
    z2zE109 = zcap.zreserved_1;
    z3zE105 = (z2zE109 == UINT64_C(0b0000000));
  } else {  z3zE105 = false;  }
  z8zE111 = z3zE105;
end_function_203: ;
  return z8zE111;
end_block_exception_204: ;

  return false;
}

struct zCapability zghz3468;
struct zCapability zghz3469;

void startup_sailgen_clearTagIf(void)
{


}

struct zCapability sailgen_clearTagIf(struct zCapability zcap, bool zcond)
{
  struct zCapability zghz3468;
  bool z2zE107;
  {
    bool z2zE106;
    z2zE106 = zcap.ztag;
    bool z3zE103;
    if (z2zE106) {  z3zE103 = sailgen_not(zcond);  } else {  z3zE103 = false;  }
    z2zE107 = z3zE103;
  }
  struct zCapability zghz3469;
  zghz3469 = zcap;
  zghz3469.ztag = z2zE107;
  zghz3468 = zghz3469;
end_function_201: ;
  return zghz3468;
end_block_exception_202: ;
  struct zCapability z8zE170 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_m = UINT64_C(0xdeadc0de), .zcl = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0xdeadc0de), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  return z8zE170;
}



void finish_sailgen_clearTagIf(void)
{
}

void create_letbind_46(void) {

  bool z3zE50;
  z3zE50 = false;
  zsys_legalizze_malformed_permission_on_load = z3zE50;
let_end_149: ;
}
void kill_letbind_46(void) {
}

sail_int zghz3470;
sail_int zghz3471;
sail_int zghz3472;
sail_int zghz3473;

void startup_sailgen_capBoundsEqual(void)
{
  CREATE(sail_int)(&zghz3470);
  CREATE(sail_int)(&zghz3471);
  CREATE(sail_int)(&zghz3472);
  CREATE(sail_int)(&zghz3473);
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
  bool z3zE98;
  {
    if (z2zE104.ztup0.kind != Kind_zNonezIz8izCiz9zK) goto case_198;
    z3zE98 = false;
    goto finish_match_195;
  }
case_198: ;
  {
    if (z2zE104.ztup1.kind != Kind_zNonezIz8izCiz9zK) goto case_197;
    z3zE98 = false;
    goto finish_match_195;
  }
case_197: ;
  {
    /* complete */
    /* complete */
    RECREATE(sail_int)(&zghz3470);
    COPY(sail_int)(&zghz3470, z2zE104.ztup0.variants.zSomezIz8izCiz9zK.ztup0);
    RECREATE(sail_int)(&zghz3471);
    COPY(sail_int)(&zghz3471, z2zE104.ztup0.variants.zSomezIz8izCiz9zK.ztup1);
    RECREATE(sail_int)(&zghz3472);
    COPY(sail_int)(&zghz3472, z2zE104.ztup1.variants.zSomezIz8izCiz9zK.ztup0);
    RECREATE(sail_int)(&zghz3473);
    COPY(sail_int)(&zghz3473, z2zE104.ztup1.variants.zSomezIz8izCiz9zK.ztup1);
    bool z2zE105;
    z2zE105 = eq_int(zghz3470, zghz3472);
    bool z3zE99;
    if (z2zE105) {  z3zE99 = eq_int(zghz3471, zghz3473);  } else {  z3zE99 = false;  }
    z3zE98 = z3zE99;
    goto finish_match_195;
  }
case_196: ;
finish_match_195: ;
  z8zE113 = z3zE98;
  KILL(ztuple_z8z5unionz0zzoptionzzIzz8izzCizz9zzKzCz0z5unionz0zzoptionzzIzz8izzCizz9zzKz9)(&z2zE104);
end_function_199: ;
  return z8zE113;
end_block_exception_200: ;

  return false;
}



void finish_sailgen_capBoundsEqual(void)
{
  KILL(sail_int)(&zghz3473);
  KILL(sail_int)(&zghz3472);
  KILL(sail_int)(&zghz3471);
  KILL(sail_int)(&zghz3470);
}

struct zCapability zghz3474;
struct zCapability zghz3475;

void startup_sailgen_setCapAddr(void)
{


}

struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 sailgen_setCapAddr(struct zCapability zc, uint64_t zaddr)
{
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE114;
  struct zCapability zghz3474;
  {
    struct zCapability zghz3475;
    zghz3475 = zc;
    zghz3475.zaddress = zaddr;
    zghz3474 = zghz3475;
  }
  bool zrepresentable;
  zrepresentable = sailgen_capBoundsEqual(zc, zghz3474);
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z3zE96;
  z3zE96.ztup0 = zrepresentable;
  z3zE96.ztup1 = zghz3474;
  z8zE114 = z3zE96;
end_function_193: ;
  return z8zE114;
end_block_exception_194: ;
  struct zCapability z8zE172 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_m = UINT64_C(0xdeadc0de), .zcl = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0xdeadc0de), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE171 = { .ztup0 = false, .ztup1 = z8zE172 };
  return z8zE171;
}



void finish_sailgen_setCapAddr(void)
{
}

lbits zghz3476;
lbits zghz3477;
lbits zghz3478;
lbits zghz3479;
struct zArchPerms zghz3480;
lbits zghz3481;
sail_int zghz3482;
sail_int zghz3483;
lbits zghz3484;
lbits zghz3485;
sail_int zghz3486;
lbits zghz3487;

void startup_sailgen_capToString(void)
{
  CREATE(lbits)(&zghz3476);
  CREATE(lbits)(&zghz3477);
  CREATE(lbits)(&zghz3478);
  CREATE(lbits)(&zghz3479);

  CREATE(lbits)(&zghz3481);
  CREATE(sail_int)(&zghz3482);
  CREATE(sail_int)(&zghz3483);
  CREATE(lbits)(&zghz3484);
  CREATE(lbits)(&zghz3485);
  CREATE(sail_int)(&zghz3486);
  CREATE(lbits)(&zghz3487);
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
      RECREATE(lbits)(&zghz3484);
      COPY(lbits)(&zghz3484, z2zE31.variants.zSomezIz8bzCbz9zK.ztup1);
      sail_string z2zE34;
      CREATE(sail_string)(&z2zE34);
      {
        RECREATE(lbits)(&zghz3487);
        CONVERT_OF(lbits, fbits)(&zghz3487, zbase, UINT64_C(64) , true);
        string_of_lbits(&z2zE34, zghz3487);
      }
      sail_string z2zE35;
      CREATE(sail_string)(&z2zE35);
      {
        RECREATE(lbits)(&zghz3485);
        {
          int64_t z2zE32;
          z2zE32 = (zcap_len_width + INT64_C(3));
          {
            RECREATE(sail_int)(&zghz3486);
            CONVERT_OF(sail_int, mach_int)(&zghz3486, z2zE32);
            sailgen_zzero_extend(&zghz3485, zghz3486, zghz3484);
          }
        }
        string_of_lbits(&z2zE35, zghz3485);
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
  sail_string z3zE77;
  CREATE(sail_string)(&z3zE77);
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
      RECREATE(lbits)(&zghz3481);
      {
        int64_t z2zE99;
        z2zE99 = (zcap_len_width + INT64_C(3));
        RECREATE(sail_int)(&zghz3482);
        sailgen_getCapLength(&zghz3482, zcap);
        {
          RECREATE(sail_int)(&zghz3483);
          CONVERT_OF(sail_int, mach_int)(&zghz3483, z2zE99);
          sailgen_to_bits_unsafe(&zghz3481, zghz3483, zghz3482);
        }
      }
      string_of_lbits(&zlen_str, zghz3481);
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
        struct zArchPerms zghz3480;
        zghz3480 = z2zE37.variants.zSomezIRArchPermszK;
        sail_string z2zE60;
        CREATE(sail_string)(&z2zE60);
        {
          sail_string z2zE58;
          CREATE(sail_string)(&z2zE58);
          {
            bool z2zE38;
            z2zE38 = zghz3480.zR;
            if (z2zE38) {  COPY(sail_string)(&z2zE58, "R");  } else {  COPY(sail_string)(&z2zE58, "");  }
          }
          sail_string z2zE59;
          CREATE(sail_string)(&z2zE59);
          {
            sail_string z2zE56;
            CREATE(sail_string)(&z2zE56);
            {
              bool z2zE39;
              z2zE39 = zghz3480.zW;
              if (z2zE39) {  COPY(sail_string)(&z2zE56, "W");  } else {  COPY(sail_string)(&z2zE56, "");  }
            }
            sail_string z2zE57;
            CREATE(sail_string)(&z2zE57);
            {
              sail_string z2zE54;
              CREATE(sail_string)(&z2zE54);
              {
                bool z2zE40;
                z2zE40 = zghz3480.zC;
                if (z2zE40) {  COPY(sail_string)(&z2zE54, "C");  } else {  COPY(sail_string)(&z2zE54, "");  }
              }
              sail_string z2zE55;
              CREATE(sail_string)(&z2zE55);
              {
                sail_string z2zE52;
                CREATE(sail_string)(&z2zE52);
                {
                  bool z2zE41;
                  z2zE41 = zghz3480.zX;
                  if (z2zE41) {  COPY(sail_string)(&z2zE52, "X");  } else {  COPY(sail_string)(&z2zE52, "");  }
                }
                sail_string z2zE53;
                CREATE(sail_string)(&z2zE53);
                {
                  sail_string z2zE50;
                  CREATE(sail_string)(&z2zE50);
                  {
                    bool z2zE42;
                    z2zE42 = zghz3480.zLM;
                    if (z2zE42) {  COPY(sail_string)(&z2zE50, "Lm");  } else {  COPY(sail_string)(&z2zE50, "");  }
                  }
                  sail_string z2zE51;
                  CREATE(sail_string)(&z2zE51);
                  {
                    sail_string z2zE48;
                    CREATE(sail_string)(&z2zE48);
                    {
                      bool z2zE43;
                      z2zE43 = zghz3480.zASR;
                      if (z2zE43) {  COPY(sail_string)(&z2zE48, "Asr");  } else {  COPY(sail_string)(&z2zE48, "");  }
                    }
                    sail_string z2zE49;
                    CREATE(sail_string)(&z2zE49);
                    {
                      sail_string z2zE46;
                      CREATE(sail_string)(&z2zE46);
                      {
                        bool z2zE44;
                        z2zE44 = zghz3480.zSL;
                        if (z2zE44) {  COPY(sail_string)(&z2zE46, "Sl");  } else {  COPY(sail_string)(&z2zE46, "");  }
                      }
                      sail_string z2zE47;
                      CREATE(sail_string)(&z2zE47);
                      {
                        bool z2zE45;
                        z2zE45 = zghz3480.zEL;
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
    sail_string z3zE83;
    CREATE(sail_string)(&z3zE83);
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
          struct ztuple_z8z5stringzCz0z5boolz9 z3zE85;
          CREATE(ztuple_z8z5stringzCz0z5boolz9)(&z3zE85);
          COPY(sail_string)(&((&z3zE85)->ztup0), " (has non-zero reserved bits)");
          z3zE85.ztup1 = true;
          COPY(ztuple_z8z5stringzCz0z5boolz9)(&z2zE64, z3zE85);
          KILL(ztuple_z8z5stringzCz0z5boolz9)(&z3zE85);
        } else {
          struct ztuple_z8z5stringzCz0z5boolz9 z3zE84;
          CREATE(ztuple_z8z5stringzCz0z5boolz9)(&z3zE84);
          COPY(sail_string)(&((&z3zE84)->ztup0), "");
          z3zE84.ztup1 = false;
          COPY(ztuple_z8z5stringzCz0z5boolz9)(&z2zE64, z3zE84);
          KILL(ztuple_z8z5stringzCz0z5boolz9)(&z3zE84);
        }
      }
      sail_string z3zE86;
      CREATE(sail_string)(&z3zE86);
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
            bool z3zE88;
            if (zbounds_malformed) {  z3zE88 = true;  } else {
              bool z3zE87;
              if (zperms_malformed) {  z3zE87 = true;  } else {  z3zE87 = zreserved_malformed;  }
              z3zE88 = z3zE87;
            }
            z2zE96 = z3zE88;
          }
          if (z2zE96) {
            sail_string z2zE98;
            CREATE(sail_string)(&z2zE98);
            {
              uint64_t z2zE97;
              z2zE97 = sailgen_capToMetadataBits(zcap);
              {
                RECREATE(lbits)(&zghz3479);
                CONVERT_OF(lbits, fbits)(&zghz3479, z2zE97, UINT64_C(64) , true);
                string_of_lbits(&z2zE98, zghz3479);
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
                  RECREATE(lbits)(&zghz3478);
                  CONVERT_OF(lbits, fbits)(&zghz3478, z2zE66, UINT64_C(64) , true);
                  string_of_lbits(&z2zE89, zghz3478);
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
                                          RECREATE(lbits)(&zghz3477);
                                          CONVERT_OF(lbits, fbits)(&zghz3477, z2zE68, UINT64_C(4) , true);
                                          string_of_lbits(&z2zE75, zghz3477);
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
                                              RECREATE(lbits)(&zghz3476);
                                              CONVERT_OF(lbits, fbits)(&zghz3476, z2zE69, UINT64_C(1) , true);
                                              string_of_lbits(&z2zE72, zghz3476);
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
        concat_str(&z3zE86, "t:", z2zE94);
        KILL(sail_string)(&z2zE94);
        KILL(sail_string)(&zcheri_mode);
        KILL(sail_string)(&zraw_str);
        KILL(sail_string)(&zres_str);
        goto finish_match_186;
      }
    case_187: ;
      sail_match_failure("capToString");
    finish_match_186: ;
      COPY(sail_string)(&z3zE83, z3zE86);
      KILL(sail_string)(&z3zE86);
      KILL(ztuple_z8z5stringzCz0z5boolz9)(&z2zE64);
      KILL(sail_string)(&zarch_perms_str);
      goto finish_match_184;
    }
  case_185: ;
    sail_match_failure("capToString");
  finish_match_184: ;
    COPY(sail_string)(&z3zE77, z3zE83);
    KILL(sail_string)(&z3zE83);
    KILL(ztuple_z8z5stringzCz0z5boolz9)(&z2zE61);
    KILL(sail_string)(&zlen_str);
    KILL(sail_string)(&ztop_str);
    KILL(sail_string)(&zbase_str);
    goto finish_match_179;
  }
case_180: ;
  sail_match_failure("capToString");
finish_match_179: ;
  COPY(sail_string)((*(&z8zE115)), z3zE77);
  KILL(sail_string)(&z3zE77);
  KILL(ztuple_z8z5stringzCz0z5stringzCz0z5boolz9)(&z2zE36);
end_function_191: ;
  goto end_function_828;
end_block_exception_192: ;
  goto end_function_828;
end_function_828: ;
}



void finish_sailgen_capToString(void)
{
  KILL(lbits)(&zghz3487);
  KILL(sail_int)(&zghz3486);
  KILL(lbits)(&zghz3485);
  KILL(lbits)(&zghz3484);
  KILL(sail_int)(&zghz3483);
  KILL(sail_int)(&zghz3482);
  KILL(lbits)(&zghz3481);
  KILL(lbits)(&zghz3479);
  KILL(lbits)(&zghz3478);
  KILL(lbits)(&zghz3477);
  KILL(lbits)(&zghz3476);
}

struct zCapability zghz3488;
sail_int zghz3489;
lbits zghz3490;
lbits zghz3491;
sail_int zghz3492;
lbits zghz3493;
lbits zghz3494;
lbits zghz3495;
lbits zghz3496;

void startup_sailgen_getRepresentableAlignmentMask(void)
{

  CREATE(sail_int)(&zghz3489);
  CREATE(lbits)(&zghz3490);
  CREATE(lbits)(&zghz3491);
  CREATE(sail_int)(&zghz3492);
  CREATE(lbits)(&zghz3493);
  CREATE(lbits)(&zghz3494);
  CREATE(lbits)(&zghz3495);
  CREATE(lbits)(&zghz3496);
}

uint64_t sailgen_getRepresentableAlignmentMask(uint64_t zlen)
{
  uint64_t z8zE116;
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z2zE25;
  {
    RECREATE(lbits)(&zghz3494);
    {
      RECREATE(lbits)(&zghz3495);
      CONVERT_OF(lbits, fbits)(&zghz3495, UINT64_C(0b0), UINT64_C(1) , true);
      RECREATE(lbits)(&zghz3496);
      CONVERT_OF(lbits, fbits)(&zghz3496, zlen, UINT64_C(64) , true);
      append(&zghz3494, zghz3495, zghz3496);
    }
    z2zE25 = sailgen_setCapBounds(zinfinite_cap, UINT64_C(0x0000000000000000), zghz3494);
  }
  uint64_t z3zE69;
  {
    bool z_exact;
    z_exact = z2zE25.ztup0;
    struct zCapability zghz3488;
    zghz3488 = z2zE25.ztup1;
    bool z2zE26;
    z2zE26 = zghz3488.zinternal_exponent;
    if (z2zE26) {
      int64_t ze;
      ze = zghz3488.zE;
      bool z2zE27;
      z2zE27 = (ze >= INT64_C(0));
      unit z3zE71;
      z3zE71 = sail_assert(z2zE27, "model/cheri/cheri_cap_common.sail:692.17-692.18");
      uint64_t z2zE30;
      {
        sbits z2zE29;
        {
          int64_t z2zE28;
          z2zE28 = (ze + zcap_xe_width);
          {
            RECREATE(sail_int)(&zghz3492);
            CONVERT_OF(sail_int, mach_int)(&zghz3492, z2zE28);
            RECREATE(lbits)(&zghz3493);
            sailgen_ones(&zghz3493, zghz3492);
            z2zE29 = CONVERT_OF(sbits, lbits)(zghz3493, true);
          }
        }
        {
          RECREATE(sail_int)(&zghz3489);
          CONVERT_OF(sail_int, mach_int)(&zghz3489, INT64_C(64));
          RECREATE(lbits)(&zghz3490);
          CONVERT_OF(lbits, sbits)(&zghz3490, z2zE29, true);
          RECREATE(lbits)(&zghz3491);
          sailgen_zzero_extend(&zghz3491, zghz3489, zghz3490);
          z2zE30 = CONVERT_OF(fbits, lbits)(zghz3491, true);
        }
      }
      z3zE69 = (~(z2zE30) & UINT64_C(0xFFFFFFFFFFFFFFFF));
    } else {  z3zE69 = UINT64_C(0xFFFFFFFFFFFFFFFF);  }
    goto finish_match_172;
  }
case_173: ;
  sail_match_failure("getRepresentableAlignmentMask");
finish_match_172: ;
  z8zE116 = z3zE69;
end_function_174: ;
  return z8zE116;
end_block_exception_175: ;

  return UINT64_C(0xdeadc0de);
}



void finish_sailgen_getRepresentableAlignmentMask(void)
{
  KILL(lbits)(&zghz3496);
  KILL(lbits)(&zghz3495);
  KILL(lbits)(&zghz3494);
  KILL(lbits)(&zghz3493);
  KILL(sail_int)(&zghz3492);
  KILL(lbits)(&zghz3491);
  KILL(lbits)(&zghz3490);
  KILL(sail_int)(&zghz3489);
}

uint64_t sailgen_getRepresentableLength(uint64_t zlen)
{
  uint64_t z8zE117;
  uint64_t zm;
  zm = sailgen_getRepresentableAlignmentMask(zlen);
  uint64_t z2zE23;
  {
    uint64_t z2zE22;
    z2zE22 = (~(zm) & UINT64_C(0xFFFFFFFFFFFFFFFF));
    z2zE23 = ((zlen + z2zE22) & UINT64_C(0xFFFFFFFFFFFFFFFF));
  }
  z8zE117 = (z2zE23 & zm);
end_function_170: ;
  return z8zE117;
end_block_exception_171: ;

  return UINT64_C(0xdeadc0de);
}

lbits zghz3497;
struct zCapability zghz3498;
struct zCapability zghz3499;
sail_int zghz3500;
lbits zghz3501;
sail_int zghz3502;
lbits zghz3503;

void startup_sailgen_doCSetBounds(void)
{
  CREATE(lbits)(&zghz3497);


  CREATE(sail_int)(&zghz3500);
  CREATE(lbits)(&zghz3501);
  CREATE(sail_int)(&zghz3502);
  CREATE(lbits)(&zghz3503);
}

struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 sailgen_doCSetBounds(struct zCapability zinput, lbits zreq_len)
{
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE118;
  uint64_t znewBase;
  znewBase = zinput.zaddress;
  RECREATE(lbits)(&zghz3497);
  {
    RECREATE(lbits)(&zghz3501);
    {
      RECREATE(sail_int)(&zghz3502);
      CONVERT_OF(sail_int, mach_int)(&zghz3502, INT64_C(65));
      RECREATE(lbits)(&zghz3503);
      CONVERT_OF(lbits, fbits)(&zghz3503, znewBase, UINT64_C(64) , true);
      sailgen_zzero_extend(&zghz3501, zghz3502, zghz3503);
    }
    add_bits(&zghz3497, zghz3501, zreq_len);
  }
  bool zinBounds;
  {
    RECREATE(sail_int)(&zghz3500);
    sail_unsigned(&zghz3500, zreq_len);
    zinBounds = sailgen_inCapBoundsNoWrap(zinput, znewBase, zghz3500);
  }
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z2zE14;
  z2zE14 = sailgen_setCapBounds(zinput, znewBase, zghz3497);
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z3zE63;
  {
    bool zexact;
    zexact = z2zE14.ztup0;
    struct zCapability zghz3498;
    zghz3498 = z2zE14.ztup1;
    bool zcond;
    {
      bool z2zE19;
      z2zE19 = sailgen_not(zinBounds);
      bool z3zE66;
      if (z2zE19) {  z3zE66 = true;  } else {
        bool z2zE18;
        z2zE18 = sailgen_boundsMalformed(zghz3498);
        bool z3zE65;
        if (z2zE18) {  z3zE65 = true;  } else {
          bool z2zE17;
          {
            bool z2zE16;
            z2zE16 = sailgen_capReservedValid(zghz3498);
            z2zE17 = sailgen_not(z2zE16);
          }
          bool z3zE64;
          if (z2zE17) {  z3zE64 = true;  } else {  z3zE64 = sailgen_capIsSealed(zghz3498);  }
          z3zE65 = z3zE64;
        }
        z3zE66 = z3zE65;
      }
      zcond = z3zE66;
    }
    struct zCapability zghz3499;
    zghz3499 = sailgen_clearTagIf(zghz3498, zcond);
    struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z3zE67;
    z3zE67.ztup0 = zexact;
    z3zE67.ztup1 = zghz3499;
    z3zE63 = z3zE67;
    goto finish_match_166;
  }
case_167: ;
  sail_match_failure("doCSetBounds");
finish_match_166: ;
  z8zE118 = z3zE63;
end_function_168: ;
  return z8zE118;
end_block_exception_169: ;
  struct zCapability z8zE174 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_m = UINT64_C(0xdeadc0de), .zcl = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0xdeadc0de), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE173 = { .ztup0 = false, .ztup1 = z8zE174 };
  return z8zE173;
}



void finish_sailgen_doCSetBounds(void)
{
  KILL(lbits)(&zghz3503);
  KILL(sail_int)(&zghz3502);
  KILL(lbits)(&zghz3501);
  KILL(sail_int)(&zghz3500);
  KILL(lbits)(&zghz3497);
}

struct zCapability zghz3504;
struct zCapability zghz3505;
struct zCapability zghz3506;
struct zCapability zghz3507;
struct zCapability zghz3508;
struct zArchPerms zghz3509;
lbits zghz3510;
lbits zghz3511;
lbits zghz3512;

void startup_sailgen_main(void)
{






  CREATE(lbits)(&zghz3510);
  CREATE(lbits)(&zghz3511);
  CREATE(lbits)(&zghz3512);
}

unit sailgen_main(unit z3zE57)
{
  unit z8zE119;
  zTestCap = znull_cap;
  unit z3zE58;
  z3zE58 = UNIT;
  struct zCapability zghz3504;
  zghz3504 = zinfinite_cap;
  struct zCapability zghz3505;
  {
    bool z2zE12;
    z2zE12 = zTestCap.ztag;
    RECREATE(lbits)(&zghz3510);
    {
      RECREATE(lbits)(&zghz3511);
      CONVERT_OF(lbits, fbits)(&zghz3511, zTestAddr, UINT64_C(64) , true);
      RECREATE(lbits)(&zghz3512);
      CONVERT_OF(lbits, fbits)(&zghz3512, zTestAddr, UINT64_C(64) , true);
      append(&zghz3510, zghz3511, zghz3512);
    }
    zghz3505 = sailgen_bitsToCap(z2zE12, zghz3510);
  }
  uint64_t zcap_bits;
  zcap_bits = sailgen_capToMetadataBits(zghz3505);
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z2zE7;
  z2zE7 = sailgen_doCSetBounds(zTestCap, zTestLen);
  unit z3zE59;
  {
    bool zexact;
    zexact = z2zE7.ztup0;
    struct zCapability zghz3506;
    zghz3506 = z2zE7.ztup1;
    struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z2zE8;
    z2zE8 = sailgen_setCapAddr(zTestCap, zTestAddr);
    unit z3zE60;
    {
      bool zrepresentable;
      zrepresentable = z2zE8.ztup0;
      struct zCapability zghz3507;
      zghz3507 = z2zE8.ztup1;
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
        struct zArchPerms zghz3509;
        zghz3509 = sailgen_getArchPermsLegalizzed(zTestCap);
        enum zExecutionMode z2zE11;
        z2zE11 = sailgen_getCapMode(zTestCap);
        zlegalizzed = sailgen_legalizzePermsAndMode(zghz3509, z2zE11);
      }
      struct zCapability zghz3508;
      zghz3508 = sailgen_setCapPermsAndMode(zTestCap, zlegalizzed);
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
      z3zE60 = UNIT;
      KILL(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(&zperms_mode);
      KILL(sail_string)(&zcap_str);
      KILL(zoptionzIz8izCiz9zK)(&zbounds);
      KILL(zoptionzIz8bzCbz9zK)(&zbounds_bits);
      goto finish_match_162;
    }
  case_163: ;
    sail_match_failure("main");
  finish_match_162: ;
    z3zE59 = z3zE60;
    goto finish_match_160;
  }
case_161: ;
  sail_match_failure("main");
finish_match_160: ;
  z8zE119 = z3zE59;
end_function_164: ;
  return z8zE119;
end_block_exception_165: ;

  return UNIT;
}



void finish_sailgen_main(void)
{
  KILL(lbits)(&zghz3512);
  KILL(lbits)(&zghz3511);
  KILL(lbits)(&zghz3510);
}

struct zCapability zghz3513;
sail_int zghz3514;
lbits zghz3515;

void startup_sailgen_initializze_registers(void)
{

  CREATE(sail_int)(&zghz3514);
  CREATE(lbits)(&zghz3515);
}

unit sailgen_initializze_registers(unit z3zE51)
{
  unit z8zE120;
  struct zCapability zghz3513;
  zghz3513.zB = UINT64_C(0b00000000000000);
  RECREATE(sail_int)(&zghz3514);
  CONVERT_OF(sail_int, mach_int)(&zghz3514, INT64_C(-11));
  zghz3513.zE = CONVERT_OF(mach_int, sail_int)(zghz3514);
  zghz3513.zT = UINT64_C(0b00000000000000);
  zghz3513.zaddress = UINT64_C(0x0000000000000000);
  zghz3513.zap_m = UINT64_C(0b000000000);
  zghz3513.zcl = UINT64_C(0b0);
  zghz3513.zinternal_exponent = false;
  zghz3513.zreserved_0 = UINT64_C(0b000000000000000);
  zghz3513.zreserved_1 = UINT64_C(0b0000000);
  zghz3513.zsd_perms = UINT64_C(0x0);
  zghz3513.zsealed = false;
  zghz3513.ztag = false;
  zTestCap = zghz3513;
  unit z3zE55;
  z3zE55 = UNIT;
  zTestAddr = UINT64_C(0x0000000000000000);
  unit z3zE54;
  z3zE54 = UNIT;
  RECREATE(lbits)(&zghz3515);
  CONVERT_OF(lbits, fbits)(&zghz3515, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3515, zghz3515, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zTestLen, zghz3515);
  z8zE120 = UNIT;
end_function_158: ;
  return z8zE120;
end_block_exception_159: ;

  return UNIT;
}



void finish_sailgen_initializze_registers(void)
{
  KILL(lbits)(&zghz3515);
  KILL(sail_int)(&zghz3514);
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
