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

static bool EQUAL(zExecutionMode)(enum zExecutionMode op1, enum zExecutionMode op2) {
  return op1 == op2;
}

static enum zExecutionMode UNDEFINED(zExecutionMode)(unit u) { return zIntPtrMode; }

static void COPY(zEncMetadata)(struct zEncMetadata *rop, const struct zEncMetadata op) {
  rop->zbits = op.zbits;
}

static bool EQUAL(zEncMetadata)(struct zEncMetadata op1, struct zEncMetadata op2) {
  return EQUAL(fbits)(op1.zbits, op2.zbits);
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


int64_t zlog2_xlen_bytes;


int64_t zxlen_bytes;


int64_t zxlen;


int64_t zasidlen;


struct zArchPerms znull_perms;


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
  bool z2zE430;
  z2zE430 = eq_int(zx, zy);
  z8zE0 = not(z2zE430);
end_function_395: ;
  return z8zE0;
end_block_exception_396: ;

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
end_function_391: ;
  goto end_function_408;
end_block_exception_392: ;
  goto end_function_408;
end_function_408: ;
}



void finish_sailgen_sail_ones(void)
{    KILL(lbits)(&zghz30);
}

bool sailgen_not(bool zb)
{
  bool z8zE3;
  z8zE3 = not(zb);
end_function_389: ;
  return z8zE3;
end_block_exception_390: ;

  return false;
}

void sailgen_zzero_extend(lbits *z8zE4, sail_int zm, lbits zv)
{
  zero_extend((*(&z8zE4)), zv, zm);
end_function_387: ;
  goto end_function_407;
end_block_exception_388: ;
  goto end_function_407;
end_function_407: ;
}

void sailgen_zzeros_implicit(lbits *z8zE5, sail_int zn)
{
  zeros((*(&z8zE5)), zn);
end_function_385: ;
  goto end_function_406;
end_block_exception_386: ;
  goto end_function_406;
end_function_406: ;
}

void sailgen_ones(lbits *z8zE6, sail_int zn)
{
  sailgen_sail_ones((*(&z8zE6)), zn);
end_function_383: ;
  goto end_function_405;
end_block_exception_384: ;
  goto end_function_405;
end_function_405: ;
}

uint64_t sailgen_bool_bits_forwards(bool zargz3)
{
  uint64_t z8zE7;
  uint64_t z3zE337;
  {
    bool zp0z3;
    zp0z3 = zargz3;
    bool z3zE339;
    z3zE339 = eq_bool(zp0z3, true);
    if (!(z3zE339)) {  goto case_375;  }
    z3zE337 = UINT64_C(0b1);
    goto finish_match_373;
  }
case_375: ;
  {
    bool zuz34;
    zuz34 = zargz3;
    bool z3zE338;
    z3zE338 = eq_bool(zuz34, false);
    if (!(z3zE338)) {  goto case_374;  }
    z3zE337 = UINT64_C(0b0);
    goto finish_match_373;
  }
case_374: ;
finish_match_373: ;
  z8zE7 = z3zE337;
end_function_376: ;
  return z8zE7;
end_block_exception_377: ;

  return UINT64_C(0);
}

uint64_t sailgen_bool_bits_forwards_infallible(bool zargz3)
{
  uint64_t z8zE8;
  uint64_t z3zE340;
  {
    bool zp0z3;
    zp0z3 = zargz3;
    bool z3zE342;
    z3zE342 = eq_bool(zp0z3, true);
    if (!(z3zE342)) {  goto case_380;  }
    z3zE340 = UINT64_C(0b1);
    goto finish_match_378;
  }
case_380: ;
  {
    bool zuz35;
    zuz35 = zargz3;
    bool z3zE341;
    z3zE341 = eq_bool(zuz35, false);
    if (!(z3zE341)) {  goto case_379;  }
    z3zE340 = UINT64_C(0b0);
    goto finish_match_378;
  }
case_379: ;
finish_match_378: ;
  z8zE8 = z3zE340;
end_function_381: ;
  return z8zE8;
end_block_exception_382: ;

  return UINT64_C(0);
}

bool sailgen_bool_bits_backwards(uint64_t zargz3)
{
  bool z8zE9;
  bool z3zE331;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE333;
    z3zE333 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE333)) {  goto case_365;  }
    z3zE331 = true;
    goto finish_match_363;
  }
case_365: ;
  {
    z3zE331 = false;
    goto finish_match_363;
  }
case_364: ;
finish_match_363: ;
  z8zE9 = z3zE331;
end_function_366: ;
  return z8zE9;
end_block_exception_367: ;

  return false;
}

bool sailgen_bool_bits_backwards_infallible(uint64_t zargz3)
{
  bool z8zE10;
  bool z3zE334;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE336;
    z3zE336 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE336)) {  goto case_370;  }
    z3zE334 = true;
    goto finish_match_368;
  }
case_370: ;
  {
    z3zE334 = false;
    goto finish_match_368;
  }
case_369: ;
finish_match_368: ;
  z8zE10 = z3zE334;
end_function_371: ;
  return z8zE10;
end_block_exception_372: ;

  return false;
}

bool sailgen_bool_bits_backwards_matches(uint64_t zargz3)
{
  bool z8zE11;
  bool z3zE327;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE330;
    z3zE330 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE330)) {  goto case_360;  }
    z3zE327 = true;
    goto finish_match_357;
  }
case_360: ;
  {
    uint64_t zuz33;
    zuz33 = zargz3;
    bool z3zE329;
    z3zE329 = (zuz33 == UINT64_C(0b0));
    if (!(z3zE329)) {  goto case_359;  }
    z3zE327 = true;
    goto finish_match_357;
  }
case_359: ;
  {
    z3zE327 = false;
    goto finish_match_357;
  }
case_358: ;
finish_match_357: ;
  z8zE11 = z3zE327;
end_function_361: ;
  return z8zE11;
end_block_exception_362: ;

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
end_function_355: ;
  goto end_function_404;
end_block_exception_356: ;
  goto end_function_404;
end_function_404: ;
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
  bool z8zE13;
  RECREATE(sail_int)(&zghz32);
  sail_unsigned(&zghz32, zx);
  RECREATE(sail_int)(&zghz33);
  sail_unsigned(&zghz33, zy);
  z8zE13 = lt(zghz32, zghz33);
end_function_353: ;
  return z8zE13;
end_block_exception_354: ;

  return false;
}



void finish_sailgen_z8operatorz0zI_uz9(void)
{
  KILL(sail_int)(&zghz33);
  KILL(sail_int)(&zghz32);
}

sail_int zghz34;
sail_int zghz35;

void startup_sailgen_z8operatorz0zK_uz9(void)
{
  CREATE(sail_int)(&zghz34);
  CREATE(sail_int)(&zghz35);
}

bool sailgen_z8operatorz0zK_uz9(lbits zx, lbits zy)
{
  bool z8zE14;
  RECREATE(sail_int)(&zghz34);
  sail_unsigned(&zghz34, zx);
  RECREATE(sail_int)(&zghz35);
  sail_unsigned(&zghz35, zy);
  z8zE14 = gt(zghz34, zghz35);
end_function_351: ;
  return z8zE14;
end_block_exception_352: ;

  return false;
}



void finish_sailgen_z8operatorz0zK_uz9(void)
{
  KILL(sail_int)(&zghz35);
  KILL(sail_int)(&zghz34);
}

void create_letbind_0(void) {

  int64_t z3zE0;
  z3zE0 = INT64_C(6);
  zlog2_xlen = z3zE0;
let_end_13: ;
}
void kill_letbind_0(void) {
}

void create_letbind_1(void) {

  int64_t z3zE1;
  z3zE1 = INT64_C(3);
  zlog2_xlen_bytes = z3zE1;
let_end_14: ;
}
void kill_letbind_1(void) {
}

void create_letbind_2(void) {

  int64_t z3zE2;
  z3zE2 = INT64_C(8);
  zxlen_bytes = z3zE2;
let_end_15: ;
}
void kill_letbind_2(void) {
}

void create_letbind_3(void) {

  int64_t z3zE3;
  z3zE3 = INT64_C(64);
  zxlen = z3zE3;
let_end_16: ;
}
void kill_letbind_3(void) {
}

void create_letbind_4(void) {

  int64_t z3zE4;
  z3zE4 = INT64_C(16);
  zasidlen = z3zE4;
let_end_17: ;
}
void kill_letbind_4(void) {
}

sail_int zghz36;
sail_int zghz37;

void startup_sailgen_MAX(void)
{
  CREATE(sail_int)(&zghz36);
  CREATE(sail_int)(&zghz37);
}

void sailgen_MAX(sail_int *z8zE15, sail_int zn)
{
  RECREATE(sail_int)(&zghz36);
  pow2(&zghz36, zn);
  {
    RECREATE(sail_int)(&zghz37);
    CONVERT_OF(sail_int, mach_int)(&zghz37, INT64_C(1));
    sub_int((*(&z8zE15)), zghz36, zghz37);
  }
end_function_349: ;
  goto end_function_403;
end_block_exception_350: ;
  goto end_function_403;
end_function_403: ;
}



void finish_sailgen_MAX(void)
{
  KILL(sail_int)(&zghz37);
  KILL(sail_int)(&zghz36);
}

uint64_t sailgen_execution_mode_encdec_forwards(enum zExecutionMode zargz3)
{
  uint64_t z8zE16;
  uint64_t z3zE321;
  {
    if ((zIntPtrMode != zargz3)) goto case_341;
    z3zE321 = UINT64_C(0b1);
    goto finish_match_339;
  }
case_341: ;
  {
    /* complete */
    z3zE321 = UINT64_C(0b0);
    goto finish_match_339;
  }
case_340: ;
finish_match_339: ;
  z8zE16 = z3zE321;
end_function_342: ;
  return z8zE16;
end_block_exception_343: ;

  return UINT64_C(0);
}

uint64_t sailgen_execution_mode_encdec_forwards_infallible(enum zExecutionMode zargz3)
{
  uint64_t z8zE17;
  uint64_t z3zE324;
  {
    if ((zIntPtrMode != zargz3)) goto case_346;
    z3zE324 = UINT64_C(0b1);
    goto finish_match_344;
  }
case_346: ;
  {
    /* complete */
    z3zE324 = UINT64_C(0b0);
    goto finish_match_344;
  }
case_345: ;
finish_match_344: ;
  z8zE17 = z3zE324;
end_function_347: ;
  return z8zE17;
end_block_exception_348: ;

  return UINT64_C(0);
}

enum zExecutionMode sailgen_execution_mode_encdec_backwards(uint64_t zargz3)
{
  enum zExecutionMode z8zE18;
  enum zExecutionMode z3zE315;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE317;
    z3zE317 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE317)) {  goto case_331;  }
    z3zE315 = zIntPtrMode;
    goto finish_match_329;
  }
case_331: ;
  {
    z3zE315 = zCapPtrMode;
    goto finish_match_329;
  }
case_330: ;
finish_match_329: ;
  z8zE18 = z3zE315;
end_function_332: ;
  return z8zE18;
end_block_exception_333: ;

  return ((enum zExecutionMode)0);
}

enum zExecutionMode sailgen_execution_mode_encdec_backwards_infallible(uint64_t zargz3)
{
  enum zExecutionMode z8zE19;
  enum zExecutionMode z3zE318;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE320;
    z3zE320 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE320)) {  goto case_336;  }
    z3zE318 = zIntPtrMode;
    goto finish_match_334;
  }
case_336: ;
  {
    z3zE318 = zCapPtrMode;
    goto finish_match_334;
  }
case_335: ;
finish_match_334: ;
  z8zE19 = z3zE318;
end_function_337: ;
  return z8zE19;
end_block_exception_338: ;

  return ((enum zExecutionMode)0);
}

bool sailgen_execution_mode_encdec_backwards_matches(uint64_t zargz3)
{
  bool z8zE20;
  bool z3zE311;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE314;
    z3zE314 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE314)) {  goto case_326;  }
    z3zE311 = true;
    goto finish_match_323;
  }
case_326: ;
  {
    uint64_t zuz32;
    zuz32 = zargz3;
    bool z3zE313;
    z3zE313 = (zuz32 == UINT64_C(0b0));
    if (!(z3zE313)) {  goto case_325;  }
    z3zE311 = true;
    goto finish_match_323;
  }
case_325: ;
  {
    z3zE311 = false;
    goto finish_match_323;
  }
case_324: ;
finish_match_323: ;
  z8zE20 = z3zE311;
end_function_327: ;
  return z8zE20;
end_block_exception_328: ;

  return false;
}

void create_letbind_5(void) {

  struct zArchPerms z3zE6;
  struct zArchPerms z3zE5;
  z3zE5.zASR = false;
  z3zE5.zC = false;
  z3zE5.zEL = false;
  z3zE5.zLM = false;
  z3zE5.zR = false;
  z3zE5.zSL = false;
  z3zE5.zW = false;
  z3zE5.zX = false;
  z3zE6 = z3zE5;
  znull_perms = z3zE6;
let_end_22: ;
}
void kill_letbind_5(void) {
}

void create_letbind_6(void) {

  int64_t z3zE7;
  z3zE7 = INT64_C(4);
  zlog2_cap_sizze = z3zE7;
let_end_23: ;
}
void kill_letbind_6(void) {
}

void create_letbind_7(void) {

  int64_t z3zE8;
  z3zE8 = INT64_C(4);
  zcap_sd_perms_width = z3zE8;
let_end_24: ;
}
void kill_letbind_7(void) {
}

void create_letbind_8(void) {

  int64_t z3zE9;
  z3zE9 = INT64_C(7);
  zcap_reserved_1_width = z3zE9;
let_end_25: ;
}
void kill_letbind_8(void) {
}

void create_letbind_9(void) {

  int64_t z3zE10;
  z3zE10 = INT64_C(15);
  zcap_reserved_0_width = z3zE10;
let_end_26: ;
}
void kill_letbind_9(void) {
}

void create_letbind_10(void) {

  int64_t z3zE11;
  z3zE11 = INT64_C(14);
  zcap_mantissa_width = z3zE11;
let_end_27: ;
}
void kill_letbind_10(void) {
}

void create_letbind_11(void) {

  int64_t z3zE12;
  z3zE12 = INT64_C(6);
  zcap_E_width = z3zE12;
let_end_28: ;
}
void kill_letbind_11(void) {
}

void create_letbind_12(void) {

  int64_t z3zE13;
  z3zE13 = INT64_C(9);
  zcap_AP_M_width = z3zE13;
let_end_29: ;
}
void kill_letbind_12(void) {
}

void create_letbind_13(void) {

  bool z3zE14;
  z3zE14 = false;
  zcap_use_L8 = z3zE14;
let_end_30: ;
}
void kill_letbind_13(void) {
}

struct zEncMetadata zghz38;
struct zEncMetadata zghz39;

void startup_sailgen_Mk_EncMetadata(void)
{


}

struct zEncMetadata sailgen_Mk_EncMetadata(uint64_t zv)
{
  struct zEncMetadata zghz38;
  struct zEncMetadata zghz39;
  zghz39.zbits = zv;
  zghz38 = zghz39;
end_function_321: ;
  return zghz38;
end_block_exception_322: ;
  struct zEncMetadata z8zE83 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE83;
}



void finish_sailgen_Mk_EncMetadata(void)
{
}

uint64_t sailgen__get_EncMetadata_AP_M(struct zEncMetadata zv)
{
  uint64_t z8zE22;
  uint64_t z2zE422;
  z2zE422 = zv.zbits;
  z8zE22 = (safe_rshift(UINT64_MAX, 64 - 9) & (z2zE422 >> INT64_C(44)));
end_function_319: ;
  return z8zE22;
end_block_exception_320: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata zghz310;
struct zEncMetadata zghz311;
lbits zghz312;
sail_int zghz313;
sail_int zghz314;
lbits zghz315;
lbits zghz316;

void startup_sailgen__update_EncMetadata_AP_M(void)
{


  CREATE(lbits)(&zghz312);
  CREATE(sail_int)(&zghz313);
  CREATE(sail_int)(&zghz314);
  CREATE(lbits)(&zghz315);
  CREATE(lbits)(&zghz316);
}

struct zEncMetadata sailgen__update_EncMetadata_AP_M(struct zEncMetadata zv, uint64_t zx)
{
  struct zEncMetadata zghz310;
  uint64_t z2zE421;
  {
    uint64_t z2zE420;
    z2zE420 = zv.zbits;
    {
      RECREATE(lbits)(&zghz312);
      CONVERT_OF(lbits, fbits)(&zghz312, z2zE420, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz313);
      CONVERT_OF(sail_int, mach_int)(&zghz313, INT64_C(52));
      RECREATE(sail_int)(&zghz314);
      CONVERT_OF(sail_int, mach_int)(&zghz314, INT64_C(44));
      RECREATE(lbits)(&zghz315);
      CONVERT_OF(lbits, fbits)(&zghz315, zx, UINT64_C(9) , true);
      RECREATE(lbits)(&zghz316);
      vector_update_subrange_lbits(&zghz316, zghz312, zghz313, zghz314, zghz315);
      z2zE421 = CONVERT_OF(fbits, lbits)(zghz316, true);
    }
  }
  struct zEncMetadata zghz311;
  zghz311 = zv;
  zghz311.zbits = z2zE421;
  zghz310 = zghz311;
end_function_317: ;
  return zghz310;
end_block_exception_318: ;
  struct zEncMetadata z8zE84 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE84;
}



void finish_sailgen__update_EncMetadata_AP_M(void)
{
  KILL(lbits)(&zghz316);
  KILL(lbits)(&zghz315);
  KILL(sail_int)(&zghz314);
  KILL(sail_int)(&zghz313);
  KILL(lbits)(&zghz312);
}

uint64_t sailgen__get_EncMetadata_BE(struct zEncMetadata zv)
{
  uint64_t z8zE24;
  uint64_t z2zE419;
  z2zE419 = zv.zbits;
  z8zE24 = (safe_rshift(UINT64_MAX, 64 - 3) & (z2zE419 >> INT64_C(0)));
end_function_315: ;
  return z8zE24;
end_block_exception_316: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata zghz317;
struct zEncMetadata zghz318;
lbits zghz319;
sail_int zghz320;
sail_int zghz321;
lbits zghz322;
lbits zghz323;

void startup_sailgen__update_EncMetadata_BE(void)
{


  CREATE(lbits)(&zghz319);
  CREATE(sail_int)(&zghz320);
  CREATE(sail_int)(&zghz321);
  CREATE(lbits)(&zghz322);
  CREATE(lbits)(&zghz323);
}

struct zEncMetadata sailgen__update_EncMetadata_BE(struct zEncMetadata zv, uint64_t zx)
{
  struct zEncMetadata zghz317;
  uint64_t z2zE418;
  {
    uint64_t z2zE417;
    z2zE417 = zv.zbits;
    {
      RECREATE(lbits)(&zghz319);
      CONVERT_OF(lbits, fbits)(&zghz319, z2zE417, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz320);
      CONVERT_OF(sail_int, mach_int)(&zghz320, INT64_C(2));
      RECREATE(sail_int)(&zghz321);
      CONVERT_OF(sail_int, mach_int)(&zghz321, INT64_C(0));
      RECREATE(lbits)(&zghz322);
      CONVERT_OF(lbits, fbits)(&zghz322, zx, UINT64_C(3) , true);
      RECREATE(lbits)(&zghz323);
      vector_update_subrange_lbits(&zghz323, zghz319, zghz320, zghz321, zghz322);
      z2zE418 = CONVERT_OF(fbits, lbits)(zghz323, true);
    }
  }
  struct zEncMetadata zghz318;
  zghz318 = zv;
  zghz318.zbits = z2zE418;
  zghz317 = zghz318;
end_function_313: ;
  return zghz317;
end_block_exception_314: ;
  struct zEncMetadata z8zE85 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE85;
}



void finish_sailgen__update_EncMetadata_BE(void)
{
  KILL(lbits)(&zghz323);
  KILL(lbits)(&zghz322);
  KILL(sail_int)(&zghz321);
  KILL(sail_int)(&zghz320);
  KILL(lbits)(&zghz319);
}

uint64_t sailgen__get_EncMetadata_Bm(struct zEncMetadata zv)
{
  uint64_t z8zE26;
  uint64_t z2zE416;
  z2zE416 = zv.zbits;
  z8zE26 = (safe_rshift(UINT64_MAX, 64 - 11) & (z2zE416 >> INT64_C(3)));
end_function_311: ;
  return z8zE26;
end_block_exception_312: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata zghz324;
struct zEncMetadata zghz325;
lbits zghz326;
sail_int zghz327;
sail_int zghz328;
lbits zghz329;
lbits zghz330;

void startup_sailgen__update_EncMetadata_Bm(void)
{


  CREATE(lbits)(&zghz326);
  CREATE(sail_int)(&zghz327);
  CREATE(sail_int)(&zghz328);
  CREATE(lbits)(&zghz329);
  CREATE(lbits)(&zghz330);
}

struct zEncMetadata sailgen__update_EncMetadata_Bm(struct zEncMetadata zv, uint64_t zx)
{
  struct zEncMetadata zghz324;
  uint64_t z2zE415;
  {
    uint64_t z2zE414;
    z2zE414 = zv.zbits;
    {
      RECREATE(lbits)(&zghz326);
      CONVERT_OF(lbits, fbits)(&zghz326, z2zE414, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz327);
      CONVERT_OF(sail_int, mach_int)(&zghz327, INT64_C(13));
      RECREATE(sail_int)(&zghz328);
      CONVERT_OF(sail_int, mach_int)(&zghz328, INT64_C(3));
      RECREATE(lbits)(&zghz329);
      CONVERT_OF(lbits, fbits)(&zghz329, zx, UINT64_C(11) , true);
      RECREATE(lbits)(&zghz330);
      vector_update_subrange_lbits(&zghz330, zghz326, zghz327, zghz328, zghz329);
      z2zE415 = CONVERT_OF(fbits, lbits)(zghz330, true);
    }
  }
  struct zEncMetadata zghz325;
  zghz325 = zv;
  zghz325.zbits = z2zE415;
  zghz324 = zghz325;
end_function_309: ;
  return zghz324;
end_block_exception_310: ;
  struct zEncMetadata z8zE86 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE86;
}



void finish_sailgen__update_EncMetadata_Bm(void)
{
  KILL(lbits)(&zghz330);
  KILL(lbits)(&zghz329);
  KILL(sail_int)(&zghz328);
  KILL(sail_int)(&zghz327);
  KILL(lbits)(&zghz326);
}

uint64_t sailgen__get_EncMetadata_CL(struct zEncMetadata zv)
{
  uint64_t z8zE28;
  uint64_t z2zE413;
  z2zE413 = zv.zbits;
  z8zE28 = (safe_rshift(UINT64_MAX, 64 - 1) & (z2zE413 >> INT64_C(43)));
end_function_307: ;
  return z8zE28;
end_block_exception_308: ;

  return UINT64_C(0);
}

struct zEncMetadata zghz331;
struct zEncMetadata zghz332;
lbits zghz333;
sail_int zghz334;
sail_int zghz335;
lbits zghz336;
lbits zghz337;

void startup_sailgen__update_EncMetadata_CL(void)
{


  CREATE(lbits)(&zghz333);
  CREATE(sail_int)(&zghz334);
  CREATE(sail_int)(&zghz335);
  CREATE(lbits)(&zghz336);
  CREATE(lbits)(&zghz337);
}

struct zEncMetadata sailgen__update_EncMetadata_CL(struct zEncMetadata zv, uint64_t zx)
{
  struct zEncMetadata zghz331;
  uint64_t z2zE412;
  {
    uint64_t z2zE411;
    z2zE411 = zv.zbits;
    {
      RECREATE(lbits)(&zghz333);
      CONVERT_OF(lbits, fbits)(&zghz333, z2zE411, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz334);
      CONVERT_OF(sail_int, mach_int)(&zghz334, INT64_C(43));
      RECREATE(sail_int)(&zghz335);
      CONVERT_OF(sail_int, mach_int)(&zghz335, INT64_C(43));
      RECREATE(lbits)(&zghz336);
      CONVERT_OF(lbits, fbits)(&zghz336, zx, UINT64_C(1) , true);
      RECREATE(lbits)(&zghz337);
      vector_update_subrange_lbits(&zghz337, zghz333, zghz334, zghz335, zghz336);
      z2zE412 = CONVERT_OF(fbits, lbits)(zghz337, true);
    }
  }
  struct zEncMetadata zghz332;
  zghz332 = zv;
  zghz332.zbits = z2zE412;
  zghz331 = zghz332;
end_function_305: ;
  return zghz331;
end_block_exception_306: ;
  struct zEncMetadata z8zE87 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE87;
}



void finish_sailgen__update_EncMetadata_CL(void)
{
  KILL(lbits)(&zghz337);
  KILL(lbits)(&zghz336);
  KILL(sail_int)(&zghz335);
  KILL(sail_int)(&zghz334);
  KILL(lbits)(&zghz333);
}

uint64_t sailgen__get_EncMetadata_CT(struct zEncMetadata zv)
{
  uint64_t z8zE30;
  uint64_t z2zE410;
  z2zE410 = zv.zbits;
  z8zE30 = (safe_rshift(UINT64_MAX, 64 - 1) & (z2zE410 >> INT64_C(27)));
end_function_303: ;
  return z8zE30;
end_block_exception_304: ;

  return UINT64_C(0);
}

struct zEncMetadata zghz338;
struct zEncMetadata zghz339;
lbits zghz340;
sail_int zghz341;
sail_int zghz342;
lbits zghz343;
lbits zghz344;

void startup_sailgen__update_EncMetadata_CT(void)
{


  CREATE(lbits)(&zghz340);
  CREATE(sail_int)(&zghz341);
  CREATE(sail_int)(&zghz342);
  CREATE(lbits)(&zghz343);
  CREATE(lbits)(&zghz344);
}

struct zEncMetadata sailgen__update_EncMetadata_CT(struct zEncMetadata zv, uint64_t zx)
{
  struct zEncMetadata zghz338;
  uint64_t z2zE409;
  {
    uint64_t z2zE408;
    z2zE408 = zv.zbits;
    {
      RECREATE(lbits)(&zghz340);
      CONVERT_OF(lbits, fbits)(&zghz340, z2zE408, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz341);
      CONVERT_OF(sail_int, mach_int)(&zghz341, INT64_C(27));
      RECREATE(sail_int)(&zghz342);
      CONVERT_OF(sail_int, mach_int)(&zghz342, INT64_C(27));
      RECREATE(lbits)(&zghz343);
      CONVERT_OF(lbits, fbits)(&zghz343, zx, UINT64_C(1) , true);
      RECREATE(lbits)(&zghz344);
      vector_update_subrange_lbits(&zghz344, zghz340, zghz341, zghz342, zghz343);
      z2zE409 = CONVERT_OF(fbits, lbits)(zghz344, true);
    }
  }
  struct zEncMetadata zghz339;
  zghz339 = zv;
  zghz339.zbits = z2zE409;
  zghz338 = zghz339;
end_function_301: ;
  return zghz338;
end_block_exception_302: ;
  struct zEncMetadata z8zE88 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE88;
}



void finish_sailgen__update_EncMetadata_CT(void)
{
  KILL(lbits)(&zghz344);
  KILL(lbits)(&zghz343);
  KILL(sail_int)(&zghz342);
  KILL(sail_int)(&zghz341);
  KILL(lbits)(&zghz340);
}

uint64_t sailgen__get_EncMetadata_EF(struct zEncMetadata zv)
{
  uint64_t z8zE32;
  uint64_t z2zE407;
  z2zE407 = zv.zbits;
  z8zE32 = (safe_rshift(UINT64_MAX, 64 - 1) & (z2zE407 >> INT64_C(26)));
end_function_299: ;
  return z8zE32;
end_block_exception_300: ;

  return UINT64_C(0);
}

struct zEncMetadata zghz345;
struct zEncMetadata zghz346;
lbits zghz347;
sail_int zghz348;
sail_int zghz349;
lbits zghz350;
lbits zghz351;

void startup_sailgen__update_EncMetadata_EF(void)
{


  CREATE(lbits)(&zghz347);
  CREATE(sail_int)(&zghz348);
  CREATE(sail_int)(&zghz349);
  CREATE(lbits)(&zghz350);
  CREATE(lbits)(&zghz351);
}

struct zEncMetadata sailgen__update_EncMetadata_EF(struct zEncMetadata zv, uint64_t zx)
{
  struct zEncMetadata zghz345;
  uint64_t z2zE406;
  {
    uint64_t z2zE405;
    z2zE405 = zv.zbits;
    {
      RECREATE(lbits)(&zghz347);
      CONVERT_OF(lbits, fbits)(&zghz347, z2zE405, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz348);
      CONVERT_OF(sail_int, mach_int)(&zghz348, INT64_C(26));
      RECREATE(sail_int)(&zghz349);
      CONVERT_OF(sail_int, mach_int)(&zghz349, INT64_C(26));
      RECREATE(lbits)(&zghz350);
      CONVERT_OF(lbits, fbits)(&zghz350, zx, UINT64_C(1) , true);
      RECREATE(lbits)(&zghz351);
      vector_update_subrange_lbits(&zghz351, zghz347, zghz348, zghz349, zghz350);
      z2zE406 = CONVERT_OF(fbits, lbits)(zghz351, true);
    }
  }
  struct zEncMetadata zghz346;
  zghz346 = zv;
  zghz346.zbits = z2zE406;
  zghz345 = zghz346;
end_function_297: ;
  return zghz345;
end_block_exception_298: ;
  struct zEncMetadata z8zE89 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE89;
}



void finish_sailgen__update_EncMetadata_EF(void)
{
  KILL(lbits)(&zghz351);
  KILL(lbits)(&zghz350);
  KILL(sail_int)(&zghz349);
  KILL(sail_int)(&zghz348);
  KILL(lbits)(&zghz347);
}

uint64_t sailgen__get_EncMetadata_SDP(struct zEncMetadata zv)
{
  uint64_t z8zE34;
  uint64_t z2zE404;
  z2zE404 = zv.zbits;
  z8zE34 = (safe_rshift(UINT64_MAX, 64 - 4) & (z2zE404 >> INT64_C(53)));
end_function_295: ;
  return z8zE34;
end_block_exception_296: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata zghz352;
struct zEncMetadata zghz353;
lbits zghz354;
sail_int zghz355;
sail_int zghz356;
lbits zghz357;
lbits zghz358;

void startup_sailgen__update_EncMetadata_SDP(void)
{


  CREATE(lbits)(&zghz354);
  CREATE(sail_int)(&zghz355);
  CREATE(sail_int)(&zghz356);
  CREATE(lbits)(&zghz357);
  CREATE(lbits)(&zghz358);
}

struct zEncMetadata sailgen__update_EncMetadata_SDP(struct zEncMetadata zv, uint64_t zx)
{
  struct zEncMetadata zghz352;
  uint64_t z2zE403;
  {
    uint64_t z2zE402;
    z2zE402 = zv.zbits;
    {
      RECREATE(lbits)(&zghz354);
      CONVERT_OF(lbits, fbits)(&zghz354, z2zE402, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz355);
      CONVERT_OF(sail_int, mach_int)(&zghz355, INT64_C(56));
      RECREATE(sail_int)(&zghz356);
      CONVERT_OF(sail_int, mach_int)(&zghz356, INT64_C(53));
      RECREATE(lbits)(&zghz357);
      CONVERT_OF(lbits, fbits)(&zghz357, zx, UINT64_C(4) , true);
      RECREATE(lbits)(&zghz358);
      vector_update_subrange_lbits(&zghz358, zghz354, zghz355, zghz356, zghz357);
      z2zE403 = CONVERT_OF(fbits, lbits)(zghz358, true);
    }
  }
  struct zEncMetadata zghz353;
  zghz353 = zv;
  zghz353.zbits = z2zE403;
  zghz352 = zghz353;
end_function_293: ;
  return zghz352;
end_block_exception_294: ;
  struct zEncMetadata z8zE90 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE90;
}



void finish_sailgen__update_EncMetadata_SDP(void)
{
  KILL(lbits)(&zghz358);
  KILL(lbits)(&zghz357);
  KILL(sail_int)(&zghz356);
  KILL(sail_int)(&zghz355);
  KILL(lbits)(&zghz354);
}

uint64_t sailgen__get_EncMetadata_TE(struct zEncMetadata zv)
{
  uint64_t z8zE36;
  uint64_t z2zE401;
  z2zE401 = zv.zbits;
  z8zE36 = (safe_rshift(UINT64_MAX, 64 - 3) & (z2zE401 >> INT64_C(14)));
end_function_291: ;
  return z8zE36;
end_block_exception_292: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata zghz359;
struct zEncMetadata zghz360;
lbits zghz361;
sail_int zghz362;
sail_int zghz363;
lbits zghz364;
lbits zghz365;

void startup_sailgen__update_EncMetadata_TE(void)
{


  CREATE(lbits)(&zghz361);
  CREATE(sail_int)(&zghz362);
  CREATE(sail_int)(&zghz363);
  CREATE(lbits)(&zghz364);
  CREATE(lbits)(&zghz365);
}

struct zEncMetadata sailgen__update_EncMetadata_TE(struct zEncMetadata zv, uint64_t zx)
{
  struct zEncMetadata zghz359;
  uint64_t z2zE400;
  {
    uint64_t z2zE399;
    z2zE399 = zv.zbits;
    {
      RECREATE(lbits)(&zghz361);
      CONVERT_OF(lbits, fbits)(&zghz361, z2zE399, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz362);
      CONVERT_OF(sail_int, mach_int)(&zghz362, INT64_C(16));
      RECREATE(sail_int)(&zghz363);
      CONVERT_OF(sail_int, mach_int)(&zghz363, INT64_C(14));
      RECREATE(lbits)(&zghz364);
      CONVERT_OF(lbits, fbits)(&zghz364, zx, UINT64_C(3) , true);
      RECREATE(lbits)(&zghz365);
      vector_update_subrange_lbits(&zghz365, zghz361, zghz362, zghz363, zghz364);
      z2zE400 = CONVERT_OF(fbits, lbits)(zghz365, true);
    }
  }
  struct zEncMetadata zghz360;
  zghz360 = zv;
  zghz360.zbits = z2zE400;
  zghz359 = zghz360;
end_function_289: ;
  return zghz359;
end_block_exception_290: ;
  struct zEncMetadata z8zE91 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE91;
}



void finish_sailgen__update_EncMetadata_TE(void)
{
  KILL(lbits)(&zghz365);
  KILL(lbits)(&zghz364);
  KILL(sail_int)(&zghz363);
  KILL(sail_int)(&zghz362);
  KILL(lbits)(&zghz361);
}

uint64_t sailgen__get_EncMetadata_Tm(struct zEncMetadata zv)
{
  uint64_t z8zE38;
  uint64_t z2zE398;
  z2zE398 = zv.zbits;
  z8zE38 = (safe_rshift(UINT64_MAX, 64 - 9) & (z2zE398 >> INT64_C(17)));
end_function_287: ;
  return z8zE38;
end_block_exception_288: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata zghz366;
struct zEncMetadata zghz367;
lbits zghz368;
sail_int zghz369;
sail_int zghz370;
lbits zghz371;
lbits zghz372;

void startup_sailgen__update_EncMetadata_Tm(void)
{


  CREATE(lbits)(&zghz368);
  CREATE(sail_int)(&zghz369);
  CREATE(sail_int)(&zghz370);
  CREATE(lbits)(&zghz371);
  CREATE(lbits)(&zghz372);
}

struct zEncMetadata sailgen__update_EncMetadata_Tm(struct zEncMetadata zv, uint64_t zx)
{
  struct zEncMetadata zghz366;
  uint64_t z2zE397;
  {
    uint64_t z2zE396;
    z2zE396 = zv.zbits;
    {
      RECREATE(lbits)(&zghz368);
      CONVERT_OF(lbits, fbits)(&zghz368, z2zE396, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz369);
      CONVERT_OF(sail_int, mach_int)(&zghz369, INT64_C(25));
      RECREATE(sail_int)(&zghz370);
      CONVERT_OF(sail_int, mach_int)(&zghz370, INT64_C(17));
      RECREATE(lbits)(&zghz371);
      CONVERT_OF(lbits, fbits)(&zghz371, zx, UINT64_C(9) , true);
      RECREATE(lbits)(&zghz372);
      vector_update_subrange_lbits(&zghz372, zghz368, zghz369, zghz370, zghz371);
      z2zE397 = CONVERT_OF(fbits, lbits)(zghz372, true);
    }
  }
  struct zEncMetadata zghz367;
  zghz367 = zv;
  zghz367.zbits = z2zE397;
  zghz366 = zghz367;
end_function_285: ;
  return zghz366;
end_block_exception_286: ;
  struct zEncMetadata z8zE92 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE92;
}



void finish_sailgen__update_EncMetadata_Tm(void)
{
  KILL(lbits)(&zghz372);
  KILL(lbits)(&zghz371);
  KILL(sail_int)(&zghz370);
  KILL(sail_int)(&zghz369);
  KILL(lbits)(&zghz368);
}

uint64_t sailgen__get_EncMetadata_reserved_0(struct zEncMetadata zv)
{
  uint64_t z8zE40;
  uint64_t z2zE395;
  z2zE395 = zv.zbits;
  z8zE40 = (safe_rshift(UINT64_MAX, 64 - 15) & (z2zE395 >> INT64_C(28)));
end_function_283: ;
  return z8zE40;
end_block_exception_284: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata zghz373;
struct zEncMetadata zghz374;
lbits zghz375;
sail_int zghz376;
sail_int zghz377;
lbits zghz378;
lbits zghz379;

void startup_sailgen__update_EncMetadata_reserved_0(void)
{


  CREATE(lbits)(&zghz375);
  CREATE(sail_int)(&zghz376);
  CREATE(sail_int)(&zghz377);
  CREATE(lbits)(&zghz378);
  CREATE(lbits)(&zghz379);
}

struct zEncMetadata sailgen__update_EncMetadata_reserved_0(struct zEncMetadata zv, uint64_t zx)
{
  struct zEncMetadata zghz373;
  uint64_t z2zE394;
  {
    uint64_t z2zE393;
    z2zE393 = zv.zbits;
    {
      RECREATE(lbits)(&zghz375);
      CONVERT_OF(lbits, fbits)(&zghz375, z2zE393, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz376);
      CONVERT_OF(sail_int, mach_int)(&zghz376, INT64_C(42));
      RECREATE(sail_int)(&zghz377);
      CONVERT_OF(sail_int, mach_int)(&zghz377, INT64_C(28));
      RECREATE(lbits)(&zghz378);
      CONVERT_OF(lbits, fbits)(&zghz378, zx, UINT64_C(15) , true);
      RECREATE(lbits)(&zghz379);
      vector_update_subrange_lbits(&zghz379, zghz375, zghz376, zghz377, zghz378);
      z2zE394 = CONVERT_OF(fbits, lbits)(zghz379, true);
    }
  }
  struct zEncMetadata zghz374;
  zghz374 = zv;
  zghz374.zbits = z2zE394;
  zghz373 = zghz374;
end_function_281: ;
  return zghz373;
end_block_exception_282: ;
  struct zEncMetadata z8zE93 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE93;
}



void finish_sailgen__update_EncMetadata_reserved_0(void)
{
  KILL(lbits)(&zghz379);
  KILL(lbits)(&zghz378);
  KILL(sail_int)(&zghz377);
  KILL(sail_int)(&zghz376);
  KILL(lbits)(&zghz375);
}

uint64_t sailgen__get_EncMetadata_reserved_1(struct zEncMetadata zv)
{
  uint64_t z8zE42;
  uint64_t z2zE392;
  z2zE392 = zv.zbits;
  z8zE42 = (safe_rshift(UINT64_MAX, 64 - 7) & (z2zE392 >> INT64_C(57)));
end_function_279: ;
  return z8zE42;
end_block_exception_280: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata zghz380;
struct zEncMetadata zghz381;
lbits zghz382;
sail_int zghz383;
sail_int zghz384;
lbits zghz385;
lbits zghz386;

void startup_sailgen__update_EncMetadata_reserved_1(void)
{


  CREATE(lbits)(&zghz382);
  CREATE(sail_int)(&zghz383);
  CREATE(sail_int)(&zghz384);
  CREATE(lbits)(&zghz385);
  CREATE(lbits)(&zghz386);
}

struct zEncMetadata sailgen__update_EncMetadata_reserved_1(struct zEncMetadata zv, uint64_t zx)
{
  struct zEncMetadata zghz380;
  uint64_t z2zE391;
  {
    uint64_t z2zE390;
    z2zE390 = zv.zbits;
    {
      RECREATE(lbits)(&zghz382);
      CONVERT_OF(lbits, fbits)(&zghz382, z2zE390, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz383);
      CONVERT_OF(sail_int, mach_int)(&zghz383, INT64_C(63));
      RECREATE(sail_int)(&zghz384);
      CONVERT_OF(sail_int, mach_int)(&zghz384, INT64_C(57));
      RECREATE(lbits)(&zghz385);
      CONVERT_OF(lbits, fbits)(&zghz385, zx, UINT64_C(7) , true);
      RECREATE(lbits)(&zghz386);
      vector_update_subrange_lbits(&zghz386, zghz382, zghz383, zghz384, zghz385);
      z2zE391 = CONVERT_OF(fbits, lbits)(zghz386, true);
    }
  }
  struct zEncMetadata zghz381;
  zghz381 = zv;
  zghz381.zbits = z2zE391;
  zghz380 = zghz381;
end_function_277: ;
  return zghz380;
end_block_exception_278: ;
  struct zEncMetadata z8zE94 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE94;
}



void finish_sailgen__update_EncMetadata_reserved_1(void)
{
  KILL(lbits)(&zghz386);
  KILL(lbits)(&zghz385);
  KILL(sail_int)(&zghz384);
  KILL(sail_int)(&zghz383);
  KILL(lbits)(&zghz382);
}

struct zArchPerms zghz387;

void startup_sailgen_ap_m_encdec_forwards(void)
{
}

struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 sailgen_ap_m_encdec_forwards(uint64_t zargz3)
{
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z8zE44;
  uint64_t zhead_expz3;
  zhead_expz3 = zargz3;
  struct zoptionzIz8RArchPermszCEExecutionModez5z9zK z2zE389;
  CREATE(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(&z2zE389);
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
      bool z2zE388;
      z2zE388 = sailgen_execution_mode_encdec_backwards_matches(zmapping0z3);
      bool z3zE246;
      if (z2zE388) {
        bool z2zE387;
        z2zE387 = sailgen_bool_bits_backwards_matches(zmapping1z3);
        bool z3zE245;
        if (z2zE387) {
          bool z2zE386;
          z2zE386 = sailgen_bool_bits_backwards_matches(zmapping2z3);
          bool z3zE244;
          if (z2zE386) {
            bool z2zE385;
            z2zE385 = sailgen_bool_bits_backwards_matches(zmapping3z3);
            bool z3zE243;
            if (z2zE385) {
              bool z2zE384;
              z2zE384 = sailgen_bool_bits_backwards_matches(zmapping4z3);
              bool z3zE242;
              if (z2zE384) {
                bool z2zE383;
                z2zE383 = sailgen_bool_bits_backwards_matches(zmapping5z3);
                bool z3zE241;
                if (z2zE383) {
                  bool z2zE382;
                  z2zE382 = sailgen_bool_bits_backwards_matches(zmapping6z3);
                  bool z3zE240;
                  if (z2zE382) {
                    bool z2zE381;
                    z2zE381 = sailgen_bool_bits_backwards_matches(zmapping7z3);
                    bool z3zE239;
                    if (z2zE381) {  z3zE239 = sailgen_bool_bits_backwards_matches(zmapping8z3);  } else {
                      z3zE239 = false;
                    }
                    z3zE240 = z3zE239;
                  } else {  z3zE240 = false;  }
                  z3zE241 = z3zE240;
                } else {  z3zE241 = false;  }
                z3zE242 = z3zE241;
              } else {  z3zE242 = false;  }
              z3zE243 = z3zE242;
            } else {  z3zE243 = false;  }
            z3zE244 = z3zE243;
          } else {  z3zE244 = false;  }
          z3zE245 = z3zE244;
        } else {  z3zE245 = false;  }
        z3zE246 = z3zE245;
      } else {  z3zE246 = false;  }
      bool z3zE265;
      z3zE265 = z3zE246;
      if (!(z3zE265)) {  goto case_259;  }
      struct ztuple_z8z5enumz0zzExecutionModezCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolz9 z2zE369;
      {
        enum zExecutionMode z2zE360;
        z2zE360 = sailgen_execution_mode_encdec_backwards_infallible(zmapping0z3);
        bool z2zE361;
        z2zE361 = sailgen_bool_bits_backwards_infallible(zmapping1z3);
        bool z2zE362;
        z2zE362 = sailgen_bool_bits_backwards_infallible(zmapping2z3);
        bool z2zE363;
        z2zE363 = sailgen_bool_bits_backwards_infallible(zmapping3z3);
        bool z2zE364;
        z2zE364 = sailgen_bool_bits_backwards_infallible(zmapping4z3);
        bool z2zE365;
        z2zE365 = sailgen_bool_bits_backwards_infallible(zmapping5z3);
        bool z2zE366;
        z2zE366 = sailgen_bool_bits_backwards_infallible(zmapping6z3);
        bool z2zE367;
        z2zE367 = sailgen_bool_bits_backwards_infallible(zmapping7z3);
        bool z2zE368;
        z2zE368 = sailgen_bool_bits_backwards_infallible(zmapping8z3);
        struct ztuple_z8z5enumz0zzExecutionModezCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolz9 z3zE247;
        z3zE247.ztup0 = z2zE360;
        z3zE247.ztup1 = z2zE361;
        z3zE247.ztup2 = z2zE362;
        z3zE247.ztup3 = z2zE363;
        z3zE247.ztup4 = z2zE364;
        z3zE247.ztup5 = z2zE365;
        z3zE247.ztup6 = z2zE366;
        z3zE247.ztup7 = z2zE367;
        z3zE247.ztup8 = z2zE368;
        z2zE369 = z3zE247;
      }
      {
        enum zExecutionMode zM;
        zM = z2zE369.ztup0;
        bool zSL;
        zSL = z2zE369.ztup1;
        bool zEL;
        zEL = z2zE369.ztup2;
        bool zLM;
        zLM = z2zE369.ztup3;
        bool zASR;
        zASR = z2zE369.ztup4;
        bool zX;
        zX = z2zE369.ztup5;
        bool zR;
        zR = z2zE369.ztup6;
        bool zW;
        zW = z2zE369.ztup7;
        bool zC;
        zC = z2zE369.ztup8;
        bool z2zE380;
        {
          bool z2zE370;
          z2zE370 = sailgen_not(zASR);
          bool z3zE250;
          if (z2zE370) {  z3zE250 = true;  } else {  z3zE250 = zX;  }
          z2zE380 = z3zE250;
        }
        bool z3zE261;
        if (z2zE380) {
          bool z2zE379;
          {
            bool z2zE371;
            z2zE371 = sailgen_not(zC);
            bool z3zE252;
            if (z2zE371) {  z3zE252 = true;  } else {
              bool z3zE251;
              if (zR) {  z3zE251 = true;  } else {  z3zE251 = zW;  }
              z3zE252 = z3zE251;
            }
            z2zE379 = z3zE252;
          }
          bool z3zE260;
          if (z2zE379) {
            bool z2zE378;
            {
              bool z2zE373;
              {
                enum zExecutionMode z2zE372;
                z2zE372 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
                z2zE373 = eq_zExecutionMode(zM, z2zE372);
              }
              bool z3zE253;
              if (z2zE373) {  z3zE253 = true;  } else {  z3zE253 = zX;  }
              z2zE378 = z3zE253;
            }
            bool z3zE259;
            if (z2zE378) {
              bool z2zE377;
              {
                bool z2zE374;
                z2zE374 = sailgen_not(zSL);
                bool z3zE254;
                if (z2zE374) {  z3zE254 = true;  } else {  z3zE254 = zC;  }
                z2zE377 = z3zE254;
              }
              bool z3zE258;
              if (z2zE377) {
                bool z2zE376;
                {
                  bool z2zE375;
                  {
                    bool z3zE255;
                    if (zEL) {  z3zE255 = true;  } else {  z3zE255 = zLM;  }
                    z2zE375 = z3zE255;
                  }
                  z2zE376 = sailgen_not(z2zE375);
                }
                bool z3zE257;
                if (z2zE376) {  z3zE257 = true;  } else {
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
        bool z3zE264;
        z3zE264 = z3zE261;
        if (!(z3zE264)) {  goto case_262;  }
        struct zArchPerms zghz387;
        zghz387.zASR = zASR;
        zghz387.zC = zC;
        zghz387.zEL = zEL;
        zghz387.zLM = zLM;
        zghz387.zR = zR;
        zghz387.zSL = zSL;
        zghz387.zW = zW;
        zghz387.zX = zX;
        struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE263;
        z3zE263.ztup0 = zghz387;
        z3zE263.ztup1 = zM;
        sailgen_SomezIz8RArchPermszCEExecutionModez5z9zK(&z2zE389, z3zE263);
        goto finish_match_260;
      }
    case_262: ;
      {
        sailgen_NonezIz8RArchPermszCEExecutionModez5z9zK(&z2zE389, UNIT);
        goto finish_match_260;
      }
    case_261: ;
    finish_match_260: ;
      goto finish_match_257;
    }
  case_259: ;
    {
      sailgen_NonezIz8RArchPermszCEExecutionModez5z9zK(&z2zE389, UNIT);
      goto finish_match_257;
    }
  case_258: ;
  finish_match_257: ;
  }
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE266;
  {
    if (z2zE389.kind != Kind_zSomezIz8RArchPermszCEExecutionModez5z9zK) goto case_264;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 zresult;
    zresult = z2zE389.variants.zSomezIz8RArchPermszCEExecutionModez5z9zK;
    z3zE266 = zresult;
    goto finish_match_263;
  }
case_264: ;
  sail_match_failure("ap_m_encdec_forwards");
finish_match_263: ;
  z8zE44 = z3zE266;
  KILL(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(&z2zE389);
end_function_265: ;
  return z8zE44;
end_block_exception_266: ;
  struct zArchPerms z8zE96 = { .zASR = false, .zC = false, .zEL = false, .zLM = false, .zR = false, .zSL = false, .zW = false, .zX = false };
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z8zE95 = { .ztup0 = z8zE96, .ztup1 = ((enum zExecutionMode)0) };
  return z8zE95;
}



void finish_sailgen_ap_m_encdec_forwards(void)
{
}

struct zArchPerms zghz388;

void startup_sailgen_ap_m_encdec_forwards_infallible(void)
{
}

struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 sailgen_ap_m_encdec_forwards_infallible(uint64_t zargz3)
{
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z8zE45;
  uint64_t zhead_expz3;
  zhead_expz3 = zargz3;
  struct zoptionzIz8RArchPermszCEExecutionModez5z9zK z2zE389;
  CREATE(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(&z2zE389);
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
      bool z2zE388;
      z2zE388 = sailgen_execution_mode_encdec_backwards_matches(zmapping0z3);
      bool z3zE277;
      if (z2zE388) {
        bool z2zE387;
        z2zE387 = sailgen_bool_bits_backwards_matches(zmapping1z3);
        bool z3zE276;
        if (z2zE387) {
          bool z2zE386;
          z2zE386 = sailgen_bool_bits_backwards_matches(zmapping2z3);
          bool z3zE275;
          if (z2zE386) {
            bool z2zE385;
            z2zE385 = sailgen_bool_bits_backwards_matches(zmapping3z3);
            bool z3zE274;
            if (z2zE385) {
              bool z2zE384;
              z2zE384 = sailgen_bool_bits_backwards_matches(zmapping4z3);
              bool z3zE273;
              if (z2zE384) {
                bool z2zE383;
                z2zE383 = sailgen_bool_bits_backwards_matches(zmapping5z3);
                bool z3zE272;
                if (z2zE383) {
                  bool z2zE382;
                  z2zE382 = sailgen_bool_bits_backwards_matches(zmapping6z3);
                  bool z3zE271;
                  if (z2zE382) {
                    bool z2zE381;
                    z2zE381 = sailgen_bool_bits_backwards_matches(zmapping7z3);
                    bool z3zE270;
                    if (z2zE381) {  z3zE270 = sailgen_bool_bits_backwards_matches(zmapping8z3);  } else {
                      z3zE270 = false;
                    }
                    z3zE271 = z3zE270;
                  } else {  z3zE271 = false;  }
                  z3zE272 = z3zE271;
                } else {  z3zE272 = false;  }
                z3zE273 = z3zE272;
              } else {  z3zE273 = false;  }
              z3zE274 = z3zE273;
            } else {  z3zE274 = false;  }
            z3zE275 = z3zE274;
          } else {  z3zE275 = false;  }
          z3zE276 = z3zE275;
        } else {  z3zE276 = false;  }
        z3zE277 = z3zE276;
      } else {  z3zE277 = false;  }
      bool z3zE296;
      z3zE296 = z3zE277;
      if (!(z3zE296)) {  goto case_269;  }
      struct ztuple_z8z5enumz0zzExecutionModezCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolz9 z2zE369;
      {
        enum zExecutionMode z2zE360;
        z2zE360 = sailgen_execution_mode_encdec_backwards_infallible(zmapping0z3);
        bool z2zE361;
        z2zE361 = sailgen_bool_bits_backwards_infallible(zmapping1z3);
        bool z2zE362;
        z2zE362 = sailgen_bool_bits_backwards_infallible(zmapping2z3);
        bool z2zE363;
        z2zE363 = sailgen_bool_bits_backwards_infallible(zmapping3z3);
        bool z2zE364;
        z2zE364 = sailgen_bool_bits_backwards_infallible(zmapping4z3);
        bool z2zE365;
        z2zE365 = sailgen_bool_bits_backwards_infallible(zmapping5z3);
        bool z2zE366;
        z2zE366 = sailgen_bool_bits_backwards_infallible(zmapping6z3);
        bool z2zE367;
        z2zE367 = sailgen_bool_bits_backwards_infallible(zmapping7z3);
        bool z2zE368;
        z2zE368 = sailgen_bool_bits_backwards_infallible(zmapping8z3);
        struct ztuple_z8z5enumz0zzExecutionModezCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolz9 z3zE278;
        z3zE278.ztup0 = z2zE360;
        z3zE278.ztup1 = z2zE361;
        z3zE278.ztup2 = z2zE362;
        z3zE278.ztup3 = z2zE363;
        z3zE278.ztup4 = z2zE364;
        z3zE278.ztup5 = z2zE365;
        z3zE278.ztup6 = z2zE366;
        z3zE278.ztup7 = z2zE367;
        z3zE278.ztup8 = z2zE368;
        z2zE369 = z3zE278;
      }
      {
        enum zExecutionMode zM;
        zM = z2zE369.ztup0;
        bool zSL;
        zSL = z2zE369.ztup1;
        bool zEL;
        zEL = z2zE369.ztup2;
        bool zLM;
        zLM = z2zE369.ztup3;
        bool zASR;
        zASR = z2zE369.ztup4;
        bool zX;
        zX = z2zE369.ztup5;
        bool zR;
        zR = z2zE369.ztup6;
        bool zW;
        zW = z2zE369.ztup7;
        bool zC;
        zC = z2zE369.ztup8;
        bool z2zE380;
        {
          bool z2zE370;
          z2zE370 = sailgen_not(zASR);
          bool z3zE281;
          if (z2zE370) {  z3zE281 = true;  } else {  z3zE281 = zX;  }
          z2zE380 = z3zE281;
        }
        bool z3zE292;
        if (z2zE380) {
          bool z2zE379;
          {
            bool z2zE371;
            z2zE371 = sailgen_not(zC);
            bool z3zE283;
            if (z2zE371) {  z3zE283 = true;  } else {
              bool z3zE282;
              if (zR) {  z3zE282 = true;  } else {  z3zE282 = zW;  }
              z3zE283 = z3zE282;
            }
            z2zE379 = z3zE283;
          }
          bool z3zE291;
          if (z2zE379) {
            bool z2zE378;
            {
              bool z2zE373;
              {
                enum zExecutionMode z2zE372;
                z2zE372 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
                z2zE373 = eq_zExecutionMode(zM, z2zE372);
              }
              bool z3zE284;
              if (z2zE373) {  z3zE284 = true;  } else {  z3zE284 = zX;  }
              z2zE378 = z3zE284;
            }
            bool z3zE290;
            if (z2zE378) {
              bool z2zE377;
              {
                bool z2zE374;
                z2zE374 = sailgen_not(zSL);
                bool z3zE285;
                if (z2zE374) {  z3zE285 = true;  } else {  z3zE285 = zC;  }
                z2zE377 = z3zE285;
              }
              bool z3zE289;
              if (z2zE377) {
                bool z2zE376;
                {
                  bool z2zE375;
                  {
                    bool z3zE286;
                    if (zEL) {  z3zE286 = true;  } else {  z3zE286 = zLM;  }
                    z2zE375 = z3zE286;
                  }
                  z2zE376 = sailgen_not(z2zE375);
                }
                bool z3zE288;
                if (z2zE376) {  z3zE288 = true;  } else {
                  bool z3zE287;
                  if (zC) {  z3zE287 = zR;  } else {  z3zE287 = false;  }
                  z3zE288 = z3zE287;
                }
                z3zE289 = z3zE288;
              } else {  z3zE289 = false;  }
              z3zE290 = z3zE289;
            } else {  z3zE290 = false;  }
            z3zE291 = z3zE290;
          } else {  z3zE291 = false;  }
          z3zE292 = z3zE291;
        } else {  z3zE292 = false;  }
        bool z3zE295;
        z3zE295 = z3zE292;
        if (!(z3zE295)) {  goto case_272;  }
        struct zArchPerms zghz388;
        zghz388.zASR = zASR;
        zghz388.zC = zC;
        zghz388.zEL = zEL;
        zghz388.zLM = zLM;
        zghz388.zR = zR;
        zghz388.zSL = zSL;
        zghz388.zW = zW;
        zghz388.zX = zX;
        struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE294;
        z3zE294.ztup0 = zghz388;
        z3zE294.ztup1 = zM;
        sailgen_SomezIz8RArchPermszCEExecutionModez5z9zK(&z2zE389, z3zE294);
        goto finish_match_270;
      }
    case_272: ;
      {
        sailgen_NonezIz8RArchPermszCEExecutionModez5z9zK(&z2zE389, UNIT);
        goto finish_match_270;
      }
    case_271: ;
    finish_match_270: ;
      goto finish_match_267;
    }
  case_269: ;
    {
      sailgen_NonezIz8RArchPermszCEExecutionModez5z9zK(&z2zE389, UNIT);
      goto finish_match_267;
    }
  case_268: ;
  finish_match_267: ;
  }
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE297;
  {
    if (z2zE389.kind != Kind_zSomezIz8RArchPermszCEExecutionModez5z9zK) goto case_274;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 zresult;
    zresult = z2zE389.variants.zSomezIz8RArchPermszCEExecutionModez5z9zK;
    z3zE297 = zresult;
    goto finish_match_273;
  }
case_274: ;
  sail_match_failure("ap_m_encdec_forwards_infallible");
finish_match_273: ;
  z8zE45 = z3zE297;
  KILL(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(&z2zE389);
end_function_275: ;
  return z8zE45;
end_block_exception_276: ;
  struct zArchPerms z8zE98 = { .zASR = false, .zC = false, .zEL = false, .zLM = false, .zR = false, .zSL = false, .zW = false, .zX = false };
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z8zE97 = { .ztup0 = z8zE98, .ztup1 = ((enum zExecutionMode)0) };
  return z8zE97;
}



void finish_sailgen_ap_m_encdec_forwards_infallible(void)
{
}

uint64_t sailgen_ap_m_encdec_backwards(struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 zargz3)
{
  uint64_t z8zE46;
  uint64_t z3zE209;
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
    bool z2zE359;
    {
      bool z2zE349;
      z2zE349 = sailgen_not(zASR);
      bool z3zE210;
      if (z2zE349) {  z3zE210 = true;  } else {  z3zE210 = zX;  }
      z2zE359 = z3zE210;
    }
    bool z3zE221;
    if (z2zE359) {
      bool z2zE358;
      {
        bool z2zE350;
        z2zE350 = sailgen_not(zC);
        bool z3zE212;
        if (z2zE350) {  z3zE212 = true;  } else {
          bool z3zE211;
          if (zR) {  z3zE211 = true;  } else {  z3zE211 = zW;  }
          z3zE212 = z3zE211;
        }
        z2zE358 = z3zE212;
      }
      bool z3zE220;
      if (z2zE358) {
        bool z2zE357;
        {
          bool z2zE352;
          {
            enum zExecutionMode z2zE351;
            z2zE351 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
            z2zE352 = eq_zExecutionMode(zM, z2zE351);
          }
          bool z3zE213;
          if (z2zE352) {  z3zE213 = true;  } else {  z3zE213 = zX;  }
          z2zE357 = z3zE213;
        }
        bool z3zE219;
        if (z2zE357) {
          bool z2zE356;
          {
            bool z2zE353;
            z2zE353 = sailgen_not(zSL);
            bool z3zE214;
            if (z2zE353) {  z3zE214 = true;  } else {  z3zE214 = zC;  }
            z2zE356 = z3zE214;
          }
          bool z3zE218;
          if (z2zE356) {
            bool z2zE355;
            {
              bool z2zE354;
              {
                bool z3zE215;
                if (zEL) {  z3zE215 = true;  } else {  z3zE215 = zLM;  }
                z2zE354 = z3zE215;
              }
              z2zE355 = sailgen_not(z2zE354);
            }
            bool z3zE217;
            if (z2zE355) {  z3zE217 = true;  } else {
              bool z3zE216;
              if (zC) {  z3zE216 = zR;  } else {  z3zE216 = false;  }
              z3zE217 = z3zE216;
            }
            z3zE218 = z3zE217;
          } else {  z3zE218 = false;  }
          z3zE219 = z3zE218;
        } else {  z3zE219 = false;  }
        z3zE220 = z3zE219;
      } else {  z3zE220 = false;  }
      z3zE221 = z3zE220;
    } else {  z3zE221 = false;  }
    bool z3zE222;
    z3zE222 = z3zE221;
    if (!(z3zE222)) {  goto case_250;  }
    uint64_t z2zE347;
    z2zE347 = sailgen_execution_mode_encdec_forwards(zM);
    uint64_t z2zE348;
    {
      uint64_t z2zE345;
      z2zE345 = sailgen_bool_bits_forwards(zSL);
      uint64_t z2zE346;
      {
        uint64_t z2zE343;
        z2zE343 = sailgen_bool_bits_forwards(zEL);
        uint64_t z2zE344;
        {
          uint64_t z2zE341;
          z2zE341 = sailgen_bool_bits_forwards(zLM);
          uint64_t z2zE342;
          {
            uint64_t z2zE339;
            z2zE339 = sailgen_bool_bits_forwards(zASR);
            uint64_t z2zE340;
            {
              uint64_t z2zE337;
              z2zE337 = sailgen_bool_bits_forwards(zX);
              uint64_t z2zE338;
              {
                uint64_t z2zE335;
                z2zE335 = sailgen_bool_bits_forwards(zR);
                uint64_t z2zE336;
                {
                  uint64_t z2zE333;
                  z2zE333 = sailgen_bool_bits_forwards(zW);
                  uint64_t z2zE334;
                  z2zE334 = sailgen_bool_bits_forwards(zC);
                  z2zE336 = (z2zE333 << 1) | z2zE334;
                }
                z2zE338 = (z2zE335 << 2) | z2zE336;
              }
              z2zE340 = (z2zE337 << 3) | z2zE338;
            }
            z2zE342 = (z2zE339 << 4) | z2zE340;
          }
          z2zE344 = (z2zE341 << 5) | z2zE342;
        }
        z2zE346 = (z2zE343 << 6) | z2zE344;
      }
      z2zE348 = (z2zE345 << 7) | z2zE346;
    }
    z3zE209 = (z2zE347 << 8) | z2zE348;
    goto finish_match_249;
  }
case_250: ;
  sail_match_failure("ap_m_encdec_backwards");
finish_match_249: ;
  z8zE46 = z3zE209;
end_function_251: ;
  return z8zE46;
end_block_exception_252: ;

  return UINT64_C(0xdeadc0de);
}

uint64_t sailgen_ap_m_encdec_backwards_infallible(struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 zargz3)
{
  uint64_t z8zE47;
  uint64_t z3zE223;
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
    bool z2zE359;
    {
      bool z2zE349;
      z2zE349 = sailgen_not(zASR);
      bool z3zE224;
      if (z2zE349) {  z3zE224 = true;  } else {  z3zE224 = zX;  }
      z2zE359 = z3zE224;
    }
    bool z3zE235;
    if (z2zE359) {
      bool z2zE358;
      {
        bool z2zE350;
        z2zE350 = sailgen_not(zC);
        bool z3zE226;
        if (z2zE350) {  z3zE226 = true;  } else {
          bool z3zE225;
          if (zR) {  z3zE225 = true;  } else {  z3zE225 = zW;  }
          z3zE226 = z3zE225;
        }
        z2zE358 = z3zE226;
      }
      bool z3zE234;
      if (z2zE358) {
        bool z2zE357;
        {
          bool z2zE352;
          {
            enum zExecutionMode z2zE351;
            z2zE351 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
            z2zE352 = eq_zExecutionMode(zM, z2zE351);
          }
          bool z3zE227;
          if (z2zE352) {  z3zE227 = true;  } else {  z3zE227 = zX;  }
          z2zE357 = z3zE227;
        }
        bool z3zE233;
        if (z2zE357) {
          bool z2zE356;
          {
            bool z2zE353;
            z2zE353 = sailgen_not(zSL);
            bool z3zE228;
            if (z2zE353) {  z3zE228 = true;  } else {  z3zE228 = zC;  }
            z2zE356 = z3zE228;
          }
          bool z3zE232;
          if (z2zE356) {
            bool z2zE355;
            {
              bool z2zE354;
              {
                bool z3zE229;
                if (zEL) {  z3zE229 = true;  } else {  z3zE229 = zLM;  }
                z2zE354 = z3zE229;
              }
              z2zE355 = sailgen_not(z2zE354);
            }
            bool z3zE231;
            if (z2zE355) {  z3zE231 = true;  } else {
              bool z3zE230;
              if (zC) {  z3zE230 = zR;  } else {  z3zE230 = false;  }
              z3zE231 = z3zE230;
            }
            z3zE232 = z3zE231;
          } else {  z3zE232 = false;  }
          z3zE233 = z3zE232;
        } else {  z3zE233 = false;  }
        z3zE234 = z3zE233;
      } else {  z3zE234 = false;  }
      z3zE235 = z3zE234;
    } else {  z3zE235 = false;  }
    bool z3zE236;
    z3zE236 = z3zE235;
    if (!(z3zE236)) {  goto case_254;  }
    uint64_t z2zE347;
    z2zE347 = sailgen_execution_mode_encdec_forwards(zM);
    uint64_t z2zE348;
    {
      uint64_t z2zE345;
      z2zE345 = sailgen_bool_bits_forwards(zSL);
      uint64_t z2zE346;
      {
        uint64_t z2zE343;
        z2zE343 = sailgen_bool_bits_forwards(zEL);
        uint64_t z2zE344;
        {
          uint64_t z2zE341;
          z2zE341 = sailgen_bool_bits_forwards(zLM);
          uint64_t z2zE342;
          {
            uint64_t z2zE339;
            z2zE339 = sailgen_bool_bits_forwards(zASR);
            uint64_t z2zE340;
            {
              uint64_t z2zE337;
              z2zE337 = sailgen_bool_bits_forwards(zX);
              uint64_t z2zE338;
              {
                uint64_t z2zE335;
                z2zE335 = sailgen_bool_bits_forwards(zR);
                uint64_t z2zE336;
                {
                  uint64_t z2zE333;
                  z2zE333 = sailgen_bool_bits_forwards(zW);
                  uint64_t z2zE334;
                  z2zE334 = sailgen_bool_bits_forwards(zC);
                  z2zE336 = (z2zE333 << 1) | z2zE334;
                }
                z2zE338 = (z2zE335 << 2) | z2zE336;
              }
              z2zE340 = (z2zE337 << 3) | z2zE338;
            }
            z2zE342 = (z2zE339 << 4) | z2zE340;
          }
          z2zE344 = (z2zE341 << 5) | z2zE342;
        }
        z2zE346 = (z2zE343 << 6) | z2zE344;
      }
      z2zE348 = (z2zE345 << 7) | z2zE346;
    }
    z3zE223 = (z2zE347 << 8) | z2zE348;
    goto finish_match_253;
  }
case_254: ;
finish_match_253: ;
  z8zE47 = z3zE223;
end_function_255: ;
  return z8zE47;
end_block_exception_256: ;

  return UINT64_C(0xdeadc0de);
}

bool sailgen_ap_m_encdec_forwards_matches(uint64_t zargz3)
{
  bool z8zE48;
  uint64_t zhead_expz3;
  zhead_expz3 = zargz3;
  struct zoptionzIozK z2zE332;
  CREATE(zoptionzIozK)(&z2zE332);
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
      bool z2zE331;
      z2zE331 = sailgen_execution_mode_encdec_backwards_matches(zmapping0z3);
      bool z3zE186;
      if (z2zE331) {
        bool z2zE330;
        z2zE330 = sailgen_bool_bits_backwards_matches(zmapping1z3);
        bool z3zE185;
        if (z2zE330) {
          bool z2zE329;
          z2zE329 = sailgen_bool_bits_backwards_matches(zmapping2z3);
          bool z3zE184;
          if (z2zE329) {
            bool z2zE328;
            z2zE328 = sailgen_bool_bits_backwards_matches(zmapping3z3);
            bool z3zE183;
            if (z2zE328) {
              bool z2zE327;
              z2zE327 = sailgen_bool_bits_backwards_matches(zmapping4z3);
              bool z3zE182;
              if (z2zE327) {
                bool z2zE326;
                z2zE326 = sailgen_bool_bits_backwards_matches(zmapping5z3);
                bool z3zE181;
                if (z2zE326) {
                  bool z2zE325;
                  z2zE325 = sailgen_bool_bits_backwards_matches(zmapping6z3);
                  bool z3zE180;
                  if (z2zE325) {
                    bool z2zE324;
                    z2zE324 = sailgen_bool_bits_backwards_matches(zmapping7z3);
                    bool z3zE179;
                    if (z2zE324) {  z3zE179 = sailgen_bool_bits_backwards_matches(zmapping8z3);  } else {
                      z3zE179 = false;
                    }
                    z3zE180 = z3zE179;
                  } else {  z3zE180 = false;  }
                  z3zE181 = z3zE180;
                } else {  z3zE181 = false;  }
                z3zE182 = z3zE181;
              } else {  z3zE182 = false;  }
              z3zE183 = z3zE182;
            } else {  z3zE183 = false;  }
            z3zE184 = z3zE183;
          } else {  z3zE184 = false;  }
          z3zE185 = z3zE184;
        } else {  z3zE185 = false;  }
        z3zE186 = z3zE185;
      } else {  z3zE186 = false;  }
      bool z3zE203;
      z3zE203 = z3zE186;
      if (!(z3zE203)) {  goto case_238;  }
      struct ztuple_z8z5enumz0zzExecutionModezCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolz9 z2zE312;
      {
        enum zExecutionMode z2zE303;
        z2zE303 = sailgen_execution_mode_encdec_backwards_infallible(zmapping0z3);
        bool z2zE304;
        z2zE304 = sailgen_bool_bits_backwards_infallible(zmapping1z3);
        bool z2zE305;
        z2zE305 = sailgen_bool_bits_backwards_infallible(zmapping2z3);
        bool z2zE306;
        z2zE306 = sailgen_bool_bits_backwards_infallible(zmapping3z3);
        bool z2zE307;
        z2zE307 = sailgen_bool_bits_backwards_infallible(zmapping4z3);
        bool z2zE308;
        z2zE308 = sailgen_bool_bits_backwards_infallible(zmapping5z3);
        bool z2zE309;
        z2zE309 = sailgen_bool_bits_backwards_infallible(zmapping6z3);
        bool z2zE310;
        z2zE310 = sailgen_bool_bits_backwards_infallible(zmapping7z3);
        bool z2zE311;
        z2zE311 = sailgen_bool_bits_backwards_infallible(zmapping8z3);
        struct ztuple_z8z5enumz0zzExecutionModezCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolz9 z3zE187;
        z3zE187.ztup0 = z2zE303;
        z3zE187.ztup1 = z2zE304;
        z3zE187.ztup2 = z2zE305;
        z3zE187.ztup3 = z2zE306;
        z3zE187.ztup4 = z2zE307;
        z3zE187.ztup5 = z2zE308;
        z3zE187.ztup6 = z2zE309;
        z3zE187.ztup7 = z2zE310;
        z3zE187.ztup8 = z2zE311;
        z2zE312 = z3zE187;
      }
      {
        enum zExecutionMode zM;
        zM = z2zE312.ztup0;
        bool zSL;
        zSL = z2zE312.ztup1;
        bool zEL;
        zEL = z2zE312.ztup2;
        bool zLM;
        zLM = z2zE312.ztup3;
        bool zASR;
        zASR = z2zE312.ztup4;
        bool zX;
        zX = z2zE312.ztup5;
        bool zR;
        zR = z2zE312.ztup6;
        bool zW;
        zW = z2zE312.ztup7;
        bool zC;
        zC = z2zE312.ztup8;
        bool z2zE323;
        {
          bool z2zE313;
          z2zE313 = sailgen_not(zASR);
          bool z3zE190;
          if (z2zE313) {  z3zE190 = true;  } else {  z3zE190 = zX;  }
          z2zE323 = z3zE190;
        }
        bool z3zE201;
        if (z2zE323) {
          bool z2zE322;
          {
            bool z2zE314;
            z2zE314 = sailgen_not(zC);
            bool z3zE192;
            if (z2zE314) {  z3zE192 = true;  } else {
              bool z3zE191;
              if (zR) {  z3zE191 = true;  } else {  z3zE191 = zW;  }
              z3zE192 = z3zE191;
            }
            z2zE322 = z3zE192;
          }
          bool z3zE200;
          if (z2zE322) {
            bool z2zE321;
            {
              bool z2zE316;
              {
                enum zExecutionMode z2zE315;
                z2zE315 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
                z2zE316 = eq_zExecutionMode(zM, z2zE315);
              }
              bool z3zE193;
              if (z2zE316) {  z3zE193 = true;  } else {  z3zE193 = zX;  }
              z2zE321 = z3zE193;
            }
            bool z3zE199;
            if (z2zE321) {
              bool z2zE320;
              {
                bool z2zE317;
                z2zE317 = sailgen_not(zSL);
                bool z3zE194;
                if (z2zE317) {  z3zE194 = true;  } else {  z3zE194 = zC;  }
                z2zE320 = z3zE194;
              }
              bool z3zE198;
              if (z2zE320) {
                bool z2zE319;
                {
                  bool z2zE318;
                  {
                    bool z3zE195;
                    if (zEL) {  z3zE195 = true;  } else {  z3zE195 = zLM;  }
                    z2zE318 = z3zE195;
                  }
                  z2zE319 = sailgen_not(z2zE318);
                }
                bool z3zE197;
                if (z2zE319) {  z3zE197 = true;  } else {
                  bool z3zE196;
                  if (zC) {  z3zE196 = zR;  } else {  z3zE196 = false;  }
                  z3zE197 = z3zE196;
                }
                z3zE198 = z3zE197;
              } else {  z3zE198 = false;  }
              z3zE199 = z3zE198;
            } else {  z3zE199 = false;  }
            z3zE200 = z3zE199;
          } else {  z3zE200 = false;  }
          z3zE201 = z3zE200;
        } else {  z3zE201 = false;  }
        bool z3zE202;
        z3zE202 = z3zE201;
        if (!(z3zE202)) {  goto case_241;  }
        sailgen_SomezIozK(&z2zE332, true);
        goto finish_match_239;
      }
    case_241: ;
      {
        sailgen_NonezIozK(&z2zE332, UNIT);
        goto finish_match_239;
      }
    case_240: ;
    finish_match_239: ;
      goto finish_match_236;
    }
  case_238: ;
    {
      sailgen_NonezIozK(&z2zE332, UNIT);
      goto finish_match_236;
    }
  case_237: ;
  finish_match_236: ;
  }
  bool z3zE204;
  {
    if (z2zE332.kind != Kind_zSomezIozK) goto case_246;
    bool zresult;
    zresult = z2zE332.variants.zSomezIozK;
    z3zE204 = zresult;
    goto finish_match_242;
  }
case_246: ;
  {
    /* complete */
    bool z3zE205;
    {
      z3zE205 = false;
      goto finish_match_244;
    }
  case_245: ;
  finish_match_244: ;
    z3zE204 = z3zE205;
    goto finish_match_242;
  }
case_243: ;
finish_match_242: ;
  z8zE48 = z3zE204;
  KILL(zoptionzIozK)(&z2zE332);
end_function_247: ;
  return z8zE48;
end_block_exception_248: ;

  return false;
}

void create_letbind_14(void) {

  uint64_t z3zE15;
  z3zE15 = UINT64_C(0b000000000);
  znull_ap_m = z3zE15;
let_end_57: ;
}
void kill_letbind_14(void) {
}

void create_letbind_15(void) {

  uint64_t z3zE16;
  z3zE16 = UINT64_C(0b111111111);
  zinfinite_ap_m = z3zE16;
let_end_58: ;
}
void kill_letbind_15(void) {
}

struct zArchPerms zghz389;
struct zArchPerms zghz390;
struct zArchPerms zghz391;
struct zArchPerms zghz392;
struct zArchPerms zghz393;
struct zArchPerms zghz394;
struct zArchPerms zghz395;
struct zArchPerms zghz396;
struct zArchPerms zghz397;
struct zArchPerms zghz398;

void startup_sailgen_legalizzePermsAndMode(void)
{










}

struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 sailgen_legalizzePermsAndMode(struct zArchPerms zperms, enum zExecutionMode zmode)
{
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z8zE49;
  struct zArchPerms zghz389;
  {
    bool z2zE302;
    {
      bool z2zE301;
      z2zE301 = zperms.zR;
      bool z3zE168;
      if (z2zE301) {  z3zE168 = true;  } else {  z3zE168 = zperms.zW;  }
      z2zE302 = z3zE168;
    }
    if (z2zE302) {  zghz389 = zperms;  } else {
      struct zArchPerms zghz398;
      zghz398 = zperms;
      zghz398.zC = false;
      zghz389 = zghz398;
    }
  }
  struct zArchPerms zghz390;
  {
    bool z2zE300;
    {
      bool z2zE299;
      z2zE299 = zghz389.zC;
      bool z3zE170;
      if (z2zE299) {  z3zE170 = zghz389.zR;  } else {  z3zE170 = false;  }
      z2zE300 = z3zE170;
    }
    if (z2zE300) {  zghz390 = zghz389;  } else {
      struct zArchPerms zghz397;
      zghz397 = zghz389;
      zghz397.zEL = false;
      zghz390 = zghz397;
    }
  }
  struct zArchPerms zghz391;
  {
    bool z2zE298;
    {
      bool z2zE297;
      z2zE297 = zghz390.zC;
      bool z3zE172;
      if (z2zE297) {  z3zE172 = zghz390.zR;  } else {  z3zE172 = false;  }
      z2zE298 = z3zE172;
    }
    if (z2zE298) {  zghz391 = zghz390;  } else {
      struct zArchPerms zghz396;
      zghz396 = zghz390;
      zghz396.zLM = false;
      zghz391 = zghz396;
    }
  }
  struct zArchPerms zghz392;
  {
    bool z2zE296;
    z2zE296 = zghz391.zC;
    if (z2zE296) {  zghz392 = zghz391;  } else {
      struct zArchPerms zghz395;
      zghz395 = zghz391;
      zghz395.zSL = false;
      zghz392 = zghz395;
    }
  }
  struct zArchPerms zghz393;
  {
    bool z2zE295;
    z2zE295 = zghz392.zX;
    if (z2zE295) {  zghz393 = zghz392;  } else {
      struct zArchPerms zghz394;
      zghz394 = zghz392;
      zghz394.zASR = false;
      zghz393 = zghz394;
    }
  }
  enum zExecutionMode z1zE11;
  {
    bool z2zE294;
    z2zE294 = zghz393.zX;
    if (z2zE294) {  z1zE11 = zmode;  } else {  z1zE11 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));  }
  }
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE176;
  z3zE176.ztup0 = zghz393;
  z3zE176.ztup1 = z1zE11;
  z8zE49 = z3zE176;
end_function_234: ;
  return z8zE49;
end_block_exception_235: ;
  struct zArchPerms z8zE100 = { .zASR = false, .zC = false, .zEL = false, .zLM = false, .zR = false, .zSL = false, .zW = false, .zX = false };
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z8zE99 = { .ztup0 = z8zE100, .ztup1 = ((enum zExecutionMode)0) };
  return z8zE99;
}



void finish_sailgen_legalizzePermsAndMode(void)
{
}

uint64_t sailgen_getMetadataL8(struct zEncMetadata zmeta)
{
  uint64_t z8zE50;
  z8zE50 = UINT64_C(0b0);
end_function_232: ;
  return z8zE50;
end_block_exception_233: ;

  return UINT64_C(0);
}

struct zEncMetadata zghz399;

void startup_sailgen_setMetadataL8(void)
{
}

struct zEncMetadata sailgen_setMetadataL8(struct zEncMetadata zmeta, uint64_t zL8)
{
  struct zEncMetadata zghz399;
  zghz399 = zmeta;
end_function_230: ;
  return zghz399;
end_block_exception_231: ;
  struct zEncMetadata z8zE101 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE101;
}



void finish_sailgen_setMetadataL8(void)
{
}

uint64_t sailgen_getMetadataInternalExponent(struct zEncMetadata zmeta)
{
  uint64_t z8zE52;
  uint64_t z2zE292;
  z2zE292 = sailgen__get_EncMetadata_TE(zmeta);
  uint64_t z2zE293;
  z2zE293 = sailgen__get_EncMetadata_BE(zmeta);
  z8zE52 = (z2zE292 << 3) | z2zE293;
end_function_228: ;
  return z8zE52;
end_block_exception_229: ;

  return UINT64_C(0xdeadc0de);
}

void create_letbind_16(void) {

  int64_t z3zE17;
  z3zE17 = INT64_C(16);
  zcap_sizze = z3zE17;
let_end_63: ;
}
void kill_letbind_16(void) {
}

void create_letbind_17(void) {

  int64_t z3zE18;
  z3zE18 = INT64_C(64);
  zcap_addr_width = z3zE18;
let_end_64: ;
}
void kill_letbind_17(void) {
}

void create_letbind_18(void) {

  int64_t z3zE19;
  z3zE19 = INT64_C(65);
  zcap_len_width = z3zE19;
let_end_65: ;
}
void kill_letbind_18(void) {
}

void create_letbind_19(void) {    CREATE(sail_int)(&zcap_max_addr);

  sail_int z3zE20;
  CREATE(sail_int)(&z3zE20);
  {
    sail_int z3zE400;
    CREATE(sail_int)(&z3zE400);
    CONVERT_OF(sail_int, mach_int)(&z3zE400, zcap_addr_width);
    sailgen_MAX(&z3zE20, z3zE400);
    KILL(sail_int)(&z3zE400);
  }
  COPY(sail_int)(&zcap_max_addr, z3zE20);
  KILL(sail_int)(&z3zE20);
let_end_66: ;
}
void kill_letbind_19(void) {    KILL(sail_int)(&zcap_max_addr);
}

void create_letbind_20(void) {

  int64_t z3zE21;
  z3zE21 = INT64_C(3);
  zcap_xe_width = z3zE21;
let_end_67: ;
}
void kill_letbind_20(void) {
}

void create_letbind_21(void) {

  int64_t z3zE22;
  z3zE22 = INT64_C(52);
  zcap_max_E = z3zE22;
let_end_68: ;
}
void kill_letbind_21(void) {
}

void create_letbind_22(void) {

  int64_t z3zE23;
  z3zE23 = INT64_C(-11);
  zcap_min_E = z3zE23;
let_end_69: ;
}
void kill_letbind_22(void) {
}

void create_letbind_23(void) {

  int64_t z3zE24;
  z3zE24 = INT64_C(1);
  zlvlbits = z3zE24;
let_end_70: ;
}
void kill_letbind_23(void) {
}

uint64_t sailgen_internal_exponent_encdec_forwards(bool zargz3)
{
  uint64_t z8zE53;
  uint64_t z3zE162;
  {
    bool zp0z3;
    zp0z3 = zargz3;
    bool z3zE164;
    z3zE164 = eq_bool(zp0z3, false);
    if (!(z3zE164)) {  goto case_220;  }
    z3zE162 = UINT64_C(0b1);
    goto finish_match_218;
  }
case_220: ;
  {
    bool zuz30;
    zuz30 = zargz3;
    bool z3zE163;
    z3zE163 = eq_bool(zuz30, true);
    if (!(z3zE163)) {  goto case_219;  }
    z3zE162 = UINT64_C(0b0);
    goto finish_match_218;
  }
case_219: ;
finish_match_218: ;
  z8zE53 = z3zE162;
end_function_221: ;
  return z8zE53;
end_block_exception_222: ;

  return UINT64_C(0);
}

uint64_t sailgen_internal_exponent_encdec_forwards_infallible(bool zargz3)
{
  uint64_t z8zE54;
  uint64_t z3zE165;
  {
    bool zp0z3;
    zp0z3 = zargz3;
    bool z3zE167;
    z3zE167 = eq_bool(zp0z3, false);
    if (!(z3zE167)) {  goto case_225;  }
    z3zE165 = UINT64_C(0b1);
    goto finish_match_223;
  }
case_225: ;
  {
    bool zuz31;
    zuz31 = zargz3;
    bool z3zE166;
    z3zE166 = eq_bool(zuz31, true);
    if (!(z3zE166)) {  goto case_224;  }
    z3zE165 = UINT64_C(0b0);
    goto finish_match_223;
  }
case_224: ;
finish_match_223: ;
  z8zE54 = z3zE165;
end_function_226: ;
  return z8zE54;
end_block_exception_227: ;

  return UINT64_C(0);
}

bool sailgen_internal_exponent_encdec_backwards(uint64_t zargz3)
{
  bool z8zE55;
  bool z3zE156;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE158;
    z3zE158 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE158)) {  goto case_210;  }
    z3zE156 = false;
    goto finish_match_208;
  }
case_210: ;
  {
    z3zE156 = true;
    goto finish_match_208;
  }
case_209: ;
finish_match_208: ;
  z8zE55 = z3zE156;
end_function_211: ;
  return z8zE55;
end_block_exception_212: ;

  return false;
}

bool sailgen_internal_exponent_encdec_backwards_infallible(uint64_t zargz3)
{
  bool z8zE56;
  bool z3zE159;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE161;
    z3zE161 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE161)) {  goto case_215;  }
    z3zE159 = false;
    goto finish_match_213;
  }
case_215: ;
  {
    z3zE159 = true;
    goto finish_match_213;
  }
case_214: ;
finish_match_213: ;
  z8zE56 = z3zE159;
end_function_216: ;
  return z8zE56;
end_block_exception_217: ;

  return false;
}

struct zCapability zghz3100;
struct zCapability zghz3101;
sail_int zghz3102;

void startup_sailgen_undefined_Capability(void)
{


  CREATE(sail_int)(&zghz3102);
}

struct zCapability sailgen_undefined_Capability(unit z3zE153)
{
  struct zCapability zghz3100;
  struct zCapability zghz3101;
  zghz3101.zB = UINT64_C(0b00000000000000);
  RECREATE(sail_int)(&zghz3102);
  CONVERT_OF(sail_int, mach_int)(&zghz3102, INT64_C(-11));
  zghz3101.zE = CONVERT_OF(mach_int, sail_int)(zghz3102);
  zghz3101.zT = UINT64_C(0b00000000000000);
  zghz3101.zaddress = UINT64_C(0x0000000000000000);
  zghz3101.zap_m = UINT64_C(0b000000000);
  zghz3101.zcl = UINT64_C(0b0);
  zghz3101.zinternal_exponent = false;
  zghz3101.zreserved_0 = UINT64_C(0b000000000000000);
  zghz3101.zreserved_1 = UINT64_C(0b0000000);
  zghz3101.zsd_perms = UINT64_C(0x0);
  zghz3101.zsealed = false;
  zghz3101.ztag = false;
  zghz3100 = zghz3101;
end_function_206: ;
  return zghz3100;
end_block_exception_207: ;
  struct zCapability z8zE102 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_m = UINT64_C(0xdeadc0de), .zcl = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0xdeadc0de), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  return z8zE102;
}



void finish_sailgen_undefined_Capability(void)
{    KILL(sail_int)(&zghz3102);
}

struct zCapability zghz3103;
struct zEncMetadata zghz3104;
struct zCapability zghz3105;
struct zCapability zghz3106;
sail_int zghz3107;
sail_int zghz3108;
lbits zghz3109;
lbits zghz3110;
lbits zghz3111;
lbits zghz3112;
lbits zghz3113;
lbits zghz3114;
lbits zghz3115;
lbits zghz3116;
sail_int zghz3117;
sail_int zghz3118;
lbits zghz3119;
lbits zghz3120;
lbits zghz3121;
lbits zghz3122;
sail_int zghz3123;
sail_int zghz3124;
lbits zghz3125;
sail_int zghz3126;
sail_int zghz3127;
sail_int zghz3128;
lbits zghz3129;
sail_int zghz3130;
sail_int zghz3131;
sail_int zghz3132;
lbits zghz3133;
sail_int zghz3134;
sail_int zghz3135;
sail_int zghz3136;

void startup_sailgen_bitsToCap(void)
{




  CREATE(sail_int)(&zghz3107);
  CREATE(sail_int)(&zghz3108);
  CREATE(lbits)(&zghz3109);
  CREATE(lbits)(&zghz3110);
  CREATE(lbits)(&zghz3111);
  CREATE(lbits)(&zghz3112);
  CREATE(lbits)(&zghz3113);
  CREATE(lbits)(&zghz3114);
  CREATE(lbits)(&zghz3115);
  CREATE(lbits)(&zghz3116);
  CREATE(sail_int)(&zghz3117);
  CREATE(sail_int)(&zghz3118);
  CREATE(lbits)(&zghz3119);
  CREATE(lbits)(&zghz3120);
  CREATE(lbits)(&zghz3121);
  CREATE(lbits)(&zghz3122);
  CREATE(sail_int)(&zghz3123);
  CREATE(sail_int)(&zghz3124);
  CREATE(lbits)(&zghz3125);
  CREATE(sail_int)(&zghz3126);
  CREATE(sail_int)(&zghz3127);
  CREATE(sail_int)(&zghz3128);
  CREATE(lbits)(&zghz3129);
  CREATE(sail_int)(&zghz3130);
  CREATE(sail_int)(&zghz3131);
  CREATE(sail_int)(&zghz3132);
  CREATE(lbits)(&zghz3133);
  CREATE(sail_int)(&zghz3134);
  CREATE(sail_int)(&zghz3135);
  CREATE(sail_int)(&zghz3136);
}

struct zCapability sailgen_bitsToCap(bool ztag, lbits zcap_bits)
{
  struct zCapability zghz3103;
  struct zEncMetadata zghz3104;
  {
    uint64_t z2zE291;
    {
      int64_t z2zE290;
      {
        int64_t z2zE289;
        {
          RECREATE(sail_int)(&zghz3134);
          CONVERT_OF(sail_int, mach_int)(&zghz3134, zxlen);
          RECREATE(sail_int)(&zghz3135);
          CONVERT_OF(sail_int, mach_int)(&zghz3135, INT64_C(2));
          RECREATE(sail_int)(&zghz3136);
          mult_int(&zghz3136, zghz3134, zghz3135);
          z2zE289 = CONVERT_OF(mach_int, sail_int)(zghz3136);
        }
        z2zE290 = (z2zE289 - INT64_C(1));
      }
      {
        RECREATE(sail_int)(&zghz3131);
        CONVERT_OF(sail_int, mach_int)(&zghz3131, z2zE290);
        RECREATE(sail_int)(&zghz3132);
        CONVERT_OF(sail_int, mach_int)(&zghz3132, zxlen);
        RECREATE(lbits)(&zghz3133);
        vector_subrange_lbits(&zghz3133, zcap_bits, zghz3131, zghz3132);
        z2zE291 = CONVERT_OF(fbits, lbits)(zghz3133, true);
      }
    }
    zghz3104 = sailgen_Mk_EncMetadata(z2zE291);
  }
  bool zinternal_exponent;
  {
    uint64_t z2zE288;
    z2zE288 = sailgen__get_EncMetadata_EF(zghz3104);
    zinternal_exponent = sailgen_internal_exponent_encdec_backwards(z2zE288);
  }
  struct zCapability zghz3105;
  {
    int64_t zMW;
    zMW = zcap_mantissa_width;
    int64_t zE;
    if (zinternal_exponent) {
      int64_t z2zE287;
      {
        uint64_t z2zE286;
        z2zE286 = sailgen_getMetadataInternalExponent(zghz3104);
        {
          RECREATE(lbits)(&zghz3129);
          CONVERT_OF(lbits, fbits)(&zghz3129, z2zE286, UINT64_C(6) , true);
          RECREATE(sail_int)(&zghz3130);
          sail_unsigned(&zghz3130, zghz3129);
          z2zE287 = CONVERT_OF(mach_int, sail_int)(zghz3130);
        }
      }
      {
        RECREATE(sail_int)(&zghz3126);
        CONVERT_OF(sail_int, mach_int)(&zghz3126, zcap_max_E);
        RECREATE(sail_int)(&zghz3127);
        CONVERT_OF(sail_int, mach_int)(&zghz3127, z2zE287);
        RECREATE(sail_int)(&zghz3128);
        sub_int(&zghz3128, zghz3126, zghz3127);
        zE = CONVERT_OF(mach_int, sail_int)(zghz3128);
      }
    } else {  zE = INT64_C(0);  }
    uint64_t zLMSB;
    if (zinternal_exponent) {  zLMSB = UINT64_C(0b01);  } else {
      uint64_t z2zE285;
      z2zE285 = sailgen_getMetadataL8(zghz3104);
      zLMSB = (UINT64_C(0b0) << 1) | z2zE285;
    }
    uint64_t zT_low;
    {
      bool z2zE284;
      z2zE284 = sailgen_not(zinternal_exponent);
      if (z2zE284) {  zT_low = sailgen__get_EncMetadata_TE(zghz3104);  } else {  zT_low = UINT64_C(0b000);  }
    }
    uint64_t zB_low;
    {
      bool z2zE283;
      z2zE283 = sailgen_not(zinternal_exponent);
      if (z2zE283) {  zB_low = sailgen__get_EncMetadata_BE(zghz3104);  } else {  zB_low = UINT64_C(0b000);  }
    }
    sbits zT;
    {
      uint64_t z2zE282;
      z2zE282 = sailgen__get_EncMetadata_Tm(zghz3104);
      zT = CONVERT_OF(sbits, fbits)((z2zE282 << 3) | zT_low, UINT64_C(12) , true);
    }
    sbits zB;
    {
      uint64_t z2zE281;
      z2zE281 = sailgen__get_EncMetadata_Bm(zghz3104);
      zB = CONVERT_OF(sbits, fbits)((z2zE281 << 3) | zB_low, UINT64_C(14) , true);
    }
    uint64_t zLCout;
    {
      bool z2zE280;
      {
        sbits z2zE279;
        {
          int64_t z2zE278;
          z2zE278 = (zMW - INT64_C(3));
          {
            RECREATE(lbits)(&zghz3122);
            CONVERT_OF(lbits, sbits)(&zghz3122, zB, true);
            RECREATE(sail_int)(&zghz3123);
            CONVERT_OF(sail_int, mach_int)(&zghz3123, z2zE278);
            RECREATE(sail_int)(&zghz3124);
            CONVERT_OF(sail_int, mach_int)(&zghz3124, INT64_C(0));
            RECREATE(lbits)(&zghz3125);
            vector_subrange_lbits(&zghz3125, zghz3122, zghz3123, zghz3124);
            z2zE279 = CONVERT_OF(sbits, lbits)(zghz3125, true);
          }
        }
        {
          RECREATE(lbits)(&zghz3120);
          CONVERT_OF(lbits, sbits)(&zghz3120, zT, true);
          RECREATE(lbits)(&zghz3121);
          CONVERT_OF(lbits, sbits)(&zghz3121, z2zE279, true);
          z2zE280 = sailgen_z8operatorz0zI_uz9(zghz3120, zghz3121);
        }
      }
      if (z2zE280) {  zLCout = UINT64_C(0b01);  } else {  zLCout = UINT64_C(0b00);  }
    }
    sbits z1zE5;
    {
      sbits z2zE277;
      {
        sbits z2zE276;
        {
          sbits z2zE275;
          {
            int64_t z2zE273;
            z2zE273 = (zMW - INT64_C(1));
            int64_t z2zE274;
            z2zE274 = (zMW - INT64_C(2));
            {
              RECREATE(lbits)(&zghz3116);
              CONVERT_OF(lbits, sbits)(&zghz3116, zB, true);
              RECREATE(sail_int)(&zghz3117);
              CONVERT_OF(sail_int, mach_int)(&zghz3117, z2zE273);
              RECREATE(sail_int)(&zghz3118);
              CONVERT_OF(sail_int, mach_int)(&zghz3118, z2zE274);
              RECREATE(lbits)(&zghz3119);
              vector_subrange_lbits(&zghz3119, zghz3116, zghz3117, zghz3118);
              z2zE275 = CONVERT_OF(sbits, lbits)(zghz3119, true);
            }
          }
          {
            RECREATE(lbits)(&zghz3113);
            CONVERT_OF(lbits, sbits)(&zghz3113, z2zE275, true);
            RECREATE(lbits)(&zghz3114);
            CONVERT_OF(lbits, fbits)(&zghz3114, zLCout, UINT64_C(2) , true);
            RECREATE(lbits)(&zghz3115);
            add_bits(&zghz3115, zghz3113, zghz3114);
            z2zE276 = CONVERT_OF(sbits, lbits)(zghz3115, true);
          }
        }
        {
          RECREATE(lbits)(&zghz3110);
          CONVERT_OF(lbits, sbits)(&zghz3110, z2zE276, true);
          RECREATE(lbits)(&zghz3111);
          CONVERT_OF(lbits, fbits)(&zghz3111, zLMSB, UINT64_C(2) , true);
          RECREATE(lbits)(&zghz3112);
          add_bits(&zghz3112, zghz3110, zghz3111);
          z2zE277 = CONVERT_OF(sbits, lbits)(zghz3112, true);
        }
      }
      z1zE5 = append_ss(z2zE277, zT);
    }
    uint64_t z2zE264;
    z2zE264 = sailgen__get_EncMetadata_SDP(zghz3104);
    uint64_t z2zE265;
    z2zE265 = sailgen__get_EncMetadata_AP_M(zghz3104);
    uint64_t z2zE266;
    z2zE266 = sailgen__get_EncMetadata_CL(zghz3104);
    bool z2zE268;
    {
      uint64_t z2zE267;
      z2zE267 = sailgen__get_EncMetadata_CT(zghz3104);
      z2zE268 = sailgen_bool_bits_backwards(z2zE267);
    }
    uint64_t z2zE269;
    z2zE269 = sailgen__get_EncMetadata_reserved_0(zghz3104);
    uint64_t z2zE270;
    z2zE270 = sailgen__get_EncMetadata_reserved_1(zghz3104);
    uint64_t z2zE272;
    {
      int64_t z2zE271;
      z2zE271 = (zxlen - INT64_C(1));
      {
        RECREATE(sail_int)(&zghz3107);
        CONVERT_OF(sail_int, mach_int)(&zghz3107, z2zE271);
        RECREATE(sail_int)(&zghz3108);
        CONVERT_OF(sail_int, mach_int)(&zghz3108, INT64_C(0));
        RECREATE(lbits)(&zghz3109);
        vector_subrange_lbits(&zghz3109, zcap_bits, zghz3107, zghz3108);
        z2zE272 = CONVERT_OF(fbits, lbits)(zghz3109, true);
      }
    }
    struct zCapability zghz3106;
    zghz3106.zB = CONVERT_OF(fbits, sbits)(zB, true);
    zghz3106.zE = zE;
    zghz3106.zT = CONVERT_OF(fbits, sbits)(z1zE5, true);
    zghz3106.zaddress = z2zE272;
    zghz3106.zap_m = z2zE265;
    zghz3106.zcl = z2zE266;
    zghz3106.zinternal_exponent = zinternal_exponent;
    zghz3106.zreserved_0 = z2zE269;
    zghz3106.zreserved_1 = z2zE270;
    zghz3106.zsd_perms = z2zE264;
    zghz3106.zsealed = z2zE268;
    zghz3106.ztag = ztag;
    zghz3105 = zghz3106;
    goto finish_match_202;
  }
case_203: ;
  sail_match_failure("bitsToCap");
finish_match_202: ;
  zghz3103 = zghz3105;
end_function_204: ;
  return zghz3103;
end_block_exception_205: ;
  struct zCapability z8zE103 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_m = UINT64_C(0xdeadc0de), .zcl = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0xdeadc0de), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  return z8zE103;
}



void finish_sailgen_bitsToCap(void)
{
  KILL(sail_int)(&zghz3136);
  KILL(sail_int)(&zghz3135);
  KILL(sail_int)(&zghz3134);
  KILL(lbits)(&zghz3133);
  KILL(sail_int)(&zghz3132);
  KILL(sail_int)(&zghz3131);
  KILL(sail_int)(&zghz3130);
  KILL(lbits)(&zghz3129);
  KILL(sail_int)(&zghz3128);
  KILL(sail_int)(&zghz3127);
  KILL(sail_int)(&zghz3126);
  KILL(lbits)(&zghz3125);
  KILL(sail_int)(&zghz3124);
  KILL(sail_int)(&zghz3123);
  KILL(lbits)(&zghz3122);
  KILL(lbits)(&zghz3121);
  KILL(lbits)(&zghz3120);
  KILL(lbits)(&zghz3119);
  KILL(sail_int)(&zghz3118);
  KILL(sail_int)(&zghz3117);
  KILL(lbits)(&zghz3116);
  KILL(lbits)(&zghz3115);
  KILL(lbits)(&zghz3114);
  KILL(lbits)(&zghz3113);
  KILL(lbits)(&zghz3112);
  KILL(lbits)(&zghz3111);
  KILL(lbits)(&zghz3110);
  KILL(lbits)(&zghz3109);
  KILL(sail_int)(&zghz3108);
  KILL(sail_int)(&zghz3107);
}

struct zEncMetadata zghz3137;
struct zEncMetadata zghz3138;
struct zEncMetadata zghz3139;
struct zEncMetadata zghz3140;
struct zEncMetadata zghz3141;
struct zEncMetadata zghz3142;
struct zEncMetadata zghz3143;
struct zEncMetadata zghz3144;
struct zEncMetadata zghz3145;
struct zEncMetadata zghz3146;
struct zEncMetadata zghz3147;
struct zEncMetadata zghz3148;
struct zEncMetadata zghz3149;
struct zEncMetadata zghz3150;
sail_int zghz3151;
sail_int zghz3152;
sail_int zghz3153;
sail_int zghz3154;
sail_int zghz3155;
lbits zghz3156;
sail_int zghz3157;
sail_int zghz3158;
sail_int zghz3159;

void startup_sailgen_capToMetadataBits(void)
{














  CREATE(sail_int)(&zghz3151);
  CREATE(sail_int)(&zghz3152);
  CREATE(sail_int)(&zghz3153);
  CREATE(sail_int)(&zghz3154);
  CREATE(sail_int)(&zghz3155);
  CREATE(lbits)(&zghz3156);
  CREATE(sail_int)(&zghz3157);
  CREATE(sail_int)(&zghz3158);
  CREATE(sail_int)(&zghz3159);
}

struct zEncMetadata sailgen_capToMetadataBits(struct zCapability zcap)
{
  struct zEncMetadata zghz3137;
  uint64_t zE;
  {
    int64_t z2zE263;
    {
      int64_t z2zE262;
      z2zE262 = zcap.zE;
      {
        RECREATE(sail_int)(&zghz3157);
        CONVERT_OF(sail_int, mach_int)(&zghz3157, zcap_max_E);
        RECREATE(sail_int)(&zghz3158);
        CONVERT_OF(sail_int, mach_int)(&zghz3158, z2zE262);
        RECREATE(sail_int)(&zghz3159);
        sub_int(&zghz3159, zghz3157, zghz3158);
        z2zE263 = CONVERT_OF(mach_int, sail_int)(zghz3159);
      }
    }
    {
      RECREATE(sail_int)(&zghz3154);
      CONVERT_OF(sail_int, mach_int)(&zghz3154, zcap_E_width);
      RECREATE(sail_int)(&zghz3155);
      CONVERT_OF(sail_int, mach_int)(&zghz3155, z2zE263);
      RECREATE(lbits)(&zghz3156);
      sailgen_to_bits(&zghz3156, zghz3154, zghz3155);
      zE = CONVERT_OF(fbits, lbits)(zghz3156, true);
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
            RECREATE(sail_int)(&zghz3151);
            CONVERT_OF(sail_int, mach_int)(&zghz3151, zcap_xe_width);
            RECREATE(sail_int)(&zghz3152);
            CONVERT_OF(sail_int, mach_int)(&zghz3152, INT64_C(2));
            RECREATE(sail_int)(&zghz3153);
            mult_int(&zghz3153, zghz3151, zghz3152);
            z2zE220 = CONVERT_OF(mach_int, sail_int)(zghz3153);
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
      struct ztuple_z8z5bv1zCz0z5bv3zCz0z5bv3z9 z3zE145;
      z3zE145.ztup0 = z2zE223;
      z3zE145.ztup1 = z2zE224;
      z3zE145.ztup2 = z2zE225;
      z2zE236 = z3zE145;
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
      struct ztuple_z8z5bv1zCz0z5bv3zCz0z5bv3z9 z3zE144;
      z3zE144.ztup0 = z2zE233;
      z3zE144.ztup1 = z2zE234;
      z3zE144.ztup2 = z2zE235;
      z2zE236 = z3zE144;
    }
  }
  struct zEncMetadata zghz3138;
  {
    uint64_t zL8;
    zL8 = z2zE236.ztup0;
    uint64_t zTE;
    zTE = z2zE236.ztup1;
    uint64_t zBE;
    zBE = z2zE236.ztup2;
    int64_t zMW;
    zMW = zcap_mantissa_width;
    struct zEncMetadata zghz3139;
    {
      struct zEncMetadata zghz3140;
      {
        struct zEncMetadata zghz3141;
        {
          struct zEncMetadata zghz3142;
          {
            struct zEncMetadata zghz3143;
            {
              struct zEncMetadata zghz3144;
              {
                struct zEncMetadata zghz3145;
                {
                  struct zEncMetadata zghz3146;
                  {
                    struct zEncMetadata zghz3147;
                    {
                      struct zEncMetadata zghz3148;
                      {
                        struct zEncMetadata zghz3149;
                        {
                          uint64_t z2zE237;
                          z2zE237 = zcap.zsd_perms;
                          struct zEncMetadata zghz3150;
                          zghz3150.zbits = UINT64_C(0x0000000000000000);
                          zghz3149 = sailgen__update_EncMetadata_SDP(zghz3150, z2zE237);
                        }
                        uint64_t z2zE239;
                        z2zE239 = zcap.zap_m;
                        zghz3148 = sailgen__update_EncMetadata_AP_M(zghz3149, z2zE239);
                      }
                      uint64_t z2zE241;
                      z2zE241 = zcap.zcl;
                      zghz3147 = sailgen__update_EncMetadata_CL(zghz3148, z2zE241);
                    }
                    uint64_t z2zE244;
                    {
                      bool z2zE242;
                      z2zE242 = zcap.zsealed;
                      z2zE244 = sailgen_bool_bits_forwards(z2zE242);
                    }
                    zghz3146 = sailgen__update_EncMetadata_CT(zghz3147, z2zE244);
                  }
                  uint64_t z2zE247;
                  {
                    bool z2zE245;
                    z2zE245 = zcap.zinternal_exponent;
                    z2zE247 = sailgen_internal_exponent_encdec_forwards(z2zE245);
                  }
                  zghz3145 = sailgen__update_EncMetadata_EF(zghz3146, z2zE247);
                }
                uint64_t z2zE251;
                {
                  uint64_t z2zE248;
                  z2zE248 = zcap.zT;
                  int64_t z2zE249;
                  z2zE249 = (zMW - INT64_C(3));
                  z2zE251 = (safe_rshift(UINT64_MAX, 64 - 9) & (z2zE248 >> zcap_xe_width));
                }
                zghz3144 = sailgen__update_EncMetadata_Tm(zghz3145, z2zE251);
              }
              uint64_t z2zE255;
              {
                uint64_t z2zE252;
                z2zE252 = zcap.zB;
                int64_t z2zE253;
                z2zE253 = (zMW - INT64_C(1));
                z2zE255 = (safe_rshift(UINT64_MAX, 64 - 11) & (z2zE252 >> zcap_xe_width));
              }
              zghz3143 = sailgen__update_EncMetadata_Bm(zghz3144, z2zE255);
            }
            zghz3142 = sailgen__update_EncMetadata_TE(zghz3143, zTE);
          }
          zghz3141 = sailgen__update_EncMetadata_BE(zghz3142, zBE);
        }
        uint64_t z2zE259;
        z2zE259 = zcap.zreserved_1;
        zghz3140 = sailgen__update_EncMetadata_reserved_1(zghz3141, z2zE259);
      }
      uint64_t z2zE261;
      z2zE261 = zcap.zreserved_0;
      zghz3139 = sailgen__update_EncMetadata_reserved_0(zghz3140, z2zE261);
    }
    uint64_t z3zE148;
    z3zE148 = UINT64_C(0b0);
    z3zE148 = update_fbits(z3zE148, INT64_C(0), zL8);
    zghz3138 = sailgen_setMetadataL8(zghz3139, z3zE148);
    goto finish_match_198;
  }
case_199: ;
  sail_match_failure("capToMetadataBits");
finish_match_198: ;
  zghz3137 = zghz3138;
end_function_200: ;
  return zghz3137;
end_block_exception_201: ;
  struct zEncMetadata z8zE104 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE104;
}



void finish_sailgen_capToMetadataBits(void)
{
  KILL(sail_int)(&zghz3159);
  KILL(sail_int)(&zghz3158);
  KILL(sail_int)(&zghz3157);
  KILL(lbits)(&zghz3156);
  KILL(sail_int)(&zghz3155);
  KILL(sail_int)(&zghz3154);
  KILL(sail_int)(&zghz3153);
  KILL(sail_int)(&zghz3152);
  KILL(sail_int)(&zghz3151);
}

void create_letbind_24(void) {

  struct zCapability z3zE26;
  uint64_t z2zE2;
  {
    uint64_t z2zE1;
    {
      int64_t z2zE0;
      z2zE0 = (zcap_mantissa_width - INT64_C(2));
      {
        sail_int z3zE440;
        CREATE(sail_int)(&z3zE440);
        CONVERT_OF(sail_int, mach_int)(&z3zE440, z2zE0);
        lbits z3zE441;
        CREATE(lbits)(&z3zE441);
        sailgen_zzeros_implicit(&z3zE441, z3zE440);
        z2zE1 = CONVERT_OF(fbits, lbits)(z3zE441, true);
        KILL(lbits)(&z3zE441);
        KILL(sail_int)(&z3zE440);
      }
    }
    z2zE2 = (UINT64_C(0b01) << 12) | z2zE1;
  }
  struct zCapability z3zE25;
  z3zE25.zB = UINT64_C(0b00000000000000);
  z3zE25.zE = zcap_max_E;
  z3zE25.zT = z2zE2;
  z3zE25.zaddress = UINT64_C(0x0000000000000000);
  z3zE25.zap_m = znull_ap_m;
  z3zE25.zcl = UINT64_C(0b0);
  z3zE25.zinternal_exponent = true;
  z3zE25.zreserved_0 = UINT64_C(0b000000000000000);
  z3zE25.zreserved_1 = UINT64_C(0b0000000);
  z3zE25.zsd_perms = UINT64_C(0x0);
  z3zE25.zsealed = false;
  z3zE25.ztag = false;
  z3zE26 = z3zE25;
  znull_cap = z3zE26;
let_end_76: ;
}
void kill_letbind_24(void) {
}

void create_letbind_25(void) {

  struct zCapability z3zE28;
  struct zCapability z3zE27;
  z3zE27 = znull_cap;
  z3zE27.zap_m = zinfinite_ap_m;
  z3zE27.zcl = UINT64_C(0b1);
  z3zE27.zsd_perms = UINT64_C(0xF);
  z3zE27.ztag = true;
  z3zE28 = z3zE27;
  zinfinite_cap = z3zE28;
let_end_77: ;
}
void kill_letbind_25(void) {
}

sail_int zghz3160;
lbits zghz3161;

void startup_sailgen_boundsMalformed(void)
{
  CREATE(sail_int)(&zghz3160);
  CREATE(lbits)(&zghz3161);
}

bool sailgen_boundsMalformed(struct zCapability zcap)
{
  bool z8zE60;
  bool z2zE217;
  z2zE217 = zcap.zinternal_exponent;
  bool z3zE143;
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
        bool z3zE137;
        if (z2zE209) {
          uint64_t z2zE207;
          z2zE207 = zcap.zB;
          uint64_t z2zE208;
          {
            RECREATE(sail_int)(&zghz3160);
            CONVERT_OF(sail_int, mach_int)(&zghz3160, zMW);
            RECREATE(lbits)(&zghz3161);
            sailgen_zzeros_implicit(&zghz3161, zghz3160);
            z2zE208 = CONVERT_OF(fbits, lbits)(zghz3161, true);
          }
          z3zE137 = (z2zE207 != z2zE208);
        } else {  z3zE137 = false;  }
        z2zE216 = z3zE137;
      }
      bool z3zE139;
      if (z2zE216) {  z3zE139 = true;  } else {
        bool z2zE215;
        {
          int64_t z2zE210;
          z2zE210 = zcap.zE;
          int64_t z2zE211;
          z2zE211 = (zcap_max_E - INT64_C(1));
          z2zE215 = (z2zE210 == z2zE211);
        }
        bool z3zE138;
        if (z2zE215) {
          uint64_t z2zE214;
          {
            uint64_t z2zE212;
            z2zE212 = zcap.zB;
            int64_t z2zE213;
            z2zE213 = (zMW - INT64_C(1));
            z2zE214 = (UINT64_C(1) & (z2zE212 >> z2zE213));
          }
          z3zE138 = (z2zE214 != UINT64_C(0b0));
        } else {  z3zE138 = false;  }
        z3zE139 = z3zE138;
      }
      zmalformedMSB = z3zE139;
    }
    bool zmalformedLSB;
    {
      bool z2zE205;
      {
        int64_t z2zE203;
        z2zE203 = zcap.zE;
        z2zE205 = (z2zE203 < INT64_C(0));
      }
      bool z3zE141;
      if (z2zE205) {  z3zE141 = true;  } else {
        bool z3zE140;
        if (zcap_use_L8) {
          int64_t z2zE204;
          z2zE204 = zcap.zE;
          z3zE140 = (z2zE204 == INT64_C(0));
        } else {  z3zE140 = false;  }
        z3zE141 = z3zE140;
      }
      zmalformedLSB = z3zE141;
    }
    bool z3zE142;
    if (zmalformedMSB) {  z3zE142 = true;  } else {  z3zE142 = zmalformedLSB;  }
    z3zE143 = z3zE142;
  } else {  z3zE143 = false;  }
  z8zE60 = z3zE143;
end_function_196: ;
  return z8zE60;
end_block_exception_197: ;

  return false;
}



void finish_sailgen_boundsMalformed(void)
{
  KILL(lbits)(&zghz3161);
  KILL(sail_int)(&zghz3160);
}

lbits zghz3162;
lbits zghz3163;
sail_int zghz3164;
sail_int zghz3165;
lbits zghz3166;
sail_int zghz3167;
sail_int zghz3168;
lbits zghz3169;
lbits zghz3170;
sail_int zghz3171;
sail_int zghz3172;
lbits zghz3173;
sail_int zghz3174;
lbits zghz3175;
sail_int zghz3176;
lbits zghz3177;
lbits zghz3178;
lbits zghz3179;
lbits zghz3180;
sail_int zghz3181;
lbits zghz3182;
lbits zghz3183;
sail_int zghz3184;
lbits zghz3185;
lbits zghz3186;
sail_int zghz3187;
lbits zghz3188;
lbits zghz3189;
lbits zghz3190;
lbits zghz3191;
sail_int zghz3192;
lbits zghz3193;
lbits zghz3194;
sail_int zghz3195;
lbits zghz3196;
lbits zghz3197;
sail_int zghz3198;
lbits zghz3199;
lbits zghz3200;
lbits zghz3201;
lbits zghz3202;
lbits zghz3203;
lbits zghz3204;
lbits zghz3205;
sail_int zghz3206;
lbits zghz3207;
lbits zghz3208;
sail_int zghz3209;
lbits zghz3210;
lbits zghz3211;
sail_int zghz3212;
lbits zghz3213;

void startup_sailgen_getCapBoundsBits(void)
{
  CREATE(lbits)(&zghz3162);
  CREATE(lbits)(&zghz3163);
  CREATE(sail_int)(&zghz3164);
  CREATE(sail_int)(&zghz3165);
  CREATE(lbits)(&zghz3166);
  CREATE(sail_int)(&zghz3167);
  CREATE(sail_int)(&zghz3168);
  CREATE(lbits)(&zghz3169);
  CREATE(lbits)(&zghz3170);
  CREATE(sail_int)(&zghz3171);
  CREATE(sail_int)(&zghz3172);
  CREATE(lbits)(&zghz3173);
  CREATE(sail_int)(&zghz3174);
  CREATE(lbits)(&zghz3175);
  CREATE(sail_int)(&zghz3176);
  CREATE(lbits)(&zghz3177);
  CREATE(lbits)(&zghz3178);
  CREATE(lbits)(&zghz3179);
  CREATE(lbits)(&zghz3180);
  CREATE(sail_int)(&zghz3181);
  CREATE(lbits)(&zghz3182);
  CREATE(lbits)(&zghz3183);
  CREATE(sail_int)(&zghz3184);
  CREATE(lbits)(&zghz3185);
  CREATE(lbits)(&zghz3186);
  CREATE(sail_int)(&zghz3187);
  CREATE(lbits)(&zghz3188);
  CREATE(lbits)(&zghz3189);
  CREATE(lbits)(&zghz3190);
  CREATE(lbits)(&zghz3191);
  CREATE(sail_int)(&zghz3192);
  CREATE(lbits)(&zghz3193);
  CREATE(lbits)(&zghz3194);
  CREATE(sail_int)(&zghz3195);
  CREATE(lbits)(&zghz3196);
  CREATE(lbits)(&zghz3197);
  CREATE(sail_int)(&zghz3198);
  CREATE(lbits)(&zghz3199);
  CREATE(lbits)(&zghz3200);
  CREATE(lbits)(&zghz3201);
  CREATE(lbits)(&zghz3202);
  CREATE(lbits)(&zghz3203);
  CREATE(lbits)(&zghz3204);
  CREATE(lbits)(&zghz3205);
  CREATE(sail_int)(&zghz3206);
  CREATE(lbits)(&zghz3207);
  CREATE(lbits)(&zghz3208);
  CREATE(sail_int)(&zghz3209);
  CREATE(lbits)(&zghz3210);
  CREATE(lbits)(&zghz3211);
  CREATE(sail_int)(&zghz3212);
  CREATE(lbits)(&zghz3213);
}

void sailgen_getCapBoundsBits(struct zoptionzIz8bzCbz9zK *z8zE61, struct zCapability zc)
{
  bool z2zE168;
  z2zE168 = sailgen_boundsMalformed(zc);
  unit z3zE131;
  if (z2zE168) {
    struct zoptionzIz8bzCbz9zK z2zE169;
    CREATE(zoptionzIz8bzCbz9zK)(&z2zE169);
    sailgen_NonezIz8bzCbz9zK(&z2zE169, UNIT);
    COPY(zoptionzIz8bzCbz9zK)((*(&z8zE61)), z2zE169);
    goto cleanup_193;
    /* unreachable after return */
    KILL(zoptionzIz8bzCbz9zK)(&z2zE169);
    goto end_cleanup_194;
  cleanup_193: ;
    KILL(zoptionzIz8bzCbz9zK)(&z2zE169);
    goto end_function_192;
  end_cleanup_194: ;
  } else {  z3zE131 = UNIT;  }
  int64_t zE;
  zE = zc.zE;
  bool z2zE170;
  z2zE170 = (zE >= INT64_C(0));
  unit z3zE132;
  z3zE132 = sail_assert(z2zE170, "Cap is malformed if E<0");
  uint64_t za;
  za = zc.zaddress;
  uint64_t za_mid;
  {
    uint64_t z2zE202;
    {
      RECREATE(lbits)(&zghz3211);
      CONVERT_OF(lbits, fbits)(&zghz3211, za, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3212);
      CONVERT_OF(sail_int, mach_int)(&zghz3212, zE);
      RECREATE(lbits)(&zghz3213);
      shiftr(&zghz3213, zghz3211, zghz3212);
      z2zE202 = CONVERT_OF(fbits, lbits)(zghz3213, true);
    }
    {
      RECREATE(lbits)(&zghz3208);
      CONVERT_OF(lbits, fbits)(&zghz3208, z2zE202, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3209);
      CONVERT_OF(sail_int, mach_int)(&zghz3209, zcap_mantissa_width);
      RECREATE(lbits)(&zghz3210);
      sail_truncate(&zghz3210, zghz3208, zghz3209);
      za_mid = CONVERT_OF(fbits, lbits)(zghz3210, true);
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
          RECREATE(sail_int)(&zghz3206);
          CONVERT_OF(sail_int, mach_int)(&zghz3206, z2zE198);
          RECREATE(lbits)(&zghz3207);
          sailgen_zzeros_implicit(&zghz3207, zghz3206);
          z2zE199 = CONVERT_OF(fbits, lbits)(zghz3207, true);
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
      RECREATE(lbits)(&zghz3204);
      CONVERT_OF(lbits, fbits)(&zghz3204, za_mid, UINT64_C(14) , true);
      RECREATE(lbits)(&zghz3205);
      CONVERT_OF(lbits, fbits)(&zghz3205, zR, UINT64_C(14) , true);
      z2zE197 = sailgen_z8operatorz0zI_uz9(zghz3204, zghz3205);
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
        RECREATE(lbits)(&zghz3202);
        CONVERT_OF(lbits, fbits)(&zghz3202, z2zE195, UINT64_C(14) , true);
        RECREATE(lbits)(&zghz3203);
        CONVERT_OF(lbits, fbits)(&zghz3203, zR, UINT64_C(14) , true);
        z2zE196 = sailgen_z8operatorz0zI_uz9(zghz3202, zghz3203);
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
        RECREATE(lbits)(&zghz3200);
        CONVERT_OF(lbits, fbits)(&zghz3200, z2zE193, UINT64_C(14) , true);
        RECREATE(lbits)(&zghz3201);
        CONVERT_OF(lbits, fbits)(&zghz3201, zR, UINT64_C(14) , true);
        z2zE194 = sailgen_z8operatorz0zI_uz9(zghz3200, zghz3201);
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
      RECREATE(lbits)(&zghz3197);
      CONVERT_OF(lbits, fbits)(&zghz3197, za, UINT64_C(64) , true);
      RECREATE(sail_int)(&zghz3198);
      CONVERT_OF(sail_int, mach_int)(&zghz3198, z2zE192);
      RECREATE(lbits)(&zghz3199);
      shiftr(&zghz3199, zghz3197, zghz3198);
      za_top = CONVERT_OF(fbits, lbits)(zghz3199, true);
    }
  }
  RECREATE(lbits)(&zghz3162);
  {
    RECREATE(lbits)(&zghz3186);
    {
      uint64_t z2zE189;
      {
        RECREATE(lbits)(&zghz3194);
        CONVERT_OF(lbits, fbits)(&zghz3194, za_top, UINT64_C(64) , true);
        RECREATE(sail_int)(&zghz3195);
        CONVERT_OF(sail_int, mach_int)(&zghz3195, zcorrection_base);
        RECREATE(lbits)(&zghz3196);
        add_bits_int(&zghz3196, zghz3194, zghz3195);
        z2zE189 = CONVERT_OF(fbits, lbits)(zghz3196, true);
      }
      RECREATE(lbits)(&zghz3188);
      {
        uint64_t z2zE187;
        z2zE187 = zc.zB;
        sbits z2zE188;
        {
          RECREATE(sail_int)(&zghz3192);
          CONVERT_OF(sail_int, mach_int)(&zghz3192, zE);
          RECREATE(lbits)(&zghz3193);
          sailgen_zzeros_implicit(&zghz3193, zghz3192);
          z2zE188 = CONVERT_OF(sbits, lbits)(zghz3193, true);
        }
        {
          RECREATE(lbits)(&zghz3190);
          CONVERT_OF(lbits, fbits)(&zghz3190, z2zE187, UINT64_C(14) , true);
          RECREATE(lbits)(&zghz3191);
          CONVERT_OF(lbits, sbits)(&zghz3191, z2zE188, true);
          append(&zghz3188, zghz3190, zghz3191);
        }
      }
      {
        RECREATE(lbits)(&zghz3189);
        CONVERT_OF(lbits, fbits)(&zghz3189, z2zE189, UINT64_C(64) , true);
        append(&zghz3186, zghz3189, zghz3188);
      }
    }
    {
      RECREATE(sail_int)(&zghz3187);
      CONVERT_OF(sail_int, mach_int)(&zghz3187, zcap_len_width);
      sail_truncate(&zghz3162, zghz3186, zghz3187);
    }
  }
  RECREATE(lbits)(&zghz3163);
  {
    RECREATE(lbits)(&zghz3175);
    {
      uint64_t z2zE184;
      {
        RECREATE(lbits)(&zghz3183);
        CONVERT_OF(lbits, fbits)(&zghz3183, za_top, UINT64_C(64) , true);
        RECREATE(sail_int)(&zghz3184);
        CONVERT_OF(sail_int, mach_int)(&zghz3184, zcorrection_top);
        RECREATE(lbits)(&zghz3185);
        add_bits_int(&zghz3185, zghz3183, zghz3184);
        z2zE184 = CONVERT_OF(fbits, lbits)(zghz3185, true);
      }
      RECREATE(lbits)(&zghz3177);
      {
        uint64_t z2zE182;
        z2zE182 = zc.zT;
        sbits z2zE183;
        {
          RECREATE(sail_int)(&zghz3181);
          CONVERT_OF(sail_int, mach_int)(&zghz3181, zE);
          RECREATE(lbits)(&zghz3182);
          sailgen_zzeros_implicit(&zghz3182, zghz3181);
          z2zE183 = CONVERT_OF(sbits, lbits)(zghz3182, true);
        }
        {
          RECREATE(lbits)(&zghz3179);
          CONVERT_OF(lbits, fbits)(&zghz3179, z2zE182, UINT64_C(14) , true);
          RECREATE(lbits)(&zghz3180);
          CONVERT_OF(lbits, sbits)(&zghz3180, z2zE183, true);
          append(&zghz3177, zghz3179, zghz3180);
        }
      }
      {
        RECREATE(lbits)(&zghz3178);
        CONVERT_OF(lbits, fbits)(&zghz3178, z2zE184, UINT64_C(64) , true);
        append(&zghz3175, zghz3178, zghz3177);
      }
    }
    {
      RECREATE(sail_int)(&zghz3176);
      CONVERT_OF(sail_int, mach_int)(&zghz3176, zcap_len_width);
      sail_truncate(&zghz3163, zghz3175, zghz3176);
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
          RECREATE(sail_int)(&zghz3174);
          CONVERT_OF(sail_int, mach_int)(&zghz3174, z2zE179);
          z2zE180 = bitvector_access(zghz3162, zghz3174);
        }
      }
      uint64_t z3zE133;
      z3zE133 = UINT64_C(0b0);
      z3zE133 = update_fbits(z3zE133, INT64_C(0), z2zE180);
      z2zE181 = z3zE133;
    }
    zbase2 = (UINT64_C(0b0) << 1) | z2zE181;
  }
  uint64_t ztop2;
  {
    int64_t z2zE178;
    z2zE178 = (zcap_addr_width - INT64_C(1));
    {
      RECREATE(sail_int)(&zghz3171);
      CONVERT_OF(sail_int, mach_int)(&zghz3171, zcap_addr_width);
      RECREATE(sail_int)(&zghz3172);
      CONVERT_OF(sail_int, mach_int)(&zghz3172, z2zE178);
      RECREATE(lbits)(&zghz3173);
      vector_subrange_lbits(&zghz3173, zghz3163, zghz3171, zghz3172);
      ztop2 = CONVERT_OF(fbits, lbits)(zghz3173, true);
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
    bool z3zE134;
    if (z2zE173) {
      uint64_t z2zE172;
      z2zE172 = ((ztop2 - zbase2) & UINT64_C(0b11));
      {
        RECREATE(lbits)(&zghz3169);
        CONVERT_OF(lbits, fbits)(&zghz3169, z2zE172, UINT64_C(2) , true);
        RECREATE(lbits)(&zghz3170);
        CONVERT_OF(lbits, fbits)(&zghz3170, UINT64_C(0b01), UINT64_C(2) , true);
        z3zE134 = sailgen_z8operatorz0zK_uz9(zghz3169, zghz3170);
      }
    } else {  z3zE134 = false;  }
    z2zE174 = z3zE134;
  }
  unit z3zE135;
  if (z2zE174) {
    uint64_t z2zE176;
    {
      uint64_t z2zE175;
      {
        RECREATE(sail_int)(&zghz3168);
        CONVERT_OF(sail_int, mach_int)(&zghz3168, zcap_addr_width);
        z2zE175 = bitvector_access(zghz3163, zghz3168);
      }
      z2zE176 = (~(z2zE175) & UINT64_C(0b1));
    }
    {
      RECREATE(sail_int)(&zghz3167);
      CONVERT_OF(sail_int, mach_int)(&zghz3167, zcap_addr_width);
      update_lbits(&zghz3163, zghz3163, zghz3167, z2zE176);
    }
    z3zE135 = UNIT;
  } else {  z3zE135 = UNIT;  }
  uint64_t z1zE4;
  {
    int64_t z2zE177;
    z2zE177 = (zcap_addr_width - INT64_C(1));
    {
      RECREATE(sail_int)(&zghz3164);
      CONVERT_OF(sail_int, mach_int)(&zghz3164, z2zE177);
      RECREATE(sail_int)(&zghz3165);
      CONVERT_OF(sail_int, mach_int)(&zghz3165, INT64_C(0));
      RECREATE(lbits)(&zghz3166);
      vector_subrange_lbits(&zghz3166, zghz3162, zghz3164, zghz3165);
      z1zE4 = CONVERT_OF(fbits, lbits)(zghz3166, true);
    }
  }
  struct ztuple_z8z5bv64zCz0z5bvz9 z3zE136;
  CREATE(ztuple_z8z5bv64zCz0z5bvz9)(&z3zE136);
  z3zE136.ztup0 = z1zE4;
  COPY(lbits)(&((&z3zE136)->ztup1), zghz3163);
  {
    struct ztuple_z8z5bvzCz0z5bvz9 z3zE490;
    CREATE(ztuple_z8z5bvzCz0z5bvz9)(&z3zE490);
    /* conversions */
    CONVERT_OF(lbits, fbits)(&((&z3zE490)->ztup0), z3zE136.ztup0, UINT64_C(64) , true);
    COPY(lbits)(&((&z3zE490)->ztup1), z3zE136.ztup1);
    /* end conversions */
    sailgen_SomezIz8bzCbz9zK((*(&z8zE61)), z3zE490);
    KILL(ztuple_z8z5bvzCz0z5bvz9)(&z3zE490);
  }
  KILL(ztuple_z8z5bv64zCz0z5bvz9)(&z3zE136);
end_function_192: ;
  goto end_function_402;
end_block_exception_195: ;
  goto end_function_402;
end_function_402: ;
}



void finish_sailgen_getCapBoundsBits(void)
{
  KILL(lbits)(&zghz3213);
  KILL(sail_int)(&zghz3212);
  KILL(lbits)(&zghz3211);
  KILL(lbits)(&zghz3210);
  KILL(sail_int)(&zghz3209);
  KILL(lbits)(&zghz3208);
  KILL(lbits)(&zghz3207);
  KILL(sail_int)(&zghz3206);
  KILL(lbits)(&zghz3205);
  KILL(lbits)(&zghz3204);
  KILL(lbits)(&zghz3203);
  KILL(lbits)(&zghz3202);
  KILL(lbits)(&zghz3201);
  KILL(lbits)(&zghz3200);
  KILL(lbits)(&zghz3199);
  KILL(sail_int)(&zghz3198);
  KILL(lbits)(&zghz3197);
  KILL(lbits)(&zghz3196);
  KILL(sail_int)(&zghz3195);
  KILL(lbits)(&zghz3194);
  KILL(lbits)(&zghz3193);
  KILL(sail_int)(&zghz3192);
  KILL(lbits)(&zghz3191);
  KILL(lbits)(&zghz3190);
  KILL(lbits)(&zghz3189);
  KILL(lbits)(&zghz3188);
  KILL(sail_int)(&zghz3187);
  KILL(lbits)(&zghz3186);
  KILL(lbits)(&zghz3185);
  KILL(sail_int)(&zghz3184);
  KILL(lbits)(&zghz3183);
  KILL(lbits)(&zghz3182);
  KILL(sail_int)(&zghz3181);
  KILL(lbits)(&zghz3180);
  KILL(lbits)(&zghz3179);
  KILL(lbits)(&zghz3178);
  KILL(lbits)(&zghz3177);
  KILL(sail_int)(&zghz3176);
  KILL(lbits)(&zghz3175);
  KILL(sail_int)(&zghz3174);
  KILL(lbits)(&zghz3173);
  KILL(sail_int)(&zghz3172);
  KILL(sail_int)(&zghz3171);
  KILL(lbits)(&zghz3170);
  KILL(lbits)(&zghz3169);
  KILL(sail_int)(&zghz3168);
  KILL(sail_int)(&zghz3167);
  KILL(lbits)(&zghz3166);
  KILL(sail_int)(&zghz3165);
  KILL(sail_int)(&zghz3164);
  KILL(lbits)(&zghz3163);
  KILL(lbits)(&zghz3162);
}

lbits zghz3214;
sail_int zghz3215;
sail_int zghz3216;
lbits zghz3217;

void startup_sailgen_getCapBounds(void)
{
  CREATE(lbits)(&zghz3214);
  CREATE(sail_int)(&zghz3215);
  CREATE(sail_int)(&zghz3216);
  CREATE(lbits)(&zghz3217);
}

void sailgen_getCapBounds(struct zoptionzIz8izCiz9zK *z8zE62, struct zCapability zcap)
{
  struct zoptionzIz8bzCbz9zK z2zE164;
  CREATE(zoptionzIz8bzCbz9zK)(&z2zE164);
  sailgen_getCapBoundsBits(&z2zE164, zcap);
  struct zoptionzIz8izCiz9zK z3zE127;
  CREATE(zoptionzIz8izCiz9zK)(&z3zE127);
  {
    if (z2zE164.kind != Kind_zNonezIz8bzCbz9zK) goto case_189;
    sailgen_NonezIz8izCiz9zK(&z3zE127, UNIT);
    goto finish_match_187;
  }
case_189: ;
  {
    /* complete */
    uint64_t zbase;
    zbase = CONVERT_OF(fbits, lbits)(z2zE164.variants.zSomezIz8bzCbz9zK.ztup0, true);
    RECREATE(lbits)(&zghz3214);
    COPY(lbits)(&zghz3214, z2zE164.variants.zSomezIz8bzCbz9zK.ztup1);
    struct ztuple_z8z5izCz0z5iz9 z2zE167;
    CREATE(ztuple_z8z5izCz0z5iz9)(&z2zE167);
    {
      RECREATE(sail_int)(&zghz3215);
      {
        RECREATE(lbits)(&zghz3217);
        CONVERT_OF(lbits, fbits)(&zghz3217, zbase, UINT64_C(64) , true);
        sail_unsigned(&zghz3215, zghz3217);
      }
      RECREATE(sail_int)(&zghz3216);
      sail_unsigned(&zghz3216, zghz3214);
      COPY(sail_int)(&((&z2zE167)->ztup0), zghz3215);
      COPY(sail_int)(&((&z2zE167)->ztup1), zghz3216);
    }
    sailgen_SomezIz8izCiz9zK(&z3zE127, z2zE167);
    KILL(ztuple_z8z5izCz0z5iz9)(&z2zE167);
    goto finish_match_187;
  }
case_188: ;
finish_match_187: ;
  COPY(zoptionzIz8izCiz9zK)((*(&z8zE62)), z3zE127);
  KILL(zoptionzIz8izCiz9zK)(&z3zE127);
  KILL(zoptionzIz8bzCbz9zK)(&z2zE164);
end_function_190: ;
  goto end_function_401;
end_block_exception_191: ;
  goto end_function_401;
end_function_401: ;
}



void finish_sailgen_getCapBounds(void)
{
  KILL(lbits)(&zghz3217);
  KILL(sail_int)(&zghz3216);
  KILL(sail_int)(&zghz3215);
  KILL(lbits)(&zghz3214);
}

lbits zghz3218;
lbits zghz3219;
struct zCapability zghz3220;
struct zCapability zghz3221;
lbits zghz3222;
lbits zghz3223;
lbits zghz3224;
lbits zghz3225;
lbits zghz3226;
sail_int zghz3227;
lbits zghz3228;
sail_int zghz3229;
lbits zghz3230;
lbits zghz3231;
sail_int zghz3232;
lbits zghz3233;
lbits zghz3234;
sail_int zghz3235;
lbits zghz3236;
sail_int zghz3237;
lbits zghz3238;
sail_int zghz3239;
lbits zghz3240;
lbits zghz3241;
sail_int zghz3242;
lbits zghz3243;
lbits zghz3244;
sail_int zghz3245;
lbits zghz3246;
sail_int zghz3247;
lbits zghz3248;
sail_int zghz3249;
lbits zghz3250;
lbits zghz3251;
sail_int zghz3252;
lbits zghz3253;
sail_int zghz3254;
lbits zghz3255;
sail_int zghz3256;
lbits zghz3257;
lbits zghz3258;
sail_int zghz3259;
lbits zghz3260;
sail_int zghz3261;
lbits zghz3262;
lbits zghz3263;
sail_int zghz3264;
lbits zghz3265;
sail_int zghz3266;
sail_int zghz3267;
sail_int zghz3268;
sail_int zghz3269;
sail_int zghz3270;
sail_int zghz3271;
lbits zghz3272;
sail_int zghz3273;
sail_int zghz3274;
sail_int zghz3275;
lbits zghz3276;
lbits zghz3277;
lbits zghz3278;

void startup_sailgen_setCapBounds(void)
{
  CREATE(lbits)(&zghz3218);
  CREATE(lbits)(&zghz3219);


  CREATE(lbits)(&zghz3222);
  CREATE(lbits)(&zghz3223);
  CREATE(lbits)(&zghz3224);
  CREATE(lbits)(&zghz3225);
  CREATE(lbits)(&zghz3226);
  CREATE(sail_int)(&zghz3227);
  CREATE(lbits)(&zghz3228);
  CREATE(sail_int)(&zghz3229);
  CREATE(lbits)(&zghz3230);
  CREATE(lbits)(&zghz3231);
  CREATE(sail_int)(&zghz3232);
  CREATE(lbits)(&zghz3233);
  CREATE(lbits)(&zghz3234);
  CREATE(sail_int)(&zghz3235);
  CREATE(lbits)(&zghz3236);
  CREATE(sail_int)(&zghz3237);
  CREATE(lbits)(&zghz3238);
  CREATE(sail_int)(&zghz3239);
  CREATE(lbits)(&zghz3240);
  CREATE(lbits)(&zghz3241);
  CREATE(sail_int)(&zghz3242);
  CREATE(lbits)(&zghz3243);
  CREATE(lbits)(&zghz3244);
  CREATE(sail_int)(&zghz3245);
  CREATE(lbits)(&zghz3246);
  CREATE(sail_int)(&zghz3247);
  CREATE(lbits)(&zghz3248);
  CREATE(sail_int)(&zghz3249);
  CREATE(lbits)(&zghz3250);
  CREATE(lbits)(&zghz3251);
  CREATE(sail_int)(&zghz3252);
  CREATE(lbits)(&zghz3253);
  CREATE(sail_int)(&zghz3254);
  CREATE(lbits)(&zghz3255);
  CREATE(sail_int)(&zghz3256);
  CREATE(lbits)(&zghz3257);
  CREATE(lbits)(&zghz3258);
  CREATE(sail_int)(&zghz3259);
  CREATE(lbits)(&zghz3260);
  CREATE(sail_int)(&zghz3261);
  CREATE(lbits)(&zghz3262);
  CREATE(lbits)(&zghz3263);
  CREATE(sail_int)(&zghz3264);
  CREATE(lbits)(&zghz3265);
  CREATE(sail_int)(&zghz3266);
  CREATE(sail_int)(&zghz3267);
  CREATE(sail_int)(&zghz3268);
  CREATE(sail_int)(&zghz3269);
  CREATE(sail_int)(&zghz3270);
  CREATE(sail_int)(&zghz3271);
  CREATE(lbits)(&zghz3272);
  CREATE(sail_int)(&zghz3273);
  CREATE(sail_int)(&zghz3274);
  CREATE(sail_int)(&zghz3275);
  CREATE(lbits)(&zghz3276);
  CREATE(lbits)(&zghz3277);
  CREATE(lbits)(&zghz3278);
}

struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 sailgen_setCapBounds(struct zCapability zcap, uint64_t zbase, lbits ztop)
{
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE63;
  RECREATE(lbits)(&zghz3218);
  {
    RECREATE(lbits)(&zghz3277);
    CONVERT_OF(lbits, fbits)(&zghz3277, UINT64_C(0b0), UINT64_C(1) , true);
    RECREATE(lbits)(&zghz3278);
    CONVERT_OF(lbits, fbits)(&zghz3278, zbase, UINT64_C(64) , true);
    append(&zghz3218, zghz3277, zghz3278);
  }
  RECREATE(lbits)(&zghz3219);
  sub_bits(&zghz3219, ztop, zghz3218);
  int64_t ze;
  {
    int64_t z2zE163;
    {
      uint64_t z2zE162;
      {
        int64_t z2zE161;
        z2zE161 = (zcap_mantissa_width - INT64_C(1));
        {
          RECREATE(sail_int)(&zghz3274);
          CONVERT_OF(sail_int, mach_int)(&zghz3274, zcap_addr_width);
          RECREATE(sail_int)(&zghz3275);
          CONVERT_OF(sail_int, mach_int)(&zghz3275, z2zE161);
          RECREATE(lbits)(&zghz3276);
          vector_subrange_lbits(&zghz3276, zghz3219, zghz3274, zghz3275);
          z2zE162 = CONVERT_OF(fbits, lbits)(zghz3276, true);
        }
      }
      {
        RECREATE(lbits)(&zghz3272);
        CONVERT_OF(lbits, fbits)(&zghz3272, z2zE162, UINT64_C(52) , true);
        RECREATE(sail_int)(&zghz3273);
        count_leading_zeros(&zghz3273, zghz3272);
        z2zE163 = CONVERT_OF(mach_int, sail_int)(zghz3273);
      }
    }
    {
      RECREATE(sail_int)(&zghz3269);
      CONVERT_OF(sail_int, mach_int)(&zghz3269, zcap_max_E);
      RECREATE(sail_int)(&zghz3270);
      CONVERT_OF(sail_int, mach_int)(&zghz3270, z2zE163);
      RECREATE(sail_int)(&zghz3271);
      sub_int(&zghz3271, zghz3269, zghz3270);
      ze = CONVERT_OF(mach_int, sail_int)(zghz3271);
    }
  }
  bool zie;
  {
    bool z2zE160;
    {
      RECREATE(sail_int)(&zghz3267);
      CONVERT_OF(sail_int, mach_int)(&zghz3267, ze);
      RECREATE(sail_int)(&zghz3268);
      CONVERT_OF(sail_int, mach_int)(&zghz3268, INT64_C(0));
      z2zE160 = sailgen_neq_int(zghz3267, zghz3268);
    }
    bool z3zE109;
    if (z2zE160) {  z3zE109 = true;  } else {
      bool z2zE159;
      z2zE159 = sailgen_not(zcap_use_L8);
      bool z3zE108;
      if (z2zE159) {
        uint64_t z2zE158;
        {
          int64_t z2zE157;
          z2zE157 = (zcap_mantissa_width - INT64_C(2));
          {
            RECREATE(sail_int)(&zghz3266);
            CONVERT_OF(sail_int, mach_int)(&zghz3266, z2zE157);
            z2zE158 = bitvector_access(zghz3219, zghz3266);
          }
        }
        z3zE108 = (z2zE158 == UINT64_C(0b1));
      } else {  z3zE108 = false;  }
      z3zE109 = z3zE108;
    }
    zie = z3zE109;
  }
  uint64_t zBbits;
  {
    RECREATE(lbits)(&zghz3263);
    CONVERT_OF(lbits, fbits)(&zghz3263, zbase, UINT64_C(64) , true);
    RECREATE(sail_int)(&zghz3264);
    CONVERT_OF(sail_int, mach_int)(&zghz3264, zcap_mantissa_width);
    RECREATE(lbits)(&zghz3265);
    sail_truncate(&zghz3265, zghz3263, zghz3264);
    zBbits = CONVERT_OF(fbits, lbits)(zghz3265, true);
  }
  uint64_t zTbits;
  {
    RECREATE(sail_int)(&zghz3261);
    CONVERT_OF(sail_int, mach_int)(&zghz3261, zcap_mantissa_width);
    RECREATE(lbits)(&zghz3262);
    sail_truncate(&zghz3262, ztop, zghz3261);
    zTbits = CONVERT_OF(fbits, lbits)(zghz3262, true);
  }
  bool zlostSignificantTop;
  zlostSignificantTop = false;
  bool zlostSignificantBase;
  zlostSignificantBase = false;
  bool zincE;
  zincE = false;
  unit z3zE110;
  if (zie) {
    uint64_t zB_ie;
    {
      uint64_t z2zE151;
      {
        int64_t z2zE150;
        z2zE150 = (ze + zcap_xe_width);
        {
          RECREATE(lbits)(&zghz3258);
          CONVERT_OF(lbits, fbits)(&zghz3258, zbase, UINT64_C(64) , true);
          RECREATE(sail_int)(&zghz3259);
          CONVERT_OF(sail_int, mach_int)(&zghz3259, z2zE150);
          RECREATE(lbits)(&zghz3260);
          shiftr(&zghz3260, zghz3258, zghz3259);
          z2zE151 = CONVERT_OF(fbits, lbits)(zghz3260, true);
        }
      }
      int64_t z2zE152;
      z2zE152 = (zcap_mantissa_width - zcap_xe_width);
      {
        RECREATE(lbits)(&zghz3255);
        CONVERT_OF(lbits, fbits)(&zghz3255, z2zE151, UINT64_C(64) , true);
        RECREATE(sail_int)(&zghz3256);
        CONVERT_OF(sail_int, mach_int)(&zghz3256, z2zE152);
        RECREATE(lbits)(&zghz3257);
        sail_truncate(&zghz3257, zghz3255, zghz3256);
        zB_ie = CONVERT_OF(fbits, lbits)(zghz3257, true);
      }
    }
    uint64_t zT_ie;
    {
      RECREATE(lbits)(&zghz3251);
      {
        int64_t z2zE147;
        z2zE147 = (ze + zcap_xe_width);
        {
          RECREATE(sail_int)(&zghz3254);
          CONVERT_OF(sail_int, mach_int)(&zghz3254, z2zE147);
          shiftr(&zghz3251, ztop, zghz3254);
        }
      }
      int64_t z2zE149;
      z2zE149 = (zcap_mantissa_width - zcap_xe_width);
      {
        RECREATE(sail_int)(&zghz3252);
        CONVERT_OF(sail_int, mach_int)(&zghz3252, z2zE149);
        RECREATE(lbits)(&zghz3253);
        sail_truncate(&zghz3253, zghz3251, zghz3252);
        zT_ie = CONVERT_OF(fbits, lbits)(zghz3253, true);
      }
    }
    RECREATE(lbits)(&zghz3222);
    {
      sbits z2zE146;
      {
        int64_t z2zE145;
        z2zE145 = (ze + zcap_xe_width);
        {
          RECREATE(sail_int)(&zghz3249);
          CONVERT_OF(sail_int, mach_int)(&zghz3249, z2zE145);
          RECREATE(lbits)(&zghz3250);
          sailgen_ones(&zghz3250, zghz3249);
          z2zE146 = CONVERT_OF(sbits, lbits)(zghz3250, true);
        }
      }
      {
        RECREATE(sail_int)(&zghz3247);
        CONVERT_OF(sail_int, mach_int)(&zghz3247, INT64_C(65));
        RECREATE(lbits)(&zghz3248);
        CONVERT_OF(lbits, sbits)(&zghz3248, z2zE146, true);
        sailgen_zzero_extend(&zghz3222, zghz3247, zghz3248);
      }
    }
    RECREATE(lbits)(&zghz3223);
    and_bits(&zghz3223, zghz3218, zghz3222);
    RECREATE(lbits)(&zghz3224);
    CONVERT_OF(lbits, fbits)(&zghz3224, UINT64_C(0b0), UINT64_C(1) , true);
    append_64(&zghz3224, zghz3224, UINT64_C(0x0000000000000000));
    zlostSignificantBase = neq_bits(zghz3223, zghz3224);
    unit z3zE115;
    z3zE115 = UNIT;
    RECREATE(lbits)(&zghz3225);
    and_bits(&zghz3225, ztop, zghz3222);
    RECREATE(lbits)(&zghz3226);
    CONVERT_OF(lbits, fbits)(&zghz3226, UINT64_C(0b0), UINT64_C(1) , true);
    append_64(&zghz3226, zghz3226, UINT64_C(0x0000000000000000));
    zlostSignificantTop = neq_bits(zghz3225, zghz3226);
    unit z3zE114;
    z3zE114 = UNIT;
    unit z3zE113;
    if (zlostSignificantTop) {
      {
        RECREATE(lbits)(&zghz3244);
        CONVERT_OF(lbits, fbits)(&zghz3244, zT_ie, UINT64_C(11) , true);
        RECREATE(sail_int)(&zghz3245);
        CONVERT_OF(sail_int, mach_int)(&zghz3245, INT64_C(1));
        RECREATE(lbits)(&zghz3246);
        add_bits_int(&zghz3246, zghz3244, zghz3245);
        zT_ie = CONVERT_OF(fbits, lbits)(zghz3246, true);
      }
      z3zE113 = UNIT;
    } else {  z3zE113 = UNIT;  }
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
    unit z3zE117;
    if (z2zE131) {
      zincE = true;
      unit z3zE123;
      z3zE123 = UNIT;
      bool z3zE118;
      if (zlostSignificantBase) {  z3zE118 = true;  } else {
        uint64_t z2zE132;
        z2zE132 = (UINT64_C(1) & (zB_ie >> INT64_C(0)));
        z3zE118 = (z2zE132 == UINT64_C(0b1));
      }
      zlostSignificantBase = z3zE118;
      unit z3zE122;
      z3zE122 = UNIT;
      bool z3zE119;
      if (zlostSignificantTop) {  z3zE119 = true;  } else {
        uint64_t z2zE133;
        z2zE133 = (UINT64_C(1) & (zT_ie >> INT64_C(0)));
        z3zE119 = (z2zE133 == UINT64_C(0b1));
      }
      zlostSignificantTop = z3zE119;
      unit z3zE121;
      z3zE121 = UNIT;
      uint64_t z2zE136;
      {
        int64_t z2zE135;
        {
          int64_t z2zE134;
          z2zE134 = (ze + zcap_xe_width);
          z2zE135 = (z2zE134 + INT64_C(1));
        }
        {
          RECREATE(lbits)(&zghz3241);
          CONVERT_OF(lbits, fbits)(&zghz3241, zbase, UINT64_C(64) , true);
          RECREATE(sail_int)(&zghz3242);
          CONVERT_OF(sail_int, mach_int)(&zghz3242, z2zE135);
          RECREATE(lbits)(&zghz3243);
          shiftr(&zghz3243, zghz3241, zghz3242);
          z2zE136 = CONVERT_OF(fbits, lbits)(zghz3243, true);
        }
      }
      int64_t z2zE137;
      z2zE137 = (zcap_mantissa_width - zcap_xe_width);
      {
        RECREATE(lbits)(&zghz3238);
        CONVERT_OF(lbits, fbits)(&zghz3238, z2zE136, UINT64_C(64) , true);
        RECREATE(sail_int)(&zghz3239);
        CONVERT_OF(sail_int, mach_int)(&zghz3239, z2zE137);
        RECREATE(lbits)(&zghz3240);
        sail_truncate(&zghz3240, zghz3238, zghz3239);
        zB_ie = CONVERT_OF(fbits, lbits)(zghz3240, true);
      }
      unit z3zE120;
      z3zE120 = UNIT;
      int64_t zincT;
      if (zlostSignificantTop) {  zincT = INT64_C(1);  } else {  zincT = INT64_C(0);  }
      uint64_t z2zE142;
      {
        RECREATE(lbits)(&zghz3234);
        {
          int64_t z2zE139;
          {
            int64_t z2zE138;
            z2zE138 = (ze + zcap_xe_width);
            z2zE139 = (z2zE138 + INT64_C(1));
          }
          {
            RECREATE(sail_int)(&zghz3237);
            CONVERT_OF(sail_int, mach_int)(&zghz3237, z2zE139);
            shiftr(&zghz3234, ztop, zghz3237);
          }
        }
        int64_t z2zE141;
        z2zE141 = (zcap_mantissa_width - zcap_xe_width);
        {
          RECREATE(sail_int)(&zghz3235);
          CONVERT_OF(sail_int, mach_int)(&zghz3235, z2zE141);
          RECREATE(lbits)(&zghz3236);
          sail_truncate(&zghz3236, zghz3234, zghz3235);
          z2zE142 = CONVERT_OF(fbits, lbits)(zghz3236, true);
        }
      }
      {
        RECREATE(lbits)(&zghz3231);
        CONVERT_OF(lbits, fbits)(&zghz3231, z2zE142, UINT64_C(11) , true);
        RECREATE(sail_int)(&zghz3232);
        CONVERT_OF(sail_int, mach_int)(&zghz3232, zincT);
        RECREATE(lbits)(&zghz3233);
        add_bits_int(&zghz3233, zghz3231, zghz3232);
        zT_ie = CONVERT_OF(fbits, lbits)(zghz3233, true);
      }
      z3zE117 = UNIT;
    } else {  z3zE117 = UNIT;  }
    uint64_t z2zE143;
    {
      RECREATE(sail_int)(&zghz3229);
      CONVERT_OF(sail_int, mach_int)(&zghz3229, zcap_xe_width);
      RECREATE(lbits)(&zghz3230);
      sailgen_zzeros_implicit(&zghz3230, zghz3229);
      z2zE143 = CONVERT_OF(fbits, lbits)(zghz3230, true);
    }
    zBbits = (zB_ie << 3) | z2zE143;
    unit z3zE116;
    z3zE116 = UNIT;
    uint64_t z2zE144;
    {
      RECREATE(sail_int)(&zghz3227);
      CONVERT_OF(sail_int, mach_int)(&zghz3227, zcap_xe_width);
      RECREATE(lbits)(&zghz3228);
      sailgen_zzeros_implicit(&zghz3228, zghz3227);
      z2zE144 = CONVERT_OF(fbits, lbits)(zghz3228, true);
    }
    zTbits = (zT_ie << 3) | z2zE144;
    z3zE110 = UNIT;
  } else {  z3zE110 = UNIT;  }
  struct zCapability zghz3220;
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
    struct zCapability zghz3221;
    zghz3221 = zcap;
    zghz3221.zB = zBbits;
    zghz3221.zE = z2zE156;
    zghz3221.zT = zTbits;
    zghz3221.zaddress = zbase;
    zghz3221.zinternal_exponent = zie;
    zghz3220 = zghz3221;
  }
  bool zexact;
  {
    bool z2zE153;
    {
      bool z3zE125;
      if (zlostSignificantBase) {  z3zE125 = true;  } else {  z3zE125 = zlostSignificantTop;  }
      z2zE153 = z3zE125;
    }
    zexact = sailgen_not(z2zE153);
  }
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z3zE126;
  z3zE126.ztup0 = zexact;
  z3zE126.ztup1 = zghz3220;
  z8zE63 = z3zE126;
end_function_185: ;
  return z8zE63;
end_block_exception_186: ;
  struct zCapability z8zE106 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_m = UINT64_C(0xdeadc0de), .zcl = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0xdeadc0de), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE105 = { .ztup0 = false, .ztup1 = z8zE106 };
  return z8zE105;
}



void finish_sailgen_setCapBounds(void)
{
  KILL(lbits)(&zghz3278);
  KILL(lbits)(&zghz3277);
  KILL(lbits)(&zghz3276);
  KILL(sail_int)(&zghz3275);
  KILL(sail_int)(&zghz3274);
  KILL(sail_int)(&zghz3273);
  KILL(lbits)(&zghz3272);
  KILL(sail_int)(&zghz3271);
  KILL(sail_int)(&zghz3270);
  KILL(sail_int)(&zghz3269);
  KILL(sail_int)(&zghz3268);
  KILL(sail_int)(&zghz3267);
  KILL(sail_int)(&zghz3266);
  KILL(lbits)(&zghz3265);
  KILL(sail_int)(&zghz3264);
  KILL(lbits)(&zghz3263);
  KILL(lbits)(&zghz3262);
  KILL(sail_int)(&zghz3261);
  KILL(lbits)(&zghz3260);
  KILL(sail_int)(&zghz3259);
  KILL(lbits)(&zghz3258);
  KILL(lbits)(&zghz3257);
  KILL(sail_int)(&zghz3256);
  KILL(lbits)(&zghz3255);
  KILL(sail_int)(&zghz3254);
  KILL(lbits)(&zghz3253);
  KILL(sail_int)(&zghz3252);
  KILL(lbits)(&zghz3251);
  KILL(lbits)(&zghz3250);
  KILL(sail_int)(&zghz3249);
  KILL(lbits)(&zghz3248);
  KILL(sail_int)(&zghz3247);
  KILL(lbits)(&zghz3246);
  KILL(sail_int)(&zghz3245);
  KILL(lbits)(&zghz3244);
  KILL(lbits)(&zghz3243);
  KILL(sail_int)(&zghz3242);
  KILL(lbits)(&zghz3241);
  KILL(lbits)(&zghz3240);
  KILL(sail_int)(&zghz3239);
  KILL(lbits)(&zghz3238);
  KILL(sail_int)(&zghz3237);
  KILL(lbits)(&zghz3236);
  KILL(sail_int)(&zghz3235);
  KILL(lbits)(&zghz3234);
  KILL(lbits)(&zghz3233);
  KILL(sail_int)(&zghz3232);
  KILL(lbits)(&zghz3231);
  KILL(lbits)(&zghz3230);
  KILL(sail_int)(&zghz3229);
  KILL(lbits)(&zghz3228);
  KILL(sail_int)(&zghz3227);
  KILL(lbits)(&zghz3226);
  KILL(lbits)(&zghz3225);
  KILL(lbits)(&zghz3224);
  KILL(lbits)(&zghz3223);
  KILL(lbits)(&zghz3222);
  KILL(lbits)(&zghz3219);
  KILL(lbits)(&zghz3218);
}

bool sailgen_capIsSealed(struct zCapability zcap)
{
  bool z8zE64;
  z8zE64 = zcap.zsealed;
end_function_183: ;
  return z8zE64;
end_block_exception_184: ;

  return false;
}

bool sailgen_permsMalformed(struct zCapability zcap)
{
  bool z8zE65;
  bool z2zE125;
  {
    uint64_t z2zE124;
    z2zE124 = zcap.zap_m;
    z2zE125 = sailgen_ap_m_encdec_forwards_matches(z2zE124);
  }
  z8zE65 = sailgen_not(z2zE125);
end_function_181: ;
  return z8zE65;
end_block_exception_182: ;

  return false;
}

void sailgen_getCapPermsAndMode(struct zoptionzIz8RArchPermszCEExecutionModez5z9zK *z8zE66, struct zCapability zcap)
{
  bool z2zE121;
  z2zE121 = sailgen_permsMalformed(zcap);
  if (z2zE121) {  sailgen_NonezIz8RArchPermszCEExecutionModez5z9zK((*(&z8zE66)), UNIT);  } else {
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z2zE123;
    {
      uint64_t z2zE122;
      z2zE122 = zcap.zap_m;
      z2zE123 = sailgen_ap_m_encdec_forwards(z2zE122);
    }
    sailgen_SomezIz8RArchPermszCEExecutionModez5z9zK((*(&z8zE66)), z2zE123);
  }
end_function_179: ;
  goto end_function_400;
end_block_exception_180: ;
  goto end_function_400;
end_function_400: ;
}

struct zCapability zghz3279;
struct zArchPerms zghz3280;
struct zCapability zghz3281;

void startup_sailgen_setCapPermsAndMode(void)
{



}

struct zCapability sailgen_setCapPermsAndMode(struct zCapability zcap, struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE106)
{
  struct zCapability zghz3279;
  struct zArchPerms zghz3280;
  zghz3280 = z3zE106.ztup0;
  enum zExecutionMode zmode;
  zmode = z3zE106.ztup1;
  goto fundef_body_176;
fundef_fail_85: ;
  sail_match_failure("setCapPermsAndMode");
fundef_body_176: ;
  uint64_t z2zE120;
  {
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z2zE119;
    z2zE119 = sailgen_legalizzePermsAndMode(zghz3280, zmode);
    z2zE120 = sailgen_ap_m_encdec_backwards(z2zE119);
  }
  struct zCapability zghz3281;
  zghz3281 = zcap;
  zghz3281.zap_m = z2zE120;
  zghz3279 = zghz3281;
end_function_177: ;
  return zghz3279;
end_block_exception_178: ;
  struct zCapability z8zE107 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_m = UINT64_C(0xdeadc0de), .zcl = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0xdeadc0de), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  return z8zE107;
}



void finish_sailgen_setCapPermsAndMode(void)
{
}

struct zArchPerms zghz3282;

void startup_sailgen_getArchPerms(void)
{
}

void sailgen_getArchPerms(struct zoptionzIRArchPermszK *z8zE68, struct zCapability zcap)
{
  struct zoptionzIz8RArchPermszCEExecutionModez5z9zK z2zE118;
  CREATE(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(&z2zE118);
  sailgen_getCapPermsAndMode(&z2zE118, zcap);
  struct zoptionzIRArchPermszK z3zE103;
  CREATE(zoptionzIRArchPermszK)(&z3zE103);
  {
    if (z2zE118.kind != Kind_zNonezIz8RArchPermszCEExecutionModez5z9zK) goto case_173;
    sailgen_NonezIRArchPermszK(&z3zE103, UNIT);
    goto finish_match_171;
  }
case_173: ;
  {
    /* complete */
    struct zArchPerms zghz3282;
    zghz3282 = z2zE118.variants.zSomezIz8RArchPermszCEExecutionModez5z9zK.ztup0;
    sailgen_SomezIRArchPermszK(&z3zE103, zghz3282);
    goto finish_match_171;
  }
case_172: ;
finish_match_171: ;
  COPY(zoptionzIRArchPermszK)((*(&z8zE68)), z3zE103);
  KILL(zoptionzIRArchPermszK)(&z3zE103);
  KILL(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(&z2zE118);
end_function_174: ;
  goto end_function_399;
end_block_exception_175: ;
  goto end_function_399;
end_function_399: ;
}



void finish_sailgen_getArchPerms(void)
{
}

struct zArchPerms zghz3283;
struct zArchPerms zghz3284;
struct zArchPerms zghz3285;

void startup_sailgen_getArchPermsLegalizzed(void)
{



}

struct zArchPerms sailgen_getArchPermsLegalizzed(struct zCapability zcap)
{
  struct zArchPerms zghz3283;
  struct zoptionzIRArchPermszK z2zE117;
  CREATE(zoptionzIRArchPermszK)(&z2zE117);
  sailgen_getArchPerms(&z2zE117, zcap);
  struct zArchPerms zghz3284;
  {
    if (z2zE117.kind != Kind_zNonezIRArchPermszK) goto case_168;
    zghz3284 = znull_perms;
    goto finish_match_166;
  }
case_168: ;
  {
    /* complete */
    struct zArchPerms zghz3285;
    zghz3285 = z2zE117.variants.zSomezIRArchPermszK;
    zghz3284 = zghz3285;
    goto finish_match_166;
  }
case_167: ;
finish_match_166: ;
  zghz3283 = zghz3284;
  KILL(zoptionzIRArchPermszK)(&z2zE117);
end_function_169: ;
  return zghz3283;
end_block_exception_170: ;
  struct zArchPerms z8zE108 = { .zASR = false, .zC = false, .zEL = false, .zLM = false, .zR = false, .zSL = false, .zW = false, .zX = false };
  return z8zE108;
}



void finish_sailgen_getArchPermsLegalizzed(void)
{
}

enum zExecutionMode sailgen_getCapMode(struct zCapability zcap)
{
  enum zExecutionMode z8zE70;
  struct zoptionzIz8RArchPermszCEExecutionModez5z9zK z2zE116;
  CREATE(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(&z2zE116);
  sailgen_getCapPermsAndMode(&z2zE116, zcap);
  enum zExecutionMode z3zE97;
  {
    if (z2zE116.kind != Kind_zNonezIz8RArchPermszCEExecutionModez5z9zK) goto case_163;
    z3zE97 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    goto finish_match_161;
  }
case_163: ;
  {
    /* complete */
    enum zExecutionMode zmode;
    zmode = z2zE116.variants.zSomezIz8RArchPermszCEExecutionModez5z9zK.ztup1;
    z3zE97 = zmode;
    goto finish_match_161;
  }
case_162: ;
finish_match_161: ;
  z8zE70 = z3zE97;
  KILL(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(&z2zE116);
end_function_164: ;
  return z8zE70;
end_block_exception_165: ;

  return ((enum zExecutionMode)0);
}

sail_int zghz3286;
sail_int zghz3287;
sail_int zghz3288;

void startup_sailgen_getCapLength(void)
{
  CREATE(sail_int)(&zghz3286);
  CREATE(sail_int)(&zghz3287);
  CREATE(sail_int)(&zghz3288);
}

void sailgen_getCapLength(sail_int *z8zE71, struct zCapability zc)
{
  struct zoptionzIz8izCiz9zK z2zE114;
  CREATE(zoptionzIz8izCiz9zK)(&z2zE114);
  sailgen_getCapBounds(&z2zE114, zc);
  RECREATE(sail_int)(&zghz3286);
  {
    if (z2zE114.kind != Kind_zNonezIz8izCiz9zK) goto case_158;
    CONVERT_OF(sail_int, mach_int)(&zghz3286, INT64_C(0));
    goto finish_match_156;
  }
case_158: ;
  {
    /* complete */
    RECREATE(sail_int)(&zghz3287);
    COPY(sail_int)(&zghz3287, z2zE114.variants.zSomezIz8izCiz9zK.ztup0);
    RECREATE(sail_int)(&zghz3288);
    COPY(sail_int)(&zghz3288, z2zE114.variants.zSomezIz8izCiz9zK.ztup1);
    bool z2zE115;
    z2zE115 = gteq(zghz3288, zghz3287);
    unit z3zE94;
    z3zE94 = sail_assert(z2zE115, "src/cheri_cap_common.sail:448.42-448.43");
    sub_int(&zghz3286, zghz3288, zghz3287);
    goto finish_match_156;
  }
case_157: ;
finish_match_156: ;
  COPY(sail_int)((*(&z8zE71)), zghz3286);
  KILL(zoptionzIz8izCiz9zK)(&z2zE114);
end_function_159: ;
  goto end_function_398;
end_block_exception_160: ;
  goto end_function_398;
end_function_398: ;
}



void finish_sailgen_getCapLength(void)
{
  KILL(sail_int)(&zghz3288);
  KILL(sail_int)(&zghz3287);
  KILL(sail_int)(&zghz3286);
}

sail_int zghz3289;
sail_int zghz3290;
sail_int zghz3291;
sail_int zghz3292;
lbits zghz3293;

void startup_sailgen_inCapBoundsNoWrap(void)
{
  CREATE(sail_int)(&zghz3289);
  CREATE(sail_int)(&zghz3290);
  CREATE(sail_int)(&zghz3291);
  CREATE(sail_int)(&zghz3292);
  CREATE(lbits)(&zghz3293);
}

bool sailgen_inCapBoundsNoWrap(struct zCapability zcap, uint64_t zaddr, sail_int zsizze)
{
  bool z8zE72;
  RECREATE(sail_int)(&zghz3289);
  {
    RECREATE(lbits)(&zghz3293);
    CONVERT_OF(lbits, fbits)(&zghz3293, zaddr, UINT64_C(64) , true);
    sail_unsigned(&zghz3289, zghz3293);
  }
  struct zoptionzIz8izCiz9zK z2zE111;
  CREATE(zoptionzIz8izCiz9zK)(&z2zE111);
  sailgen_getCapBounds(&z2zE111, zcap);
  bool z3zE89;
  {
    if (z2zE111.kind != Kind_zNonezIz8izCiz9zK) goto case_153;
    z3zE89 = false;
    goto finish_match_151;
  }
case_153: ;
  {
    /* complete */
    RECREATE(sail_int)(&zghz3290);
    COPY(sail_int)(&zghz3290, z2zE111.variants.zSomezIz8izCiz9zK.ztup0);
    RECREATE(sail_int)(&zghz3291);
    COPY(sail_int)(&zghz3291, z2zE111.variants.zSomezIz8izCiz9zK.ztup1);
    bool z2zE113;
    z2zE113 = gteq(zghz3289, zghz3290);
    bool z3zE90;
    if (z2zE113) {
      RECREATE(sail_int)(&zghz3292);
      add_int(&zghz3292, zghz3289, zsizze);
      z3zE90 = lteq(zghz3292, zghz3291);
    } else {  z3zE90 = false;  }
    z3zE89 = z3zE90;
    goto finish_match_151;
  }
case_152: ;
finish_match_151: ;
  z8zE72 = z3zE89;
  KILL(zoptionzIz8izCiz9zK)(&z2zE111);
end_function_154: ;
  return z8zE72;
end_block_exception_155: ;

  return false;
}



void finish_sailgen_inCapBoundsNoWrap(void)
{
  KILL(lbits)(&zghz3293);
  KILL(sail_int)(&zghz3292);
  KILL(sail_int)(&zghz3291);
  KILL(sail_int)(&zghz3290);
  KILL(sail_int)(&zghz3289);
}

bool sailgen_capReservedValid(struct zCapability zcap)
{
  bool z8zE73;
  bool z2zE110;
  {
    uint64_t z2zE108;
    z2zE108 = zcap.zreserved_0;
    z2zE110 = (z2zE108 == UINT64_C(0b000000000000000));
  }
  bool z3zE88;
  if (z2zE110) {
    uint64_t z2zE109;
    z2zE109 = zcap.zreserved_1;
    z3zE88 = (z2zE109 == UINT64_C(0b0000000));
  } else {  z3zE88 = false;  }
  z8zE73 = z3zE88;
end_function_149: ;
  return z8zE73;
end_block_exception_150: ;

  return false;
}

struct zCapability zghz3294;
struct zCapability zghz3295;

void startup_sailgen_clearTagIf(void)
{


}

struct zCapability sailgen_clearTagIf(struct zCapability zcap, bool zcond)
{
  struct zCapability zghz3294;
  bool z2zE107;
  {
    bool z2zE106;
    z2zE106 = zcap.ztag;
    bool z3zE86;
    if (z2zE106) {  z3zE86 = sailgen_not(zcond);  } else {  z3zE86 = false;  }
    z2zE107 = z3zE86;
  }
  struct zCapability zghz3295;
  zghz3295 = zcap;
  zghz3295.ztag = z2zE107;
  zghz3294 = zghz3295;
end_function_147: ;
  return zghz3294;
end_block_exception_148: ;
  struct zCapability z8zE109 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_m = UINT64_C(0xdeadc0de), .zcl = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0xdeadc0de), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  return z8zE109;
}



void finish_sailgen_clearTagIf(void)
{
}

void create_letbind_26(void) {

  bool z3zE29;
  z3zE29 = false;
  zsys_legalizze_malformed_permission_on_load = z3zE29;
let_end_93: ;
}
void kill_letbind_26(void) {
}

sail_int zghz3296;
sail_int zghz3297;
sail_int zghz3298;
sail_int zghz3299;

void startup_sailgen_capBoundsEqual(void)
{
  CREATE(sail_int)(&zghz3296);
  CREATE(sail_int)(&zghz3297);
  CREATE(sail_int)(&zghz3298);
  CREATE(sail_int)(&zghz3299);
}

bool sailgen_capBoundsEqual(struct zCapability zc1, struct zCapability zc2)
{
  bool z8zE75;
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
  bool z3zE81;
  {
    if (z2zE104.ztup0.kind != Kind_zNonezIz8izCiz9zK) goto case_144;
    z3zE81 = false;
    goto finish_match_141;
  }
case_144: ;
  {
    if (z2zE104.ztup1.kind != Kind_zNonezIz8izCiz9zK) goto case_143;
    z3zE81 = false;
    goto finish_match_141;
  }
case_143: ;
  {
    /* complete */
    /* complete */
    RECREATE(sail_int)(&zghz3296);
    COPY(sail_int)(&zghz3296, z2zE104.ztup0.variants.zSomezIz8izCiz9zK.ztup0);
    RECREATE(sail_int)(&zghz3297);
    COPY(sail_int)(&zghz3297, z2zE104.ztup0.variants.zSomezIz8izCiz9zK.ztup1);
    RECREATE(sail_int)(&zghz3298);
    COPY(sail_int)(&zghz3298, z2zE104.ztup1.variants.zSomezIz8izCiz9zK.ztup0);
    RECREATE(sail_int)(&zghz3299);
    COPY(sail_int)(&zghz3299, z2zE104.ztup1.variants.zSomezIz8izCiz9zK.ztup1);
    bool z2zE105;
    z2zE105 = eq_int(zghz3296, zghz3298);
    bool z3zE82;
    if (z2zE105) {  z3zE82 = eq_int(zghz3297, zghz3299);  } else {  z3zE82 = false;  }
    z3zE81 = z3zE82;
    goto finish_match_141;
  }
case_142: ;
finish_match_141: ;
  z8zE75 = z3zE81;
  KILL(ztuple_z8z5unionz0zzoptionzzIzz8izzCizz9zzKzCz0z5unionz0zzoptionzzIzz8izzCizz9zzKz9)(&z2zE104);
end_function_145: ;
  return z8zE75;
end_block_exception_146: ;

  return false;
}



void finish_sailgen_capBoundsEqual(void)
{
  KILL(sail_int)(&zghz3299);
  KILL(sail_int)(&zghz3298);
  KILL(sail_int)(&zghz3297);
  KILL(sail_int)(&zghz3296);
}

struct zCapability zghz3300;
struct zCapability zghz3301;

void startup_sailgen_setCapAddr(void)
{


}

struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 sailgen_setCapAddr(struct zCapability zc, uint64_t zaddr)
{
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE76;
  struct zCapability zghz3300;
  {
    struct zCapability zghz3301;
    zghz3301 = zc;
    zghz3301.zaddress = zaddr;
    zghz3300 = zghz3301;
  }
  bool zrepresentable;
  zrepresentable = sailgen_capBoundsEqual(zc, zghz3300);
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z3zE79;
  z3zE79.ztup0 = zrepresentable;
  z3zE79.ztup1 = zghz3300;
  z8zE76 = z3zE79;
end_function_139: ;
  return z8zE76;
end_block_exception_140: ;
  struct zCapability z8zE111 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_m = UINT64_C(0xdeadc0de), .zcl = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0xdeadc0de), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE110 = { .ztup0 = false, .ztup1 = z8zE111 };
  return z8zE110;
}



void finish_sailgen_setCapAddr(void)
{
}

lbits zghz3302;
lbits zghz3303;
lbits zghz3304;
lbits zghz3305;
struct zEncMetadata zghz3306;
struct zArchPerms zghz3307;
lbits zghz3308;
sail_int zghz3309;
sail_int zghz3310;
lbits zghz3311;
lbits zghz3312;
sail_int zghz3313;
lbits zghz3314;

void startup_sailgen_capToString(void)
{
  CREATE(lbits)(&zghz3302);
  CREATE(lbits)(&zghz3303);
  CREATE(lbits)(&zghz3304);
  CREATE(lbits)(&zghz3305);


  CREATE(lbits)(&zghz3308);
  CREATE(sail_int)(&zghz3309);
  CREATE(sail_int)(&zghz3310);
  CREATE(lbits)(&zghz3311);
  CREATE(lbits)(&zghz3312);
  CREATE(sail_int)(&zghz3313);
  CREATE(lbits)(&zghz3314);
}

void sailgen_capToString(sail_string *z8zE77, struct zCapability zcap)
{
  struct ztuple_z8z5stringzCz0z5stringzCz0z5boolz9 z2zE35;
  CREATE(ztuple_z8z5stringzCz0z5stringzCz0z5boolz9)(&z2zE35);
  {
    struct zoptionzIz8bzCbz9zK z2zE30;
    CREATE(zoptionzIz8bzCbz9zK)(&z2zE30);
    sailgen_getCapBoundsBits(&z2zE30, zcap);
    {
      if (z2zE30.kind != Kind_zNonezIz8bzCbz9zK) goto case_124;
      COPY(sail_string)(&((&z2zE35)->ztup0), "0 (malformed)");
      COPY(sail_string)(&((&z2zE35)->ztup1), "0 (malformed)");
      z2zE35.ztup2 = true;
      goto finish_match_122;
    }
  case_124: ;
    {
      /* complete */
      uint64_t zbase;
      zbase = CONVERT_OF(fbits, lbits)(z2zE30.variants.zSomezIz8bzCbz9zK.ztup0, true);
      RECREATE(lbits)(&zghz3311);
      COPY(lbits)(&zghz3311, z2zE30.variants.zSomezIz8bzCbz9zK.ztup1);
      sail_string z2zE33;
      CREATE(sail_string)(&z2zE33);
      {
        RECREATE(lbits)(&zghz3314);
        CONVERT_OF(lbits, fbits)(&zghz3314, zbase, UINT64_C(64) , true);
        string_of_lbits(&z2zE33, zghz3314);
      }
      sail_string z2zE34;
      CREATE(sail_string)(&z2zE34);
      {
        RECREATE(lbits)(&zghz3312);
        {
          int64_t z2zE31;
          z2zE31 = (zcap_len_width + INT64_C(3));
          {
            RECREATE(sail_int)(&zghz3313);
            CONVERT_OF(sail_int, mach_int)(&zghz3313, z2zE31);
            sailgen_zzero_extend(&zghz3312, zghz3313, zghz3311);
          }
        }
        string_of_lbits(&z2zE34, zghz3312);
      }
      COPY(sail_string)(&((&z2zE35)->ztup0), z2zE33);
      COPY(sail_string)(&((&z2zE35)->ztup1), z2zE34);
      z2zE35.ztup2 = false;
      KILL(sail_string)(&z2zE34);
      KILL(sail_string)(&z2zE33);
      goto finish_match_122;
    }
  case_123: ;
  finish_match_122: ;
    KILL(zoptionzIz8bzCbz9zK)(&z2zE30);
  }
  sail_string z3zE60;
  CREATE(sail_string)(&z3zE60);
  {
    sail_string zbase_str;
    CREATE(sail_string)(&zbase_str);
    COPY(sail_string)(&zbase_str, z2zE35.ztup0);
    sail_string ztop_str;
    CREATE(sail_string)(&ztop_str);
    COPY(sail_string)(&ztop_str, z2zE35.ztup1);
    bool zbounds_malformed;
    zbounds_malformed = z2zE35.ztup2;
    sail_string zlen_str;
    CREATE(sail_string)(&zlen_str);
    {
      RECREATE(lbits)(&zghz3308);
      {
        int64_t z2zE99;
        z2zE99 = (zcap_len_width + INT64_C(3));
        RECREATE(sail_int)(&zghz3309);
        sailgen_getCapLength(&zghz3309, zcap);
        {
          RECREATE(sail_int)(&zghz3310);
          CONVERT_OF(sail_int, mach_int)(&zghz3310, z2zE99);
          sailgen_to_bits(&zghz3308, zghz3310, zghz3309);
        }
      }
      string_of_lbits(&zlen_str, zghz3308);
    }
    struct ztuple_z8z5stringzCz0z5boolz9 z2zE60;
    CREATE(ztuple_z8z5stringzCz0z5boolz9)(&z2zE60);
    {
      struct zoptionzIRArchPermszK z2zE36;
      CREATE(zoptionzIRArchPermszK)(&z2zE36);
      sailgen_getArchPerms(&z2zE36, zcap);
      {
        if (z2zE36.kind != Kind_zNonezIRArchPermszK) goto case_129;
        COPY(sail_string)(&((&z2zE60)->ztup0), "(malformed)");
        z2zE60.ztup1 = true;
        goto finish_match_127;
      }
    case_129: ;
      {
        /* complete */
        struct zArchPerms zghz3307;
        zghz3307 = z2zE36.variants.zSomezIRArchPermszK;
        sail_string z2zE59;
        CREATE(sail_string)(&z2zE59);
        {
          sail_string z2zE57;
          CREATE(sail_string)(&z2zE57);
          {
            bool z2zE37;
            z2zE37 = zghz3307.zR;
            if (z2zE37) {  COPY(sail_string)(&z2zE57, "R");  } else {  COPY(sail_string)(&z2zE57, "");  }
          }
          sail_string z2zE58;
          CREATE(sail_string)(&z2zE58);
          {
            sail_string z2zE55;
            CREATE(sail_string)(&z2zE55);
            {
              bool z2zE38;
              z2zE38 = zghz3307.zW;
              if (z2zE38) {  COPY(sail_string)(&z2zE55, "W");  } else {  COPY(sail_string)(&z2zE55, "");  }
            }
            sail_string z2zE56;
            CREATE(sail_string)(&z2zE56);
            {
              sail_string z2zE53;
              CREATE(sail_string)(&z2zE53);
              {
                bool z2zE39;
                z2zE39 = zghz3307.zC;
                if (z2zE39) {  COPY(sail_string)(&z2zE53, "C");  } else {  COPY(sail_string)(&z2zE53, "");  }
              }
              sail_string z2zE54;
              CREATE(sail_string)(&z2zE54);
              {
                sail_string z2zE51;
                CREATE(sail_string)(&z2zE51);
                {
                  bool z2zE40;
                  z2zE40 = zghz3307.zX;
                  if (z2zE40) {  COPY(sail_string)(&z2zE51, "X");  } else {  COPY(sail_string)(&z2zE51, "");  }
                }
                sail_string z2zE52;
                CREATE(sail_string)(&z2zE52);
                {
                  sail_string z2zE49;
                  CREATE(sail_string)(&z2zE49);
                  {
                    bool z2zE41;
                    z2zE41 = zghz3307.zLM;
                    if (z2zE41) {  COPY(sail_string)(&z2zE49, "Lm");  } else {  COPY(sail_string)(&z2zE49, "");  }
                  }
                  sail_string z2zE50;
                  CREATE(sail_string)(&z2zE50);
                  {
                    sail_string z2zE47;
                    CREATE(sail_string)(&z2zE47);
                    {
                      bool z2zE42;
                      z2zE42 = zghz3307.zASR;
                      if (z2zE42) {  COPY(sail_string)(&z2zE47, "Asr");  } else {  COPY(sail_string)(&z2zE47, "");  }
                    }
                    sail_string z2zE48;
                    CREATE(sail_string)(&z2zE48);
                    {
                      sail_string z2zE45;
                      CREATE(sail_string)(&z2zE45);
                      {
                        bool z2zE43;
                        z2zE43 = zghz3307.zSL;
                        if (z2zE43) {  COPY(sail_string)(&z2zE45, "Sl");  } else {  COPY(sail_string)(&z2zE45, "");  }
                      }
                      sail_string z2zE46;
                      CREATE(sail_string)(&z2zE46);
                      {
                        bool z2zE44;
                        z2zE44 = zghz3307.zEL;
                        if (z2zE44) {  COPY(sail_string)(&z2zE46, "El");  } else {  COPY(sail_string)(&z2zE46, "");  }
                      }
                      concat_str(&z2zE48, z2zE45, z2zE46);
                      KILL(sail_string)(&z2zE46);
                      KILL(sail_string)(&z2zE45);
                    }
                    concat_str(&z2zE50, z2zE47, z2zE48);
                    KILL(sail_string)(&z2zE48);
                    KILL(sail_string)(&z2zE47);
                  }
                  concat_str(&z2zE52, z2zE49, z2zE50);
                  KILL(sail_string)(&z2zE50);
                  KILL(sail_string)(&z2zE49);
                }
                concat_str(&z2zE54, z2zE51, z2zE52);
                KILL(sail_string)(&z2zE52);
                KILL(sail_string)(&z2zE51);
              }
              concat_str(&z2zE56, z2zE53, z2zE54);
              KILL(sail_string)(&z2zE54);
              KILL(sail_string)(&z2zE53);
            }
            concat_str(&z2zE58, z2zE55, z2zE56);
            KILL(sail_string)(&z2zE56);
            KILL(sail_string)(&z2zE55);
          }
          concat_str(&z2zE59, z2zE57, z2zE58);
          KILL(sail_string)(&z2zE58);
          KILL(sail_string)(&z2zE57);
        }
        COPY(sail_string)(&((&z2zE60)->ztup0), z2zE59);
        z2zE60.ztup1 = false;
        KILL(sail_string)(&z2zE59);
        goto finish_match_127;
      }
    case_128: ;
    finish_match_127: ;
      KILL(zoptionzIRArchPermszK)(&z2zE36);
    }
    sail_string z3zE66;
    CREATE(sail_string)(&z3zE66);
    {
      sail_string zarch_perms_str;
      CREATE(sail_string)(&zarch_perms_str);
      COPY(sail_string)(&zarch_perms_str, z2zE60.ztup0);
      bool zperms_malformed;
      zperms_malformed = z2zE60.ztup1;
      struct ztuple_z8z5stringzCz0z5boolz9 z2zE63;
      CREATE(ztuple_z8z5stringzCz0z5boolz9)(&z2zE63);
      {
        bool z2zE62;
        {
          bool z2zE61;
          z2zE61 = sailgen_capReservedValid(zcap);
          z2zE62 = sailgen_not(z2zE61);
        }
        if (z2zE62) {
          struct ztuple_z8z5stringzCz0z5boolz9 z3zE68;
          CREATE(ztuple_z8z5stringzCz0z5boolz9)(&z3zE68);
          COPY(sail_string)(&((&z3zE68)->ztup0), " (has non-zero reserved bits)");
          z3zE68.ztup1 = true;
          COPY(ztuple_z8z5stringzCz0z5boolz9)(&z2zE63, z3zE68);
          KILL(ztuple_z8z5stringzCz0z5boolz9)(&z3zE68);
        } else {
          struct ztuple_z8z5stringzCz0z5boolz9 z3zE67;
          CREATE(ztuple_z8z5stringzCz0z5boolz9)(&z3zE67);
          COPY(sail_string)(&((&z3zE67)->ztup0), "");
          z3zE67.ztup1 = false;
          COPY(ztuple_z8z5stringzCz0z5boolz9)(&z2zE63, z3zE67);
          KILL(ztuple_z8z5stringzCz0z5boolz9)(&z3zE67);
        }
      }
      sail_string z3zE69;
      CREATE(sail_string)(&z3zE69);
      {
        sail_string zres_str;
        CREATE(sail_string)(&zres_str);
        COPY(sail_string)(&zres_str, z2zE63.ztup0);
        bool zreserved_malformed;
        zreserved_malformed = z2zE63.ztup1;
        sail_string zraw_str;
        CREATE(sail_string)(&zraw_str);
        {
          bool z2zE95;
          {
            bool z3zE71;
            if (zbounds_malformed) {  z3zE71 = true;  } else {
              bool z3zE70;
              if (zperms_malformed) {  z3zE70 = true;  } else {  z3zE70 = zreserved_malformed;  }
              z3zE71 = z3zE70;
            }
            z2zE95 = z3zE71;
          }
          if (z2zE95) {
            sail_string z2zE98;
            CREATE(sail_string)(&z2zE98);
            {
              uint64_t z2zE97;
              {
                struct zEncMetadata zghz3306;
                zghz3306 = sailgen_capToMetadataBits(zcap);
                z2zE97 = zghz3306.zbits;
              }
              {
                RECREATE(lbits)(&zghz3305);
                CONVERT_OF(lbits, fbits)(&zghz3305, z2zE97, UINT64_C(64) , true);
                string_of_lbits(&z2zE98, zghz3305);
              }
            }
            concat_str(&zraw_str, " raw:", z2zE98);
            KILL(sail_string)(&z2zE98);
          } else {  COPY(sail_string)(&zraw_str, "");  }
        }
        sail_string zcheri_mode;
        CREATE(sail_string)(&zcheri_mode);
        {
          enum zExecutionMode z2zE94;
          z2zE94 = sailgen_getCapMode(zcap);
          {
            if ((zCapPtrMode != z2zE94)) goto case_136;
            COPY(sail_string)(&zcheri_mode, "CapPtrMode");
            goto finish_match_134;
          }
        case_136: ;
          {
            /* complete */
            COPY(sail_string)(&zcheri_mode, "Integer");
            goto finish_match_134;
          }
        case_135: ;
        finish_match_134: ;
        }
        sail_string z2zE93;
        CREATE(sail_string)(&z2zE93);
        {
          sail_string z2zE91;
          CREATE(sail_string)(&z2zE91);
          {
            bool z2zE64;
            z2zE64 = zcap.ztag;
            if (z2zE64) {  COPY(sail_string)(&z2zE91, "1");  } else {  COPY(sail_string)(&z2zE91, "0");  }
          }
          sail_string z2zE92;
          CREATE(sail_string)(&z2zE92);
          {
            sail_string z2zE90;
            CREATE(sail_string)(&z2zE90);
            {
              sail_string z2zE88;
              CREATE(sail_string)(&z2zE88);
              {
                uint64_t z2zE65;
                z2zE65 = zcap.zaddress;
                {
                  RECREATE(lbits)(&zghz3304);
                  CONVERT_OF(lbits, fbits)(&zghz3304, z2zE65, UINT64_C(64) , true);
                  string_of_lbits(&z2zE88, zghz3304);
                }
              }
              sail_string z2zE89;
              CREATE(sail_string)(&z2zE89);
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
                            sail_string z2zE81;
                            CREATE(sail_string)(&z2zE81);
                            {
                              sail_string z2zE79;
                              CREATE(sail_string)(&z2zE79);
                              {
                                bool z2zE66;
                                z2zE66 = zcap.zsealed;
                                if (z2zE66) {  COPY(sail_string)(&z2zE79, "1");  } else {
                                  COPY(sail_string)(&z2zE79, "0");
                                }
                              }
                              sail_string z2zE80;
                              CREATE(sail_string)(&z2zE80);
                              {
                                sail_string z2zE78;
                                CREATE(sail_string)(&z2zE78);
                                {
                                  sail_string z2zE77;
                                  CREATE(sail_string)(&z2zE77);
                                  {
                                    sail_string z2zE76;
                                    CREATE(sail_string)(&z2zE76);
                                    {
                                      sail_string z2zE74;
                                      CREATE(sail_string)(&z2zE74);
                                      {
                                        uint64_t z2zE67;
                                        z2zE67 = zcap.zsd_perms;
                                        {
                                          RECREATE(lbits)(&zghz3303);
                                          CONVERT_OF(lbits, fbits)(&zghz3303, z2zE67, UINT64_C(4) , true);
                                          string_of_lbits(&z2zE74, zghz3303);
                                        }
                                      }
                                      sail_string z2zE75;
                                      CREATE(sail_string)(&z2zE75);
                                      {
                                        sail_string z2zE73;
                                        CREATE(sail_string)(&z2zE73);
                                        {
                                          sail_string z2zE71;
                                          CREATE(sail_string)(&z2zE71);
                                          {
                                            uint64_t z2zE68;
                                            z2zE68 = zcap.zcl;
                                            {
                                              RECREATE(lbits)(&zghz3302);
                                              CONVERT_OF(lbits, fbits)(&zghz3302, z2zE68, UINT64_C(1) , true);
                                              string_of_lbits(&z2zE71, zghz3302);
                                            }
                                          }
                                          sail_string z2zE72;
                                          CREATE(sail_string)(&z2zE72);
                                          {
                                            sail_string z2zE70;
                                            CREATE(sail_string)(&z2zE70);
                                            {
                                              sail_string z2zE69;
                                              CREATE(sail_string)(&z2zE69);
                                              concat_str(&z2zE69, zraw_str, zres_str);
                                              concat_str(&z2zE70, zcheri_mode, z2zE69);
                                              KILL(sail_string)(&z2zE69);
                                            }
                                            concat_str(&z2zE72, " mode:", z2zE70);
                                            KILL(sail_string)(&z2zE70);
                                          }
                                          concat_str(&z2zE73, z2zE71, z2zE72);
                                          KILL(sail_string)(&z2zE72);
                                          KILL(sail_string)(&z2zE71);
                                        }
                                        concat_str(&z2zE75, " level:", z2zE73);
                                        KILL(sail_string)(&z2zE73);
                                      }
                                      concat_str(&z2zE76, z2zE74, z2zE75);
                                      KILL(sail_string)(&z2zE75);
                                      KILL(sail_string)(&z2zE74);
                                    }
                                    concat_str(&z2zE77, " sdperms:", z2zE76);
                                    KILL(sail_string)(&z2zE76);
                                  }
                                  concat_str(&z2zE78, zarch_perms_str, z2zE77);
                                  KILL(sail_string)(&z2zE77);
                                }
                                concat_str(&z2zE80, " perms:", z2zE78);
                                KILL(sail_string)(&z2zE78);
                              }
                              concat_str(&z2zE81, z2zE79, z2zE80);
                              KILL(sail_string)(&z2zE80);
                              KILL(sail_string)(&z2zE79);
                            }
                            concat_str(&z2zE82, " sealed:", z2zE81);
                            KILL(sail_string)(&z2zE81);
                          }
                          concat_str(&z2zE83, zlen_str, z2zE82);
                          KILL(sail_string)(&z2zE82);
                        }
                        concat_str(&z2zE84, " length:", z2zE83);
                        KILL(sail_string)(&z2zE83);
                      }
                      concat_str(&z2zE85, ztop_str, z2zE84);
                      KILL(sail_string)(&z2zE84);
                    }
                    concat_str(&z2zE86, " top:", z2zE85);
                    KILL(sail_string)(&z2zE85);
                  }
                  concat_str(&z2zE87, zbase_str, z2zE86);
                  KILL(sail_string)(&z2zE86);
                }
                concat_str(&z2zE89, " base:", z2zE87);
                KILL(sail_string)(&z2zE87);
              }
              concat_str(&z2zE90, z2zE88, z2zE89);
              KILL(sail_string)(&z2zE89);
              KILL(sail_string)(&z2zE88);
            }
            concat_str(&z2zE92, " address:", z2zE90);
            KILL(sail_string)(&z2zE90);
          }
          concat_str(&z2zE93, z2zE91, z2zE92);
          KILL(sail_string)(&z2zE92);
          KILL(sail_string)(&z2zE91);
        }
        concat_str(&z3zE69, "t:", z2zE93);
        KILL(sail_string)(&z2zE93);
        KILL(sail_string)(&zcheri_mode);
        KILL(sail_string)(&zraw_str);
        KILL(sail_string)(&zres_str);
        goto finish_match_132;
      }
    case_133: ;
      sail_match_failure("capToString");
    finish_match_132: ;
      COPY(sail_string)(&z3zE66, z3zE69);
      KILL(sail_string)(&z3zE69);
      KILL(ztuple_z8z5stringzCz0z5boolz9)(&z2zE63);
      KILL(sail_string)(&zarch_perms_str);
      goto finish_match_130;
    }
  case_131: ;
    sail_match_failure("capToString");
  finish_match_130: ;
    COPY(sail_string)(&z3zE60, z3zE66);
    KILL(sail_string)(&z3zE66);
    KILL(ztuple_z8z5stringzCz0z5boolz9)(&z2zE60);
    KILL(sail_string)(&zlen_str);
    KILL(sail_string)(&ztop_str);
    KILL(sail_string)(&zbase_str);
    goto finish_match_125;
  }
case_126: ;
  sail_match_failure("capToString");
finish_match_125: ;
  COPY(sail_string)((*(&z8zE77)), z3zE60);
  KILL(sail_string)(&z3zE60);
  KILL(ztuple_z8z5stringzCz0z5stringzCz0z5boolz9)(&z2zE35);
end_function_137: ;
  goto end_function_397;
end_block_exception_138: ;
  goto end_function_397;
end_function_397: ;
}



void finish_sailgen_capToString(void)
{
  KILL(lbits)(&zghz3314);
  KILL(sail_int)(&zghz3313);
  KILL(lbits)(&zghz3312);
  KILL(lbits)(&zghz3311);
  KILL(sail_int)(&zghz3310);
  KILL(sail_int)(&zghz3309);
  KILL(lbits)(&zghz3308);
  KILL(lbits)(&zghz3305);
  KILL(lbits)(&zghz3304);
  KILL(lbits)(&zghz3303);
  KILL(lbits)(&zghz3302);
}

struct zCapability zghz3315;
sail_int zghz3316;
lbits zghz3317;
lbits zghz3318;
sail_int zghz3319;
lbits zghz3320;
lbits zghz3321;
lbits zghz3322;
lbits zghz3323;

void startup_sailgen_getRepresentableAlignmentMask(void)
{

  CREATE(sail_int)(&zghz3316);
  CREATE(lbits)(&zghz3317);
  CREATE(lbits)(&zghz3318);
  CREATE(sail_int)(&zghz3319);
  CREATE(lbits)(&zghz3320);
  CREATE(lbits)(&zghz3321);
  CREATE(lbits)(&zghz3322);
  CREATE(lbits)(&zghz3323);
}

uint64_t sailgen_getRepresentableAlignmentMask(uint64_t zlen)
{
  uint64_t z8zE78;
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z2zE24;
  {
    RECREATE(lbits)(&zghz3321);
    {
      RECREATE(lbits)(&zghz3322);
      CONVERT_OF(lbits, fbits)(&zghz3322, UINT64_C(0b0), UINT64_C(1) , true);
      RECREATE(lbits)(&zghz3323);
      CONVERT_OF(lbits, fbits)(&zghz3323, zlen, UINT64_C(64) , true);
      append(&zghz3321, zghz3322, zghz3323);
    }
    z2zE24 = sailgen_setCapBounds(zinfinite_cap, UINT64_C(0x0000000000000000), zghz3321);
  }
  uint64_t z3zE52;
  {
    bool z_exact;
    z_exact = z2zE24.ztup0;
    struct zCapability zghz3315;
    zghz3315 = z2zE24.ztup1;
    bool z2zE25;
    z2zE25 = zghz3315.zinternal_exponent;
    if (z2zE25) {
      int64_t ze;
      ze = zghz3315.zE;
      bool z2zE26;
      z2zE26 = (ze >= INT64_C(0));
      unit z3zE54;
      z3zE54 = sail_assert(z2zE26, "src/cheri_cap_common.sail:688.17-688.18");
      uint64_t z2zE29;
      {
        sbits z2zE28;
        {
          int64_t z2zE27;
          z2zE27 = (ze + zcap_xe_width);
          {
            RECREATE(sail_int)(&zghz3319);
            CONVERT_OF(sail_int, mach_int)(&zghz3319, z2zE27);
            RECREATE(lbits)(&zghz3320);
            sailgen_ones(&zghz3320, zghz3319);
            z2zE28 = CONVERT_OF(sbits, lbits)(zghz3320, true);
          }
        }
        {
          RECREATE(sail_int)(&zghz3316);
          CONVERT_OF(sail_int, mach_int)(&zghz3316, INT64_C(64));
          RECREATE(lbits)(&zghz3317);
          CONVERT_OF(lbits, sbits)(&zghz3317, z2zE28, true);
          RECREATE(lbits)(&zghz3318);
          sailgen_zzero_extend(&zghz3318, zghz3316, zghz3317);
          z2zE29 = CONVERT_OF(fbits, lbits)(zghz3318, true);
        }
      }
      z3zE52 = (~(z2zE29) & UINT64_C(0xFFFFFFFFFFFFFFFF));
    } else {  z3zE52 = UINT64_C(0xFFFFFFFFFFFFFFFF);  }
    goto finish_match_118;
  }
case_119: ;
  sail_match_failure("getRepresentableAlignmentMask");
finish_match_118: ;
  z8zE78 = z3zE52;
end_function_120: ;
  return z8zE78;
end_block_exception_121: ;

  return UINT64_C(0xdeadc0de);
}



void finish_sailgen_getRepresentableAlignmentMask(void)
{
  KILL(lbits)(&zghz3323);
  KILL(lbits)(&zghz3322);
  KILL(lbits)(&zghz3321);
  KILL(lbits)(&zghz3320);
  KILL(sail_int)(&zghz3319);
  KILL(lbits)(&zghz3318);
  KILL(lbits)(&zghz3317);
  KILL(sail_int)(&zghz3316);
}

uint64_t sailgen_getRepresentableLength(uint64_t zlen)
{
  uint64_t z8zE79;
  uint64_t zm;
  zm = sailgen_getRepresentableAlignmentMask(zlen);
  uint64_t z2zE22;
  {
    uint64_t z2zE21;
    z2zE21 = (~(zm) & UINT64_C(0xFFFFFFFFFFFFFFFF));
    z2zE22 = ((zlen + z2zE21) & UINT64_C(0xFFFFFFFFFFFFFFFF));
  }
  z8zE79 = (z2zE22 & zm);
end_function_116: ;
  return z8zE79;
end_block_exception_117: ;

  return UINT64_C(0xdeadc0de);
}

lbits zghz3324;
struct zCapability zghz3325;
struct zCapability zghz3326;
struct zCapability zghz3327;
sail_int zghz3328;
lbits zghz3329;
sail_int zghz3330;
lbits zghz3331;

void startup_sailgen_doCSetBounds(void)
{
  CREATE(lbits)(&zghz3324);



  CREATE(sail_int)(&zghz3328);
  CREATE(lbits)(&zghz3329);
  CREATE(sail_int)(&zghz3330);
  CREATE(lbits)(&zghz3331);
}

struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 sailgen_doCSetBounds(struct zCapability zinput, lbits zreq_len)
{
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE80;
  uint64_t znewBase;
  znewBase = zinput.zaddress;
  RECREATE(lbits)(&zghz3324);
  {
    RECREATE(lbits)(&zghz3329);
    {
      RECREATE(sail_int)(&zghz3330);
      CONVERT_OF(sail_int, mach_int)(&zghz3330, INT64_C(65));
      RECREATE(lbits)(&zghz3331);
      CONVERT_OF(lbits, fbits)(&zghz3331, znewBase, UINT64_C(64) , true);
      sailgen_zzero_extend(&zghz3329, zghz3330, zghz3331);
    }
    add_bits(&zghz3324, zghz3329, zreq_len);
  }
  bool zinBounds;
  {
    RECREATE(sail_int)(&zghz3328);
    sail_unsigned(&zghz3328, zreq_len);
    zinBounds = sailgen_inCapBoundsNoWrap(zinput, znewBase, zghz3328);
  }
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z2zE11;
  z2zE11 = sailgen_setCapBounds(zinput, znewBase, zghz3324);
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z3zE43;
  {
    bool zexact;
    zexact = z2zE11.ztup0;
    struct zCapability zghz3325;
    zghz3325 = z2zE11.ztup1;
    bool zcond;
    {
      bool z2zE18;
      {
        bool z2zE14;
        {
          bool z3zE44;
          if (zinBounds) {  z3zE44 = zexact;  } else {  z3zE44 = false;  }
          z2zE14 = z3zE44;
        }
        z2zE18 = sailgen_not(z2zE14);
      }
      bool z3zE47;
      if (z2zE18) {  z3zE47 = true;  } else {
        bool z2zE17;
        z2zE17 = sailgen_boundsMalformed(zghz3325);
        bool z3zE46;
        if (z2zE17) {  z3zE46 = true;  } else {
          bool z2zE16;
          {
            bool z2zE15;
            z2zE15 = sailgen_capReservedValid(zghz3325);
            z2zE16 = sailgen_not(z2zE15);
          }
          bool z3zE45;
          if (z2zE16) {  z3zE45 = true;  } else {  z3zE45 = sailgen_capIsSealed(zghz3325);  }
          z3zE46 = z3zE45;
        }
        z3zE47 = z3zE46;
      }
      zcond = z3zE47;
    }
    struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z2zE12;
    z2zE12 = sailgen_setCapBounds(zinput, znewBase, zghz3324);
    struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z3zE48;
    {
      bool z1zE2;
      z1zE2 = z2zE12.ztup0;
      struct zCapability zghz3326;
      zghz3326 = z2zE12.ztup1;
      struct zCapability zghz3327;
      zghz3327 = sailgen_clearTagIf(zghz3326, zcond);
      struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z3zE49;
      z3zE49.ztup0 = z1zE2;
      z3zE49.ztup1 = zghz3327;
      z3zE48 = z3zE49;
      goto finish_match_112;
    }
  case_113: ;
    sail_match_failure("doCSetBounds");
  finish_match_112: ;
    z3zE43 = z3zE48;
    goto finish_match_110;
  }
case_111: ;
  sail_match_failure("doCSetBounds");
finish_match_110: ;
  z8zE80 = z3zE43;
end_function_114: ;
  return z8zE80;
end_block_exception_115: ;
  struct zCapability z8zE113 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_m = UINT64_C(0xdeadc0de), .zcl = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0xdeadc0de), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE112 = { .ztup0 = false, .ztup1 = z8zE113 };
  return z8zE112;
}



void finish_sailgen_doCSetBounds(void)
{
  KILL(lbits)(&zghz3331);
  KILL(sail_int)(&zghz3330);
  KILL(lbits)(&zghz3329);
  KILL(sail_int)(&zghz3328);
  KILL(lbits)(&zghz3324);
}

struct zCapability zghz3332;
struct zCapability zghz3333;
struct zCapability zghz3334;
struct zCapability zghz3335;
struct zArchPerms zghz3336;
struct zEncMetadata zghz3337;
lbits zghz3338;
lbits zghz3339;
lbits zghz3340;

void startup_sailgen_main(void)
{






  CREATE(lbits)(&zghz3338);
  CREATE(lbits)(&zghz3339);
  CREATE(lbits)(&zghz3340);
}

unit sailgen_main(unit z3zE36)
{
  unit z8zE81;
  zTestCap = znull_cap;
  unit z3zE37;
  z3zE37 = UNIT;
  struct zCapability zghz3332;
  {
    bool z2zE9;
    z2zE9 = zTestCap.ztag;
    RECREATE(lbits)(&zghz3338);
    {
      RECREATE(lbits)(&zghz3339);
      CONVERT_OF(lbits, fbits)(&zghz3339, zTestAddr, UINT64_C(64) , true);
      RECREATE(lbits)(&zghz3340);
      CONVERT_OF(lbits, fbits)(&zghz3340, zTestAddr, UINT64_C(64) , true);
      append(&zghz3338, zghz3339, zghz3340);
    }
    zghz3332 = sailgen_bitsToCap(z2zE9, zghz3338);
  }
  uint64_t zcap_bits;
  {
    struct zEncMetadata zghz3337;
    zghz3337 = sailgen_capToMetadataBits(zghz3332);
    zcap_bits = zghz3337.zbits;
  }
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z2zE3;
  z2zE3 = sailgen_doCSetBounds(zTestCap, zTestLen);
  unit z3zE38;
  {
    bool zexact;
    zexact = z2zE3.ztup0;
    struct zCapability zghz3333;
    zghz3333 = z2zE3.ztup1;
    struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z2zE4;
    z2zE4 = sailgen_setCapAddr(zTestCap, zTestAddr);
    unit z3zE39;
    {
      bool zrepresentable;
      zrepresentable = z2zE4.ztup0;
      struct zCapability zghz3334;
      zghz3334 = z2zE4.ztup1;
      struct zoptionzIz8izCiz9zK zbounds;
      CREATE(zoptionzIz8izCiz9zK)(&zbounds);
      sailgen_getCapBounds(&zbounds, zTestCap);
      enum zExecutionMode zmode;
      zmode = sailgen_getCapMode(zTestCap);
      sail_string zcap_str;
      CREATE(sail_string)(&zcap_str);
      sailgen_capToString(&zcap_str, zTestCap);
      struct zCapability zghz3335;
      {
        struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z2zE7;
        {
          struct zArchPerms zghz3336;
          zghz3336 = sailgen_getArchPermsLegalizzed(zTestCap);
          enum zExecutionMode z2zE6;
          z2zE6 = sailgen_getCapMode(zTestCap);
          struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE40;
          z3zE40.ztup0 = zghz3336;
          z3zE40.ztup1 = z2zE6;
          z2zE7 = z3zE40;
        }
        zghz3335 = sailgen_setCapPermsAndMode(zTestCap, z2zE7);
      }
      struct zoptionzIz8RArchPermszCEExecutionModez5z9zK zperms_mode;
      CREATE(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(&zperms_mode);
      sailgen_getCapPermsAndMode(&zperms_mode, zTestCap);
      uint64_t zlen;
      zlen = sailgen_getRepresentableLength(zTestAddr);
      uint64_t zmask;
      zmask = sailgen_getRepresentableAlignmentMask(zTestAddr);
      z3zE39 = UNIT;
      KILL(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(&zperms_mode);
      KILL(sail_string)(&zcap_str);
      KILL(zoptionzIz8izCiz9zK)(&zbounds);
      goto finish_match_106;
    }
  case_107: ;
    sail_match_failure("main");
  finish_match_106: ;
    z3zE38 = z3zE39;
    goto finish_match_104;
  }
case_105: ;
  sail_match_failure("main");
finish_match_104: ;
  z8zE81 = z3zE38;
end_function_108: ;
  return z8zE81;
end_block_exception_109: ;

  return UNIT;
}



void finish_sailgen_main(void)
{
  KILL(lbits)(&zghz3340);
  KILL(lbits)(&zghz3339);
  KILL(lbits)(&zghz3338);
}

struct zCapability zghz3341;
sail_int zghz3342;
lbits zghz3343;

void startup_sailgen_initializze_registers(void)
{

  CREATE(sail_int)(&zghz3342);
  CREATE(lbits)(&zghz3343);
}

unit sailgen_initializze_registers(unit z3zE30)
{
  unit z8zE82;
  struct zCapability zghz3341;
  zghz3341.zB = UINT64_C(0b00000000000000);
  RECREATE(sail_int)(&zghz3342);
  CONVERT_OF(sail_int, mach_int)(&zghz3342, INT64_C(-11));
  zghz3341.zE = CONVERT_OF(mach_int, sail_int)(zghz3342);
  zghz3341.zT = UINT64_C(0b00000000000000);
  zghz3341.zaddress = UINT64_C(0x0000000000000000);
  zghz3341.zap_m = UINT64_C(0b000000000);
  zghz3341.zcl = UINT64_C(0b0);
  zghz3341.zinternal_exponent = false;
  zghz3341.zreserved_0 = UINT64_C(0b000000000000000);
  zghz3341.zreserved_1 = UINT64_C(0b0000000);
  zghz3341.zsd_perms = UINT64_C(0x0);
  zghz3341.zsealed = false;
  zghz3341.ztag = false;
  zTestCap = zghz3341;
  unit z3zE34;
  z3zE34 = UNIT;
  zTestAddr = UINT64_C(0x0000000000000000);
  unit z3zE33;
  z3zE33 = UNIT;
  RECREATE(lbits)(&zghz3343);
  CONVERT_OF(lbits, fbits)(&zghz3343, UINT64_C(0b0), UINT64_C(1) , true);
  append_64(&zghz3343, zghz3343, UINT64_C(0x0000000000000000));
  COPY(lbits)(&zTestLen, zghz3343);
  z8zE82 = UNIT;
end_function_102: ;
  return z8zE82;
end_block_exception_103: ;

  return UNIT;
}



void finish_sailgen_initializze_registers(void)
{
  KILL(lbits)(&zghz3343);
  KILL(sail_int)(&zghz3342);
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
  startup_sailgen_z8operatorz0zK_uz9();
  startup_sailgen_MAX();
  startup_sailgen_Mk_EncMetadata();
  startup_sailgen__update_EncMetadata_AP_M();
  startup_sailgen__update_EncMetadata_BE();
  startup_sailgen__update_EncMetadata_Bm();
  startup_sailgen__update_EncMetadata_CL();
  startup_sailgen__update_EncMetadata_CT();
  startup_sailgen__update_EncMetadata_EF();
  startup_sailgen__update_EncMetadata_SDP();
  startup_sailgen__update_EncMetadata_TE();
  startup_sailgen__update_EncMetadata_Tm();
  startup_sailgen__update_EncMetadata_reserved_0();
  startup_sailgen__update_EncMetadata_reserved_1();
  startup_sailgen_ap_m_encdec_forwards();
  startup_sailgen_ap_m_encdec_forwards_infallible();
  startup_sailgen_legalizzePermsAndMode();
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
  CREATE(lbits)(&zTestLen);
  sailgen_initializze_registers(UNIT);
}

void model_fini(void)
{
  KILL(lbits)(&zTestLen);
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
  finish_sailgen_z8operatorz0zK_uz9();
  finish_sailgen_MAX();
  finish_sailgen_Mk_EncMetadata();
  finish_sailgen__update_EncMetadata_AP_M();
  finish_sailgen__update_EncMetadata_BE();
  finish_sailgen__update_EncMetadata_Bm();
  finish_sailgen__update_EncMetadata_CL();
  finish_sailgen__update_EncMetadata_CT();
  finish_sailgen__update_EncMetadata_EF();
  finish_sailgen__update_EncMetadata_SDP();
  finish_sailgen__update_EncMetadata_TE();
  finish_sailgen__update_EncMetadata_Tm();
  finish_sailgen__update_EncMetadata_reserved_0();
  finish_sailgen__update_EncMetadata_reserved_1();
  finish_sailgen_ap_m_encdec_forwards();
  finish_sailgen_ap_m_encdec_forwards_infallible();
  finish_sailgen_legalizzePermsAndMode();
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
