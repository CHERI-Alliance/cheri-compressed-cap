#include "sail.h"
#include "sail_config.h"
#include "rts.h"
#include "elf.h"
#ifdef __cplusplus
extern "C" {
#endif
void (*sail_rts_set_coverage_file)(const char *) = NULL;
#include "sail_compression_64r093.h"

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
  bool z2zE572;
  z2zE572 = eq_int(zx, zy);
  z8zE0 = not(z2zE572);
end_function_659: ;
  return z8zE0;
end_block_exception_660: ;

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
end_function_655: ;
  goto end_function_671;
end_block_exception_656: ;
  goto end_function_671;
end_function_671: ;
}



void finish_sailgen_sail_ones(void)
{    KILL(lbits)(&zghz30);
}

bool sailgen_not(bool zb)
{
  bool z8zE3;
  z8zE3 = not(zb);
end_function_653: ;
  return z8zE3;
end_block_exception_654: ;

  return false;
}

void sailgen_zzero_extend(lbits *z8zE4, sail_int zm, lbits zv)
{
  zero_extend((*(&z8zE4)), zv, zm);
end_function_651: ;
  goto end_function_670;
end_block_exception_652: ;
  goto end_function_670;
end_function_670: ;
}

void sailgen_zzeros_implicit(lbits *z8zE5, sail_int zn)
{
  zeros((*(&z8zE5)), zn);
end_function_649: ;
  goto end_function_669;
end_block_exception_650: ;
  goto end_function_669;
end_function_669: ;
}

void sailgen_ones(lbits *z8zE6, sail_int zn)
{
  sailgen_sail_ones((*(&z8zE6)), zn);
end_function_647: ;
  goto end_function_668;
end_block_exception_648: ;
  goto end_function_668;
end_function_668: ;
}

uint64_t sailgen_bool_bits_forwards(bool zargz3)
{
  uint64_t z8zE7;
  uint64_t z3zE850;
  {
    bool zp0z3;
    zp0z3 = zargz3;
    bool z3zE852;
    z3zE852 = eq_bool(zp0z3, true);
    if (!(z3zE852)) {  goto case_639;  }
    z3zE850 = UINT64_C(0b1);
    goto finish_match_637;
  }
case_639: ;
  {
    bool zuz3329;
    zuz3329 = zargz3;
    bool z3zE851;
    z3zE851 = eq_bool(zuz3329, false);
    if (!(z3zE851)) {  goto case_638;  }
    z3zE850 = UINT64_C(0b0);
    goto finish_match_637;
  }
case_638: ;
finish_match_637: ;
  z8zE7 = z3zE850;
end_function_640: ;
  return z8zE7;
end_block_exception_641: ;

  return UINT64_C(0);
}

uint64_t sailgen_bool_bits_forwards_infallible(bool zargz3)
{
  uint64_t z8zE8;
  uint64_t z3zE853;
  {
    bool zp0z3;
    zp0z3 = zargz3;
    bool z3zE855;
    z3zE855 = eq_bool(zp0z3, true);
    if (!(z3zE855)) {  goto case_644;  }
    z3zE853 = UINT64_C(0b1);
    goto finish_match_642;
  }
case_644: ;
  {
    bool zuz3330;
    zuz3330 = zargz3;
    bool z3zE854;
    z3zE854 = eq_bool(zuz3330, false);
    if (!(z3zE854)) {  goto case_643;  }
    z3zE853 = UINT64_C(0b0);
    goto finish_match_642;
  }
case_643: ;
finish_match_642: ;
  z8zE8 = z3zE853;
end_function_645: ;
  return z8zE8;
end_block_exception_646: ;

  return UINT64_C(0);
}

bool sailgen_bool_bits_backwards(uint64_t zargz3)
{
  bool z8zE9;
  bool z3zE844;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE846;
    z3zE846 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE846)) {  goto case_629;  }
    z3zE844 = true;
    goto finish_match_627;
  }
case_629: ;
  {
    z3zE844 = false;
    goto finish_match_627;
  }
case_628: ;
finish_match_627: ;
  z8zE9 = z3zE844;
end_function_630: ;
  return z8zE9;
end_block_exception_631: ;

  return false;
}

bool sailgen_bool_bits_backwards_infallible(uint64_t zargz3)
{
  bool z8zE10;
  bool z3zE847;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE849;
    z3zE849 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE849)) {  goto case_634;  }
    z3zE847 = true;
    goto finish_match_632;
  }
case_634: ;
  {
    z3zE847 = false;
    goto finish_match_632;
  }
case_633: ;
finish_match_632: ;
  z8zE10 = z3zE847;
end_function_635: ;
  return z8zE10;
end_block_exception_636: ;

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
end_function_625: ;
  goto end_function_667;
end_block_exception_626: ;
  goto end_function_667;
end_function_667: ;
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
end_function_623: ;
  return z8zE12;
end_block_exception_624: ;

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
  bool z8zE13;
  RECREATE(sail_int)(&zghz34);
  sail_unsigned(&zghz34, zx);
  RECREATE(sail_int)(&zghz35);
  sail_unsigned(&zghz35, zy);
  z8zE13 = gt(zghz34, zghz35);
end_function_621: ;
  return z8zE13;
end_block_exception_622: ;

  return false;
}



void finish_sailgen_z8operatorz0zK_uz9(void)
{
  KILL(sail_int)(&zghz35);
  KILL(sail_int)(&zghz34);
}

void create_letbind_0(void) {

  int64_t z3zE0;
  z3zE0 = INT64_C(5);
  zlog2_xlen = z3zE0;
let_end_12: ;
}
void kill_letbind_0(void) {
}

void create_letbind_1(void) {

  int64_t z3zE1;
  z3zE1 = INT64_C(2);
  zlog2_xlen_bytes = z3zE1;
let_end_13: ;
}
void kill_letbind_1(void) {
}

void create_letbind_2(void) {

  int64_t z3zE2;
  z3zE2 = INT64_C(4);
  zxlen_bytes = z3zE2;
let_end_14: ;
}
void kill_letbind_2(void) {
}

void create_letbind_3(void) {

  int64_t z3zE3;
  z3zE3 = INT64_C(32);
  zxlen = z3zE3;
let_end_15: ;
}
void kill_letbind_3(void) {
}

void create_letbind_4(void) {

  int64_t z3zE4;
  z3zE4 = INT64_C(9);
  zasidlen = z3zE4;
let_end_16: ;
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

void sailgen_MAX(sail_int *z8zE14, sail_int zn)
{
  RECREATE(sail_int)(&zghz36);
  pow2(&zghz36, zn);
  {
    RECREATE(sail_int)(&zghz37);
    CONVERT_OF(sail_int, mach_int)(&zghz37, INT64_C(1));
    sub_int((*(&z8zE14)), zghz36, zghz37);
  }
end_function_619: ;
  goto end_function_666;
end_block_exception_620: ;
  goto end_function_666;
end_function_666: ;
}



void finish_sailgen_MAX(void)
{
  KILL(sail_int)(&zghz37);
  KILL(sail_int)(&zghz36);
}

uint64_t sailgen_execution_mode_encdec_forwards(enum zExecutionMode zargz3)
{
  uint64_t z8zE15;
  uint64_t z3zE838;
  {
    if ((zIntPtrMode != zargz3)) goto case_611;
    z3zE838 = UINT64_C(0b1);
    goto finish_match_609;
  }
case_611: ;
  {
    /* complete */
    z3zE838 = UINT64_C(0b0);
    goto finish_match_609;
  }
case_610: ;
finish_match_609: ;
  z8zE15 = z3zE838;
end_function_612: ;
  return z8zE15;
end_block_exception_613: ;

  return UINT64_C(0);
}

uint64_t sailgen_execution_mode_encdec_forwards_infallible(enum zExecutionMode zargz3)
{
  uint64_t z8zE16;
  uint64_t z3zE841;
  {
    if ((zIntPtrMode != zargz3)) goto case_616;
    z3zE841 = UINT64_C(0b1);
    goto finish_match_614;
  }
case_616: ;
  {
    /* complete */
    z3zE841 = UINT64_C(0b0);
    goto finish_match_614;
  }
case_615: ;
finish_match_614: ;
  z8zE16 = z3zE841;
end_function_617: ;
  return z8zE16;
end_block_exception_618: ;

  return UINT64_C(0);
}

enum zExecutionMode sailgen_execution_mode_encdec_backwards(uint64_t zargz3)
{
  enum zExecutionMode z8zE17;
  enum zExecutionMode z3zE832;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE834;
    z3zE834 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE834)) {  goto case_601;  }
    z3zE832 = zIntPtrMode;
    goto finish_match_599;
  }
case_601: ;
  {
    z3zE832 = zCapPtrMode;
    goto finish_match_599;
  }
case_600: ;
finish_match_599: ;
  z8zE17 = z3zE832;
end_function_602: ;
  return z8zE17;
end_block_exception_603: ;

  return ((enum zExecutionMode)0);
}

enum zExecutionMode sailgen_execution_mode_encdec_backwards_infallible(uint64_t zargz3)
{
  enum zExecutionMode z8zE18;
  enum zExecutionMode z3zE835;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE837;
    z3zE837 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE837)) {  goto case_606;  }
    z3zE835 = zIntPtrMode;
    goto finish_match_604;
  }
case_606: ;
  {
    z3zE835 = zCapPtrMode;
    goto finish_match_604;
  }
case_605: ;
finish_match_604: ;
  z8zE18 = z3zE835;
end_function_607: ;
  return z8zE18;
end_block_exception_608: ;

  return ((enum zExecutionMode)0);
}

bool sailgen_execution_mode_encdec_forwards_matches(enum zExecutionMode zargz3)
{
  bool z8zE19;
  bool z3zE828;
  {
    if ((zIntPtrMode != zargz3)) goto case_596;
    z3zE828 = true;
    goto finish_match_593;
  }
case_596: ;
  {
    if ((zCapPtrMode != zargz3)) goto case_595;
    z3zE828 = true;
    goto finish_match_593;
  }
case_595: ;
  {
    z3zE828 = false;
    goto finish_match_593;
  }
case_594: ;
finish_match_593: ;
  z8zE19 = z3zE828;
end_function_597: ;
  return z8zE19;
end_block_exception_598: ;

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
let_end_21: ;
}
void kill_letbind_5(void) {
}

void create_letbind_6(void) {

  int64_t z3zE7;
  z3zE7 = INT64_C(3);
  zlog2_cap_sizze = z3zE7;
let_end_22: ;
}
void kill_letbind_6(void) {
}

void create_letbind_7(void) {

  int64_t z3zE8;
  z3zE8 = INT64_C(2);
  zcap_sd_perms_width = z3zE8;
let_end_23: ;
}
void kill_letbind_7(void) {
}

void create_letbind_8(void) {

  int64_t z3zE9;
  z3zE9 = INT64_C(1);
  zcap_reserved_1_width = z3zE9;
let_end_24: ;
}
void kill_letbind_8(void) {
}

void create_letbind_9(void) {

  int64_t z3zE10;
  z3zE10 = INT64_C(2);
  zcap_reserved_0_width = z3zE10;
let_end_25: ;
}
void kill_letbind_9(void) {
}

void create_letbind_10(void) {

  int64_t z3zE11;
  z3zE11 = INT64_C(10);
  zcap_mantissa_width = z3zE11;
let_end_26: ;
}
void kill_letbind_10(void) {
}

void create_letbind_11(void) {

  int64_t z3zE12;
  z3zE12 = INT64_C(5);
  zcap_E_width = z3zE12;
let_end_27: ;
}
void kill_letbind_11(void) {
}

void create_letbind_12(void) {

  int64_t z3zE13;
  z3zE13 = INT64_C(5);
  zcap_AP_M_width = z3zE13;
let_end_28: ;
}
void kill_letbind_12(void) {
}

void create_letbind_13(void) {

  bool z3zE14;
  z3zE14 = true;
  zcap_use_L8 = z3zE14;
let_end_29: ;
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
end_function_591: ;
  return zghz38;
end_block_exception_592: ;
  struct zEncMetadata z8zE84 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE84;
}



void finish_sailgen_Mk_EncMetadata(void)
{
}

uint64_t sailgen__get_EncMetadata_AP_M(struct zEncMetadata zv)
{
  uint64_t z8zE21;
  uint64_t z2zE564;
  z2zE564 = zv.zbits;
  z8zE21 = (safe_rshift(UINT64_MAX, 64 - 5) & (z2zE564 >> INT64_C(25)));
end_function_589: ;
  return z8zE21;
end_block_exception_590: ;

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
  uint64_t z2zE563;
  {
    uint64_t z2zE562;
    z2zE562 = zv.zbits;
    {
      RECREATE(lbits)(&zghz312);
      CONVERT_OF(lbits, fbits)(&zghz312, z2zE562, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz313);
      CONVERT_OF(sail_int, mach_int)(&zghz313, INT64_C(29));
      RECREATE(sail_int)(&zghz314);
      CONVERT_OF(sail_int, mach_int)(&zghz314, INT64_C(25));
      RECREATE(lbits)(&zghz315);
      CONVERT_OF(lbits, fbits)(&zghz315, zx, UINT64_C(5) , true);
      RECREATE(lbits)(&zghz316);
      vector_update_subrange_lbits(&zghz316, zghz312, zghz313, zghz314, zghz315);
      z2zE563 = CONVERT_OF(fbits, lbits)(zghz316, true);
    }
  }
  struct zEncMetadata zghz311;
  zghz311 = zv;
  zghz311.zbits = z2zE563;
  zghz310 = zghz311;
end_function_587: ;
  return zghz310;
end_block_exception_588: ;
  struct zEncMetadata z8zE85 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE85;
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
  uint64_t z8zE23;
  uint64_t z2zE561;
  z2zE561 = zv.zbits;
  z8zE23 = (safe_rshift(UINT64_MAX, 64 - 2) & (z2zE561 >> INT64_C(0)));
end_function_585: ;
  return z8zE23;
end_block_exception_586: ;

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
  uint64_t z2zE560;
  {
    uint64_t z2zE559;
    z2zE559 = zv.zbits;
    {
      RECREATE(lbits)(&zghz319);
      CONVERT_OF(lbits, fbits)(&zghz319, z2zE559, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz320);
      CONVERT_OF(sail_int, mach_int)(&zghz320, INT64_C(1));
      RECREATE(sail_int)(&zghz321);
      CONVERT_OF(sail_int, mach_int)(&zghz321, INT64_C(0));
      RECREATE(lbits)(&zghz322);
      CONVERT_OF(lbits, fbits)(&zghz322, zx, UINT64_C(2) , true);
      RECREATE(lbits)(&zghz323);
      vector_update_subrange_lbits(&zghz323, zghz319, zghz320, zghz321, zghz322);
      z2zE560 = CONVERT_OF(fbits, lbits)(zghz323, true);
    }
  }
  struct zEncMetadata zghz318;
  zghz318 = zv;
  zghz318.zbits = z2zE560;
  zghz317 = zghz318;
end_function_583: ;
  return zghz317;
end_block_exception_584: ;
  struct zEncMetadata z8zE86 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE86;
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
  uint64_t z8zE25;
  uint64_t z2zE558;
  z2zE558 = zv.zbits;
  z8zE25 = (safe_rshift(UINT64_MAX, 64 - 8) & (z2zE558 >> INT64_C(2)));
end_function_581: ;
  return z8zE25;
end_block_exception_582: ;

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
  uint64_t z2zE557;
  {
    uint64_t z2zE556;
    z2zE556 = zv.zbits;
    {
      RECREATE(lbits)(&zghz326);
      CONVERT_OF(lbits, fbits)(&zghz326, z2zE556, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz327);
      CONVERT_OF(sail_int, mach_int)(&zghz327, INT64_C(9));
      RECREATE(sail_int)(&zghz328);
      CONVERT_OF(sail_int, mach_int)(&zghz328, INT64_C(2));
      RECREATE(lbits)(&zghz329);
      CONVERT_OF(lbits, fbits)(&zghz329, zx, UINT64_C(8) , true);
      RECREATE(lbits)(&zghz330);
      vector_update_subrange_lbits(&zghz330, zghz326, zghz327, zghz328, zghz329);
      z2zE557 = CONVERT_OF(fbits, lbits)(zghz330, true);
    }
  }
  struct zEncMetadata zghz325;
  zghz325 = zv;
  zghz325.zbits = z2zE557;
  zghz324 = zghz325;
end_function_579: ;
  return zghz324;
end_block_exception_580: ;
  struct zEncMetadata z8zE87 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE87;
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
  uint64_t z8zE27;
  uint64_t z2zE555;
  z2zE555 = zv.zbits;
  z8zE27 = (safe_rshift(UINT64_MAX, 64 - 1) & (z2zE555 >> INT64_C(24)));
end_function_577: ;
  return z8zE27;
end_block_exception_578: ;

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
  uint64_t z2zE554;
  {
    uint64_t z2zE553;
    z2zE553 = zv.zbits;
    {
      RECREATE(lbits)(&zghz333);
      CONVERT_OF(lbits, fbits)(&zghz333, z2zE553, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz334);
      CONVERT_OF(sail_int, mach_int)(&zghz334, INT64_C(24));
      RECREATE(sail_int)(&zghz335);
      CONVERT_OF(sail_int, mach_int)(&zghz335, INT64_C(24));
      RECREATE(lbits)(&zghz336);
      CONVERT_OF(lbits, fbits)(&zghz336, zx, UINT64_C(1) , true);
      RECREATE(lbits)(&zghz337);
      vector_update_subrange_lbits(&zghz337, zghz333, zghz334, zghz335, zghz336);
      z2zE554 = CONVERT_OF(fbits, lbits)(zghz337, true);
    }
  }
  struct zEncMetadata zghz332;
  zghz332 = zv;
  zghz332.zbits = z2zE554;
  zghz331 = zghz332;
end_function_575: ;
  return zghz331;
end_block_exception_576: ;
  struct zEncMetadata z8zE88 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE88;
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
  uint64_t z8zE29;
  uint64_t z2zE552;
  z2zE552 = zv.zbits;
  z8zE29 = (safe_rshift(UINT64_MAX, 64 - 1) & (z2zE552 >> INT64_C(20)));
end_function_573: ;
  return z8zE29;
end_block_exception_574: ;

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
  uint64_t z2zE551;
  {
    uint64_t z2zE550;
    z2zE550 = zv.zbits;
    {
      RECREATE(lbits)(&zghz340);
      CONVERT_OF(lbits, fbits)(&zghz340, z2zE550, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz341);
      CONVERT_OF(sail_int, mach_int)(&zghz341, INT64_C(20));
      RECREATE(sail_int)(&zghz342);
      CONVERT_OF(sail_int, mach_int)(&zghz342, INT64_C(20));
      RECREATE(lbits)(&zghz343);
      CONVERT_OF(lbits, fbits)(&zghz343, zx, UINT64_C(1) , true);
      RECREATE(lbits)(&zghz344);
      vector_update_subrange_lbits(&zghz344, zghz340, zghz341, zghz342, zghz343);
      z2zE551 = CONVERT_OF(fbits, lbits)(zghz344, true);
    }
  }
  struct zEncMetadata zghz339;
  zghz339 = zv;
  zghz339.zbits = z2zE551;
  zghz338 = zghz339;
end_function_571: ;
  return zghz338;
end_block_exception_572: ;
  struct zEncMetadata z8zE89 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE89;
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
  uint64_t z8zE31;
  uint64_t z2zE549;
  z2zE549 = zv.zbits;
  z8zE31 = (safe_rshift(UINT64_MAX, 64 - 1) & (z2zE549 >> INT64_C(19)));
end_function_569: ;
  return z8zE31;
end_block_exception_570: ;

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
  uint64_t z2zE548;
  {
    uint64_t z2zE547;
    z2zE547 = zv.zbits;
    {
      RECREATE(lbits)(&zghz347);
      CONVERT_OF(lbits, fbits)(&zghz347, z2zE547, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz348);
      CONVERT_OF(sail_int, mach_int)(&zghz348, INT64_C(19));
      RECREATE(sail_int)(&zghz349);
      CONVERT_OF(sail_int, mach_int)(&zghz349, INT64_C(19));
      RECREATE(lbits)(&zghz350);
      CONVERT_OF(lbits, fbits)(&zghz350, zx, UINT64_C(1) , true);
      RECREATE(lbits)(&zghz351);
      vector_update_subrange_lbits(&zghz351, zghz347, zghz348, zghz349, zghz350);
      z2zE548 = CONVERT_OF(fbits, lbits)(zghz351, true);
    }
  }
  struct zEncMetadata zghz346;
  zghz346 = zv;
  zghz346.zbits = z2zE548;
  zghz345 = zghz346;
end_function_567: ;
  return zghz345;
end_block_exception_568: ;
  struct zEncMetadata z8zE90 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE90;
}



void finish_sailgen__update_EncMetadata_EF(void)
{
  KILL(lbits)(&zghz351);
  KILL(lbits)(&zghz350);
  KILL(sail_int)(&zghz349);
  KILL(sail_int)(&zghz348);
  KILL(lbits)(&zghz347);
}

uint64_t sailgen__get_EncMetadata_L8(struct zEncMetadata zv)
{
  uint64_t z8zE33;
  uint64_t z2zE546;
  z2zE546 = zv.zbits;
  z8zE33 = (safe_rshift(UINT64_MAX, 64 - 1) & (z2zE546 >> INT64_C(18)));
end_function_565: ;
  return z8zE33;
end_block_exception_566: ;

  return UINT64_C(0);
}

struct zEncMetadata zghz352;
struct zEncMetadata zghz353;
lbits zghz354;
sail_int zghz355;
sail_int zghz356;
lbits zghz357;
lbits zghz358;

void startup_sailgen__update_EncMetadata_L8(void)
{


  CREATE(lbits)(&zghz354);
  CREATE(sail_int)(&zghz355);
  CREATE(sail_int)(&zghz356);
  CREATE(lbits)(&zghz357);
  CREATE(lbits)(&zghz358);
}

struct zEncMetadata sailgen__update_EncMetadata_L8(struct zEncMetadata zv, uint64_t zx)
{
  struct zEncMetadata zghz352;
  uint64_t z2zE545;
  {
    uint64_t z2zE544;
    z2zE544 = zv.zbits;
    {
      RECREATE(lbits)(&zghz354);
      CONVERT_OF(lbits, fbits)(&zghz354, z2zE544, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz355);
      CONVERT_OF(sail_int, mach_int)(&zghz355, INT64_C(18));
      RECREATE(sail_int)(&zghz356);
      CONVERT_OF(sail_int, mach_int)(&zghz356, INT64_C(18));
      RECREATE(lbits)(&zghz357);
      CONVERT_OF(lbits, fbits)(&zghz357, zx, UINT64_C(1) , true);
      RECREATE(lbits)(&zghz358);
      vector_update_subrange_lbits(&zghz358, zghz354, zghz355, zghz356, zghz357);
      z2zE545 = CONVERT_OF(fbits, lbits)(zghz358, true);
    }
  }
  struct zEncMetadata zghz353;
  zghz353 = zv;
  zghz353.zbits = z2zE545;
  zghz352 = zghz353;
end_function_563: ;
  return zghz352;
end_block_exception_564: ;
  struct zEncMetadata z8zE91 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE91;
}



void finish_sailgen__update_EncMetadata_L8(void)
{
  KILL(lbits)(&zghz358);
  KILL(lbits)(&zghz357);
  KILL(sail_int)(&zghz356);
  KILL(sail_int)(&zghz355);
  KILL(lbits)(&zghz354);
}

uint64_t sailgen__get_EncMetadata_SDP(struct zEncMetadata zv)
{
  uint64_t z8zE35;
  uint64_t z2zE543;
  z2zE543 = zv.zbits;
  z8zE35 = (safe_rshift(UINT64_MAX, 64 - 2) & (z2zE543 >> INT64_C(30)));
end_function_561: ;
  return z8zE35;
end_block_exception_562: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata zghz359;
struct zEncMetadata zghz360;
lbits zghz361;
sail_int zghz362;
sail_int zghz363;
lbits zghz364;
lbits zghz365;

void startup_sailgen__update_EncMetadata_SDP(void)
{


  CREATE(lbits)(&zghz361);
  CREATE(sail_int)(&zghz362);
  CREATE(sail_int)(&zghz363);
  CREATE(lbits)(&zghz364);
  CREATE(lbits)(&zghz365);
}

struct zEncMetadata sailgen__update_EncMetadata_SDP(struct zEncMetadata zv, uint64_t zx)
{
  struct zEncMetadata zghz359;
  uint64_t z2zE542;
  {
    uint64_t z2zE541;
    z2zE541 = zv.zbits;
    {
      RECREATE(lbits)(&zghz361);
      CONVERT_OF(lbits, fbits)(&zghz361, z2zE541, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz362);
      CONVERT_OF(sail_int, mach_int)(&zghz362, INT64_C(31));
      RECREATE(sail_int)(&zghz363);
      CONVERT_OF(sail_int, mach_int)(&zghz363, INT64_C(30));
      RECREATE(lbits)(&zghz364);
      CONVERT_OF(lbits, fbits)(&zghz364, zx, UINT64_C(2) , true);
      RECREATE(lbits)(&zghz365);
      vector_update_subrange_lbits(&zghz365, zghz361, zghz362, zghz363, zghz364);
      z2zE542 = CONVERT_OF(fbits, lbits)(zghz365, true);
    }
  }
  struct zEncMetadata zghz360;
  zghz360 = zv;
  zghz360.zbits = z2zE542;
  zghz359 = zghz360;
end_function_559: ;
  return zghz359;
end_block_exception_560: ;
  struct zEncMetadata z8zE92 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE92;
}



void finish_sailgen__update_EncMetadata_SDP(void)
{
  KILL(lbits)(&zghz365);
  KILL(lbits)(&zghz364);
  KILL(sail_int)(&zghz363);
  KILL(sail_int)(&zghz362);
  KILL(lbits)(&zghz361);
}

uint64_t sailgen__get_EncMetadata_TE(struct zEncMetadata zv)
{
  uint64_t z8zE37;
  uint64_t z2zE540;
  z2zE540 = zv.zbits;
  z8zE37 = (safe_rshift(UINT64_MAX, 64 - 2) & (z2zE540 >> INT64_C(10)));
end_function_557: ;
  return z8zE37;
end_block_exception_558: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata zghz366;
struct zEncMetadata zghz367;
lbits zghz368;
sail_int zghz369;
sail_int zghz370;
lbits zghz371;
lbits zghz372;

void startup_sailgen__update_EncMetadata_TE(void)
{


  CREATE(lbits)(&zghz368);
  CREATE(sail_int)(&zghz369);
  CREATE(sail_int)(&zghz370);
  CREATE(lbits)(&zghz371);
  CREATE(lbits)(&zghz372);
}

struct zEncMetadata sailgen__update_EncMetadata_TE(struct zEncMetadata zv, uint64_t zx)
{
  struct zEncMetadata zghz366;
  uint64_t z2zE539;
  {
    uint64_t z2zE538;
    z2zE538 = zv.zbits;
    {
      RECREATE(lbits)(&zghz368);
      CONVERT_OF(lbits, fbits)(&zghz368, z2zE538, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz369);
      CONVERT_OF(sail_int, mach_int)(&zghz369, INT64_C(11));
      RECREATE(sail_int)(&zghz370);
      CONVERT_OF(sail_int, mach_int)(&zghz370, INT64_C(10));
      RECREATE(lbits)(&zghz371);
      CONVERT_OF(lbits, fbits)(&zghz371, zx, UINT64_C(2) , true);
      RECREATE(lbits)(&zghz372);
      vector_update_subrange_lbits(&zghz372, zghz368, zghz369, zghz370, zghz371);
      z2zE539 = CONVERT_OF(fbits, lbits)(zghz372, true);
    }
  }
  struct zEncMetadata zghz367;
  zghz367 = zv;
  zghz367.zbits = z2zE539;
  zghz366 = zghz367;
end_function_555: ;
  return zghz366;
end_block_exception_556: ;
  struct zEncMetadata z8zE93 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE93;
}



void finish_sailgen__update_EncMetadata_TE(void)
{
  KILL(lbits)(&zghz372);
  KILL(lbits)(&zghz371);
  KILL(sail_int)(&zghz370);
  KILL(sail_int)(&zghz369);
  KILL(lbits)(&zghz368);
}

uint64_t sailgen__get_EncMetadata_Tm(struct zEncMetadata zv)
{
  uint64_t z8zE39;
  uint64_t z2zE537;
  z2zE537 = zv.zbits;
  z8zE39 = (safe_rshift(UINT64_MAX, 64 - 6) & (z2zE537 >> INT64_C(12)));
end_function_553: ;
  return z8zE39;
end_block_exception_554: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata zghz373;
struct zEncMetadata zghz374;
lbits zghz375;
sail_int zghz376;
sail_int zghz377;
lbits zghz378;
lbits zghz379;

void startup_sailgen__update_EncMetadata_Tm(void)
{


  CREATE(lbits)(&zghz375);
  CREATE(sail_int)(&zghz376);
  CREATE(sail_int)(&zghz377);
  CREATE(lbits)(&zghz378);
  CREATE(lbits)(&zghz379);
}

struct zEncMetadata sailgen__update_EncMetadata_Tm(struct zEncMetadata zv, uint64_t zx)
{
  struct zEncMetadata zghz373;
  uint64_t z2zE536;
  {
    uint64_t z2zE535;
    z2zE535 = zv.zbits;
    {
      RECREATE(lbits)(&zghz375);
      CONVERT_OF(lbits, fbits)(&zghz375, z2zE535, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz376);
      CONVERT_OF(sail_int, mach_int)(&zghz376, INT64_C(17));
      RECREATE(sail_int)(&zghz377);
      CONVERT_OF(sail_int, mach_int)(&zghz377, INT64_C(12));
      RECREATE(lbits)(&zghz378);
      CONVERT_OF(lbits, fbits)(&zghz378, zx, UINT64_C(6) , true);
      RECREATE(lbits)(&zghz379);
      vector_update_subrange_lbits(&zghz379, zghz375, zghz376, zghz377, zghz378);
      z2zE536 = CONVERT_OF(fbits, lbits)(zghz379, true);
    }
  }
  struct zEncMetadata zghz374;
  zghz374 = zv;
  zghz374.zbits = z2zE536;
  zghz373 = zghz374;
end_function_551: ;
  return zghz373;
end_block_exception_552: ;
  struct zEncMetadata z8zE94 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE94;
}



void finish_sailgen__update_EncMetadata_Tm(void)
{
  KILL(lbits)(&zghz379);
  KILL(lbits)(&zghz378);
  KILL(sail_int)(&zghz377);
  KILL(sail_int)(&zghz376);
  KILL(lbits)(&zghz375);
}

uint64_t sailgen__get_EncMetadata_reserved_0(struct zEncMetadata zv)
{
  uint64_t z8zE41;
  uint64_t z2zE534;
  z2zE534 = zv.zbits;
  z8zE41 = (safe_rshift(UINT64_MAX, 64 - 2) & (z2zE534 >> INT64_C(21)));
end_function_549: ;
  return z8zE41;
end_block_exception_550: ;

  return UINT64_C(0xdeadc0de);
}

struct zEncMetadata zghz380;
struct zEncMetadata zghz381;
lbits zghz382;
sail_int zghz383;
sail_int zghz384;
lbits zghz385;
lbits zghz386;

void startup_sailgen__update_EncMetadata_reserved_0(void)
{


  CREATE(lbits)(&zghz382);
  CREATE(sail_int)(&zghz383);
  CREATE(sail_int)(&zghz384);
  CREATE(lbits)(&zghz385);
  CREATE(lbits)(&zghz386);
}

struct zEncMetadata sailgen__update_EncMetadata_reserved_0(struct zEncMetadata zv, uint64_t zx)
{
  struct zEncMetadata zghz380;
  uint64_t z2zE533;
  {
    uint64_t z2zE532;
    z2zE532 = zv.zbits;
    {
      RECREATE(lbits)(&zghz382);
      CONVERT_OF(lbits, fbits)(&zghz382, z2zE532, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz383);
      CONVERT_OF(sail_int, mach_int)(&zghz383, INT64_C(22));
      RECREATE(sail_int)(&zghz384);
      CONVERT_OF(sail_int, mach_int)(&zghz384, INT64_C(21));
      RECREATE(lbits)(&zghz385);
      CONVERT_OF(lbits, fbits)(&zghz385, zx, UINT64_C(2) , true);
      RECREATE(lbits)(&zghz386);
      vector_update_subrange_lbits(&zghz386, zghz382, zghz383, zghz384, zghz385);
      z2zE533 = CONVERT_OF(fbits, lbits)(zghz386, true);
    }
  }
  struct zEncMetadata zghz381;
  zghz381 = zv;
  zghz381.zbits = z2zE533;
  zghz380 = zghz381;
end_function_547: ;
  return zghz380;
end_block_exception_548: ;
  struct zEncMetadata z8zE95 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE95;
}



void finish_sailgen__update_EncMetadata_reserved_0(void)
{
  KILL(lbits)(&zghz386);
  KILL(lbits)(&zghz385);
  KILL(sail_int)(&zghz384);
  KILL(sail_int)(&zghz383);
  KILL(lbits)(&zghz382);
}

uint64_t sailgen__get_EncMetadata_reserved_1(struct zEncMetadata zv)
{
  uint64_t z8zE43;
  uint64_t z2zE531;
  z2zE531 = zv.zbits;
  z8zE43 = (safe_rshift(UINT64_MAX, 64 - 1) & (z2zE531 >> INT64_C(23)));
end_function_545: ;
  return z8zE43;
end_block_exception_546: ;

  return UINT64_C(0);
}

struct zEncMetadata zghz387;
struct zEncMetadata zghz388;
lbits zghz389;
sail_int zghz390;
sail_int zghz391;
lbits zghz392;
lbits zghz393;

void startup_sailgen__update_EncMetadata_reserved_1(void)
{


  CREATE(lbits)(&zghz389);
  CREATE(sail_int)(&zghz390);
  CREATE(sail_int)(&zghz391);
  CREATE(lbits)(&zghz392);
  CREATE(lbits)(&zghz393);
}

struct zEncMetadata sailgen__update_EncMetadata_reserved_1(struct zEncMetadata zv, uint64_t zx)
{
  struct zEncMetadata zghz387;
  uint64_t z2zE530;
  {
    uint64_t z2zE529;
    z2zE529 = zv.zbits;
    {
      RECREATE(lbits)(&zghz389);
      CONVERT_OF(lbits, fbits)(&zghz389, z2zE529, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz390);
      CONVERT_OF(sail_int, mach_int)(&zghz390, INT64_C(23));
      RECREATE(sail_int)(&zghz391);
      CONVERT_OF(sail_int, mach_int)(&zghz391, INT64_C(23));
      RECREATE(lbits)(&zghz392);
      CONVERT_OF(lbits, fbits)(&zghz392, zx, UINT64_C(1) , true);
      RECREATE(lbits)(&zghz393);
      vector_update_subrange_lbits(&zghz393, zghz389, zghz390, zghz391, zghz392);
      z2zE530 = CONVERT_OF(fbits, lbits)(zghz393, true);
    }
  }
  struct zEncMetadata zghz388;
  zghz388 = zv;
  zghz388.zbits = z2zE530;
  zghz387 = zghz388;
end_function_543: ;
  return zghz387;
end_block_exception_544: ;
  struct zEncMetadata z8zE96 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE96;
}



void finish_sailgen__update_EncMetadata_reserved_1(void)
{
  KILL(lbits)(&zghz393);
  KILL(lbits)(&zghz392);
  KILL(sail_int)(&zghz391);
  KILL(sail_int)(&zghz390);
  KILL(lbits)(&zghz389);
}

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
struct zArchPerms zghz3107;

void startup_sailgen_ap_m_encdec_forwards(void)
{














}

struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 sailgen_ap_m_encdec_forwards(uint64_t zargz3)
{
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z8zE45;
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE701;
  {
    uint64_t zp0z3;
    zp0z3 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zp1z3;
    zp1z3 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE502;
    z2zE502 = (zp1z3 == UINT64_C(0b000));
    bool z3zE754;
    if (z2zE502) {  z3zE754 = (zp0z3 == UINT64_C(0b00));  } else {  z3zE754 = false;  }
    bool z3zE757;
    z3zE757 = z3zE754;
    if (!(z3zE757)) {  goto case_523;  }
    enum zExecutionMode z2zE501;
    z2zE501 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3107;
    zghz3107.zASR = false;
    zghz3107.zC = false;
    zghz3107.zEL = false;
    zghz3107.zLM = false;
    zghz3107.zR = false;
    zghz3107.zSL = false;
    zghz3107.zW = false;
    zghz3107.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE756;
    z3zE756.ztup0 = zghz3107;
    z3zE756.ztup1 = z2zE501;
    z3zE701 = z3zE756;
    goto finish_match_509;
  }
case_523: ;
  {
    uint64_t zuz3271;
    zuz3271 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3272;
    zuz3272 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE504;
    z2zE504 = (zuz3272 == UINT64_C(0b001));
    bool z3zE750;
    if (z2zE504) {  z3zE750 = (zuz3271 == UINT64_C(0b00));  } else {  z3zE750 = false;  }
    bool z3zE753;
    z3zE753 = z3zE750;
    if (!(z3zE753)) {  goto case_522;  }
    enum zExecutionMode z2zE503;
    z2zE503 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3106;
    zghz3106.zASR = false;
    zghz3106.zC = false;
    zghz3106.zEL = false;
    zghz3106.zLM = false;
    zghz3106.zR = true;
    zghz3106.zSL = false;
    zghz3106.zW = false;
    zghz3106.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE752;
    z3zE752.ztup0 = zghz3106;
    z3zE752.ztup1 = z2zE503;
    z3zE701 = z3zE752;
    goto finish_match_509;
  }
case_522: ;
  {
    uint64_t zuz3273;
    zuz3273 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3274;
    zuz3274 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE506;
    z2zE506 = (zuz3274 == UINT64_C(0b100));
    bool z3zE746;
    if (z2zE506) {  z3zE746 = (zuz3273 == UINT64_C(0b00));  } else {  z3zE746 = false;  }
    bool z3zE749;
    z3zE749 = z3zE746;
    if (!(z3zE749)) {  goto case_521;  }
    enum zExecutionMode z2zE505;
    z2zE505 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3105;
    zghz3105.zASR = false;
    zghz3105.zC = false;
    zghz3105.zEL = false;
    zghz3105.zLM = false;
    zghz3105.zR = false;
    zghz3105.zSL = false;
    zghz3105.zW = true;
    zghz3105.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE748;
    z3zE748.ztup0 = zghz3105;
    z3zE748.ztup1 = z2zE505;
    z3zE701 = z3zE748;
    goto finish_match_509;
  }
case_521: ;
  {
    uint64_t zuz3275;
    zuz3275 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3276;
    zuz3276 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE508;
    z2zE508 = (zuz3276 == UINT64_C(0b101));
    bool z3zE742;
    if (z2zE508) {  z3zE742 = (zuz3275 == UINT64_C(0b00));  } else {  z3zE742 = false;  }
    bool z3zE745;
    z3zE745 = z3zE742;
    if (!(z3zE745)) {  goto case_520;  }
    enum zExecutionMode z2zE507;
    z2zE507 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3104;
    zghz3104.zASR = false;
    zghz3104.zC = false;
    zghz3104.zEL = false;
    zghz3104.zLM = false;
    zghz3104.zR = true;
    zghz3104.zSL = false;
    zghz3104.zW = true;
    zghz3104.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE744;
    z3zE744.ztup0 = zghz3104;
    z3zE744.ztup1 = z2zE507;
    z3zE701 = z3zE744;
    goto finish_match_509;
  }
case_520: ;
  {
    uint64_t zuz3277;
    zuz3277 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3278;
    zuz3278 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zm;
    zm = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE510;
    z2zE510 = (zuz3278 == UINT64_C(0b00));
    bool z3zE738;
    if (z2zE510) {  z3zE738 = (zuz3277 == UINT64_C(0b01));  } else {  z3zE738 = false;  }
    bool z3zE741;
    z3zE741 = z3zE738;
    if (!(z3zE741)) {  goto case_519;  }
    enum zExecutionMode z2zE509;
    z2zE509 = sailgen_execution_mode_encdec_backwards(zm);
    struct zArchPerms zghz3103;
    zghz3103.zASR = true;
    zghz3103.zC = true;
    zghz3103.zEL = true;
    zghz3103.zLM = true;
    zghz3103.zR = true;
    zghz3103.zSL = true;
    zghz3103.zW = true;
    zghz3103.zX = true;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE740;
    z3zE740.ztup0 = zghz3103;
    z3zE740.ztup1 = z2zE509;
    z3zE701 = z3zE740;
    goto finish_match_509;
  }
case_519: ;
  {
    uint64_t zuz3279;
    zuz3279 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3280;
    zuz3280 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zuz3281;
    zuz3281 = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE512;
    z2zE512 = (zuz3280 == UINT64_C(0b01));
    bool z3zE734;
    if (z2zE512) {  z3zE734 = (zuz3279 == UINT64_C(0b01));  } else {  z3zE734 = false;  }
    bool z3zE737;
    z3zE737 = z3zE734;
    if (!(z3zE737)) {  goto case_518;  }
    enum zExecutionMode z2zE511;
    z2zE511 = sailgen_execution_mode_encdec_backwards(zuz3281);
    struct zArchPerms zghz3102;
    zghz3102.zASR = false;
    zghz3102.zC = true;
    zghz3102.zEL = true;
    zghz3102.zLM = true;
    zghz3102.zR = true;
    zghz3102.zSL = true;
    zghz3102.zW = false;
    zghz3102.zX = true;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE736;
    z3zE736.ztup0 = zghz3102;
    z3zE736.ztup1 = z2zE511;
    z3zE701 = z3zE736;
    goto finish_match_509;
  }
case_518: ;
  {
    uint64_t zuz3282;
    zuz3282 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3283;
    zuz3283 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zuz3284;
    zuz3284 = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE514;
    z2zE514 = (zuz3283 == UINT64_C(0b10));
    bool z3zE730;
    if (z2zE514) {  z3zE730 = (zuz3282 == UINT64_C(0b01));  } else {  z3zE730 = false;  }
    bool z3zE733;
    z3zE733 = z3zE730;
    if (!(z3zE733)) {  goto case_517;  }
    enum zExecutionMode z2zE513;
    z2zE513 = sailgen_execution_mode_encdec_backwards(zuz3284);
    struct zArchPerms zghz3101;
    zghz3101.zASR = false;
    zghz3101.zC = true;
    zghz3101.zEL = true;
    zghz3101.zLM = true;
    zghz3101.zR = true;
    zghz3101.zSL = true;
    zghz3101.zW = true;
    zghz3101.zX = true;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE732;
    z3zE732.ztup0 = zghz3101;
    z3zE732.ztup1 = z2zE513;
    z3zE701 = z3zE732;
    goto finish_match_509;
  }
case_517: ;
  {
    uint64_t zuz3285;
    zuz3285 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3286;
    zuz3286 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zuz3287;
    zuz3287 = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE516;
    z2zE516 = (zuz3286 == UINT64_C(0b11));
    bool z3zE726;
    if (z2zE516) {  z3zE726 = (zuz3285 == UINT64_C(0b01));  } else {  z3zE726 = false;  }
    bool z3zE729;
    z3zE729 = z3zE726;
    if (!(z3zE729)) {  goto case_516;  }
    enum zExecutionMode z2zE515;
    z2zE515 = sailgen_execution_mode_encdec_backwards(zuz3287);
    struct zArchPerms zghz3100;
    zghz3100.zASR = false;
    zghz3100.zC = false;
    zghz3100.zEL = false;
    zghz3100.zLM = false;
    zghz3100.zR = true;
    zghz3100.zSL = false;
    zghz3100.zW = true;
    zghz3100.zX = true;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE728;
    z3zE728.ztup0 = zghz3100;
    z3zE728.ztup1 = z2zE515;
    z3zE701 = z3zE728;
    goto finish_match_509;
  }
case_516: ;
  {
    uint64_t zuz3288;
    zuz3288 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3289;
    zuz3289 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE518;
    z2zE518 = (zuz3289 == UINT64_C(0b011));
    bool z3zE722;
    if (z2zE518) {  z3zE722 = (zuz3288 == UINT64_C(0b10));  } else {  z3zE722 = false;  }
    bool z3zE725;
    z3zE725 = z3zE722;
    if (!(z3zE725)) {  goto case_515;  }
    enum zExecutionMode z2zE517;
    z2zE517 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz399;
    zghz399.zASR = false;
    zghz399.zC = true;
    zghz399.zEL = false;
    zghz399.zLM = false;
    zghz399.zR = true;
    zghz399.zSL = false;
    zghz399.zW = false;
    zghz399.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE724;
    z3zE724.ztup0 = zghz399;
    z3zE724.ztup1 = z2zE517;
    z3zE701 = z3zE724;
    goto finish_match_509;
  }
case_515: ;
  {
    uint64_t zuz3290;
    zuz3290 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3291;
    zuz3291 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE520;
    z2zE520 = (zuz3291 == UINT64_C(0b110));
    bool z3zE718;
    if (z2zE520) {  z3zE718 = (zuz3290 == UINT64_C(0b10));  } else {  z3zE718 = false;  }
    bool z3zE721;
    z3zE721 = z3zE718;
    if (!(z3zE721)) {  goto case_514;  }
    enum zExecutionMode z2zE519;
    z2zE519 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz398;
    zghz398.zASR = false;
    zghz398.zC = true;
    zghz398.zEL = false;
    zghz398.zLM = true;
    zghz398.zR = true;
    zghz398.zSL = true;
    zghz398.zW = true;
    zghz398.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE720;
    z3zE720.ztup0 = zghz398;
    z3zE720.ztup1 = z2zE519;
    z3zE701 = z3zE720;
    goto finish_match_509;
  }
case_514: ;
  {
    uint64_t zuz3292;
    zuz3292 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3293;
    zuz3293 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE522;
    z2zE522 = (zuz3293 == UINT64_C(0b111));
    bool z3zE714;
    if (z2zE522) {  z3zE714 = (zuz3292 == UINT64_C(0b10));  } else {  z3zE714 = false;  }
    bool z3zE717;
    z3zE717 = z3zE714;
    if (!(z3zE717)) {  goto case_513;  }
    enum zExecutionMode z2zE521;
    z2zE521 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz397;
    zghz397.zASR = false;
    zghz397.zC = true;
    zghz397.zEL = false;
    zghz397.zLM = true;
    zghz397.zR = true;
    zghz397.zSL = false;
    zghz397.zW = true;
    zghz397.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE716;
    z3zE716.ztup0 = zghz397;
    z3zE716.ztup1 = z2zE521;
    z3zE701 = z3zE716;
    goto finish_match_509;
  }
case_513: ;
  {
    uint64_t zuz3294;
    zuz3294 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3295;
    zuz3295 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE524;
    z2zE524 = (zuz3295 == UINT64_C(0b011));
    bool z3zE710;
    if (z2zE524) {  z3zE710 = (zuz3294 == UINT64_C(0b11));  } else {  z3zE710 = false;  }
    bool z3zE713;
    z3zE713 = z3zE710;
    if (!(z3zE713)) {  goto case_512;  }
    enum zExecutionMode z2zE523;
    z2zE523 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz396;
    zghz396.zASR = false;
    zghz396.zC = true;
    zghz396.zEL = true;
    zghz396.zLM = true;
    zghz396.zR = true;
    zghz396.zSL = false;
    zghz396.zW = false;
    zghz396.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE712;
    z3zE712.ztup0 = zghz396;
    z3zE712.ztup1 = z2zE523;
    z3zE701 = z3zE712;
    goto finish_match_509;
  }
case_512: ;
  {
    uint64_t zuz3296;
    zuz3296 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3297;
    zuz3297 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE526;
    z2zE526 = (zuz3297 == UINT64_C(0b110));
    bool z3zE706;
    if (z2zE526) {  z3zE706 = (zuz3296 == UINT64_C(0b11));  } else {  z3zE706 = false;  }
    bool z3zE709;
    z3zE709 = z3zE706;
    if (!(z3zE709)) {  goto case_511;  }
    enum zExecutionMode z2zE525;
    z2zE525 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz395;
    zghz395.zASR = false;
    zghz395.zC = true;
    zghz395.zEL = true;
    zghz395.zLM = true;
    zghz395.zR = true;
    zghz395.zSL = true;
    zghz395.zW = true;
    zghz395.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE708;
    z3zE708.ztup0 = zghz395;
    z3zE708.ztup1 = z2zE525;
    z3zE701 = z3zE708;
    goto finish_match_509;
  }
case_511: ;
  {
    uint64_t zuz3298;
    zuz3298 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3299;
    zuz3299 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE528;
    z2zE528 = (zuz3299 == UINT64_C(0b111));
    bool z3zE702;
    if (z2zE528) {  z3zE702 = (zuz3298 == UINT64_C(0b11));  } else {  z3zE702 = false;  }
    bool z3zE705;
    z3zE705 = z3zE702;
    if (!(z3zE705)) {  goto case_510;  }
    enum zExecutionMode z2zE527;
    z2zE527 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz394;
    zghz394.zASR = false;
    zghz394.zC = true;
    zghz394.zEL = true;
    zghz394.zLM = true;
    zghz394.zR = true;
    zghz394.zSL = false;
    zghz394.zW = true;
    zghz394.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE704;
    z3zE704.ztup0 = zghz394;
    z3zE704.ztup1 = z2zE527;
    z3zE701 = z3zE704;
    goto finish_match_509;
  }
case_510: ;
  sail_match_failure("ap_m_encdec_forwards");
finish_match_509: ;
  z8zE45 = z3zE701;
end_function_524: ;
  return z8zE45;
end_block_exception_525: ;
  struct zArchPerms z8zE98 = { .zASR = false, .zC = false, .zEL = false, .zLM = false, .zR = false, .zSL = false, .zW = false, .zX = false };
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z8zE97 = { .ztup0 = z8zE98, .ztup1 = ((enum zExecutionMode)0) };
  return z8zE97;
}



void finish_sailgen_ap_m_encdec_forwards(void)
{
}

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
struct zArchPerms zghz3121;

void startup_sailgen_ap_m_encdec_forwards_infallible(void)
{














}

struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 sailgen_ap_m_encdec_forwards_infallible(uint64_t zargz3)
{
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z8zE46;
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE758;
  {
    uint64_t zp0z3;
    zp0z3 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zp1z3;
    zp1z3 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE502;
    z2zE502 = (zp1z3 == UINT64_C(0b000));
    bool z3zE811;
    if (z2zE502) {  z3zE811 = (zp0z3 == UINT64_C(0b00));  } else {  z3zE811 = false;  }
    bool z3zE814;
    z3zE814 = z3zE811;
    if (!(z3zE814)) {  goto case_540;  }
    enum zExecutionMode z2zE501;
    z2zE501 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3121;
    zghz3121.zASR = false;
    zghz3121.zC = false;
    zghz3121.zEL = false;
    zghz3121.zLM = false;
    zghz3121.zR = false;
    zghz3121.zSL = false;
    zghz3121.zW = false;
    zghz3121.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE813;
    z3zE813.ztup0 = zghz3121;
    z3zE813.ztup1 = z2zE501;
    z3zE758 = z3zE813;
    goto finish_match_526;
  }
case_540: ;
  {
    uint64_t zuz3300;
    zuz3300 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3301;
    zuz3301 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE504;
    z2zE504 = (zuz3301 == UINT64_C(0b001));
    bool z3zE807;
    if (z2zE504) {  z3zE807 = (zuz3300 == UINT64_C(0b00));  } else {  z3zE807 = false;  }
    bool z3zE810;
    z3zE810 = z3zE807;
    if (!(z3zE810)) {  goto case_539;  }
    enum zExecutionMode z2zE503;
    z2zE503 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3120;
    zghz3120.zASR = false;
    zghz3120.zC = false;
    zghz3120.zEL = false;
    zghz3120.zLM = false;
    zghz3120.zR = true;
    zghz3120.zSL = false;
    zghz3120.zW = false;
    zghz3120.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE809;
    z3zE809.ztup0 = zghz3120;
    z3zE809.ztup1 = z2zE503;
    z3zE758 = z3zE809;
    goto finish_match_526;
  }
case_539: ;
  {
    uint64_t zuz3302;
    zuz3302 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3303;
    zuz3303 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE506;
    z2zE506 = (zuz3303 == UINT64_C(0b100));
    bool z3zE803;
    if (z2zE506) {  z3zE803 = (zuz3302 == UINT64_C(0b00));  } else {  z3zE803 = false;  }
    bool z3zE806;
    z3zE806 = z3zE803;
    if (!(z3zE806)) {  goto case_538;  }
    enum zExecutionMode z2zE505;
    z2zE505 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3119;
    zghz3119.zASR = false;
    zghz3119.zC = false;
    zghz3119.zEL = false;
    zghz3119.zLM = false;
    zghz3119.zR = false;
    zghz3119.zSL = false;
    zghz3119.zW = true;
    zghz3119.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE805;
    z3zE805.ztup0 = zghz3119;
    z3zE805.ztup1 = z2zE505;
    z3zE758 = z3zE805;
    goto finish_match_526;
  }
case_538: ;
  {
    uint64_t zuz3304;
    zuz3304 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3305;
    zuz3305 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE508;
    z2zE508 = (zuz3305 == UINT64_C(0b101));
    bool z3zE799;
    if (z2zE508) {  z3zE799 = (zuz3304 == UINT64_C(0b00));  } else {  z3zE799 = false;  }
    bool z3zE802;
    z3zE802 = z3zE799;
    if (!(z3zE802)) {  goto case_537;  }
    enum zExecutionMode z2zE507;
    z2zE507 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3118;
    zghz3118.zASR = false;
    zghz3118.zC = false;
    zghz3118.zEL = false;
    zghz3118.zLM = false;
    zghz3118.zR = true;
    zghz3118.zSL = false;
    zghz3118.zW = true;
    zghz3118.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE801;
    z3zE801.ztup0 = zghz3118;
    z3zE801.ztup1 = z2zE507;
    z3zE758 = z3zE801;
    goto finish_match_526;
  }
case_537: ;
  {
    uint64_t zuz3306;
    zuz3306 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3307;
    zuz3307 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zm;
    zm = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE510;
    z2zE510 = (zuz3307 == UINT64_C(0b00));
    bool z3zE795;
    if (z2zE510) {  z3zE795 = (zuz3306 == UINT64_C(0b01));  } else {  z3zE795 = false;  }
    bool z3zE798;
    z3zE798 = z3zE795;
    if (!(z3zE798)) {  goto case_536;  }
    enum zExecutionMode z2zE509;
    z2zE509 = sailgen_execution_mode_encdec_backwards(zm);
    struct zArchPerms zghz3117;
    zghz3117.zASR = true;
    zghz3117.zC = true;
    zghz3117.zEL = true;
    zghz3117.zLM = true;
    zghz3117.zR = true;
    zghz3117.zSL = true;
    zghz3117.zW = true;
    zghz3117.zX = true;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE797;
    z3zE797.ztup0 = zghz3117;
    z3zE797.ztup1 = z2zE509;
    z3zE758 = z3zE797;
    goto finish_match_526;
  }
case_536: ;
  {
    uint64_t zuz3308;
    zuz3308 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3309;
    zuz3309 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zuz3310;
    zuz3310 = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE512;
    z2zE512 = (zuz3309 == UINT64_C(0b01));
    bool z3zE791;
    if (z2zE512) {  z3zE791 = (zuz3308 == UINT64_C(0b01));  } else {  z3zE791 = false;  }
    bool z3zE794;
    z3zE794 = z3zE791;
    if (!(z3zE794)) {  goto case_535;  }
    enum zExecutionMode z2zE511;
    z2zE511 = sailgen_execution_mode_encdec_backwards(zuz3310);
    struct zArchPerms zghz3116;
    zghz3116.zASR = false;
    zghz3116.zC = true;
    zghz3116.zEL = true;
    zghz3116.zLM = true;
    zghz3116.zR = true;
    zghz3116.zSL = true;
    zghz3116.zW = false;
    zghz3116.zX = true;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE793;
    z3zE793.ztup0 = zghz3116;
    z3zE793.ztup1 = z2zE511;
    z3zE758 = z3zE793;
    goto finish_match_526;
  }
case_535: ;
  {
    uint64_t zuz3311;
    zuz3311 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3312;
    zuz3312 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zuz3313;
    zuz3313 = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE514;
    z2zE514 = (zuz3312 == UINT64_C(0b10));
    bool z3zE787;
    if (z2zE514) {  z3zE787 = (zuz3311 == UINT64_C(0b01));  } else {  z3zE787 = false;  }
    bool z3zE790;
    z3zE790 = z3zE787;
    if (!(z3zE790)) {  goto case_534;  }
    enum zExecutionMode z2zE513;
    z2zE513 = sailgen_execution_mode_encdec_backwards(zuz3313);
    struct zArchPerms zghz3115;
    zghz3115.zASR = false;
    zghz3115.zC = true;
    zghz3115.zEL = true;
    zghz3115.zLM = true;
    zghz3115.zR = true;
    zghz3115.zSL = true;
    zghz3115.zW = true;
    zghz3115.zX = true;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE789;
    z3zE789.ztup0 = zghz3115;
    z3zE789.ztup1 = z2zE513;
    z3zE758 = z3zE789;
    goto finish_match_526;
  }
case_534: ;
  {
    uint64_t zuz3314;
    zuz3314 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3315;
    zuz3315 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zuz3316;
    zuz3316 = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE516;
    z2zE516 = (zuz3315 == UINT64_C(0b11));
    bool z3zE783;
    if (z2zE516) {  z3zE783 = (zuz3314 == UINT64_C(0b01));  } else {  z3zE783 = false;  }
    bool z3zE786;
    z3zE786 = z3zE783;
    if (!(z3zE786)) {  goto case_533;  }
    enum zExecutionMode z2zE515;
    z2zE515 = sailgen_execution_mode_encdec_backwards(zuz3316);
    struct zArchPerms zghz3114;
    zghz3114.zASR = false;
    zghz3114.zC = false;
    zghz3114.zEL = false;
    zghz3114.zLM = false;
    zghz3114.zR = true;
    zghz3114.zSL = false;
    zghz3114.zW = true;
    zghz3114.zX = true;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE785;
    z3zE785.ztup0 = zghz3114;
    z3zE785.ztup1 = z2zE515;
    z3zE758 = z3zE785;
    goto finish_match_526;
  }
case_533: ;
  {
    uint64_t zuz3317;
    zuz3317 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3318;
    zuz3318 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE518;
    z2zE518 = (zuz3318 == UINT64_C(0b011));
    bool z3zE779;
    if (z2zE518) {  z3zE779 = (zuz3317 == UINT64_C(0b10));  } else {  z3zE779 = false;  }
    bool z3zE782;
    z3zE782 = z3zE779;
    if (!(z3zE782)) {  goto case_532;  }
    enum zExecutionMode z2zE517;
    z2zE517 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3113;
    zghz3113.zASR = false;
    zghz3113.zC = true;
    zghz3113.zEL = false;
    zghz3113.zLM = false;
    zghz3113.zR = true;
    zghz3113.zSL = false;
    zghz3113.zW = false;
    zghz3113.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE781;
    z3zE781.ztup0 = zghz3113;
    z3zE781.ztup1 = z2zE517;
    z3zE758 = z3zE781;
    goto finish_match_526;
  }
case_532: ;
  {
    uint64_t zuz3319;
    zuz3319 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3320;
    zuz3320 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE520;
    z2zE520 = (zuz3320 == UINT64_C(0b110));
    bool z3zE775;
    if (z2zE520) {  z3zE775 = (zuz3319 == UINT64_C(0b10));  } else {  z3zE775 = false;  }
    bool z3zE778;
    z3zE778 = z3zE775;
    if (!(z3zE778)) {  goto case_531;  }
    enum zExecutionMode z2zE519;
    z2zE519 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3112;
    zghz3112.zASR = false;
    zghz3112.zC = true;
    zghz3112.zEL = false;
    zghz3112.zLM = true;
    zghz3112.zR = true;
    zghz3112.zSL = true;
    zghz3112.zW = true;
    zghz3112.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE777;
    z3zE777.ztup0 = zghz3112;
    z3zE777.ztup1 = z2zE519;
    z3zE758 = z3zE777;
    goto finish_match_526;
  }
case_531: ;
  {
    uint64_t zuz3321;
    zuz3321 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3322;
    zuz3322 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE522;
    z2zE522 = (zuz3322 == UINT64_C(0b111));
    bool z3zE771;
    if (z2zE522) {  z3zE771 = (zuz3321 == UINT64_C(0b10));  } else {  z3zE771 = false;  }
    bool z3zE774;
    z3zE774 = z3zE771;
    if (!(z3zE774)) {  goto case_530;  }
    enum zExecutionMode z2zE521;
    z2zE521 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3111;
    zghz3111.zASR = false;
    zghz3111.zC = true;
    zghz3111.zEL = false;
    zghz3111.zLM = true;
    zghz3111.zR = true;
    zghz3111.zSL = false;
    zghz3111.zW = true;
    zghz3111.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE773;
    z3zE773.ztup0 = zghz3111;
    z3zE773.ztup1 = z2zE521;
    z3zE758 = z3zE773;
    goto finish_match_526;
  }
case_530: ;
  {
    uint64_t zuz3323;
    zuz3323 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3324;
    zuz3324 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE524;
    z2zE524 = (zuz3324 == UINT64_C(0b011));
    bool z3zE767;
    if (z2zE524) {  z3zE767 = (zuz3323 == UINT64_C(0b11));  } else {  z3zE767 = false;  }
    bool z3zE770;
    z3zE770 = z3zE767;
    if (!(z3zE770)) {  goto case_529;  }
    enum zExecutionMode z2zE523;
    z2zE523 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3110;
    zghz3110.zASR = false;
    zghz3110.zC = true;
    zghz3110.zEL = true;
    zghz3110.zLM = true;
    zghz3110.zR = true;
    zghz3110.zSL = false;
    zghz3110.zW = false;
    zghz3110.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE769;
    z3zE769.ztup0 = zghz3110;
    z3zE769.ztup1 = z2zE523;
    z3zE758 = z3zE769;
    goto finish_match_526;
  }
case_529: ;
  {
    uint64_t zuz3325;
    zuz3325 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3326;
    zuz3326 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE526;
    z2zE526 = (zuz3326 == UINT64_C(0b110));
    bool z3zE763;
    if (z2zE526) {  z3zE763 = (zuz3325 == UINT64_C(0b11));  } else {  z3zE763 = false;  }
    bool z3zE766;
    z3zE766 = z3zE763;
    if (!(z3zE766)) {  goto case_528;  }
    enum zExecutionMode z2zE525;
    z2zE525 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3109;
    zghz3109.zASR = false;
    zghz3109.zC = true;
    zghz3109.zEL = true;
    zghz3109.zLM = true;
    zghz3109.zR = true;
    zghz3109.zSL = true;
    zghz3109.zW = true;
    zghz3109.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE765;
    z3zE765.ztup0 = zghz3109;
    z3zE765.ztup1 = z2zE525;
    z3zE758 = z3zE765;
    goto finish_match_526;
  }
case_528: ;
  {
    uint64_t zuz3327;
    zuz3327 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz3328;
    zuz3328 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE528;
    z2zE528 = (zuz3328 == UINT64_C(0b111));
    bool z3zE759;
    if (z2zE528) {  z3zE759 = (zuz3327 == UINT64_C(0b11));  } else {  z3zE759 = false;  }
    bool z3zE762;
    z3zE762 = z3zE759;
    if (!(z3zE762)) {  goto case_527;  }
    enum zExecutionMode z2zE527;
    z2zE527 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    struct zArchPerms zghz3108;
    zghz3108.zASR = false;
    zghz3108.zC = true;
    zghz3108.zEL = true;
    zghz3108.zLM = true;
    zghz3108.zR = true;
    zghz3108.zSL = false;
    zghz3108.zW = true;
    zghz3108.zX = false;
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE761;
    z3zE761.ztup0 = zghz3108;
    z3zE761.ztup1 = z2zE527;
    z3zE758 = z3zE761;
    goto finish_match_526;
  }
case_527: ;
finish_match_526: ;
  z8zE46 = z3zE758;
end_function_541: ;
  return z8zE46;
end_block_exception_542: ;
  struct zArchPerms z8zE100 = { .zASR = false, .zC = false, .zEL = false, .zLM = false, .zR = false, .zSL = false, .zW = false, .zX = false };
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z8zE99 = { .ztup0 = z8zE100, .ztup1 = ((enum zExecutionMode)0) };
  return z8zE99;
}



void finish_sailgen_ap_m_encdec_forwards_infallible(void)
{
}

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
lbits zghz3135;

void startup_sailgen_ap_m_encdec_backwards(void)
{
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
  CREATE(lbits)(&zghz3135);
}

uint64_t sailgen_ap_m_encdec_backwards(struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 zargz3)
{
  uint64_t z8zE47;
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 zhead_expz3;
  zhead_expz3 = zargz3;
  struct zoptionzIbzK z2zE358;
  CREATE(zoptionzIbzK)(&z2zE358);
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
      bool z2zE357;
      {
        bool z2zE356;
        {
          bool z2zE355;
          {
            bool z2zE354;
            {
              bool z2zE353;
              {
                bool z2zE352;
                {
                  bool z2zE351;
                  {
                    bool z2zE350;
                    z2zE350 = sailgen_execution_mode_encdec_forwards_matches(zmapping0z3);
                    bool z3zE229;
                    if (z2zE350) {  z3zE229 = eq_bool(zp7z3, false);  } else {  z3zE229 = false;  }
                    z2zE351 = z3zE229;
                  }
                  bool z3zE230;
                  if (z2zE351) {  z3zE230 = eq_bool(zp6z3, false);  } else {  z3zE230 = false;  }
                  z2zE352 = z3zE230;
                }
                bool z3zE231;
                if (z2zE352) {  z3zE231 = eq_bool(zp5z3, false);  } else {  z3zE231 = false;  }
                z2zE353 = z3zE231;
              }
              bool z3zE232;
              if (z2zE353) {  z3zE232 = eq_bool(zp4z3, false);  } else {  z3zE232 = false;  }
              z2zE354 = z3zE232;
            }
            bool z3zE233;
            if (z2zE354) {  z3zE233 = eq_bool(zp3z3, false);  } else {  z3zE233 = false;  }
            z2zE355 = z3zE233;
          }
          bool z3zE234;
          if (z2zE355) {  z3zE234 = eq_bool(zp2z3, false);  } else {  z3zE234 = false;  }
          z2zE356 = z3zE234;
        }
        bool z3zE235;
        if (z2zE356) {  z3zE235 = eq_bool(zp1z3, false);  } else {  z3zE235 = false;  }
        z2zE357 = z3zE235;
      }
      bool z3zE236;
      if (z2zE357) {  z3zE236 = eq_bool(zp0z3, false);  } else {  z3zE236 = false;  }
      bool z3zE240;
      z3zE240 = z3zE236;
      if (!(z3zE240)) {  goto case_257;  }
      uint64_t z2zE349;
      z2zE349 = sailgen_execution_mode_encdec_forwards_infallible(zmapping0z3);
      {
        uint64_t z1zE30;
        z1zE30 = z2zE349;
        bool z3zE239;
        z3zE239 = (z1zE30 == UINT64_C(0b0));
        if (!(z3zE239)) {  goto case_260;  }
        {
          RECREATE(lbits)(&zghz3135);
          CONVERT_OF(lbits, fbits)(&zghz3135, UINT64_C(0b00000), UINT64_C(5) , true);
          sailgen_SomezIbzK(&z2zE358, zghz3135);
        }
        goto finish_match_258;
      }
    case_260: ;
      {
        sailgen_NonezIbzK(&z2zE358, UNIT);
        goto finish_match_258;
      }
    case_259: ;
    finish_match_258: ;
      goto finish_match_255;
    }
  case_257: ;
    {
      sailgen_NonezIbzK(&z2zE358, UNIT);
      goto finish_match_255;
    }
  case_256: ;
  finish_match_255: ;
  }
  uint64_t z3zE241;
  {
    if (z2zE358.kind != Kind_zSomezIbzK) goto case_379;
    uint64_t zresult;
    zresult = CONVERT_OF(fbits, lbits)(z2zE358.variants.zSomezIbzK, true);
    z3zE241 = zresult;
    goto finish_match_261;
  }
case_379: ;
  {
    /* complete */
    struct zoptionzIbzK z2zE368;
    CREATE(zoptionzIbzK)(&z2zE368);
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
        bool z2zE367;
        {
          bool z2zE366;
          {
            bool z2zE365;
            {
              bool z2zE364;
              {
                bool z2zE363;
                {
                  bool z2zE362;
                  {
                    bool z2zE361;
                    {
                      bool z2zE360;
                      z2zE360 = sailgen_execution_mode_encdec_forwards_matches(zmapping1z3);
                      bool z3zE244;
                      if (z2zE360) {  z3zE244 = eq_bool(zuz338, false);  } else {  z3zE244 = false;  }
                      z2zE361 = z3zE244;
                    }
                    bool z3zE245;
                    if (z2zE361) {  z3zE245 = eq_bool(zuz337, false);  } else {  z3zE245 = false;  }
                    z2zE362 = z3zE245;
                  }
                  bool z3zE246;
                  if (z2zE362) {  z3zE246 = eq_bool(zuz336, false);  } else {  z3zE246 = false;  }
                  z2zE363 = z3zE246;
                }
                bool z3zE247;
                if (z2zE363) {  z3zE247 = eq_bool(zuz335, false);  } else {  z3zE247 = false;  }
                z2zE364 = z3zE247;
              }
              bool z3zE248;
              if (z2zE364) {  z3zE248 = eq_bool(zuz334, false);  } else {  z3zE248 = false;  }
              z2zE365 = z3zE248;
            }
            bool z3zE249;
            if (z2zE365) {  z3zE249 = eq_bool(zuz333, false);  } else {  z3zE249 = false;  }
            z2zE366 = z3zE249;
          }
          bool z3zE250;
          if (z2zE366) {  z3zE250 = eq_bool(zuz332, false);  } else {  z3zE250 = false;  }
          z2zE367 = z3zE250;
        }
        bool z3zE251;
        if (z2zE367) {  z3zE251 = eq_bool(zuz331, true);  } else {  z3zE251 = false;  }
        bool z3zE255;
        z3zE255 = z3zE251;
        if (!(z3zE255)) {  goto case_265;  }
        uint64_t z2zE359;
        z2zE359 = sailgen_execution_mode_encdec_forwards_infallible(zmapping1z3);
        {
          uint64_t z1zE29;
          z1zE29 = z2zE359;
          bool z3zE254;
          z3zE254 = (z1zE29 == UINT64_C(0b0));
          if (!(z3zE254)) {  goto case_268;  }
          {
            RECREATE(lbits)(&zghz3134);
            CONVERT_OF(lbits, fbits)(&zghz3134, UINT64_C(0b00001), UINT64_C(5) , true);
            sailgen_SomezIbzK(&z2zE368, zghz3134);
          }
          goto finish_match_266;
        }
      case_268: ;
        {
          sailgen_NonezIbzK(&z2zE368, UNIT);
          goto finish_match_266;
        }
      case_267: ;
      finish_match_266: ;
        goto finish_match_263;
      }
    case_265: ;
      {
        sailgen_NonezIbzK(&z2zE368, UNIT);
        goto finish_match_263;
      }
    case_264: ;
    finish_match_263: ;
    }
    uint64_t z3zE256;
    {
      if (z2zE368.kind != Kind_zSomezIbzK) goto case_378;
      uint64_t zuz339;
      zuz339 = CONVERT_OF(fbits, lbits)(z2zE368.variants.zSomezIbzK, true);
      z3zE256 = zuz339;
      goto finish_match_269;
    }
  case_378: ;
    {
      /* complete */
      struct zoptionzIbzK z2zE378;
      CREATE(zoptionzIbzK)(&z2zE378);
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
          bool z2zE377;
          {
            bool z2zE376;
            {
              bool z2zE375;
              {
                bool z2zE374;
                {
                  bool z2zE373;
                  {
                    bool z2zE372;
                    {
                      bool z2zE371;
                      {
                        bool z2zE370;
                        z2zE370 = sailgen_execution_mode_encdec_forwards_matches(zmapping2z3);
                        bool z3zE259;
                        if (z2zE370) {  z3zE259 = eq_bool(zuz347, false);  } else {  z3zE259 = false;  }
                        z2zE371 = z3zE259;
                      }
                      bool z3zE260;
                      if (z2zE371) {  z3zE260 = eq_bool(zuz346, false);  } else {  z3zE260 = false;  }
                      z2zE372 = z3zE260;
                    }
                    bool z3zE261;
                    if (z2zE372) {  z3zE261 = eq_bool(zuz345, false);  } else {  z3zE261 = false;  }
                    z2zE373 = z3zE261;
                  }
                  bool z3zE262;
                  if (z2zE373) {  z3zE262 = eq_bool(zuz344, false);  } else {  z3zE262 = false;  }
                  z2zE374 = z3zE262;
                }
                bool z3zE263;
                if (z2zE374) {  z3zE263 = eq_bool(zuz343, false);  } else {  z3zE263 = false;  }
                z2zE375 = z3zE263;
              }
              bool z3zE264;
              if (z2zE375) {  z3zE264 = eq_bool(zuz342, false);  } else {  z3zE264 = false;  }
              z2zE376 = z3zE264;
            }
            bool z3zE265;
            if (z2zE376) {  z3zE265 = eq_bool(zuz341, true);  } else {  z3zE265 = false;  }
            z2zE377 = z3zE265;
          }
          bool z3zE266;
          if (z2zE377) {  z3zE266 = eq_bool(zuz340, false);  } else {  z3zE266 = false;  }
          bool z3zE270;
          z3zE270 = z3zE266;
          if (!(z3zE270)) {  goto case_273;  }
          uint64_t z2zE369;
          z2zE369 = sailgen_execution_mode_encdec_forwards_infallible(zmapping2z3);
          {
            uint64_t z1zE28;
            z1zE28 = z2zE369;
            bool z3zE269;
            z3zE269 = (z1zE28 == UINT64_C(0b0));
            if (!(z3zE269)) {  goto case_276;  }
            {
              RECREATE(lbits)(&zghz3133);
              CONVERT_OF(lbits, fbits)(&zghz3133, UINT64_C(0b00100), UINT64_C(5) , true);
              sailgen_SomezIbzK(&z2zE378, zghz3133);
            }
            goto finish_match_274;
          }
        case_276: ;
          {
            sailgen_NonezIbzK(&z2zE378, UNIT);
            goto finish_match_274;
          }
        case_275: ;
        finish_match_274: ;
          goto finish_match_271;
        }
      case_273: ;
        {
          sailgen_NonezIbzK(&z2zE378, UNIT);
          goto finish_match_271;
        }
      case_272: ;
      finish_match_271: ;
      }
      uint64_t z3zE271;
      {
        if (z2zE378.kind != Kind_zSomezIbzK) goto case_377;
        uint64_t zuz348;
        zuz348 = CONVERT_OF(fbits, lbits)(z2zE378.variants.zSomezIbzK, true);
        z3zE271 = zuz348;
        goto finish_match_277;
      }
    case_377: ;
      {
        /* complete */
        struct zoptionzIbzK z2zE388;
        CREATE(zoptionzIbzK)(&z2zE388);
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
            bool z2zE387;
            {
              bool z2zE386;
              {
                bool z2zE385;
                {
                  bool z2zE384;
                  {
                    bool z2zE383;
                    {
                      bool z2zE382;
                      {
                        bool z2zE381;
                        {
                          bool z2zE380;
                          z2zE380 = sailgen_execution_mode_encdec_forwards_matches(zmapping3z3);
                          bool z3zE274;
                          if (z2zE380) {  z3zE274 = eq_bool(zuz356, false);  } else {  z3zE274 = false;  }
                          z2zE381 = z3zE274;
                        }
                        bool z3zE275;
                        if (z2zE381) {  z3zE275 = eq_bool(zuz355, false);  } else {  z3zE275 = false;  }
                        z2zE382 = z3zE275;
                      }
                      bool z3zE276;
                      if (z2zE382) {  z3zE276 = eq_bool(zuz354, false);  } else {  z3zE276 = false;  }
                      z2zE383 = z3zE276;
                    }
                    bool z3zE277;
                    if (z2zE383) {  z3zE277 = eq_bool(zuz353, false);  } else {  z3zE277 = false;  }
                    z2zE384 = z3zE277;
                  }
                  bool z3zE278;
                  if (z2zE384) {  z3zE278 = eq_bool(zuz352, false);  } else {  z3zE278 = false;  }
                  z2zE385 = z3zE278;
                }
                bool z3zE279;
                if (z2zE385) {  z3zE279 = eq_bool(zuz351, false);  } else {  z3zE279 = false;  }
                z2zE386 = z3zE279;
              }
              bool z3zE280;
              if (z2zE386) {  z3zE280 = eq_bool(zuz350, true);  } else {  z3zE280 = false;  }
              z2zE387 = z3zE280;
            }
            bool z3zE281;
            if (z2zE387) {  z3zE281 = eq_bool(zuz349, true);  } else {  z3zE281 = false;  }
            bool z3zE285;
            z3zE285 = z3zE281;
            if (!(z3zE285)) {  goto case_281;  }
            uint64_t z2zE379;
            z2zE379 = sailgen_execution_mode_encdec_forwards_infallible(zmapping3z3);
            {
              uint64_t z1zE27;
              z1zE27 = z2zE379;
              bool z3zE284;
              z3zE284 = (z1zE27 == UINT64_C(0b0));
              if (!(z3zE284)) {  goto case_284;  }
              {
                RECREATE(lbits)(&zghz3132);
                CONVERT_OF(lbits, fbits)(&zghz3132, UINT64_C(0b00101), UINT64_C(5) , true);
                sailgen_SomezIbzK(&z2zE388, zghz3132);
              }
              goto finish_match_282;
            }
          case_284: ;
            {
              sailgen_NonezIbzK(&z2zE388, UNIT);
              goto finish_match_282;
            }
          case_283: ;
          finish_match_282: ;
            goto finish_match_279;
          }
        case_281: ;
          {
            sailgen_NonezIbzK(&z2zE388, UNIT);
            goto finish_match_279;
          }
        case_280: ;
        finish_match_279: ;
        }
        uint64_t z3zE286;
        {
          if (z2zE388.kind != Kind_zSomezIbzK) goto case_376;
          uint64_t zuz357;
          zuz357 = CONVERT_OF(fbits, lbits)(z2zE388.variants.zSomezIbzK, true);
          z3zE286 = zuz357;
          goto finish_match_285;
        }
      case_376: ;
        {
          /* complete */
          struct zoptionzIbzK z2zE401;
          CREATE(zoptionzIbzK)(&z2zE401);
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
              bool z2zE400;
              {
                bool z2zE399;
                {
                  bool z2zE398;
                  {
                    bool z2zE397;
                    {
                      bool z2zE396;
                      {
                        bool z2zE395;
                        {
                          bool z2zE394;
                          {
                            bool z2zE393;
                            z2zE393 = sailgen_execution_mode_encdec_forwards_matches(zmapping4z3);
                            bool z3zE289;
                            if (z2zE393) {  z3zE289 = eq_bool(zuz365, true);  } else {  z3zE289 = false;  }
                            z2zE394 = z3zE289;
                          }
                          bool z3zE290;
                          if (z2zE394) {  z3zE290 = eq_bool(zuz364, true);  } else {  z3zE290 = false;  }
                          z2zE395 = z3zE290;
                        }
                        bool z3zE291;
                        if (z2zE395) {  z3zE291 = eq_bool(zuz363, true);  } else {  z3zE291 = false;  }
                        z2zE396 = z3zE291;
                      }
                      bool z3zE292;
                      if (z2zE396) {  z3zE292 = eq_bool(zuz362, true);  } else {  z3zE292 = false;  }
                      z2zE397 = z3zE292;
                    }
                    bool z3zE293;
                    if (z2zE397) {  z3zE293 = eq_bool(zuz361, true);  } else {  z3zE293 = false;  }
                    z2zE398 = z3zE293;
                  }
                  bool z3zE294;
                  if (z2zE398) {  z3zE294 = eq_bool(zuz360, true);  } else {  z3zE294 = false;  }
                  z2zE399 = z3zE294;
                }
                bool z3zE295;
                if (z2zE399) {  z3zE295 = eq_bool(zuz359, true);  } else {  z3zE295 = false;  }
                z2zE400 = z3zE295;
              }
              bool z3zE296;
              if (z2zE400) {  z3zE296 = eq_bool(zuz358, true);  } else {  z3zE296 = false;  }
              bool z3zE300;
              z3zE300 = z3zE296;
              if (!(z3zE300)) {  goto case_289;  }
              uint64_t z2zE389;
              z2zE389 = sailgen_execution_mode_encdec_forwards_infallible(zmapping4z3);
              {
                uint64_t zm;
                zm = z2zE389;
                uint64_t z2zE392;
                {
                  uint64_t z2zE391;
                  {
                    uint64_t z2zE390;
                    z2zE390 = zm;
                    z2zE391 = (UINT64_C(0b00) << 1) | z2zE390;
                  }
                  z2zE392 = (UINT64_C(0b01) << 3) | z2zE391;
                }
                {
                  RECREATE(lbits)(&zghz3131);
                  CONVERT_OF(lbits, fbits)(&zghz3131, z2zE392, UINT64_C(5) , true);
                  sailgen_SomezIbzK(&z2zE401, zghz3131);
                }
                goto finish_match_290;
              }
            case_292: ;
              {
                sailgen_NonezIbzK(&z2zE401, UNIT);
                goto finish_match_290;
              }
            case_291: ;
            finish_match_290: ;
              goto finish_match_287;
            }
          case_289: ;
            {
              sailgen_NonezIbzK(&z2zE401, UNIT);
              goto finish_match_287;
            }
          case_288: ;
          finish_match_287: ;
          }
          uint64_t z3zE301;
          {
            if (z2zE401.kind != Kind_zSomezIbzK) goto case_375;
            uint64_t zuz366;
            zuz366 = CONVERT_OF(fbits, lbits)(z2zE401.variants.zSomezIbzK, true);
            z3zE301 = zuz366;
            goto finish_match_293;
          }
        case_375: ;
          {
            /* complete */
            struct zoptionzIbzK z2zE414;
            CREATE(zoptionzIbzK)(&z2zE414);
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
                bool z2zE413;
                {
                  bool z2zE412;
                  {
                    bool z2zE411;
                    {
                      bool z2zE410;
                      {
                        bool z2zE409;
                        {
                          bool z2zE408;
                          {
                            bool z2zE407;
                            {
                              bool z2zE406;
                              z2zE406 = sailgen_execution_mode_encdec_forwards_matches(zmapping5z3);
                              bool z3zE304;
                              if (z2zE406) {  z3zE304 = eq_bool(zuz374, false);  } else {  z3zE304 = false;  }
                              z2zE407 = z3zE304;
                            }
                            bool z3zE305;
                            if (z2zE407) {  z3zE305 = eq_bool(zuz373, true);  } else {  z3zE305 = false;  }
                            z2zE408 = z3zE305;
                          }
                          bool z3zE306;
                          if (z2zE408) {  z3zE306 = eq_bool(zuz372, true);  } else {  z3zE306 = false;  }
                          z2zE409 = z3zE306;
                        }
                        bool z3zE307;
                        if (z2zE409) {  z3zE307 = eq_bool(zuz371, true);  } else {  z3zE307 = false;  }
                        z2zE410 = z3zE307;
                      }
                      bool z3zE308;
                      if (z2zE410) {  z3zE308 = eq_bool(zuz370, true);  } else {  z3zE308 = false;  }
                      z2zE411 = z3zE308;
                    }
                    bool z3zE309;
                    if (z2zE411) {  z3zE309 = eq_bool(zuz369, true);  } else {  z3zE309 = false;  }
                    z2zE412 = z3zE309;
                  }
                  bool z3zE310;
                  if (z2zE412) {  z3zE310 = eq_bool(zuz368, false);  } else {  z3zE310 = false;  }
                  z2zE413 = z3zE310;
                }
                bool z3zE311;
                if (z2zE413) {  z3zE311 = eq_bool(zuz367, true);  } else {  z3zE311 = false;  }
                bool z3zE315;
                z3zE315 = z3zE311;
                if (!(z3zE315)) {  goto case_297;  }
                uint64_t z2zE402;
                z2zE402 = sailgen_execution_mode_encdec_forwards_infallible(zmapping5z3);
                {
                  uint64_t zuz375;
                  zuz375 = z2zE402;
                  uint64_t z2zE405;
                  {
                    uint64_t z2zE404;
                    {
                      uint64_t z2zE403;
                      z2zE403 = zuz375;
                      z2zE404 = (UINT64_C(0b01) << 1) | z2zE403;
                    }
                    z2zE405 = (UINT64_C(0b01) << 3) | z2zE404;
                  }
                  {
                    RECREATE(lbits)(&zghz3130);
                    CONVERT_OF(lbits, fbits)(&zghz3130, z2zE405, UINT64_C(5) , true);
                    sailgen_SomezIbzK(&z2zE414, zghz3130);
                  }
                  goto finish_match_298;
                }
              case_300: ;
                {
                  sailgen_NonezIbzK(&z2zE414, UNIT);
                  goto finish_match_298;
                }
              case_299: ;
              finish_match_298: ;
                goto finish_match_295;
              }
            case_297: ;
              {
                sailgen_NonezIbzK(&z2zE414, UNIT);
                goto finish_match_295;
              }
            case_296: ;
            finish_match_295: ;
            }
            uint64_t z3zE316;
            {
              if (z2zE414.kind != Kind_zSomezIbzK) goto case_374;
              uint64_t zuz376;
              zuz376 = CONVERT_OF(fbits, lbits)(z2zE414.variants.zSomezIbzK, true);
              z3zE316 = zuz376;
              goto finish_match_301;
            }
          case_374: ;
            {
              /* complete */
              struct zoptionzIbzK z2zE427;
              CREATE(zoptionzIbzK)(&z2zE427);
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
                  bool z2zE426;
                  {
                    bool z2zE425;
                    {
                      bool z2zE424;
                      {
                        bool z2zE423;
                        {
                          bool z2zE422;
                          {
                            bool z2zE421;
                            {
                              bool z2zE420;
                              {
                                bool z2zE419;
                                z2zE419 = sailgen_execution_mode_encdec_forwards_matches(zmapping6z3);
                                bool z3zE319;
                                if (z2zE419) {  z3zE319 = eq_bool(zuz384, false);  } else {  z3zE319 = false;  }
                                z2zE420 = z3zE319;
                              }
                              bool z3zE320;
                              if (z2zE420) {  z3zE320 = eq_bool(zuz383, true);  } else {  z3zE320 = false;  }
                              z2zE421 = z3zE320;
                            }
                            bool z3zE321;
                            if (z2zE421) {  z3zE321 = eq_bool(zuz382, true);  } else {  z3zE321 = false;  }
                            z2zE422 = z3zE321;
                          }
                          bool z3zE322;
                          if (z2zE422) {  z3zE322 = eq_bool(zuz381, true);  } else {  z3zE322 = false;  }
                          z2zE423 = z3zE322;
                        }
                        bool z3zE323;
                        if (z2zE423) {  z3zE323 = eq_bool(zuz380, true);  } else {  z3zE323 = false;  }
                        z2zE424 = z3zE323;
                      }
                      bool z3zE324;
                      if (z2zE424) {  z3zE324 = eq_bool(zuz379, true);  } else {  z3zE324 = false;  }
                      z2zE425 = z3zE324;
                    }
                    bool z3zE325;
                    if (z2zE425) {  z3zE325 = eq_bool(zuz378, true);  } else {  z3zE325 = false;  }
                    z2zE426 = z3zE325;
                  }
                  bool z3zE326;
                  if (z2zE426) {  z3zE326 = eq_bool(zuz377, true);  } else {  z3zE326 = false;  }
                  bool z3zE330;
                  z3zE330 = z3zE326;
                  if (!(z3zE330)) {  goto case_305;  }
                  uint64_t z2zE415;
                  z2zE415 = sailgen_execution_mode_encdec_forwards_infallible(zmapping6z3);
                  {
                    uint64_t zuz385;
                    zuz385 = z2zE415;
                    uint64_t z2zE418;
                    {
                      uint64_t z2zE417;
                      {
                        uint64_t z2zE416;
                        z2zE416 = zuz385;
                        z2zE417 = (UINT64_C(0b10) << 1) | z2zE416;
                      }
                      z2zE418 = (UINT64_C(0b01) << 3) | z2zE417;
                    }
                    {
                      RECREATE(lbits)(&zghz3129);
                      CONVERT_OF(lbits, fbits)(&zghz3129, z2zE418, UINT64_C(5) , true);
                      sailgen_SomezIbzK(&z2zE427, zghz3129);
                    }
                    goto finish_match_306;
                  }
                case_308: ;
                  {
                    sailgen_NonezIbzK(&z2zE427, UNIT);
                    goto finish_match_306;
                  }
                case_307: ;
                finish_match_306: ;
                  goto finish_match_303;
                }
              case_305: ;
                {
                  sailgen_NonezIbzK(&z2zE427, UNIT);
                  goto finish_match_303;
                }
              case_304: ;
              finish_match_303: ;
              }
              uint64_t z3zE331;
              {
                if (z2zE427.kind != Kind_zSomezIbzK) goto case_373;
                uint64_t zuz386;
                zuz386 = CONVERT_OF(fbits, lbits)(z2zE427.variants.zSomezIbzK, true);
                z3zE331 = zuz386;
                goto finish_match_309;
              }
            case_373: ;
              {
                /* complete */
                struct zoptionzIbzK z2zE440;
                CREATE(zoptionzIbzK)(&z2zE440);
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
                    bool z2zE439;
                    {
                      bool z2zE438;
                      {
                        bool z2zE437;
                        {
                          bool z2zE436;
                          {
                            bool z2zE435;
                            {
                              bool z2zE434;
                              {
                                bool z2zE433;
                                {
                                  bool z2zE432;
                                  z2zE432 = sailgen_execution_mode_encdec_forwards_matches(zmapping7z3);
                                  bool z3zE334;
                                  if (z2zE432) {  z3zE334 = eq_bool(zuz394, false);  } else {  z3zE334 = false;  }
                                  z2zE433 = z3zE334;
                                }
                                bool z3zE335;
                                if (z2zE433) {  z3zE335 = eq_bool(zuz393, true);  } else {  z3zE335 = false;  }
                                z2zE434 = z3zE335;
                              }
                              bool z3zE336;
                              if (z2zE434) {  z3zE336 = eq_bool(zuz392, false);  } else {  z3zE336 = false;  }
                              z2zE435 = z3zE336;
                            }
                            bool z3zE337;
                            if (z2zE435) {  z3zE337 = eq_bool(zuz391, false);  } else {  z3zE337 = false;  }
                            z2zE436 = z3zE337;
                          }
                          bool z3zE338;
                          if (z2zE436) {  z3zE338 = eq_bool(zuz390, false);  } else {  z3zE338 = false;  }
                          z2zE437 = z3zE338;
                        }
                        bool z3zE339;
                        if (z2zE437) {  z3zE339 = eq_bool(zuz389, false);  } else {  z3zE339 = false;  }
                        z2zE438 = z3zE339;
                      }
                      bool z3zE340;
                      if (z2zE438) {  z3zE340 = eq_bool(zuz388, true);  } else {  z3zE340 = false;  }
                      z2zE439 = z3zE340;
                    }
                    bool z3zE341;
                    if (z2zE439) {  z3zE341 = eq_bool(zuz387, true);  } else {  z3zE341 = false;  }
                    bool z3zE345;
                    z3zE345 = z3zE341;
                    if (!(z3zE345)) {  goto case_313;  }
                    uint64_t z2zE428;
                    z2zE428 = sailgen_execution_mode_encdec_forwards_infallible(zmapping7z3);
                    {
                      uint64_t zuz395;
                      zuz395 = z2zE428;
                      uint64_t z2zE431;
                      {
                        uint64_t z2zE430;
                        {
                          uint64_t z2zE429;
                          z2zE429 = zuz395;
                          z2zE430 = (UINT64_C(0b11) << 1) | z2zE429;
                        }
                        z2zE431 = (UINT64_C(0b01) << 3) | z2zE430;
                      }
                      {
                        RECREATE(lbits)(&zghz3128);
                        CONVERT_OF(lbits, fbits)(&zghz3128, z2zE431, UINT64_C(5) , true);
                        sailgen_SomezIbzK(&z2zE440, zghz3128);
                      }
                      goto finish_match_314;
                    }
                  case_316: ;
                    {
                      sailgen_NonezIbzK(&z2zE440, UNIT);
                      goto finish_match_314;
                    }
                  case_315: ;
                  finish_match_314: ;
                    goto finish_match_311;
                  }
                case_313: ;
                  {
                    sailgen_NonezIbzK(&z2zE440, UNIT);
                    goto finish_match_311;
                  }
                case_312: ;
                finish_match_311: ;
                }
                uint64_t z3zE346;
                {
                  if (z2zE440.kind != Kind_zSomezIbzK) goto case_372;
                  uint64_t zuz396;
                  zuz396 = CONVERT_OF(fbits, lbits)(z2zE440.variants.zSomezIbzK, true);
                  z3zE346 = zuz396;
                  goto finish_match_317;
                }
              case_372: ;
                {
                  /* complete */
                  struct zoptionzIbzK z2zE450;
                  CREATE(zoptionzIbzK)(&z2zE450);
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
                      bool z2zE449;
                      {
                        bool z2zE448;
                        {
                          bool z2zE447;
                          {
                            bool z2zE446;
                            {
                              bool z2zE445;
                              {
                                bool z2zE444;
                                {
                                  bool z2zE443;
                                  {
                                    bool z2zE442;
                                    z2zE442 = sailgen_execution_mode_encdec_forwards_matches(zmapping8z3);
                                    bool z3zE349;
                                    if (z2zE442) {  z3zE349 = eq_bool(zuz3104, false);  } else {  z3zE349 = false;  }
                                    z2zE443 = z3zE349;
                                  }
                                  bool z3zE350;
                                  if (z2zE443) {  z3zE350 = eq_bool(zuz3103, false);  } else {  z3zE350 = false;  }
                                  z2zE444 = z3zE350;
                                }
                                bool z3zE351;
                                if (z2zE444) {  z3zE351 = eq_bool(zuz3102, false);  } else {  z3zE351 = false;  }
                                z2zE445 = z3zE351;
                              }
                              bool z3zE352;
                              if (z2zE445) {  z3zE352 = eq_bool(zuz3101, false);  } else {  z3zE352 = false;  }
                              z2zE446 = z3zE352;
                            }
                            bool z3zE353;
                            if (z2zE446) {  z3zE353 = eq_bool(zuz3100, false);  } else {  z3zE353 = false;  }
                            z2zE447 = z3zE353;
                          }
                          bool z3zE354;
                          if (z2zE447) {  z3zE354 = eq_bool(zuz399, true);  } else {  z3zE354 = false;  }
                          z2zE448 = z3zE354;
                        }
                        bool z3zE355;
                        if (z2zE448) {  z3zE355 = eq_bool(zuz398, false);  } else {  z3zE355 = false;  }
                        z2zE449 = z3zE355;
                      }
                      bool z3zE356;
                      if (z2zE449) {  z3zE356 = eq_bool(zuz397, true);  } else {  z3zE356 = false;  }
                      bool z3zE360;
                      z3zE360 = z3zE356;
                      if (!(z3zE360)) {  goto case_321;  }
                      uint64_t z2zE441;
                      z2zE441 = sailgen_execution_mode_encdec_forwards_infallible(zmapping8z3);
                      {
                        uint64_t z1zE26;
                        z1zE26 = z2zE441;
                        bool z3zE359;
                        z3zE359 = (z1zE26 == UINT64_C(0b0));
                        if (!(z3zE359)) {  goto case_324;  }
                        {
                          RECREATE(lbits)(&zghz3127);
                          CONVERT_OF(lbits, fbits)(&zghz3127, UINT64_C(0b10011), UINT64_C(5) , true);
                          sailgen_SomezIbzK(&z2zE450, zghz3127);
                        }
                        goto finish_match_322;
                      }
                    case_324: ;
                      {
                        sailgen_NonezIbzK(&z2zE450, UNIT);
                        goto finish_match_322;
                      }
                    case_323: ;
                    finish_match_322: ;
                      goto finish_match_319;
                    }
                  case_321: ;
                    {
                      sailgen_NonezIbzK(&z2zE450, UNIT);
                      goto finish_match_319;
                    }
                  case_320: ;
                  finish_match_319: ;
                  }
                  uint64_t z3zE361;
                  {
                    if (z2zE450.kind != Kind_zSomezIbzK) goto case_371;
                    uint64_t zuz3105;
                    zuz3105 = CONVERT_OF(fbits, lbits)(z2zE450.variants.zSomezIbzK, true);
                    z3zE361 = zuz3105;
                    goto finish_match_325;
                  }
                case_371: ;
                  {
                    /* complete */
                    struct zoptionzIbzK z2zE460;
                    CREATE(zoptionzIbzK)(&z2zE460);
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
                        bool z2zE459;
                        {
                          bool z2zE458;
                          {
                            bool z2zE457;
                            {
                              bool z2zE456;
                              {
                                bool z2zE455;
                                {
                                  bool z2zE454;
                                  {
                                    bool z2zE453;
                                    {
                                      bool z2zE452;
                                      z2zE452 = sailgen_execution_mode_encdec_forwards_matches(zmapping9z3);
                                      bool z3zE364;
                                      if (z2zE452) {  z3zE364 = eq_bool(zuz3113, false);  } else {  z3zE364 = false;  }
                                      z2zE453 = z3zE364;
                                    }
                                    bool z3zE365;
                                    if (z2zE453) {  z3zE365 = eq_bool(zuz3112, false);  } else {  z3zE365 = false;  }
                                    z2zE454 = z3zE365;
                                  }
                                  bool z3zE366;
                                  if (z2zE454) {  z3zE366 = eq_bool(zuz3111, true);  } else {  z3zE366 = false;  }
                                  z2zE455 = z3zE366;
                                }
                                bool z3zE367;
                                if (z2zE455) {  z3zE367 = eq_bool(zuz3110, false);  } else {  z3zE367 = false;  }
                                z2zE456 = z3zE367;
                              }
                              bool z3zE368;
                              if (z2zE456) {  z3zE368 = eq_bool(zuz3109, true);  } else {  z3zE368 = false;  }
                              z2zE457 = z3zE368;
                            }
                            bool z3zE369;
                            if (z2zE457) {  z3zE369 = eq_bool(zuz3108, true);  } else {  z3zE369 = false;  }
                            z2zE458 = z3zE369;
                          }
                          bool z3zE370;
                          if (z2zE458) {  z3zE370 = eq_bool(zuz3107, true);  } else {  z3zE370 = false;  }
                          z2zE459 = z3zE370;
                        }
                        bool z3zE371;
                        if (z2zE459) {  z3zE371 = eq_bool(zuz3106, true);  } else {  z3zE371 = false;  }
                        bool z3zE375;
                        z3zE375 = z3zE371;
                        if (!(z3zE375)) {  goto case_329;  }
                        uint64_t z2zE451;
                        z2zE451 = sailgen_execution_mode_encdec_forwards_infallible(zmapping9z3);
                        {
                          uint64_t z1zE25;
                          z1zE25 = z2zE451;
                          bool z3zE374;
                          z3zE374 = (z1zE25 == UINT64_C(0b0));
                          if (!(z3zE374)) {  goto case_332;  }
                          {
                            RECREATE(lbits)(&zghz3126);
                            CONVERT_OF(lbits, fbits)(&zghz3126, UINT64_C(0b10110), UINT64_C(5) , true);
                            sailgen_SomezIbzK(&z2zE460, zghz3126);
                          }
                          goto finish_match_330;
                        }
                      case_332: ;
                        {
                          sailgen_NonezIbzK(&z2zE460, UNIT);
                          goto finish_match_330;
                        }
                      case_331: ;
                      finish_match_330: ;
                        goto finish_match_327;
                      }
                    case_329: ;
                      {
                        sailgen_NonezIbzK(&z2zE460, UNIT);
                        goto finish_match_327;
                      }
                    case_328: ;
                    finish_match_327: ;
                    }
                    uint64_t z3zE376;
                    {
                      if (z2zE460.kind != Kind_zSomezIbzK) goto case_370;
                      uint64_t zuz3114;
                      zuz3114 = CONVERT_OF(fbits, lbits)(z2zE460.variants.zSomezIbzK, true);
                      z3zE376 = zuz3114;
                      goto finish_match_333;
                    }
                  case_370: ;
                    {
                      /* complete */
                      struct zoptionzIbzK z2zE470;
                      CREATE(zoptionzIbzK)(&z2zE470);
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
                          bool z2zE469;
                          {
                            bool z2zE468;
                            {
                              bool z2zE467;
                              {
                                bool z2zE466;
                                {
                                  bool z2zE465;
                                  {
                                    bool z2zE464;
                                    {
                                      bool z2zE463;
                                      {
                                        bool z2zE462;
                                        z2zE462 = sailgen_execution_mode_encdec_forwards_matches(zmapping10z3);
                                        bool z3zE379;
                                        if (z2zE462) {  z3zE379 = eq_bool(zuz3122, false);  } else {
                                          z3zE379 = false;
                                        }
                                        z2zE463 = z3zE379;
                                      }
                                      bool z3zE380;
                                      if (z2zE463) {  z3zE380 = eq_bool(zuz3121, false);  } else {  z3zE380 = false;  }
                                      z2zE464 = z3zE380;
                                    }
                                    bool z3zE381;
                                    if (z2zE464) {  z3zE381 = eq_bool(zuz3120, false);  } else {  z3zE381 = false;  }
                                    z2zE465 = z3zE381;
                                  }
                                  bool z3zE382;
                                  if (z2zE465) {  z3zE382 = eq_bool(zuz3119, false);  } else {  z3zE382 = false;  }
                                  z2zE466 = z3zE382;
                                }
                                bool z3zE383;
                                if (z2zE466) {  z3zE383 = eq_bool(zuz3118, true);  } else {  z3zE383 = false;  }
                                z2zE467 = z3zE383;
                              }
                              bool z3zE384;
                              if (z2zE467) {  z3zE384 = eq_bool(zuz3117, true);  } else {  z3zE384 = false;  }
                              z2zE468 = z3zE384;
                            }
                            bool z3zE385;
                            if (z2zE468) {  z3zE385 = eq_bool(zuz3116, true);  } else {  z3zE385 = false;  }
                            z2zE469 = z3zE385;
                          }
                          bool z3zE386;
                          if (z2zE469) {  z3zE386 = eq_bool(zuz3115, true);  } else {  z3zE386 = false;  }
                          bool z3zE390;
                          z3zE390 = z3zE386;
                          if (!(z3zE390)) {  goto case_337;  }
                          uint64_t z2zE461;
                          z2zE461 = sailgen_execution_mode_encdec_forwards_infallible(zmapping10z3);
                          {
                            uint64_t z1zE24;
                            z1zE24 = z2zE461;
                            bool z3zE389;
                            z3zE389 = (z1zE24 == UINT64_C(0b0));
                            if (!(z3zE389)) {  goto case_340;  }
                            {
                              RECREATE(lbits)(&zghz3125);
                              CONVERT_OF(lbits, fbits)(&zghz3125, UINT64_C(0b10111), UINT64_C(5) , true);
                              sailgen_SomezIbzK(&z2zE470, zghz3125);
                            }
                            goto finish_match_338;
                          }
                        case_340: ;
                          {
                            sailgen_NonezIbzK(&z2zE470, UNIT);
                            goto finish_match_338;
                          }
                        case_339: ;
                        finish_match_338: ;
                          goto finish_match_335;
                        }
                      case_337: ;
                        {
                          sailgen_NonezIbzK(&z2zE470, UNIT);
                          goto finish_match_335;
                        }
                      case_336: ;
                      finish_match_335: ;
                      }
                      uint64_t z3zE391;
                      {
                        if (z2zE470.kind != Kind_zSomezIbzK) goto case_369;
                        uint64_t zuz3123;
                        zuz3123 = CONVERT_OF(fbits, lbits)(z2zE470.variants.zSomezIbzK, true);
                        z3zE391 = zuz3123;
                        goto finish_match_341;
                      }
                    case_369: ;
                      {
                        /* complete */
                        struct zoptionzIbzK z2zE480;
                        CREATE(zoptionzIbzK)(&z2zE480);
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
                            bool z2zE479;
                            {
                              bool z2zE478;
                              {
                                bool z2zE477;
                                {
                                  bool z2zE476;
                                  {
                                    bool z2zE475;
                                    {
                                      bool z2zE474;
                                      {
                                        bool z2zE473;
                                        {
                                          bool z2zE472;
                                          z2zE472 = sailgen_execution_mode_encdec_forwards_matches(zmapping11z3);
                                          bool z3zE394;
                                          if (z2zE472) {  z3zE394 = eq_bool(zuz3131, false);  } else {
                                            z3zE394 = false;
                                          }
                                          z2zE473 = z3zE394;
                                        }
                                        bool z3zE395;
                                        if (z2zE473) {  z3zE395 = eq_bool(zuz3130, false);  } else {
                                          z3zE395 = false;
                                        }
                                        z2zE474 = z3zE395;
                                      }
                                      bool z3zE396;
                                      if (z2zE474) {  z3zE396 = eq_bool(zuz3129, false);  } else {  z3zE396 = false;  }
                                      z2zE475 = z3zE396;
                                    }
                                    bool z3zE397;
                                    if (z2zE475) {  z3zE397 = eq_bool(zuz3128, true);  } else {  z3zE397 = false;  }
                                    z2zE476 = z3zE397;
                                  }
                                  bool z3zE398;
                                  if (z2zE476) {  z3zE398 = eq_bool(zuz3127, true);  } else {  z3zE398 = false;  }
                                  z2zE477 = z3zE398;
                                }
                                bool z3zE399;
                                if (z2zE477) {  z3zE399 = eq_bool(zuz3126, true);  } else {  z3zE399 = false;  }
                                z2zE478 = z3zE399;
                              }
                              bool z3zE400;
                              if (z2zE478) {  z3zE400 = eq_bool(zuz3125, false);  } else {  z3zE400 = false;  }
                              z2zE479 = z3zE400;
                            }
                            bool z3zE401;
                            if (z2zE479) {  z3zE401 = eq_bool(zuz3124, true);  } else {  z3zE401 = false;  }
                            bool z3zE405;
                            z3zE405 = z3zE401;
                            if (!(z3zE405)) {  goto case_345;  }
                            uint64_t z2zE471;
                            z2zE471 = sailgen_execution_mode_encdec_forwards_infallible(zmapping11z3);
                            {
                              uint64_t z1zE23;
                              z1zE23 = z2zE471;
                              bool z3zE404;
                              z3zE404 = (z1zE23 == UINT64_C(0b0));
                              if (!(z3zE404)) {  goto case_348;  }
                              {
                                RECREATE(lbits)(&zghz3124);
                                CONVERT_OF(lbits, fbits)(&zghz3124, UINT64_C(0b11011), UINT64_C(5) , true);
                                sailgen_SomezIbzK(&z2zE480, zghz3124);
                              }
                              goto finish_match_346;
                            }
                          case_348: ;
                            {
                              sailgen_NonezIbzK(&z2zE480, UNIT);
                              goto finish_match_346;
                            }
                          case_347: ;
                          finish_match_346: ;
                            goto finish_match_343;
                          }
                        case_345: ;
                          {
                            sailgen_NonezIbzK(&z2zE480, UNIT);
                            goto finish_match_343;
                          }
                        case_344: ;
                        finish_match_343: ;
                        }
                        uint64_t z3zE406;
                        {
                          if (z2zE480.kind != Kind_zSomezIbzK) goto case_368;
                          uint64_t zuz3132;
                          zuz3132 = CONVERT_OF(fbits, lbits)(z2zE480.variants.zSomezIbzK, true);
                          z3zE406 = zuz3132;
                          goto finish_match_349;
                        }
                      case_368: ;
                        {
                          /* complete */
                          struct zoptionzIbzK z2zE490;
                          CREATE(zoptionzIbzK)(&z2zE490);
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
                              bool z2zE489;
                              {
                                bool z2zE488;
                                {
                                  bool z2zE487;
                                  {
                                    bool z2zE486;
                                    {
                                      bool z2zE485;
                                      {
                                        bool z2zE484;
                                        {
                                          bool z2zE483;
                                          {
                                            bool z2zE482;
                                            z2zE482 = sailgen_execution_mode_encdec_forwards_matches(zmapping12z3);
                                            bool z3zE409;
                                            if (z2zE482) {  z3zE409 = eq_bool(zuz3140, false);  } else {
                                              z3zE409 = false;
                                            }
                                            z2zE483 = z3zE409;
                                          }
                                          bool z3zE410;
                                          if (z2zE483) {  z3zE410 = eq_bool(zuz3139, false);  } else {
                                            z3zE410 = false;
                                          }
                                          z2zE484 = z3zE410;
                                        }
                                        bool z3zE411;
                                        if (z2zE484) {  z3zE411 = eq_bool(zuz3138, true);  } else {  z3zE411 = false;  }
                                        z2zE485 = z3zE411;
                                      }
                                      bool z3zE412;
                                      if (z2zE485) {  z3zE412 = eq_bool(zuz3137, true);  } else {  z3zE412 = false;  }
                                      z2zE486 = z3zE412;
                                    }
                                    bool z3zE413;
                                    if (z2zE486) {  z3zE413 = eq_bool(zuz3136, true);  } else {  z3zE413 = false;  }
                                    z2zE487 = z3zE413;
                                  }
                                  bool z3zE414;
                                  if (z2zE487) {  z3zE414 = eq_bool(zuz3135, true);  } else {  z3zE414 = false;  }
                                  z2zE488 = z3zE414;
                                }
                                bool z3zE415;
                                if (z2zE488) {  z3zE415 = eq_bool(zuz3134, true);  } else {  z3zE415 = false;  }
                                z2zE489 = z3zE415;
                              }
                              bool z3zE416;
                              if (z2zE489) {  z3zE416 = eq_bool(zuz3133, true);  } else {  z3zE416 = false;  }
                              bool z3zE420;
                              z3zE420 = z3zE416;
                              if (!(z3zE420)) {  goto case_353;  }
                              uint64_t z2zE481;
                              z2zE481 = sailgen_execution_mode_encdec_forwards_infallible(zmapping12z3);
                              {
                                uint64_t z1zE22;
                                z1zE22 = z2zE481;
                                bool z3zE419;
                                z3zE419 = (z1zE22 == UINT64_C(0b0));
                                if (!(z3zE419)) {  goto case_356;  }
                                {
                                  RECREATE(lbits)(&zghz3123);
                                  CONVERT_OF(lbits, fbits)(&zghz3123, UINT64_C(0b11110), UINT64_C(5) , true);
                                  sailgen_SomezIbzK(&z2zE490, zghz3123);
                                }
                                goto finish_match_354;
                              }
                            case_356: ;
                              {
                                sailgen_NonezIbzK(&z2zE490, UNIT);
                                goto finish_match_354;
                              }
                            case_355: ;
                            finish_match_354: ;
                              goto finish_match_351;
                            }
                          case_353: ;
                            {
                              sailgen_NonezIbzK(&z2zE490, UNIT);
                              goto finish_match_351;
                            }
                          case_352: ;
                          finish_match_351: ;
                          }
                          uint64_t z3zE421;
                          {
                            if (z2zE490.kind != Kind_zSomezIbzK) goto case_367;
                            uint64_t zuz3141;
                            zuz3141 = CONVERT_OF(fbits, lbits)(z2zE490.variants.zSomezIbzK, true);
                            z3zE421 = zuz3141;
                            goto finish_match_357;
                          }
                        case_367: ;
                          {
                            /* complete */
                            struct zoptionzIbzK z2zE500;
                            CREATE(zoptionzIbzK)(&z2zE500);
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
                                bool z2zE499;
                                {
                                  bool z2zE498;
                                  {
                                    bool z2zE497;
                                    {
                                      bool z2zE496;
                                      {
                                        bool z2zE495;
                                        {
                                          bool z2zE494;
                                          {
                                            bool z2zE493;
                                            {
                                              bool z2zE492;
                                              z2zE492 = sailgen_execution_mode_encdec_forwards_matches(zmapping13z3);
                                              bool z3zE424;
                                              if (z2zE492) {  z3zE424 = eq_bool(zuz3149, false);  } else {
                                                z3zE424 = false;
                                              }
                                              z2zE493 = z3zE424;
                                            }
                                            bool z3zE425;
                                            if (z2zE493) {  z3zE425 = eq_bool(zuz3148, false);  } else {
                                              z3zE425 = false;
                                            }
                                            z2zE494 = z3zE425;
                                          }
                                          bool z3zE426;
                                          if (z2zE494) {  z3zE426 = eq_bool(zuz3147, false);  } else {
                                            z3zE426 = false;
                                          }
                                          z2zE495 = z3zE426;
                                        }
                                        bool z3zE427;
                                        if (z2zE495) {  z3zE427 = eq_bool(zuz3146, true);  } else {  z3zE427 = false;  }
                                        z2zE496 = z3zE427;
                                      }
                                      bool z3zE428;
                                      if (z2zE496) {  z3zE428 = eq_bool(zuz3145, true);  } else {  z3zE428 = false;  }
                                      z2zE497 = z3zE428;
                                    }
                                    bool z3zE429;
                                    if (z2zE497) {  z3zE429 = eq_bool(zuz3144, true);  } else {  z3zE429 = false;  }
                                    z2zE498 = z3zE429;
                                  }
                                  bool z3zE430;
                                  if (z2zE498) {  z3zE430 = eq_bool(zuz3143, true);  } else {  z3zE430 = false;  }
                                  z2zE499 = z3zE430;
                                }
                                bool z3zE431;
                                if (z2zE499) {  z3zE431 = eq_bool(zuz3142, true);  } else {  z3zE431 = false;  }
                                bool z3zE435;
                                z3zE435 = z3zE431;
                                if (!(z3zE435)) {  goto case_361;  }
                                uint64_t z2zE491;
                                z2zE491 = sailgen_execution_mode_encdec_forwards_infallible(zmapping13z3);
                                {
                                  uint64_t z1zE21;
                                  z1zE21 = z2zE491;
                                  bool z3zE434;
                                  z3zE434 = (z1zE21 == UINT64_C(0b0));
                                  if (!(z3zE434)) {  goto case_364;  }
                                  {
                                    RECREATE(lbits)(&zghz3122);
                                    CONVERT_OF(lbits, fbits)(&zghz3122, UINT64_C(0b11111), UINT64_C(5) , true);
                                    sailgen_SomezIbzK(&z2zE500, zghz3122);
                                  }
                                  goto finish_match_362;
                                }
                              case_364: ;
                                {
                                  sailgen_NonezIbzK(&z2zE500, UNIT);
                                  goto finish_match_362;
                                }
                              case_363: ;
                              finish_match_362: ;
                                goto finish_match_359;
                              }
                            case_361: ;
                              {
                                sailgen_NonezIbzK(&z2zE500, UNIT);
                                goto finish_match_359;
                              }
                            case_360: ;
                            finish_match_359: ;
                            }
                            uint64_t z3zE436;
                            {
                              if (z2zE500.kind != Kind_zSomezIbzK) goto case_366;
                              uint64_t zuz3150;
                              zuz3150 = CONVERT_OF(fbits, lbits)(z2zE500.variants.zSomezIbzK, true);
                              z3zE436 = zuz3150;
                              goto finish_match_365;
                            }
                          case_366: ;
                            sail_match_failure("ap_m_encdec_backwards");
                          finish_match_365: ;
                            z3zE421 = z3zE436;
                            KILL(zoptionzIbzK)(&z2zE500);
                            goto finish_match_357;
                          }
                        case_358: ;
                        finish_match_357: ;
                          z3zE406 = z3zE421;
                          KILL(zoptionzIbzK)(&z2zE490);
                          goto finish_match_349;
                        }
                      case_350: ;
                      finish_match_349: ;
                        z3zE391 = z3zE406;
                        KILL(zoptionzIbzK)(&z2zE480);
                        goto finish_match_341;
                      }
                    case_342: ;
                    finish_match_341: ;
                      z3zE376 = z3zE391;
                      KILL(zoptionzIbzK)(&z2zE470);
                      goto finish_match_333;
                    }
                  case_334: ;
                  finish_match_333: ;
                    z3zE361 = z3zE376;
                    KILL(zoptionzIbzK)(&z2zE460);
                    goto finish_match_325;
                  }
                case_326: ;
                finish_match_325: ;
                  z3zE346 = z3zE361;
                  KILL(zoptionzIbzK)(&z2zE450);
                  goto finish_match_317;
                }
              case_318: ;
              finish_match_317: ;
                z3zE331 = z3zE346;
                KILL(zoptionzIbzK)(&z2zE440);
                goto finish_match_309;
              }
            case_310: ;
            finish_match_309: ;
              z3zE316 = z3zE331;
              KILL(zoptionzIbzK)(&z2zE427);
              goto finish_match_301;
            }
          case_302: ;
          finish_match_301: ;
            z3zE301 = z3zE316;
            KILL(zoptionzIbzK)(&z2zE414);
            goto finish_match_293;
          }
        case_294: ;
        finish_match_293: ;
          z3zE286 = z3zE301;
          KILL(zoptionzIbzK)(&z2zE401);
          goto finish_match_285;
        }
      case_286: ;
      finish_match_285: ;
        z3zE271 = z3zE286;
        KILL(zoptionzIbzK)(&z2zE388);
        goto finish_match_277;
      }
    case_278: ;
    finish_match_277: ;
      z3zE256 = z3zE271;
      KILL(zoptionzIbzK)(&z2zE378);
      goto finish_match_269;
    }
  case_270: ;
  finish_match_269: ;
    z3zE241 = z3zE256;
    KILL(zoptionzIbzK)(&z2zE368);
    goto finish_match_261;
  }
case_262: ;
finish_match_261: ;
  z8zE47 = z3zE241;
  KILL(zoptionzIbzK)(&z2zE358);
end_function_380: ;
  return z8zE47;
end_block_exception_381: ;

  return UINT64_C(0xdeadc0de);
}



void finish_sailgen_ap_m_encdec_backwards(void)
{
  KILL(lbits)(&zghz3135);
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
}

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
lbits zghz3149;

void startup_sailgen_ap_m_encdec_backwards_infallible(void)
{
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
  CREATE(lbits)(&zghz3149);
}

uint64_t sailgen_ap_m_encdec_backwards_infallible(struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 zargz3)
{
  uint64_t z8zE48;
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 zhead_expz3;
  zhead_expz3 = zargz3;
  struct zoptionzIbzK z2zE358;
  CREATE(zoptionzIbzK)(&z2zE358);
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
      bool z2zE357;
      {
        bool z2zE356;
        {
          bool z2zE355;
          {
            bool z2zE354;
            {
              bool z2zE353;
              {
                bool z2zE352;
                {
                  bool z2zE351;
                  {
                    bool z2zE350;
                    z2zE350 = sailgen_execution_mode_encdec_forwards_matches(zmapping0z3);
                    bool z3zE466;
                    if (z2zE350) {  z3zE466 = eq_bool(zp7z3, false);  } else {  z3zE466 = false;  }
                    z2zE351 = z3zE466;
                  }
                  bool z3zE467;
                  if (z2zE351) {  z3zE467 = eq_bool(zp6z3, false);  } else {  z3zE467 = false;  }
                  z2zE352 = z3zE467;
                }
                bool z3zE468;
                if (z2zE352) {  z3zE468 = eq_bool(zp5z3, false);  } else {  z3zE468 = false;  }
                z2zE353 = z3zE468;
              }
              bool z3zE469;
              if (z2zE353) {  z3zE469 = eq_bool(zp4z3, false);  } else {  z3zE469 = false;  }
              z2zE354 = z3zE469;
            }
            bool z3zE470;
            if (z2zE354) {  z3zE470 = eq_bool(zp3z3, false);  } else {  z3zE470 = false;  }
            z2zE355 = z3zE470;
          }
          bool z3zE471;
          if (z2zE355) {  z3zE471 = eq_bool(zp2z3, false);  } else {  z3zE471 = false;  }
          z2zE356 = z3zE471;
        }
        bool z3zE472;
        if (z2zE356) {  z3zE472 = eq_bool(zp1z3, false);  } else {  z3zE472 = false;  }
        z2zE357 = z3zE472;
      }
      bool z3zE473;
      if (z2zE357) {  z3zE473 = eq_bool(zp0z3, false);  } else {  z3zE473 = false;  }
      bool z3zE477;
      z3zE477 = z3zE473;
      if (!(z3zE477)) {  goto case_384;  }
      uint64_t z2zE349;
      z2zE349 = sailgen_execution_mode_encdec_forwards_infallible(zmapping0z3);
      {
        uint64_t z1zE30;
        z1zE30 = z2zE349;
        bool z3zE476;
        z3zE476 = (z1zE30 == UINT64_C(0b0));
        if (!(z3zE476)) {  goto case_387;  }
        {
          RECREATE(lbits)(&zghz3149);
          CONVERT_OF(lbits, fbits)(&zghz3149, UINT64_C(0b00000), UINT64_C(5) , true);
          sailgen_SomezIbzK(&z2zE358, zghz3149);
        }
        goto finish_match_385;
      }
    case_387: ;
      {
        sailgen_NonezIbzK(&z2zE358, UNIT);
        goto finish_match_385;
      }
    case_386: ;
    finish_match_385: ;
      goto finish_match_382;
    }
  case_384: ;
    {
      sailgen_NonezIbzK(&z2zE358, UNIT);
      goto finish_match_382;
    }
  case_383: ;
  finish_match_382: ;
  }
  uint64_t z3zE478;
  {
    if (z2zE358.kind != Kind_zSomezIbzK) goto case_506;
    uint64_t zresult;
    zresult = CONVERT_OF(fbits, lbits)(z2zE358.variants.zSomezIbzK, true);
    z3zE478 = zresult;
    goto finish_match_388;
  }
case_506: ;
  {
    /* complete */
    struct zoptionzIbzK z2zE368;
    CREATE(zoptionzIbzK)(&z2zE368);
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
        bool z2zE367;
        {
          bool z2zE366;
          {
            bool z2zE365;
            {
              bool z2zE364;
              {
                bool z2zE363;
                {
                  bool z2zE362;
                  {
                    bool z2zE361;
                    {
                      bool z2zE360;
                      z2zE360 = sailgen_execution_mode_encdec_forwards_matches(zmapping1z3);
                      bool z3zE481;
                      if (z2zE360) {  z3zE481 = eq_bool(zuz3158, false);  } else {  z3zE481 = false;  }
                      z2zE361 = z3zE481;
                    }
                    bool z3zE482;
                    if (z2zE361) {  z3zE482 = eq_bool(zuz3157, false);  } else {  z3zE482 = false;  }
                    z2zE362 = z3zE482;
                  }
                  bool z3zE483;
                  if (z2zE362) {  z3zE483 = eq_bool(zuz3156, false);  } else {  z3zE483 = false;  }
                  z2zE363 = z3zE483;
                }
                bool z3zE484;
                if (z2zE363) {  z3zE484 = eq_bool(zuz3155, false);  } else {  z3zE484 = false;  }
                z2zE364 = z3zE484;
              }
              bool z3zE485;
              if (z2zE364) {  z3zE485 = eq_bool(zuz3154, false);  } else {  z3zE485 = false;  }
              z2zE365 = z3zE485;
            }
            bool z3zE486;
            if (z2zE365) {  z3zE486 = eq_bool(zuz3153, false);  } else {  z3zE486 = false;  }
            z2zE366 = z3zE486;
          }
          bool z3zE487;
          if (z2zE366) {  z3zE487 = eq_bool(zuz3152, false);  } else {  z3zE487 = false;  }
          z2zE367 = z3zE487;
        }
        bool z3zE488;
        if (z2zE367) {  z3zE488 = eq_bool(zuz3151, true);  } else {  z3zE488 = false;  }
        bool z3zE492;
        z3zE492 = z3zE488;
        if (!(z3zE492)) {  goto case_392;  }
        uint64_t z2zE359;
        z2zE359 = sailgen_execution_mode_encdec_forwards_infallible(zmapping1z3);
        {
          uint64_t z1zE29;
          z1zE29 = z2zE359;
          bool z3zE491;
          z3zE491 = (z1zE29 == UINT64_C(0b0));
          if (!(z3zE491)) {  goto case_395;  }
          {
            RECREATE(lbits)(&zghz3148);
            CONVERT_OF(lbits, fbits)(&zghz3148, UINT64_C(0b00001), UINT64_C(5) , true);
            sailgen_SomezIbzK(&z2zE368, zghz3148);
          }
          goto finish_match_393;
        }
      case_395: ;
        {
          sailgen_NonezIbzK(&z2zE368, UNIT);
          goto finish_match_393;
        }
      case_394: ;
      finish_match_393: ;
        goto finish_match_390;
      }
    case_392: ;
      {
        sailgen_NonezIbzK(&z2zE368, UNIT);
        goto finish_match_390;
      }
    case_391: ;
    finish_match_390: ;
    }
    uint64_t z3zE493;
    {
      if (z2zE368.kind != Kind_zSomezIbzK) goto case_505;
      uint64_t zuz3159;
      zuz3159 = CONVERT_OF(fbits, lbits)(z2zE368.variants.zSomezIbzK, true);
      z3zE493 = zuz3159;
      goto finish_match_396;
    }
  case_505: ;
    {
      /* complete */
      struct zoptionzIbzK z2zE378;
      CREATE(zoptionzIbzK)(&z2zE378);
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
          bool z2zE377;
          {
            bool z2zE376;
            {
              bool z2zE375;
              {
                bool z2zE374;
                {
                  bool z2zE373;
                  {
                    bool z2zE372;
                    {
                      bool z2zE371;
                      {
                        bool z2zE370;
                        z2zE370 = sailgen_execution_mode_encdec_forwards_matches(zmapping2z3);
                        bool z3zE496;
                        if (z2zE370) {  z3zE496 = eq_bool(zuz3167, false);  } else {  z3zE496 = false;  }
                        z2zE371 = z3zE496;
                      }
                      bool z3zE497;
                      if (z2zE371) {  z3zE497 = eq_bool(zuz3166, false);  } else {  z3zE497 = false;  }
                      z2zE372 = z3zE497;
                    }
                    bool z3zE498;
                    if (z2zE372) {  z3zE498 = eq_bool(zuz3165, false);  } else {  z3zE498 = false;  }
                    z2zE373 = z3zE498;
                  }
                  bool z3zE499;
                  if (z2zE373) {  z3zE499 = eq_bool(zuz3164, false);  } else {  z3zE499 = false;  }
                  z2zE374 = z3zE499;
                }
                bool z3zE500;
                if (z2zE374) {  z3zE500 = eq_bool(zuz3163, false);  } else {  z3zE500 = false;  }
                z2zE375 = z3zE500;
              }
              bool z3zE501;
              if (z2zE375) {  z3zE501 = eq_bool(zuz3162, false);  } else {  z3zE501 = false;  }
              z2zE376 = z3zE501;
            }
            bool z3zE502;
            if (z2zE376) {  z3zE502 = eq_bool(zuz3161, true);  } else {  z3zE502 = false;  }
            z2zE377 = z3zE502;
          }
          bool z3zE503;
          if (z2zE377) {  z3zE503 = eq_bool(zuz3160, false);  } else {  z3zE503 = false;  }
          bool z3zE507;
          z3zE507 = z3zE503;
          if (!(z3zE507)) {  goto case_400;  }
          uint64_t z2zE369;
          z2zE369 = sailgen_execution_mode_encdec_forwards_infallible(zmapping2z3);
          {
            uint64_t z1zE28;
            z1zE28 = z2zE369;
            bool z3zE506;
            z3zE506 = (z1zE28 == UINT64_C(0b0));
            if (!(z3zE506)) {  goto case_403;  }
            {
              RECREATE(lbits)(&zghz3147);
              CONVERT_OF(lbits, fbits)(&zghz3147, UINT64_C(0b00100), UINT64_C(5) , true);
              sailgen_SomezIbzK(&z2zE378, zghz3147);
            }
            goto finish_match_401;
          }
        case_403: ;
          {
            sailgen_NonezIbzK(&z2zE378, UNIT);
            goto finish_match_401;
          }
        case_402: ;
        finish_match_401: ;
          goto finish_match_398;
        }
      case_400: ;
        {
          sailgen_NonezIbzK(&z2zE378, UNIT);
          goto finish_match_398;
        }
      case_399: ;
      finish_match_398: ;
      }
      uint64_t z3zE508;
      {
        if (z2zE378.kind != Kind_zSomezIbzK) goto case_504;
        uint64_t zuz3168;
        zuz3168 = CONVERT_OF(fbits, lbits)(z2zE378.variants.zSomezIbzK, true);
        z3zE508 = zuz3168;
        goto finish_match_404;
      }
    case_504: ;
      {
        /* complete */
        struct zoptionzIbzK z2zE388;
        CREATE(zoptionzIbzK)(&z2zE388);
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
            bool z2zE387;
            {
              bool z2zE386;
              {
                bool z2zE385;
                {
                  bool z2zE384;
                  {
                    bool z2zE383;
                    {
                      bool z2zE382;
                      {
                        bool z2zE381;
                        {
                          bool z2zE380;
                          z2zE380 = sailgen_execution_mode_encdec_forwards_matches(zmapping3z3);
                          bool z3zE511;
                          if (z2zE380) {  z3zE511 = eq_bool(zuz3176, false);  } else {  z3zE511 = false;  }
                          z2zE381 = z3zE511;
                        }
                        bool z3zE512;
                        if (z2zE381) {  z3zE512 = eq_bool(zuz3175, false);  } else {  z3zE512 = false;  }
                        z2zE382 = z3zE512;
                      }
                      bool z3zE513;
                      if (z2zE382) {  z3zE513 = eq_bool(zuz3174, false);  } else {  z3zE513 = false;  }
                      z2zE383 = z3zE513;
                    }
                    bool z3zE514;
                    if (z2zE383) {  z3zE514 = eq_bool(zuz3173, false);  } else {  z3zE514 = false;  }
                    z2zE384 = z3zE514;
                  }
                  bool z3zE515;
                  if (z2zE384) {  z3zE515 = eq_bool(zuz3172, false);  } else {  z3zE515 = false;  }
                  z2zE385 = z3zE515;
                }
                bool z3zE516;
                if (z2zE385) {  z3zE516 = eq_bool(zuz3171, false);  } else {  z3zE516 = false;  }
                z2zE386 = z3zE516;
              }
              bool z3zE517;
              if (z2zE386) {  z3zE517 = eq_bool(zuz3170, true);  } else {  z3zE517 = false;  }
              z2zE387 = z3zE517;
            }
            bool z3zE518;
            if (z2zE387) {  z3zE518 = eq_bool(zuz3169, true);  } else {  z3zE518 = false;  }
            bool z3zE522;
            z3zE522 = z3zE518;
            if (!(z3zE522)) {  goto case_408;  }
            uint64_t z2zE379;
            z2zE379 = sailgen_execution_mode_encdec_forwards_infallible(zmapping3z3);
            {
              uint64_t z1zE27;
              z1zE27 = z2zE379;
              bool z3zE521;
              z3zE521 = (z1zE27 == UINT64_C(0b0));
              if (!(z3zE521)) {  goto case_411;  }
              {
                RECREATE(lbits)(&zghz3146);
                CONVERT_OF(lbits, fbits)(&zghz3146, UINT64_C(0b00101), UINT64_C(5) , true);
                sailgen_SomezIbzK(&z2zE388, zghz3146);
              }
              goto finish_match_409;
            }
          case_411: ;
            {
              sailgen_NonezIbzK(&z2zE388, UNIT);
              goto finish_match_409;
            }
          case_410: ;
          finish_match_409: ;
            goto finish_match_406;
          }
        case_408: ;
          {
            sailgen_NonezIbzK(&z2zE388, UNIT);
            goto finish_match_406;
          }
        case_407: ;
        finish_match_406: ;
        }
        uint64_t z3zE523;
        {
          if (z2zE388.kind != Kind_zSomezIbzK) goto case_503;
          uint64_t zuz3177;
          zuz3177 = CONVERT_OF(fbits, lbits)(z2zE388.variants.zSomezIbzK, true);
          z3zE523 = zuz3177;
          goto finish_match_412;
        }
      case_503: ;
        {
          /* complete */
          struct zoptionzIbzK z2zE401;
          CREATE(zoptionzIbzK)(&z2zE401);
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
              bool z2zE400;
              {
                bool z2zE399;
                {
                  bool z2zE398;
                  {
                    bool z2zE397;
                    {
                      bool z2zE396;
                      {
                        bool z2zE395;
                        {
                          bool z2zE394;
                          {
                            bool z2zE393;
                            z2zE393 = sailgen_execution_mode_encdec_forwards_matches(zmapping4z3);
                            bool z3zE526;
                            if (z2zE393) {  z3zE526 = eq_bool(zuz3185, true);  } else {  z3zE526 = false;  }
                            z2zE394 = z3zE526;
                          }
                          bool z3zE527;
                          if (z2zE394) {  z3zE527 = eq_bool(zuz3184, true);  } else {  z3zE527 = false;  }
                          z2zE395 = z3zE527;
                        }
                        bool z3zE528;
                        if (z2zE395) {  z3zE528 = eq_bool(zuz3183, true);  } else {  z3zE528 = false;  }
                        z2zE396 = z3zE528;
                      }
                      bool z3zE529;
                      if (z2zE396) {  z3zE529 = eq_bool(zuz3182, true);  } else {  z3zE529 = false;  }
                      z2zE397 = z3zE529;
                    }
                    bool z3zE530;
                    if (z2zE397) {  z3zE530 = eq_bool(zuz3181, true);  } else {  z3zE530 = false;  }
                    z2zE398 = z3zE530;
                  }
                  bool z3zE531;
                  if (z2zE398) {  z3zE531 = eq_bool(zuz3180, true);  } else {  z3zE531 = false;  }
                  z2zE399 = z3zE531;
                }
                bool z3zE532;
                if (z2zE399) {  z3zE532 = eq_bool(zuz3179, true);  } else {  z3zE532 = false;  }
                z2zE400 = z3zE532;
              }
              bool z3zE533;
              if (z2zE400) {  z3zE533 = eq_bool(zuz3178, true);  } else {  z3zE533 = false;  }
              bool z3zE537;
              z3zE537 = z3zE533;
              if (!(z3zE537)) {  goto case_416;  }
              uint64_t z2zE389;
              z2zE389 = sailgen_execution_mode_encdec_forwards_infallible(zmapping4z3);
              {
                uint64_t zm;
                zm = z2zE389;
                uint64_t z2zE392;
                {
                  uint64_t z2zE391;
                  {
                    uint64_t z2zE390;
                    z2zE390 = zm;
                    z2zE391 = (UINT64_C(0b00) << 1) | z2zE390;
                  }
                  z2zE392 = (UINT64_C(0b01) << 3) | z2zE391;
                }
                {
                  RECREATE(lbits)(&zghz3145);
                  CONVERT_OF(lbits, fbits)(&zghz3145, z2zE392, UINT64_C(5) , true);
                  sailgen_SomezIbzK(&z2zE401, zghz3145);
                }
                goto finish_match_417;
              }
            case_419: ;
              {
                sailgen_NonezIbzK(&z2zE401, UNIT);
                goto finish_match_417;
              }
            case_418: ;
            finish_match_417: ;
              goto finish_match_414;
            }
          case_416: ;
            {
              sailgen_NonezIbzK(&z2zE401, UNIT);
              goto finish_match_414;
            }
          case_415: ;
          finish_match_414: ;
          }
          uint64_t z3zE538;
          {
            if (z2zE401.kind != Kind_zSomezIbzK) goto case_502;
            uint64_t zuz3186;
            zuz3186 = CONVERT_OF(fbits, lbits)(z2zE401.variants.zSomezIbzK, true);
            z3zE538 = zuz3186;
            goto finish_match_420;
          }
        case_502: ;
          {
            /* complete */
            struct zoptionzIbzK z2zE414;
            CREATE(zoptionzIbzK)(&z2zE414);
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
                bool z2zE413;
                {
                  bool z2zE412;
                  {
                    bool z2zE411;
                    {
                      bool z2zE410;
                      {
                        bool z2zE409;
                        {
                          bool z2zE408;
                          {
                            bool z2zE407;
                            {
                              bool z2zE406;
                              z2zE406 = sailgen_execution_mode_encdec_forwards_matches(zmapping5z3);
                              bool z3zE541;
                              if (z2zE406) {  z3zE541 = eq_bool(zuz3194, false);  } else {  z3zE541 = false;  }
                              z2zE407 = z3zE541;
                            }
                            bool z3zE542;
                            if (z2zE407) {  z3zE542 = eq_bool(zuz3193, true);  } else {  z3zE542 = false;  }
                            z2zE408 = z3zE542;
                          }
                          bool z3zE543;
                          if (z2zE408) {  z3zE543 = eq_bool(zuz3192, true);  } else {  z3zE543 = false;  }
                          z2zE409 = z3zE543;
                        }
                        bool z3zE544;
                        if (z2zE409) {  z3zE544 = eq_bool(zuz3191, true);  } else {  z3zE544 = false;  }
                        z2zE410 = z3zE544;
                      }
                      bool z3zE545;
                      if (z2zE410) {  z3zE545 = eq_bool(zuz3190, true);  } else {  z3zE545 = false;  }
                      z2zE411 = z3zE545;
                    }
                    bool z3zE546;
                    if (z2zE411) {  z3zE546 = eq_bool(zuz3189, true);  } else {  z3zE546 = false;  }
                    z2zE412 = z3zE546;
                  }
                  bool z3zE547;
                  if (z2zE412) {  z3zE547 = eq_bool(zuz3188, false);  } else {  z3zE547 = false;  }
                  z2zE413 = z3zE547;
                }
                bool z3zE548;
                if (z2zE413) {  z3zE548 = eq_bool(zuz3187, true);  } else {  z3zE548 = false;  }
                bool z3zE552;
                z3zE552 = z3zE548;
                if (!(z3zE552)) {  goto case_424;  }
                uint64_t z2zE402;
                z2zE402 = sailgen_execution_mode_encdec_forwards_infallible(zmapping5z3);
                {
                  uint64_t zuz3195;
                  zuz3195 = z2zE402;
                  uint64_t z2zE405;
                  {
                    uint64_t z2zE404;
                    {
                      uint64_t z2zE403;
                      z2zE403 = zuz3195;
                      z2zE404 = (UINT64_C(0b01) << 1) | z2zE403;
                    }
                    z2zE405 = (UINT64_C(0b01) << 3) | z2zE404;
                  }
                  {
                    RECREATE(lbits)(&zghz3144);
                    CONVERT_OF(lbits, fbits)(&zghz3144, z2zE405, UINT64_C(5) , true);
                    sailgen_SomezIbzK(&z2zE414, zghz3144);
                  }
                  goto finish_match_425;
                }
              case_427: ;
                {
                  sailgen_NonezIbzK(&z2zE414, UNIT);
                  goto finish_match_425;
                }
              case_426: ;
              finish_match_425: ;
                goto finish_match_422;
              }
            case_424: ;
              {
                sailgen_NonezIbzK(&z2zE414, UNIT);
                goto finish_match_422;
              }
            case_423: ;
            finish_match_422: ;
            }
            uint64_t z3zE553;
            {
              if (z2zE414.kind != Kind_zSomezIbzK) goto case_501;
              uint64_t zuz3196;
              zuz3196 = CONVERT_OF(fbits, lbits)(z2zE414.variants.zSomezIbzK, true);
              z3zE553 = zuz3196;
              goto finish_match_428;
            }
          case_501: ;
            {
              /* complete */
              struct zoptionzIbzK z2zE427;
              CREATE(zoptionzIbzK)(&z2zE427);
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
                  bool z2zE426;
                  {
                    bool z2zE425;
                    {
                      bool z2zE424;
                      {
                        bool z2zE423;
                        {
                          bool z2zE422;
                          {
                            bool z2zE421;
                            {
                              bool z2zE420;
                              {
                                bool z2zE419;
                                z2zE419 = sailgen_execution_mode_encdec_forwards_matches(zmapping6z3);
                                bool z3zE556;
                                if (z2zE419) {  z3zE556 = eq_bool(zuz3204, false);  } else {  z3zE556 = false;  }
                                z2zE420 = z3zE556;
                              }
                              bool z3zE557;
                              if (z2zE420) {  z3zE557 = eq_bool(zuz3203, true);  } else {  z3zE557 = false;  }
                              z2zE421 = z3zE557;
                            }
                            bool z3zE558;
                            if (z2zE421) {  z3zE558 = eq_bool(zuz3202, true);  } else {  z3zE558 = false;  }
                            z2zE422 = z3zE558;
                          }
                          bool z3zE559;
                          if (z2zE422) {  z3zE559 = eq_bool(zuz3201, true);  } else {  z3zE559 = false;  }
                          z2zE423 = z3zE559;
                        }
                        bool z3zE560;
                        if (z2zE423) {  z3zE560 = eq_bool(zuz3200, true);  } else {  z3zE560 = false;  }
                        z2zE424 = z3zE560;
                      }
                      bool z3zE561;
                      if (z2zE424) {  z3zE561 = eq_bool(zuz3199, true);  } else {  z3zE561 = false;  }
                      z2zE425 = z3zE561;
                    }
                    bool z3zE562;
                    if (z2zE425) {  z3zE562 = eq_bool(zuz3198, true);  } else {  z3zE562 = false;  }
                    z2zE426 = z3zE562;
                  }
                  bool z3zE563;
                  if (z2zE426) {  z3zE563 = eq_bool(zuz3197, true);  } else {  z3zE563 = false;  }
                  bool z3zE567;
                  z3zE567 = z3zE563;
                  if (!(z3zE567)) {  goto case_432;  }
                  uint64_t z2zE415;
                  z2zE415 = sailgen_execution_mode_encdec_forwards_infallible(zmapping6z3);
                  {
                    uint64_t zuz3205;
                    zuz3205 = z2zE415;
                    uint64_t z2zE418;
                    {
                      uint64_t z2zE417;
                      {
                        uint64_t z2zE416;
                        z2zE416 = zuz3205;
                        z2zE417 = (UINT64_C(0b10) << 1) | z2zE416;
                      }
                      z2zE418 = (UINT64_C(0b01) << 3) | z2zE417;
                    }
                    {
                      RECREATE(lbits)(&zghz3143);
                      CONVERT_OF(lbits, fbits)(&zghz3143, z2zE418, UINT64_C(5) , true);
                      sailgen_SomezIbzK(&z2zE427, zghz3143);
                    }
                    goto finish_match_433;
                  }
                case_435: ;
                  {
                    sailgen_NonezIbzK(&z2zE427, UNIT);
                    goto finish_match_433;
                  }
                case_434: ;
                finish_match_433: ;
                  goto finish_match_430;
                }
              case_432: ;
                {
                  sailgen_NonezIbzK(&z2zE427, UNIT);
                  goto finish_match_430;
                }
              case_431: ;
              finish_match_430: ;
              }
              uint64_t z3zE568;
              {
                if (z2zE427.kind != Kind_zSomezIbzK) goto case_500;
                uint64_t zuz3206;
                zuz3206 = CONVERT_OF(fbits, lbits)(z2zE427.variants.zSomezIbzK, true);
                z3zE568 = zuz3206;
                goto finish_match_436;
              }
            case_500: ;
              {
                /* complete */
                struct zoptionzIbzK z2zE440;
                CREATE(zoptionzIbzK)(&z2zE440);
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
                    bool z2zE439;
                    {
                      bool z2zE438;
                      {
                        bool z2zE437;
                        {
                          bool z2zE436;
                          {
                            bool z2zE435;
                            {
                              bool z2zE434;
                              {
                                bool z2zE433;
                                {
                                  bool z2zE432;
                                  z2zE432 = sailgen_execution_mode_encdec_forwards_matches(zmapping7z3);
                                  bool z3zE571;
                                  if (z2zE432) {  z3zE571 = eq_bool(zuz3214, false);  } else {  z3zE571 = false;  }
                                  z2zE433 = z3zE571;
                                }
                                bool z3zE572;
                                if (z2zE433) {  z3zE572 = eq_bool(zuz3213, true);  } else {  z3zE572 = false;  }
                                z2zE434 = z3zE572;
                              }
                              bool z3zE573;
                              if (z2zE434) {  z3zE573 = eq_bool(zuz3212, false);  } else {  z3zE573 = false;  }
                              z2zE435 = z3zE573;
                            }
                            bool z3zE574;
                            if (z2zE435) {  z3zE574 = eq_bool(zuz3211, false);  } else {  z3zE574 = false;  }
                            z2zE436 = z3zE574;
                          }
                          bool z3zE575;
                          if (z2zE436) {  z3zE575 = eq_bool(zuz3210, false);  } else {  z3zE575 = false;  }
                          z2zE437 = z3zE575;
                        }
                        bool z3zE576;
                        if (z2zE437) {  z3zE576 = eq_bool(zuz3209, false);  } else {  z3zE576 = false;  }
                        z2zE438 = z3zE576;
                      }
                      bool z3zE577;
                      if (z2zE438) {  z3zE577 = eq_bool(zuz3208, true);  } else {  z3zE577 = false;  }
                      z2zE439 = z3zE577;
                    }
                    bool z3zE578;
                    if (z2zE439) {  z3zE578 = eq_bool(zuz3207, true);  } else {  z3zE578 = false;  }
                    bool z3zE582;
                    z3zE582 = z3zE578;
                    if (!(z3zE582)) {  goto case_440;  }
                    uint64_t z2zE428;
                    z2zE428 = sailgen_execution_mode_encdec_forwards_infallible(zmapping7z3);
                    {
                      uint64_t zuz3215;
                      zuz3215 = z2zE428;
                      uint64_t z2zE431;
                      {
                        uint64_t z2zE430;
                        {
                          uint64_t z2zE429;
                          z2zE429 = zuz3215;
                          z2zE430 = (UINT64_C(0b11) << 1) | z2zE429;
                        }
                        z2zE431 = (UINT64_C(0b01) << 3) | z2zE430;
                      }
                      {
                        RECREATE(lbits)(&zghz3142);
                        CONVERT_OF(lbits, fbits)(&zghz3142, z2zE431, UINT64_C(5) , true);
                        sailgen_SomezIbzK(&z2zE440, zghz3142);
                      }
                      goto finish_match_441;
                    }
                  case_443: ;
                    {
                      sailgen_NonezIbzK(&z2zE440, UNIT);
                      goto finish_match_441;
                    }
                  case_442: ;
                  finish_match_441: ;
                    goto finish_match_438;
                  }
                case_440: ;
                  {
                    sailgen_NonezIbzK(&z2zE440, UNIT);
                    goto finish_match_438;
                  }
                case_439: ;
                finish_match_438: ;
                }
                uint64_t z3zE583;
                {
                  if (z2zE440.kind != Kind_zSomezIbzK) goto case_499;
                  uint64_t zuz3216;
                  zuz3216 = CONVERT_OF(fbits, lbits)(z2zE440.variants.zSomezIbzK, true);
                  z3zE583 = zuz3216;
                  goto finish_match_444;
                }
              case_499: ;
                {
                  /* complete */
                  struct zoptionzIbzK z2zE450;
                  CREATE(zoptionzIbzK)(&z2zE450);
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
                      bool z2zE449;
                      {
                        bool z2zE448;
                        {
                          bool z2zE447;
                          {
                            bool z2zE446;
                            {
                              bool z2zE445;
                              {
                                bool z2zE444;
                                {
                                  bool z2zE443;
                                  {
                                    bool z2zE442;
                                    z2zE442 = sailgen_execution_mode_encdec_forwards_matches(zmapping8z3);
                                    bool z3zE586;
                                    if (z2zE442) {  z3zE586 = eq_bool(zuz3224, false);  } else {  z3zE586 = false;  }
                                    z2zE443 = z3zE586;
                                  }
                                  bool z3zE587;
                                  if (z2zE443) {  z3zE587 = eq_bool(zuz3223, false);  } else {  z3zE587 = false;  }
                                  z2zE444 = z3zE587;
                                }
                                bool z3zE588;
                                if (z2zE444) {  z3zE588 = eq_bool(zuz3222, false);  } else {  z3zE588 = false;  }
                                z2zE445 = z3zE588;
                              }
                              bool z3zE589;
                              if (z2zE445) {  z3zE589 = eq_bool(zuz3221, false);  } else {  z3zE589 = false;  }
                              z2zE446 = z3zE589;
                            }
                            bool z3zE590;
                            if (z2zE446) {  z3zE590 = eq_bool(zuz3220, false);  } else {  z3zE590 = false;  }
                            z2zE447 = z3zE590;
                          }
                          bool z3zE591;
                          if (z2zE447) {  z3zE591 = eq_bool(zuz3219, true);  } else {  z3zE591 = false;  }
                          z2zE448 = z3zE591;
                        }
                        bool z3zE592;
                        if (z2zE448) {  z3zE592 = eq_bool(zuz3218, false);  } else {  z3zE592 = false;  }
                        z2zE449 = z3zE592;
                      }
                      bool z3zE593;
                      if (z2zE449) {  z3zE593 = eq_bool(zuz3217, true);  } else {  z3zE593 = false;  }
                      bool z3zE597;
                      z3zE597 = z3zE593;
                      if (!(z3zE597)) {  goto case_448;  }
                      uint64_t z2zE441;
                      z2zE441 = sailgen_execution_mode_encdec_forwards_infallible(zmapping8z3);
                      {
                        uint64_t z1zE26;
                        z1zE26 = z2zE441;
                        bool z3zE596;
                        z3zE596 = (z1zE26 == UINT64_C(0b0));
                        if (!(z3zE596)) {  goto case_451;  }
                        {
                          RECREATE(lbits)(&zghz3141);
                          CONVERT_OF(lbits, fbits)(&zghz3141, UINT64_C(0b10011), UINT64_C(5) , true);
                          sailgen_SomezIbzK(&z2zE450, zghz3141);
                        }
                        goto finish_match_449;
                      }
                    case_451: ;
                      {
                        sailgen_NonezIbzK(&z2zE450, UNIT);
                        goto finish_match_449;
                      }
                    case_450: ;
                    finish_match_449: ;
                      goto finish_match_446;
                    }
                  case_448: ;
                    {
                      sailgen_NonezIbzK(&z2zE450, UNIT);
                      goto finish_match_446;
                    }
                  case_447: ;
                  finish_match_446: ;
                  }
                  uint64_t z3zE598;
                  {
                    if (z2zE450.kind != Kind_zSomezIbzK) goto case_498;
                    uint64_t zuz3225;
                    zuz3225 = CONVERT_OF(fbits, lbits)(z2zE450.variants.zSomezIbzK, true);
                    z3zE598 = zuz3225;
                    goto finish_match_452;
                  }
                case_498: ;
                  {
                    /* complete */
                    struct zoptionzIbzK z2zE460;
                    CREATE(zoptionzIbzK)(&z2zE460);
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
                        bool z2zE459;
                        {
                          bool z2zE458;
                          {
                            bool z2zE457;
                            {
                              bool z2zE456;
                              {
                                bool z2zE455;
                                {
                                  bool z2zE454;
                                  {
                                    bool z2zE453;
                                    {
                                      bool z2zE452;
                                      z2zE452 = sailgen_execution_mode_encdec_forwards_matches(zmapping9z3);
                                      bool z3zE601;
                                      if (z2zE452) {  z3zE601 = eq_bool(zuz3233, false);  } else {  z3zE601 = false;  }
                                      z2zE453 = z3zE601;
                                    }
                                    bool z3zE602;
                                    if (z2zE453) {  z3zE602 = eq_bool(zuz3232, false);  } else {  z3zE602 = false;  }
                                    z2zE454 = z3zE602;
                                  }
                                  bool z3zE603;
                                  if (z2zE454) {  z3zE603 = eq_bool(zuz3231, true);  } else {  z3zE603 = false;  }
                                  z2zE455 = z3zE603;
                                }
                                bool z3zE604;
                                if (z2zE455) {  z3zE604 = eq_bool(zuz3230, false);  } else {  z3zE604 = false;  }
                                z2zE456 = z3zE604;
                              }
                              bool z3zE605;
                              if (z2zE456) {  z3zE605 = eq_bool(zuz3229, true);  } else {  z3zE605 = false;  }
                              z2zE457 = z3zE605;
                            }
                            bool z3zE606;
                            if (z2zE457) {  z3zE606 = eq_bool(zuz3228, true);  } else {  z3zE606 = false;  }
                            z2zE458 = z3zE606;
                          }
                          bool z3zE607;
                          if (z2zE458) {  z3zE607 = eq_bool(zuz3227, true);  } else {  z3zE607 = false;  }
                          z2zE459 = z3zE607;
                        }
                        bool z3zE608;
                        if (z2zE459) {  z3zE608 = eq_bool(zuz3226, true);  } else {  z3zE608 = false;  }
                        bool z3zE612;
                        z3zE612 = z3zE608;
                        if (!(z3zE612)) {  goto case_456;  }
                        uint64_t z2zE451;
                        z2zE451 = sailgen_execution_mode_encdec_forwards_infallible(zmapping9z3);
                        {
                          uint64_t z1zE25;
                          z1zE25 = z2zE451;
                          bool z3zE611;
                          z3zE611 = (z1zE25 == UINT64_C(0b0));
                          if (!(z3zE611)) {  goto case_459;  }
                          {
                            RECREATE(lbits)(&zghz3140);
                            CONVERT_OF(lbits, fbits)(&zghz3140, UINT64_C(0b10110), UINT64_C(5) , true);
                            sailgen_SomezIbzK(&z2zE460, zghz3140);
                          }
                          goto finish_match_457;
                        }
                      case_459: ;
                        {
                          sailgen_NonezIbzK(&z2zE460, UNIT);
                          goto finish_match_457;
                        }
                      case_458: ;
                      finish_match_457: ;
                        goto finish_match_454;
                      }
                    case_456: ;
                      {
                        sailgen_NonezIbzK(&z2zE460, UNIT);
                        goto finish_match_454;
                      }
                    case_455: ;
                    finish_match_454: ;
                    }
                    uint64_t z3zE613;
                    {
                      if (z2zE460.kind != Kind_zSomezIbzK) goto case_497;
                      uint64_t zuz3234;
                      zuz3234 = CONVERT_OF(fbits, lbits)(z2zE460.variants.zSomezIbzK, true);
                      z3zE613 = zuz3234;
                      goto finish_match_460;
                    }
                  case_497: ;
                    {
                      /* complete */
                      struct zoptionzIbzK z2zE470;
                      CREATE(zoptionzIbzK)(&z2zE470);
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
                          bool z2zE469;
                          {
                            bool z2zE468;
                            {
                              bool z2zE467;
                              {
                                bool z2zE466;
                                {
                                  bool z2zE465;
                                  {
                                    bool z2zE464;
                                    {
                                      bool z2zE463;
                                      {
                                        bool z2zE462;
                                        z2zE462 = sailgen_execution_mode_encdec_forwards_matches(zmapping10z3);
                                        bool z3zE616;
                                        if (z2zE462) {  z3zE616 = eq_bool(zuz3242, false);  } else {
                                          z3zE616 = false;
                                        }
                                        z2zE463 = z3zE616;
                                      }
                                      bool z3zE617;
                                      if (z2zE463) {  z3zE617 = eq_bool(zuz3241, false);  } else {  z3zE617 = false;  }
                                      z2zE464 = z3zE617;
                                    }
                                    bool z3zE618;
                                    if (z2zE464) {  z3zE618 = eq_bool(zuz3240, false);  } else {  z3zE618 = false;  }
                                    z2zE465 = z3zE618;
                                  }
                                  bool z3zE619;
                                  if (z2zE465) {  z3zE619 = eq_bool(zuz3239, false);  } else {  z3zE619 = false;  }
                                  z2zE466 = z3zE619;
                                }
                                bool z3zE620;
                                if (z2zE466) {  z3zE620 = eq_bool(zuz3238, true);  } else {  z3zE620 = false;  }
                                z2zE467 = z3zE620;
                              }
                              bool z3zE621;
                              if (z2zE467) {  z3zE621 = eq_bool(zuz3237, true);  } else {  z3zE621 = false;  }
                              z2zE468 = z3zE621;
                            }
                            bool z3zE622;
                            if (z2zE468) {  z3zE622 = eq_bool(zuz3236, true);  } else {  z3zE622 = false;  }
                            z2zE469 = z3zE622;
                          }
                          bool z3zE623;
                          if (z2zE469) {  z3zE623 = eq_bool(zuz3235, true);  } else {  z3zE623 = false;  }
                          bool z3zE627;
                          z3zE627 = z3zE623;
                          if (!(z3zE627)) {  goto case_464;  }
                          uint64_t z2zE461;
                          z2zE461 = sailgen_execution_mode_encdec_forwards_infallible(zmapping10z3);
                          {
                            uint64_t z1zE24;
                            z1zE24 = z2zE461;
                            bool z3zE626;
                            z3zE626 = (z1zE24 == UINT64_C(0b0));
                            if (!(z3zE626)) {  goto case_467;  }
                            {
                              RECREATE(lbits)(&zghz3139);
                              CONVERT_OF(lbits, fbits)(&zghz3139, UINT64_C(0b10111), UINT64_C(5) , true);
                              sailgen_SomezIbzK(&z2zE470, zghz3139);
                            }
                            goto finish_match_465;
                          }
                        case_467: ;
                          {
                            sailgen_NonezIbzK(&z2zE470, UNIT);
                            goto finish_match_465;
                          }
                        case_466: ;
                        finish_match_465: ;
                          goto finish_match_462;
                        }
                      case_464: ;
                        {
                          sailgen_NonezIbzK(&z2zE470, UNIT);
                          goto finish_match_462;
                        }
                      case_463: ;
                      finish_match_462: ;
                      }
                      uint64_t z3zE628;
                      {
                        if (z2zE470.kind != Kind_zSomezIbzK) goto case_496;
                        uint64_t zuz3243;
                        zuz3243 = CONVERT_OF(fbits, lbits)(z2zE470.variants.zSomezIbzK, true);
                        z3zE628 = zuz3243;
                        goto finish_match_468;
                      }
                    case_496: ;
                      {
                        /* complete */
                        struct zoptionzIbzK z2zE480;
                        CREATE(zoptionzIbzK)(&z2zE480);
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
                            bool z2zE479;
                            {
                              bool z2zE478;
                              {
                                bool z2zE477;
                                {
                                  bool z2zE476;
                                  {
                                    bool z2zE475;
                                    {
                                      bool z2zE474;
                                      {
                                        bool z2zE473;
                                        {
                                          bool z2zE472;
                                          z2zE472 = sailgen_execution_mode_encdec_forwards_matches(zmapping11z3);
                                          bool z3zE631;
                                          if (z2zE472) {  z3zE631 = eq_bool(zuz3251, false);  } else {
                                            z3zE631 = false;
                                          }
                                          z2zE473 = z3zE631;
                                        }
                                        bool z3zE632;
                                        if (z2zE473) {  z3zE632 = eq_bool(zuz3250, false);  } else {
                                          z3zE632 = false;
                                        }
                                        z2zE474 = z3zE632;
                                      }
                                      bool z3zE633;
                                      if (z2zE474) {  z3zE633 = eq_bool(zuz3249, false);  } else {  z3zE633 = false;  }
                                      z2zE475 = z3zE633;
                                    }
                                    bool z3zE634;
                                    if (z2zE475) {  z3zE634 = eq_bool(zuz3248, true);  } else {  z3zE634 = false;  }
                                    z2zE476 = z3zE634;
                                  }
                                  bool z3zE635;
                                  if (z2zE476) {  z3zE635 = eq_bool(zuz3247, true);  } else {  z3zE635 = false;  }
                                  z2zE477 = z3zE635;
                                }
                                bool z3zE636;
                                if (z2zE477) {  z3zE636 = eq_bool(zuz3246, true);  } else {  z3zE636 = false;  }
                                z2zE478 = z3zE636;
                              }
                              bool z3zE637;
                              if (z2zE478) {  z3zE637 = eq_bool(zuz3245, false);  } else {  z3zE637 = false;  }
                              z2zE479 = z3zE637;
                            }
                            bool z3zE638;
                            if (z2zE479) {  z3zE638 = eq_bool(zuz3244, true);  } else {  z3zE638 = false;  }
                            bool z3zE642;
                            z3zE642 = z3zE638;
                            if (!(z3zE642)) {  goto case_472;  }
                            uint64_t z2zE471;
                            z2zE471 = sailgen_execution_mode_encdec_forwards_infallible(zmapping11z3);
                            {
                              uint64_t z1zE23;
                              z1zE23 = z2zE471;
                              bool z3zE641;
                              z3zE641 = (z1zE23 == UINT64_C(0b0));
                              if (!(z3zE641)) {  goto case_475;  }
                              {
                                RECREATE(lbits)(&zghz3138);
                                CONVERT_OF(lbits, fbits)(&zghz3138, UINT64_C(0b11011), UINT64_C(5) , true);
                                sailgen_SomezIbzK(&z2zE480, zghz3138);
                              }
                              goto finish_match_473;
                            }
                          case_475: ;
                            {
                              sailgen_NonezIbzK(&z2zE480, UNIT);
                              goto finish_match_473;
                            }
                          case_474: ;
                          finish_match_473: ;
                            goto finish_match_470;
                          }
                        case_472: ;
                          {
                            sailgen_NonezIbzK(&z2zE480, UNIT);
                            goto finish_match_470;
                          }
                        case_471: ;
                        finish_match_470: ;
                        }
                        uint64_t z3zE643;
                        {
                          if (z2zE480.kind != Kind_zSomezIbzK) goto case_495;
                          uint64_t zuz3252;
                          zuz3252 = CONVERT_OF(fbits, lbits)(z2zE480.variants.zSomezIbzK, true);
                          z3zE643 = zuz3252;
                          goto finish_match_476;
                        }
                      case_495: ;
                        {
                          /* complete */
                          struct zoptionzIbzK z2zE490;
                          CREATE(zoptionzIbzK)(&z2zE490);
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
                              bool z2zE489;
                              {
                                bool z2zE488;
                                {
                                  bool z2zE487;
                                  {
                                    bool z2zE486;
                                    {
                                      bool z2zE485;
                                      {
                                        bool z2zE484;
                                        {
                                          bool z2zE483;
                                          {
                                            bool z2zE482;
                                            z2zE482 = sailgen_execution_mode_encdec_forwards_matches(zmapping12z3);
                                            bool z3zE646;
                                            if (z2zE482) {  z3zE646 = eq_bool(zuz3260, false);  } else {
                                              z3zE646 = false;
                                            }
                                            z2zE483 = z3zE646;
                                          }
                                          bool z3zE647;
                                          if (z2zE483) {  z3zE647 = eq_bool(zuz3259, false);  } else {
                                            z3zE647 = false;
                                          }
                                          z2zE484 = z3zE647;
                                        }
                                        bool z3zE648;
                                        if (z2zE484) {  z3zE648 = eq_bool(zuz3258, true);  } else {  z3zE648 = false;  }
                                        z2zE485 = z3zE648;
                                      }
                                      bool z3zE649;
                                      if (z2zE485) {  z3zE649 = eq_bool(zuz3257, true);  } else {  z3zE649 = false;  }
                                      z2zE486 = z3zE649;
                                    }
                                    bool z3zE650;
                                    if (z2zE486) {  z3zE650 = eq_bool(zuz3256, true);  } else {  z3zE650 = false;  }
                                    z2zE487 = z3zE650;
                                  }
                                  bool z3zE651;
                                  if (z2zE487) {  z3zE651 = eq_bool(zuz3255, true);  } else {  z3zE651 = false;  }
                                  z2zE488 = z3zE651;
                                }
                                bool z3zE652;
                                if (z2zE488) {  z3zE652 = eq_bool(zuz3254, true);  } else {  z3zE652 = false;  }
                                z2zE489 = z3zE652;
                              }
                              bool z3zE653;
                              if (z2zE489) {  z3zE653 = eq_bool(zuz3253, true);  } else {  z3zE653 = false;  }
                              bool z3zE657;
                              z3zE657 = z3zE653;
                              if (!(z3zE657)) {  goto case_480;  }
                              uint64_t z2zE481;
                              z2zE481 = sailgen_execution_mode_encdec_forwards_infallible(zmapping12z3);
                              {
                                uint64_t z1zE22;
                                z1zE22 = z2zE481;
                                bool z3zE656;
                                z3zE656 = (z1zE22 == UINT64_C(0b0));
                                if (!(z3zE656)) {  goto case_483;  }
                                {
                                  RECREATE(lbits)(&zghz3137);
                                  CONVERT_OF(lbits, fbits)(&zghz3137, UINT64_C(0b11110), UINT64_C(5) , true);
                                  sailgen_SomezIbzK(&z2zE490, zghz3137);
                                }
                                goto finish_match_481;
                              }
                            case_483: ;
                              {
                                sailgen_NonezIbzK(&z2zE490, UNIT);
                                goto finish_match_481;
                              }
                            case_482: ;
                            finish_match_481: ;
                              goto finish_match_478;
                            }
                          case_480: ;
                            {
                              sailgen_NonezIbzK(&z2zE490, UNIT);
                              goto finish_match_478;
                            }
                          case_479: ;
                          finish_match_478: ;
                          }
                          uint64_t z3zE658;
                          {
                            if (z2zE490.kind != Kind_zSomezIbzK) goto case_494;
                            uint64_t zuz3261;
                            zuz3261 = CONVERT_OF(fbits, lbits)(z2zE490.variants.zSomezIbzK, true);
                            z3zE658 = zuz3261;
                            goto finish_match_484;
                          }
                        case_494: ;
                          {
                            /* complete */
                            struct zoptionzIbzK z2zE500;
                            CREATE(zoptionzIbzK)(&z2zE500);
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
                                bool z2zE499;
                                {
                                  bool z2zE498;
                                  {
                                    bool z2zE497;
                                    {
                                      bool z2zE496;
                                      {
                                        bool z2zE495;
                                        {
                                          bool z2zE494;
                                          {
                                            bool z2zE493;
                                            {
                                              bool z2zE492;
                                              z2zE492 = sailgen_execution_mode_encdec_forwards_matches(zmapping13z3);
                                              bool z3zE661;
                                              if (z2zE492) {  z3zE661 = eq_bool(zuz3269, false);  } else {
                                                z3zE661 = false;
                                              }
                                              z2zE493 = z3zE661;
                                            }
                                            bool z3zE662;
                                            if (z2zE493) {  z3zE662 = eq_bool(zuz3268, false);  } else {
                                              z3zE662 = false;
                                            }
                                            z2zE494 = z3zE662;
                                          }
                                          bool z3zE663;
                                          if (z2zE494) {  z3zE663 = eq_bool(zuz3267, false);  } else {
                                            z3zE663 = false;
                                          }
                                          z2zE495 = z3zE663;
                                        }
                                        bool z3zE664;
                                        if (z2zE495) {  z3zE664 = eq_bool(zuz3266, true);  } else {  z3zE664 = false;  }
                                        z2zE496 = z3zE664;
                                      }
                                      bool z3zE665;
                                      if (z2zE496) {  z3zE665 = eq_bool(zuz3265, true);  } else {  z3zE665 = false;  }
                                      z2zE497 = z3zE665;
                                    }
                                    bool z3zE666;
                                    if (z2zE497) {  z3zE666 = eq_bool(zuz3264, true);  } else {  z3zE666 = false;  }
                                    z2zE498 = z3zE666;
                                  }
                                  bool z3zE667;
                                  if (z2zE498) {  z3zE667 = eq_bool(zuz3263, true);  } else {  z3zE667 = false;  }
                                  z2zE499 = z3zE667;
                                }
                                bool z3zE668;
                                if (z2zE499) {  z3zE668 = eq_bool(zuz3262, true);  } else {  z3zE668 = false;  }
                                bool z3zE672;
                                z3zE672 = z3zE668;
                                if (!(z3zE672)) {  goto case_488;  }
                                uint64_t z2zE491;
                                z2zE491 = sailgen_execution_mode_encdec_forwards_infallible(zmapping13z3);
                                {
                                  uint64_t z1zE21;
                                  z1zE21 = z2zE491;
                                  bool z3zE671;
                                  z3zE671 = (z1zE21 == UINT64_C(0b0));
                                  if (!(z3zE671)) {  goto case_491;  }
                                  {
                                    RECREATE(lbits)(&zghz3136);
                                    CONVERT_OF(lbits, fbits)(&zghz3136, UINT64_C(0b11111), UINT64_C(5) , true);
                                    sailgen_SomezIbzK(&z2zE500, zghz3136);
                                  }
                                  goto finish_match_489;
                                }
                              case_491: ;
                                {
                                  sailgen_NonezIbzK(&z2zE500, UNIT);
                                  goto finish_match_489;
                                }
                              case_490: ;
                              finish_match_489: ;
                                goto finish_match_486;
                              }
                            case_488: ;
                              {
                                sailgen_NonezIbzK(&z2zE500, UNIT);
                                goto finish_match_486;
                              }
                            case_487: ;
                            finish_match_486: ;
                            }
                            uint64_t z3zE673;
                            {
                              if (z2zE500.kind != Kind_zSomezIbzK) goto case_493;
                              uint64_t zuz3270;
                              zuz3270 = CONVERT_OF(fbits, lbits)(z2zE500.variants.zSomezIbzK, true);
                              z3zE673 = zuz3270;
                              goto finish_match_492;
                            }
                          case_493: ;
                            sail_match_failure("ap_m_encdec_backwards_infallible");
                          finish_match_492: ;
                            z3zE658 = z3zE673;
                            KILL(zoptionzIbzK)(&z2zE500);
                            goto finish_match_484;
                          }
                        case_485: ;
                        finish_match_484: ;
                          z3zE643 = z3zE658;
                          KILL(zoptionzIbzK)(&z2zE490);
                          goto finish_match_476;
                        }
                      case_477: ;
                      finish_match_476: ;
                        z3zE628 = z3zE643;
                        KILL(zoptionzIbzK)(&z2zE480);
                        goto finish_match_468;
                      }
                    case_469: ;
                    finish_match_468: ;
                      z3zE613 = z3zE628;
                      KILL(zoptionzIbzK)(&z2zE470);
                      goto finish_match_460;
                    }
                  case_461: ;
                  finish_match_460: ;
                    z3zE598 = z3zE613;
                    KILL(zoptionzIbzK)(&z2zE460);
                    goto finish_match_452;
                  }
                case_453: ;
                finish_match_452: ;
                  z3zE583 = z3zE598;
                  KILL(zoptionzIbzK)(&z2zE450);
                  goto finish_match_444;
                }
              case_445: ;
              finish_match_444: ;
                z3zE568 = z3zE583;
                KILL(zoptionzIbzK)(&z2zE440);
                goto finish_match_436;
              }
            case_437: ;
            finish_match_436: ;
              z3zE553 = z3zE568;
              KILL(zoptionzIbzK)(&z2zE427);
              goto finish_match_428;
            }
          case_429: ;
          finish_match_428: ;
            z3zE538 = z3zE553;
            KILL(zoptionzIbzK)(&z2zE414);
            goto finish_match_420;
          }
        case_421: ;
        finish_match_420: ;
          z3zE523 = z3zE538;
          KILL(zoptionzIbzK)(&z2zE401);
          goto finish_match_412;
        }
      case_413: ;
      finish_match_412: ;
        z3zE508 = z3zE523;
        KILL(zoptionzIbzK)(&z2zE388);
        goto finish_match_404;
      }
    case_405: ;
    finish_match_404: ;
      z3zE493 = z3zE508;
      KILL(zoptionzIbzK)(&z2zE378);
      goto finish_match_396;
    }
  case_397: ;
  finish_match_396: ;
    z3zE478 = z3zE493;
    KILL(zoptionzIbzK)(&z2zE368);
    goto finish_match_388;
  }
case_389: ;
finish_match_388: ;
  z8zE48 = z3zE478;
  KILL(zoptionzIbzK)(&z2zE358);
end_function_507: ;
  return z8zE48;
end_block_exception_508: ;

  return UINT64_C(0xdeadc0de);
}



void finish_sailgen_ap_m_encdec_backwards_infallible(void)
{
  KILL(lbits)(&zghz3149);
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
}

bool sailgen_ap_m_encdec_forwards_matches(uint64_t zargz3)
{
  bool z8zE49;
  bool z3zE197;
  {
    uint64_t zp0z3;
    zp0z3 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zp1z3;
    zp1z3 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE335;
    z2zE335 = (zp1z3 == UINT64_C(0b000));
    bool z3zE225;
    if (z2zE335) {  z3zE225 = (zp0z3 == UINT64_C(0b00));  } else {  z3zE225 = false;  }
    bool z3zE226;
    z3zE226 = z3zE225;
    if (!(z3zE226)) {  goto case_252;  }
    z3zE197 = true;
    goto finish_match_237;
  }
case_252: ;
  {
    uint64_t zuz32;
    zuz32 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz33;
    zuz33 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE336;
    z2zE336 = (zuz33 == UINT64_C(0b001));
    bool z3zE223;
    if (z2zE336) {  z3zE223 = (zuz32 == UINT64_C(0b00));  } else {  z3zE223 = false;  }
    bool z3zE224;
    z3zE224 = z3zE223;
    if (!(z3zE224)) {  goto case_251;  }
    z3zE197 = true;
    goto finish_match_237;
  }
case_251: ;
  {
    uint64_t zuz34;
    zuz34 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz35;
    zuz35 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE337;
    z2zE337 = (zuz35 == UINT64_C(0b100));
    bool z3zE221;
    if (z2zE337) {  z3zE221 = (zuz34 == UINT64_C(0b00));  } else {  z3zE221 = false;  }
    bool z3zE222;
    z3zE222 = z3zE221;
    if (!(z3zE222)) {  goto case_250;  }
    z3zE197 = true;
    goto finish_match_237;
  }
case_250: ;
  {
    uint64_t zuz36;
    zuz36 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz37;
    zuz37 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE338;
    z2zE338 = (zuz37 == UINT64_C(0b101));
    bool z3zE219;
    if (z2zE338) {  z3zE219 = (zuz36 == UINT64_C(0b00));  } else {  z3zE219 = false;  }
    bool z3zE220;
    z3zE220 = z3zE219;
    if (!(z3zE220)) {  goto case_249;  }
    z3zE197 = true;
    goto finish_match_237;
  }
case_249: ;
  {
    uint64_t zuz38;
    zuz38 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz39;
    zuz39 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zm;
    zm = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE339;
    z2zE339 = (zuz39 == UINT64_C(0b00));
    bool z3zE217;
    if (z2zE339) {  z3zE217 = (zuz38 == UINT64_C(0b01));  } else {  z3zE217 = false;  }
    bool z3zE218;
    z3zE218 = z3zE217;
    if (!(z3zE218)) {  goto case_248;  }
    z3zE197 = true;
    goto finish_match_237;
  }
case_248: ;
  {
    uint64_t zuz310;
    zuz310 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz311;
    zuz311 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zuz312;
    zuz312 = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE340;
    z2zE340 = (zuz311 == UINT64_C(0b01));
    bool z3zE215;
    if (z2zE340) {  z3zE215 = (zuz310 == UINT64_C(0b01));  } else {  z3zE215 = false;  }
    bool z3zE216;
    z3zE216 = z3zE215;
    if (!(z3zE216)) {  goto case_247;  }
    z3zE197 = true;
    goto finish_match_237;
  }
case_247: ;
  {
    uint64_t zuz313;
    zuz313 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz314;
    zuz314 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zuz315;
    zuz315 = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE341;
    z2zE341 = (zuz314 == UINT64_C(0b10));
    bool z3zE213;
    if (z2zE341) {  z3zE213 = (zuz313 == UINT64_C(0b01));  } else {  z3zE213 = false;  }
    bool z3zE214;
    z3zE214 = z3zE213;
    if (!(z3zE214)) {  goto case_246;  }
    z3zE197 = true;
    goto finish_match_237;
  }
case_246: ;
  {
    uint64_t zuz316;
    zuz316 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz317;
    zuz317 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(1)));
    uint64_t zuz318;
    zuz318 = (safe_rshift(UINT64_MAX, 64 - 1) & (zargz3 >> INT64_C(0)));
    bool z2zE342;
    z2zE342 = (zuz317 == UINT64_C(0b11));
    bool z3zE211;
    if (z2zE342) {  z3zE211 = (zuz316 == UINT64_C(0b01));  } else {  z3zE211 = false;  }
    bool z3zE212;
    z3zE212 = z3zE211;
    if (!(z3zE212)) {  goto case_245;  }
    z3zE197 = true;
    goto finish_match_237;
  }
case_245: ;
  {
    uint64_t zuz319;
    zuz319 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz320;
    zuz320 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE343;
    z2zE343 = (zuz320 == UINT64_C(0b011));
    bool z3zE209;
    if (z2zE343) {  z3zE209 = (zuz319 == UINT64_C(0b10));  } else {  z3zE209 = false;  }
    bool z3zE210;
    z3zE210 = z3zE209;
    if (!(z3zE210)) {  goto case_244;  }
    z3zE197 = true;
    goto finish_match_237;
  }
case_244: ;
  {
    uint64_t zuz321;
    zuz321 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz322;
    zuz322 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE344;
    z2zE344 = (zuz322 == UINT64_C(0b110));
    bool z3zE207;
    if (z2zE344) {  z3zE207 = (zuz321 == UINT64_C(0b10));  } else {  z3zE207 = false;  }
    bool z3zE208;
    z3zE208 = z3zE207;
    if (!(z3zE208)) {  goto case_243;  }
    z3zE197 = true;
    goto finish_match_237;
  }
case_243: ;
  {
    uint64_t zuz323;
    zuz323 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz324;
    zuz324 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE345;
    z2zE345 = (zuz324 == UINT64_C(0b111));
    bool z3zE205;
    if (z2zE345) {  z3zE205 = (zuz323 == UINT64_C(0b10));  } else {  z3zE205 = false;  }
    bool z3zE206;
    z3zE206 = z3zE205;
    if (!(z3zE206)) {  goto case_242;  }
    z3zE197 = true;
    goto finish_match_237;
  }
case_242: ;
  {
    uint64_t zuz325;
    zuz325 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz326;
    zuz326 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE346;
    z2zE346 = (zuz326 == UINT64_C(0b011));
    bool z3zE203;
    if (z2zE346) {  z3zE203 = (zuz325 == UINT64_C(0b11));  } else {  z3zE203 = false;  }
    bool z3zE204;
    z3zE204 = z3zE203;
    if (!(z3zE204)) {  goto case_241;  }
    z3zE197 = true;
    goto finish_match_237;
  }
case_241: ;
  {
    uint64_t zuz327;
    zuz327 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz328;
    zuz328 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE347;
    z2zE347 = (zuz328 == UINT64_C(0b110));
    bool z3zE201;
    if (z2zE347) {  z3zE201 = (zuz327 == UINT64_C(0b11));  } else {  z3zE201 = false;  }
    bool z3zE202;
    z3zE202 = z3zE201;
    if (!(z3zE202)) {  goto case_240;  }
    z3zE197 = true;
    goto finish_match_237;
  }
case_240: ;
  {
    uint64_t zuz329;
    zuz329 = (safe_rshift(UINT64_MAX, 64 - 2) & (zargz3 >> INT64_C(3)));
    uint64_t zuz330;
    zuz330 = (safe_rshift(UINT64_MAX, 64 - 3) & (zargz3 >> INT64_C(0)));
    bool z2zE348;
    z2zE348 = (zuz330 == UINT64_C(0b111));
    bool z3zE199;
    if (z2zE348) {  z3zE199 = (zuz329 == UINT64_C(0b11));  } else {  z3zE199 = false;  }
    bool z3zE200;
    z3zE200 = z3zE199;
    if (!(z3zE200)) {  goto case_239;  }
    z3zE197 = true;
    goto finish_match_237;
  }
case_239: ;
  {
    z3zE197 = false;
    goto finish_match_237;
  }
case_238: ;
finish_match_237: ;
  z8zE49 = z3zE197;
end_function_253: ;
  return z8zE49;
end_block_exception_254: ;

  return false;
}

void create_letbind_14(void) {

  uint64_t z3zE15;
  z3zE15 = UINT64_C(0b00000);
  znull_ap_m = z3zE15;
let_end_58: ;
}
void kill_letbind_14(void) {
}

void create_letbind_15(void) {

  uint64_t z3zE16;
  z3zE16 = UINT64_C(0b01001);
  zinfinite_ap_m = z3zE16;
let_end_59: ;
}
void kill_letbind_15(void) {
}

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
struct zArchPerms zghz3177;

void startup_sailgen_legalizzePermsAndMode(void)
{




























}

struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 sailgen_legalizzePermsAndMode(struct zArchPerms zperms, enum zExecutionMode zmode)
{
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z8zE50;
  struct zArchPerms zghz3150;
  {
    bool z2zE334;
    {
      bool z2zE333;
      z2zE333 = zperms.zR;
      bool z3zE171;
      if (z2zE333) {
        bool z2zE332;
        z2zE332 = zperms.zW;
        bool z3zE170;
        if (z2zE332) {
          bool z2zE331;
          z2zE331 = zperms.zX;
          bool z3zE169;
          if (z2zE331) {
            bool z2zE330;
            z2zE330 = zperms.zASR;
            bool z3zE168;
            if (z2zE330) {
              bool z2zE329;
              z2zE329 = zperms.zC;
              bool z3zE167;
              if (z2zE329) {
                bool z2zE328;
                z2zE328 = zperms.zLM;
                bool z3zE166;
                if (z2zE328) {
                  bool z2zE327;
                  z2zE327 = zperms.zEL;
                  bool z3zE165;
                  if (z2zE327) {  z3zE165 = zperms.zSL;  } else {  z3zE165 = false;  }
                  z3zE166 = z3zE165;
                } else {  z3zE166 = false;  }
                z3zE167 = z3zE166;
              } else {  z3zE167 = false;  }
              z3zE168 = z3zE167;
            } else {  z3zE168 = false;  }
            z3zE169 = z3zE168;
          } else {  z3zE169 = false;  }
          z3zE170 = z3zE169;
        } else {  z3zE170 = false;  }
        z3zE171 = z3zE170;
      } else {  z3zE171 = false;  }
      z2zE334 = z3zE171;
    }
    if (z2zE334) {  zghz3150 = zperms;  } else {
      struct zArchPerms zghz3177;
      zghz3177 = zperms;
      zghz3177.zASR = false;
      zghz3150 = zghz3177;
    }
  }
  struct zArchPerms zghz3151;
  {
    bool z2zE326;
    {
      bool z2zE325;
      z2zE325 = zghz3150.zR;
      bool z3zE173;
      if (z2zE325) {  z3zE173 = true;  } else {  z3zE173 = zghz3150.zW;  }
      z2zE326 = z3zE173;
    }
    if (z2zE326) {  zghz3151 = zghz3150;  } else {
      struct zArchPerms zghz3176;
      zghz3176 = zghz3150;
      zghz3176.zC = false;
      zghz3151 = zghz3176;
    }
  }
  struct zArchPerms zghz3152;
  {
    bool z2zE324;
    z2zE324 = zghz3151.zR;
    if (z2zE324) {  zghz3152 = zghz3151;  } else {
      struct zArchPerms zghz3175;
      zghz3175 = zghz3151;
      zghz3175.zC = false;
      zghz3152 = zghz3175;
    }
  }
  struct zArchPerms zghz3153;
  {
    bool z2zE323;
    z2zE323 = zghz3152.zR;
    if (z2zE323) {  zghz3153 = zghz3152;  } else {
      struct zArchPerms zghz3174;
      zghz3174 = zghz3152;
      zghz3174.zX = false;
      zghz3153 = zghz3174;
    }
  }
  struct zArchPerms zghz3154;
  {
    bool z2zE322;
    {
      bool z2zE321;
      {
        bool z2zE320;
        z2zE320 = zghz3153.zC;
        z2zE321 = sailgen_not(z2zE320);
      }
      bool z3zE177;
      if (z2zE321) {  z3zE177 = true;  } else {  z3zE177 = zghz3153.zLM;  }
      z2zE322 = z3zE177;
    }
    if (z2zE322) {  zghz3154 = zghz3153;  } else {
      struct zArchPerms zghz3173;
      zghz3173 = zghz3153;
      zghz3173.zW = false;
      zghz3154 = zghz3173;
    }
  }
  struct zArchPerms zghz3155;
  {
    bool z2zE319;
    {
      bool z2zE318;
      z2zE318 = zghz3154.zW;
      bool z3zE179;
      if (z2zE318) {  z3zE179 = true;  } else {  z3zE179 = zghz3154.zC;  }
      z2zE319 = z3zE179;
    }
    if (z2zE319) {  zghz3155 = zghz3154;  } else {
      struct zArchPerms zghz3172;
      zghz3172 = zghz3154;
      zghz3172.zX = false;
      zghz3155 = zghz3172;
    }
  }
  struct zArchPerms zghz3156;
  {
    bool z2zE317;
    {
      bool z2zE316;
      z2zE316 = zghz3155.zC;
      bool z3zE181;
      if (z2zE316) {  z3zE181 = zghz3155.zR;  } else {  z3zE181 = false;  }
      z2zE317 = z3zE181;
    }
    if (z2zE317) {  zghz3156 = zghz3155;  } else {
      struct zArchPerms zghz3171;
      zghz3171 = zghz3155;
      zghz3171.zEL = false;
      zghz3156 = zghz3171;
    }
  }
  struct zArchPerms zghz3157;
  {
    bool z2zE315;
    z2zE315 = zghz3156.zLM;
    if (z2zE315) {  zghz3157 = zghz3156;  } else {
      struct zArchPerms zghz3170;
      zghz3170 = zghz3156;
      zghz3170.zEL = false;
      zghz3157 = zghz3170;
    }
  }
  struct zArchPerms zghz3158;
  {
    bool z2zE314;
    {
      bool z2zE313;
      z2zE313 = zghz3157.zC;
      bool z3zE184;
      if (z2zE313) {  z3zE184 = zghz3157.zR;  } else {  z3zE184 = false;  }
      z2zE314 = z3zE184;
    }
    if (z2zE314) {  zghz3158 = zghz3157;  } else {
      struct zArchPerms zghz3169;
      zghz3169 = zghz3157;
      zghz3169.zLM = false;
      zghz3158 = zghz3169;
    }
  }
  struct zArchPerms zghz3159;
  {
    bool z2zE312;
    {
      bool z2zE311;
      z2zE311 = zghz3158.zW;
      bool z3zE186;
      if (z2zE311) {  z3zE186 = true;  } else {  z3zE186 = zghz3158.zEL;  }
      z2zE312 = z3zE186;
    }
    if (z2zE312) {  zghz3159 = zghz3158;  } else {
      struct zArchPerms zghz3168;
      zghz3168 = zghz3158;
      zghz3168.zLM = false;
      zghz3159 = zghz3168;
    }
  }
  struct zArchPerms zghz3160;
  {
    bool z2zE310;
    z2zE310 = zghz3159.zC;
    if (z2zE310) {  zghz3160 = zghz3159;  } else {
      struct zArchPerms zghz3167;
      zghz3167 = zghz3159;
      zghz3167.zSL = false;
      zghz3160 = zghz3167;
    }
  }
  struct zArchPerms zghz3161;
  {
    bool z2zE309;
    {
      bool z2zE308;
      z2zE308 = zghz3160.zLM;
      bool z3zE190;
      if (z2zE308) {
        bool z2zE307;
        z2zE307 = zghz3160.zX;
        bool z3zE189;
        if (z2zE307) {  z3zE189 = true;  } else {  z3zE189 = zghz3160.zW;  }
        z3zE190 = z3zE189;
      } else {  z3zE190 = false;  }
      z2zE309 = z3zE190;
    }
    if (z2zE309) {  zghz3161 = zghz3160;  } else {
      struct zArchPerms zghz3166;
      zghz3166 = zghz3160;
      zghz3166.zSL = false;
      zghz3161 = zghz3166;
    }
  }
  struct zArchPerms zghz3162;
  {
    bool z2zE306;
    {
      bool z2zE305;
      {
        bool z2zE298;
        z2zE298 = zghz3161.zC;
        bool z2zE299;
        z2zE299 = zghz3161.zLM;
        z2zE305 = eq_bool(z2zE298, z2zE299);
      }
      bool z3zE193;
      if (z2zE305) {
        bool z2zE304;
        {
          bool z2zE300;
          z2zE300 = zghz3161.zC;
          bool z2zE301;
          z2zE301 = zghz3161.zEL;
          z2zE304 = eq_bool(z2zE300, z2zE301);
        }
        bool z3zE192;
        if (z2zE304) {
          bool z2zE302;
          z2zE302 = zghz3161.zC;
          bool z2zE303;
          z2zE303 = zghz3161.zSL;
          z3zE192 = eq_bool(z2zE302, z2zE303);
        } else {  z3zE192 = false;  }
        z3zE193 = z3zE192;
      } else {  z3zE193 = false;  }
      z2zE306 = z3zE193;
    }
    if (z2zE306) {  zghz3162 = zghz3161;  } else {
      struct zArchPerms zghz3165;
      zghz3165 = zghz3161;
      zghz3165.zX = false;
      zghz3162 = zghz3165;
    }
  }
  struct zArchPerms zghz3163;
  {
    bool z2zE297;
    z2zE297 = zghz3162.zX;
    if (z2zE297) {  zghz3163 = zghz3162;  } else {
      struct zArchPerms zghz3164;
      zghz3164 = zghz3162;
      zghz3164.zASR = false;
      zghz3163 = zghz3164;
    }
  }
  enum zExecutionMode z1zE20;
  {
    bool z2zE296;
    z2zE296 = zghz3163.zX;
    if (z2zE296) {  z1zE20 = zmode;  } else {  z1zE20 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));  }
  }
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE196;
  z3zE196.ztup0 = zghz3163;
  z3zE196.ztup1 = z1zE20;
  z8zE50 = z3zE196;
end_function_235: ;
  return z8zE50;
end_block_exception_236: ;
  struct zArchPerms z8zE102 = { .zASR = false, .zC = false, .zEL = false, .zLM = false, .zR = false, .zSL = false, .zW = false, .zX = false };
  struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z8zE101 = { .ztup0 = z8zE102, .ztup1 = ((enum zExecutionMode)0) };
  return z8zE101;
}



void finish_sailgen_legalizzePermsAndMode(void)
{
}

uint64_t sailgen_getMetadataL8(struct zEncMetadata zmeta)
{
  uint64_t z8zE51;
  z8zE51 = sailgen__get_EncMetadata_L8(zmeta);
end_function_233: ;
  return z8zE51;
end_block_exception_234: ;

  return UINT64_C(0);
}

struct zEncMetadata zghz3178;

void startup_sailgen_setMetadataL8(void)
{
}

struct zEncMetadata sailgen_setMetadataL8(struct zEncMetadata zmeta, uint64_t zL8)
{
  struct zEncMetadata zghz3178;
  zghz3178 = sailgen__update_EncMetadata_L8(zmeta, zL8);
end_function_231: ;
  return zghz3178;
end_block_exception_232: ;
  struct zEncMetadata z8zE103 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE103;
}



void finish_sailgen_setMetadataL8(void)
{
}

uint64_t sailgen_getMetadataInternalExponent(struct zEncMetadata zmeta)
{
  uint64_t z8zE53;
  uint64_t z2zE294;
  z2zE294 = sailgen__get_EncMetadata_L8(zmeta);
  uint64_t z2zE295;
  {
    uint64_t z2zE292;
    z2zE292 = sailgen__get_EncMetadata_TE(zmeta);
    uint64_t z2zE293;
    z2zE293 = sailgen__get_EncMetadata_BE(zmeta);
    z2zE295 = (z2zE292 << 2) | z2zE293;
  }
  z8zE53 = (z2zE294 << 4) | z2zE295;
end_function_229: ;
  return z8zE53;
end_block_exception_230: ;

  return UINT64_C(0xdeadc0de);
}

void create_letbind_16(void) {

  int64_t z3zE17;
  z3zE17 = INT64_C(8);
  zcap_sizze = z3zE17;
let_end_64: ;
}
void kill_letbind_16(void) {
}

void create_letbind_17(void) {

  int64_t z3zE18;
  z3zE18 = INT64_C(32);
  zcap_addr_width = z3zE18;
let_end_65: ;
}
void kill_letbind_17(void) {
}

void create_letbind_18(void) {

  int64_t z3zE19;
  z3zE19 = INT64_C(33);
  zcap_len_width = z3zE19;
let_end_66: ;
}
void kill_letbind_18(void) {
}

void create_letbind_19(void) {

  int64_t z3zE20;
  {
    sail_int z3zE946;
    CREATE(sail_int)(&z3zE946);
    CONVERT_OF(sail_int, mach_int)(&z3zE946, zcap_addr_width);
    sail_int z3zE947;
    CREATE(sail_int)(&z3zE947);
    sailgen_MAX(&z3zE947, z3zE946);
    z3zE20 = CONVERT_OF(mach_int, sail_int)(z3zE947);
    KILL(sail_int)(&z3zE947);
    KILL(sail_int)(&z3zE946);
  }
  zcap_max_addr = z3zE20;
let_end_67: ;
}
void kill_letbind_19(void) {
}

void create_letbind_20(void) {

  int64_t z3zE21;
  z3zE21 = INT64_C(2);
  zcap_xe_width = z3zE21;
let_end_68: ;
}
void kill_letbind_20(void) {
}

void create_letbind_21(void) {

  int64_t z3zE22;
  z3zE22 = INT64_C(24);
  zcap_max_E = z3zE22;
let_end_69: ;
}
void kill_letbind_21(void) {
}

void create_letbind_22(void) {

  int64_t z3zE23;
  z3zE23 = INT64_C(-7);
  zcap_min_E = z3zE23;
let_end_70: ;
}
void kill_letbind_22(void) {
}

void create_letbind_23(void) {

  int64_t z3zE24;
  z3zE24 = INT64_C(1);
  zlvlbits = z3zE24;
let_end_71: ;
}
void kill_letbind_23(void) {
}

uint64_t sailgen_internal_exponent_encdec_forwards(bool zargz3)
{
  uint64_t z8zE54;
  uint64_t z3zE159;
  {
    bool zp0z3;
    zp0z3 = zargz3;
    bool z3zE161;
    z3zE161 = eq_bool(zp0z3, false);
    if (!(z3zE161)) {  goto case_221;  }
    z3zE159 = UINT64_C(0b1);
    goto finish_match_219;
  }
case_221: ;
  {
    bool zuz30;
    zuz30 = zargz3;
    bool z3zE160;
    z3zE160 = eq_bool(zuz30, true);
    if (!(z3zE160)) {  goto case_220;  }
    z3zE159 = UINT64_C(0b0);
    goto finish_match_219;
  }
case_220: ;
finish_match_219: ;
  z8zE54 = z3zE159;
end_function_222: ;
  return z8zE54;
end_block_exception_223: ;

  return UINT64_C(0);
}

uint64_t sailgen_internal_exponent_encdec_forwards_infallible(bool zargz3)
{
  uint64_t z8zE55;
  uint64_t z3zE162;
  {
    bool zp0z3;
    zp0z3 = zargz3;
    bool z3zE164;
    z3zE164 = eq_bool(zp0z3, false);
    if (!(z3zE164)) {  goto case_226;  }
    z3zE162 = UINT64_C(0b1);
    goto finish_match_224;
  }
case_226: ;
  {
    bool zuz31;
    zuz31 = zargz3;
    bool z3zE163;
    z3zE163 = eq_bool(zuz31, true);
    if (!(z3zE163)) {  goto case_225;  }
    z3zE162 = UINT64_C(0b0);
    goto finish_match_224;
  }
case_225: ;
finish_match_224: ;
  z8zE55 = z3zE162;
end_function_227: ;
  return z8zE55;
end_block_exception_228: ;

  return UINT64_C(0);
}

bool sailgen_internal_exponent_encdec_backwards(uint64_t zargz3)
{
  bool z8zE56;
  bool z3zE153;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE155;
    z3zE155 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE155)) {  goto case_211;  }
    z3zE153 = false;
    goto finish_match_209;
  }
case_211: ;
  {
    z3zE153 = true;
    goto finish_match_209;
  }
case_210: ;
finish_match_209: ;
  z8zE56 = z3zE153;
end_function_212: ;
  return z8zE56;
end_block_exception_213: ;

  return false;
}

bool sailgen_internal_exponent_encdec_backwards_infallible(uint64_t zargz3)
{
  bool z8zE57;
  bool z3zE156;
  {
    uint64_t zp0z3;
    zp0z3 = zargz3;
    bool z3zE158;
    z3zE158 = (zp0z3 == UINT64_C(0b1));
    if (!(z3zE158)) {  goto case_216;  }
    z3zE156 = false;
    goto finish_match_214;
  }
case_216: ;
  {
    z3zE156 = true;
    goto finish_match_214;
  }
case_215: ;
finish_match_214: ;
  z8zE57 = z3zE156;
end_function_217: ;
  return z8zE57;
end_block_exception_218: ;

  return false;
}

struct zCapability zghz3179;
struct zCapability zghz3180;
sail_int zghz3181;

void startup_sailgen_undefined_Capability(void)
{


  CREATE(sail_int)(&zghz3181);
}

struct zCapability sailgen_undefined_Capability(unit z3zE150)
{
  struct zCapability zghz3179;
  struct zCapability zghz3180;
  zghz3180.zB = UINT64_C(0b0000000000);
  RECREATE(sail_int)(&zghz3181);
  CONVERT_OF(sail_int, mach_int)(&zghz3181, INT64_C(-7));
  zghz3180.zE = CONVERT_OF(mach_int, sail_int)(zghz3181);
  zghz3180.zT = UINT64_C(0b0000000000);
  zghz3180.zaddress = UINT64_C(0x00000000);
  zghz3180.zap_m = UINT64_C(0b00000);
  zghz3180.zcl = UINT64_C(0b0);
  zghz3180.zinternal_exponent = false;
  zghz3180.zreserved_0 = UINT64_C(0b00);
  zghz3180.zreserved_1 = UINT64_C(0b0);
  zghz3180.zsd_perms = UINT64_C(0b00);
  zghz3180.zsealed = false;
  zghz3180.ztag = false;
  zghz3179 = zghz3180;
end_function_207: ;
  return zghz3179;
end_block_exception_208: ;
  struct zCapability z8zE104 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_m = UINT64_C(0xdeadc0de), .zcl = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  return z8zE104;
}



void finish_sailgen_undefined_Capability(void)
{    KILL(sail_int)(&zghz3181);
}

struct zCapability zghz3182;
struct zEncMetadata zghz3183;
struct zCapability zghz3184;
struct zCapability zghz3185;
lbits zghz3186;
lbits zghz3187;
lbits zghz3188;
lbits zghz3189;
lbits zghz3190;
lbits zghz3191;
lbits zghz3192;
sail_int zghz3193;
sail_int zghz3194;
lbits zghz3195;
lbits zghz3196;
lbits zghz3197;
lbits zghz3198;
sail_int zghz3199;
sail_int zghz3200;
lbits zghz3201;
sail_int zghz3202;
sail_int zghz3203;
sail_int zghz3204;
lbits zghz3205;
sail_int zghz3206;
sail_int zghz3207;
sail_int zghz3208;
sail_int zghz3209;

void startup_sailgen_bitsToCap(void)
{




  CREATE(lbits)(&zghz3186);
  CREATE(lbits)(&zghz3187);
  CREATE(lbits)(&zghz3188);
  CREATE(lbits)(&zghz3189);
  CREATE(lbits)(&zghz3190);
  CREATE(lbits)(&zghz3191);
  CREATE(lbits)(&zghz3192);
  CREATE(sail_int)(&zghz3193);
  CREATE(sail_int)(&zghz3194);
  CREATE(lbits)(&zghz3195);
  CREATE(lbits)(&zghz3196);
  CREATE(lbits)(&zghz3197);
  CREATE(lbits)(&zghz3198);
  CREATE(sail_int)(&zghz3199);
  CREATE(sail_int)(&zghz3200);
  CREATE(lbits)(&zghz3201);
  CREATE(sail_int)(&zghz3202);
  CREATE(sail_int)(&zghz3203);
  CREATE(sail_int)(&zghz3204);
  CREATE(lbits)(&zghz3205);
  CREATE(sail_int)(&zghz3206);
  CREATE(sail_int)(&zghz3207);
  CREATE(sail_int)(&zghz3208);
  CREATE(sail_int)(&zghz3209);
}

struct zCapability sailgen_bitsToCap(bool ztag, uint64_t zcap_bits)
{
  struct zCapability zghz3182;
  struct zEncMetadata zghz3183;
  {
    uint64_t z2zE291;
    {
      int64_t z2zE290;
      {
        int64_t z2zE289;
        {
          RECREATE(sail_int)(&zghz3207);
          CONVERT_OF(sail_int, mach_int)(&zghz3207, zxlen);
          RECREATE(sail_int)(&zghz3208);
          CONVERT_OF(sail_int, mach_int)(&zghz3208, INT64_C(2));
          RECREATE(sail_int)(&zghz3209);
          mult_int(&zghz3209, zghz3207, zghz3208);
          z2zE289 = CONVERT_OF(mach_int, sail_int)(zghz3209);
        }
        z2zE290 = (z2zE289 - INT64_C(1));
      }
      z2zE291 = (safe_rshift(UINT64_MAX, 64 - 32) & (zcap_bits >> zxlen));
    }
    zghz3183 = sailgen_Mk_EncMetadata(z2zE291);
  }
  bool zinternal_exponent;
  {
    uint64_t z2zE288;
    z2zE288 = sailgen__get_EncMetadata_EF(zghz3183);
    zinternal_exponent = sailgen_internal_exponent_encdec_backwards(z2zE288);
  }
  struct zCapability zghz3184;
  {
    int64_t zMW;
    zMW = zcap_mantissa_width;
    int64_t zE;
    if (zinternal_exponent) {
      int64_t z2zE287;
      {
        uint64_t z2zE286;
        z2zE286 = sailgen_getMetadataInternalExponent(zghz3183);
        {
          RECREATE(lbits)(&zghz3205);
          CONVERT_OF(lbits, fbits)(&zghz3205, z2zE286, UINT64_C(5) , true);
          RECREATE(sail_int)(&zghz3206);
          sail_unsigned(&zghz3206, zghz3205);
          z2zE287 = CONVERT_OF(mach_int, sail_int)(zghz3206);
        }
      }
      {
        RECREATE(sail_int)(&zghz3202);
        CONVERT_OF(sail_int, mach_int)(&zghz3202, zcap_max_E);
        RECREATE(sail_int)(&zghz3203);
        CONVERT_OF(sail_int, mach_int)(&zghz3203, z2zE287);
        RECREATE(sail_int)(&zghz3204);
        sub_int(&zghz3204, zghz3202, zghz3203);
        zE = CONVERT_OF(mach_int, sail_int)(zghz3204);
      }
    } else {  zE = INT64_C(0);  }
    uint64_t zLMSB;
    if (zinternal_exponent) {  zLMSB = UINT64_C(0b01);  } else {
      uint64_t z2zE285;
      z2zE285 = sailgen_getMetadataL8(zghz3183);
      zLMSB = (UINT64_C(0b0) << 1) | z2zE285;
    }
    uint64_t zT_low;
    {
      bool z2zE284;
      z2zE284 = sailgen_not(zinternal_exponent);
      if (z2zE284) {  zT_low = sailgen__get_EncMetadata_TE(zghz3183);  } else {  zT_low = UINT64_C(0b00);  }
    }
    uint64_t zB_low;
    {
      bool z2zE283;
      z2zE283 = sailgen_not(zinternal_exponent);
      if (z2zE283) {  zB_low = sailgen__get_EncMetadata_BE(zghz3183);  } else {  zB_low = UINT64_C(0b00);  }
    }
    sbits zT;
    {
      uint64_t z2zE282;
      z2zE282 = sailgen__get_EncMetadata_Tm(zghz3183);
      zT = CONVERT_OF(sbits, fbits)((z2zE282 << 2) | zT_low, UINT64_C(8) , true);
    }
    sbits zB;
    {
      uint64_t z2zE281;
      z2zE281 = sailgen__get_EncMetadata_Bm(zghz3183);
      zB = CONVERT_OF(sbits, fbits)((z2zE281 << 2) | zB_low, UINT64_C(10) , true);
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
            RECREATE(lbits)(&zghz3198);
            CONVERT_OF(lbits, sbits)(&zghz3198, zB, true);
            RECREATE(sail_int)(&zghz3199);
            CONVERT_OF(sail_int, mach_int)(&zghz3199, z2zE278);
            RECREATE(sail_int)(&zghz3200);
            CONVERT_OF(sail_int, mach_int)(&zghz3200, INT64_C(0));
            RECREATE(lbits)(&zghz3201);
            vector_subrange_lbits(&zghz3201, zghz3198, zghz3199, zghz3200);
            z2zE279 = CONVERT_OF(sbits, lbits)(zghz3201, true);
          }
        }
        {
          RECREATE(lbits)(&zghz3196);
          CONVERT_OF(lbits, sbits)(&zghz3196, zT, true);
          RECREATE(lbits)(&zghz3197);
          CONVERT_OF(lbits, sbits)(&zghz3197, z2zE279, true);
          z2zE280 = sailgen_z8operatorz0zI_uz9(zghz3196, zghz3197);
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
              RECREATE(lbits)(&zghz3192);
              CONVERT_OF(lbits, sbits)(&zghz3192, zB, true);
              RECREATE(sail_int)(&zghz3193);
              CONVERT_OF(sail_int, mach_int)(&zghz3193, z2zE273);
              RECREATE(sail_int)(&zghz3194);
              CONVERT_OF(sail_int, mach_int)(&zghz3194, z2zE274);
              RECREATE(lbits)(&zghz3195);
              vector_subrange_lbits(&zghz3195, zghz3192, zghz3193, zghz3194);
              z2zE275 = CONVERT_OF(sbits, lbits)(zghz3195, true);
            }
          }
          {
            RECREATE(lbits)(&zghz3189);
            CONVERT_OF(lbits, sbits)(&zghz3189, z2zE275, true);
            RECREATE(lbits)(&zghz3190);
            CONVERT_OF(lbits, fbits)(&zghz3190, zLCout, UINT64_C(2) , true);
            RECREATE(lbits)(&zghz3191);
            add_bits(&zghz3191, zghz3189, zghz3190);
            z2zE276 = CONVERT_OF(sbits, lbits)(zghz3191, true);
          }
        }
        {
          RECREATE(lbits)(&zghz3186);
          CONVERT_OF(lbits, sbits)(&zghz3186, z2zE276, true);
          RECREATE(lbits)(&zghz3187);
          CONVERT_OF(lbits, fbits)(&zghz3187, zLMSB, UINT64_C(2) , true);
          RECREATE(lbits)(&zghz3188);
          add_bits(&zghz3188, zghz3186, zghz3187);
          z2zE277 = CONVERT_OF(sbits, lbits)(zghz3188, true);
        }
      }
      z1zE5 = append_ss(z2zE277, zT);
    }
    uint64_t z2zE264;
    z2zE264 = sailgen__get_EncMetadata_SDP(zghz3183);
    uint64_t z2zE265;
    z2zE265 = sailgen__get_EncMetadata_AP_M(zghz3183);
    uint64_t z2zE266;
    z2zE266 = sailgen__get_EncMetadata_CL(zghz3183);
    bool z2zE268;
    {
      uint64_t z2zE267;
      z2zE267 = sailgen__get_EncMetadata_CT(zghz3183);
      z2zE268 = sailgen_bool_bits_backwards(z2zE267);
    }
    uint64_t z2zE269;
    z2zE269 = sailgen__get_EncMetadata_reserved_0(zghz3183);
    uint64_t z2zE270;
    z2zE270 = sailgen__get_EncMetadata_reserved_1(zghz3183);
    uint64_t z2zE272;
    {
      int64_t z2zE271;
      z2zE271 = (zxlen - INT64_C(1));
      z2zE272 = (safe_rshift(UINT64_MAX, 64 - 32) & (zcap_bits >> INT64_C(0)));
    }
    struct zCapability zghz3185;
    zghz3185.zB = CONVERT_OF(fbits, sbits)(zB, true);
    zghz3185.zE = zE;
    zghz3185.zT = CONVERT_OF(fbits, sbits)(z1zE5, true);
    zghz3185.zaddress = z2zE272;
    zghz3185.zap_m = z2zE265;
    zghz3185.zcl = z2zE266;
    zghz3185.zinternal_exponent = zinternal_exponent;
    zghz3185.zreserved_0 = z2zE269;
    zghz3185.zreserved_1 = z2zE270;
    zghz3185.zsd_perms = z2zE264;
    zghz3185.zsealed = z2zE268;
    zghz3185.ztag = ztag;
    zghz3184 = zghz3185;
    goto finish_match_203;
  }
case_204: ;
  sail_match_failure("bitsToCap");
finish_match_203: ;
  zghz3182 = zghz3184;
end_function_205: ;
  return zghz3182;
end_block_exception_206: ;
  struct zCapability z8zE105 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_m = UINT64_C(0xdeadc0de), .zcl = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  return z8zE105;
}



void finish_sailgen_bitsToCap(void)
{
  KILL(sail_int)(&zghz3209);
  KILL(sail_int)(&zghz3208);
  KILL(sail_int)(&zghz3207);
  KILL(sail_int)(&zghz3206);
  KILL(lbits)(&zghz3205);
  KILL(sail_int)(&zghz3204);
  KILL(sail_int)(&zghz3203);
  KILL(sail_int)(&zghz3202);
  KILL(lbits)(&zghz3201);
  KILL(sail_int)(&zghz3200);
  KILL(sail_int)(&zghz3199);
  KILL(lbits)(&zghz3198);
  KILL(lbits)(&zghz3197);
  KILL(lbits)(&zghz3196);
  KILL(lbits)(&zghz3195);
  KILL(sail_int)(&zghz3194);
  KILL(sail_int)(&zghz3193);
  KILL(lbits)(&zghz3192);
  KILL(lbits)(&zghz3191);
  KILL(lbits)(&zghz3190);
  KILL(lbits)(&zghz3189);
  KILL(lbits)(&zghz3188);
  KILL(lbits)(&zghz3187);
  KILL(lbits)(&zghz3186);
}

struct zEncMetadata zghz3210;
struct zEncMetadata zghz3211;
struct zEncMetadata zghz3212;
struct zEncMetadata zghz3213;
struct zEncMetadata zghz3214;
struct zEncMetadata zghz3215;
struct zEncMetadata zghz3216;
struct zEncMetadata zghz3217;
struct zEncMetadata zghz3218;
struct zEncMetadata zghz3219;
struct zEncMetadata zghz3220;
struct zEncMetadata zghz3221;
struct zEncMetadata zghz3222;
struct zEncMetadata zghz3223;
sail_int zghz3224;
sail_int zghz3225;
sail_int zghz3226;
sail_int zghz3227;
sail_int zghz3228;
lbits zghz3229;
sail_int zghz3230;
sail_int zghz3231;
sail_int zghz3232;

void startup_sailgen_capToMetadataBits(void)
{














  CREATE(sail_int)(&zghz3224);
  CREATE(sail_int)(&zghz3225);
  CREATE(sail_int)(&zghz3226);
  CREATE(sail_int)(&zghz3227);
  CREATE(sail_int)(&zghz3228);
  CREATE(lbits)(&zghz3229);
  CREATE(sail_int)(&zghz3230);
  CREATE(sail_int)(&zghz3231);
  CREATE(sail_int)(&zghz3232);
}

struct zEncMetadata sailgen_capToMetadataBits(struct zCapability zcap)
{
  struct zEncMetadata zghz3210;
  uint64_t zE;
  {
    int64_t z2zE263;
    {
      int64_t z2zE262;
      z2zE262 = zcap.zE;
      {
        RECREATE(sail_int)(&zghz3230);
        CONVERT_OF(sail_int, mach_int)(&zghz3230, zcap_max_E);
        RECREATE(sail_int)(&zghz3231);
        CONVERT_OF(sail_int, mach_int)(&zghz3231, z2zE262);
        RECREATE(sail_int)(&zghz3232);
        sub_int(&zghz3232, zghz3230, zghz3231);
        z2zE263 = CONVERT_OF(mach_int, sail_int)(zghz3232);
      }
    }
    {
      RECREATE(sail_int)(&zghz3227);
      CONVERT_OF(sail_int, mach_int)(&zghz3227, zcap_E_width);
      RECREATE(sail_int)(&zghz3228);
      CONVERT_OF(sail_int, mach_int)(&zghz3228, z2zE263);
      RECREATE(lbits)(&zghz3229);
      sailgen_to_bits(&zghz3229, zghz3227, zghz3228);
      zE = CONVERT_OF(fbits, lbits)(zghz3229, true);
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
            RECREATE(sail_int)(&zghz3224);
            CONVERT_OF(sail_int, mach_int)(&zghz3224, zcap_xe_width);
            RECREATE(sail_int)(&zghz3225);
            CONVERT_OF(sail_int, mach_int)(&zghz3225, INT64_C(2));
            RECREATE(sail_int)(&zghz3226);
            mult_int(&zghz3226, zghz3224, zghz3225);
            z2zE220 = CONVERT_OF(mach_int, sail_int)(zghz3226);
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
      struct ztuple_z8z5bv1zCz0z5bv2zCz0z5bv2z9 z3zE142;
      z3zE142.ztup0 = z2zE223;
      z3zE142.ztup1 = z2zE224;
      z3zE142.ztup2 = z2zE225;
      z2zE236 = z3zE142;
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
      struct ztuple_z8z5bv1zCz0z5bv2zCz0z5bv2z9 z3zE141;
      z3zE141.ztup0 = z2zE233;
      z3zE141.ztup1 = z2zE234;
      z3zE141.ztup2 = z2zE235;
      z2zE236 = z3zE141;
    }
  }
  struct zEncMetadata zghz3211;
  {
    uint64_t zL8;
    zL8 = z2zE236.ztup0;
    uint64_t zTE;
    zTE = z2zE236.ztup1;
    uint64_t zBE;
    zBE = z2zE236.ztup2;
    int64_t zMW;
    zMW = zcap_mantissa_width;
    struct zEncMetadata zghz3212;
    {
      struct zEncMetadata zghz3213;
      {
        struct zEncMetadata zghz3214;
        {
          struct zEncMetadata zghz3215;
          {
            struct zEncMetadata zghz3216;
            {
              struct zEncMetadata zghz3217;
              {
                struct zEncMetadata zghz3218;
                {
                  struct zEncMetadata zghz3219;
                  {
                    struct zEncMetadata zghz3220;
                    {
                      struct zEncMetadata zghz3221;
                      {
                        struct zEncMetadata zghz3222;
                        {
                          uint64_t z2zE237;
                          z2zE237 = zcap.zsd_perms;
                          struct zEncMetadata zghz3223;
                          zghz3223.zbits = UINT64_C(0x00000000);
                          zghz3222 = sailgen__update_EncMetadata_SDP(zghz3223, z2zE237);
                        }
                        uint64_t z2zE239;
                        z2zE239 = zcap.zap_m;
                        zghz3221 = sailgen__update_EncMetadata_AP_M(zghz3222, z2zE239);
                      }
                      uint64_t z2zE241;
                      z2zE241 = zcap.zcl;
                      zghz3220 = sailgen__update_EncMetadata_CL(zghz3221, z2zE241);
                    }
                    uint64_t z2zE244;
                    {
                      bool z2zE242;
                      z2zE242 = zcap.zsealed;
                      z2zE244 = sailgen_bool_bits_forwards(z2zE242);
                    }
                    zghz3219 = sailgen__update_EncMetadata_CT(zghz3220, z2zE244);
                  }
                  uint64_t z2zE247;
                  {
                    bool z2zE245;
                    z2zE245 = zcap.zinternal_exponent;
                    z2zE247 = sailgen_internal_exponent_encdec_forwards(z2zE245);
                  }
                  zghz3218 = sailgen__update_EncMetadata_EF(zghz3219, z2zE247);
                }
                uint64_t z2zE251;
                {
                  uint64_t z2zE248;
                  z2zE248 = zcap.zT;
                  int64_t z2zE249;
                  z2zE249 = (zMW - INT64_C(3));
                  z2zE251 = (safe_rshift(UINT64_MAX, 64 - 6) & (z2zE248 >> zcap_xe_width));
                }
                zghz3217 = sailgen__update_EncMetadata_Tm(zghz3218, z2zE251);
              }
              uint64_t z2zE255;
              {
                uint64_t z2zE252;
                z2zE252 = zcap.zB;
                int64_t z2zE253;
                z2zE253 = (zMW - INT64_C(1));
                z2zE255 = (safe_rshift(UINT64_MAX, 64 - 8) & (z2zE252 >> zcap_xe_width));
              }
              zghz3216 = sailgen__update_EncMetadata_Bm(zghz3217, z2zE255);
            }
            zghz3215 = sailgen__update_EncMetadata_TE(zghz3216, zTE);
          }
          zghz3214 = sailgen__update_EncMetadata_BE(zghz3215, zBE);
        }
        uint64_t z2zE259;
        z2zE259 = zcap.zreserved_1;
        zghz3213 = sailgen__update_EncMetadata_reserved_1(zghz3214, z2zE259);
      }
      uint64_t z2zE261;
      z2zE261 = zcap.zreserved_0;
      zghz3212 = sailgen__update_EncMetadata_reserved_0(zghz3213, z2zE261);
    }
    uint64_t z3zE145;
    z3zE145 = UINT64_C(0b0);
    z3zE145 = update_fbits(z3zE145, INT64_C(0), zL8);
    zghz3211 = sailgen_setMetadataL8(zghz3212, z3zE145);
    goto finish_match_199;
  }
case_200: ;
  sail_match_failure("capToMetadataBits");
finish_match_199: ;
  zghz3210 = zghz3211;
end_function_201: ;
  return zghz3210;
end_block_exception_202: ;
  struct zEncMetadata z8zE106 = { .zbits = UINT64_C(0xdeadc0de) };
  return z8zE106;
}



void finish_sailgen_capToMetadataBits(void)
{
  KILL(sail_int)(&zghz3232);
  KILL(sail_int)(&zghz3231);
  KILL(sail_int)(&zghz3230);
  KILL(lbits)(&zghz3229);
  KILL(sail_int)(&zghz3228);
  KILL(sail_int)(&zghz3227);
  KILL(sail_int)(&zghz3226);
  KILL(sail_int)(&zghz3225);
  KILL(sail_int)(&zghz3224);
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
        sail_int z3zE981;
        CREATE(sail_int)(&z3zE981);
        CONVERT_OF(sail_int, mach_int)(&z3zE981, z2zE0);
        lbits z3zE982;
        CREATE(lbits)(&z3zE982);
        sailgen_zzeros_implicit(&z3zE982, z3zE981);
        z2zE1 = CONVERT_OF(fbits, lbits)(z3zE982, true);
        KILL(lbits)(&z3zE982);
        KILL(sail_int)(&z3zE981);
      }
    }
    z2zE2 = (UINT64_C(0b01) << 8) | z2zE1;
  }
  struct zCapability z3zE25;
  z3zE25.zB = UINT64_C(0b0000000000);
  z3zE25.zE = zcap_max_E;
  z3zE25.zT = z2zE2;
  z3zE25.zaddress = UINT64_C(0x00000000);
  z3zE25.zap_m = znull_ap_m;
  z3zE25.zcl = UINT64_C(0b0);
  z3zE25.zinternal_exponent = true;
  z3zE25.zreserved_0 = UINT64_C(0b00);
  z3zE25.zreserved_1 = UINT64_C(0b0);
  z3zE25.zsd_perms = UINT64_C(0b00);
  z3zE25.zsealed = false;
  z3zE25.ztag = false;
  z3zE26 = z3zE25;
  znull_cap = z3zE26;
let_end_77: ;
}
void kill_letbind_24(void) {
}

void create_letbind_25(void) {

  struct zCapability z3zE28;
  struct zCapability z3zE27;
  z3zE27 = znull_cap;
  z3zE27.zap_m = zinfinite_ap_m;
  z3zE27.zcl = UINT64_C(0b1);
  z3zE27.zsd_perms = UINT64_C(0b11);
  z3zE27.ztag = true;
  z3zE28 = z3zE27;
  zinfinite_cap = z3zE28;
let_end_78: ;
}
void kill_letbind_25(void) {
}

sail_int zghz3233;
lbits zghz3234;

void startup_sailgen_boundsMalformed(void)
{
  CREATE(sail_int)(&zghz3233);
  CREATE(lbits)(&zghz3234);
}

bool sailgen_boundsMalformed(struct zCapability zcap)
{
  bool z8zE61;
  bool z2zE217;
  z2zE217 = zcap.zinternal_exponent;
  bool z3zE140;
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
        bool z3zE134;
        if (z2zE209) {
          uint64_t z2zE207;
          z2zE207 = zcap.zB;
          uint64_t z2zE208;
          {
            RECREATE(sail_int)(&zghz3233);
            CONVERT_OF(sail_int, mach_int)(&zghz3233, zMW);
            RECREATE(lbits)(&zghz3234);
            sailgen_zzeros_implicit(&zghz3234, zghz3233);
            z2zE208 = CONVERT_OF(fbits, lbits)(zghz3234, true);
          }
          z3zE134 = (z2zE207 != z2zE208);
        } else {  z3zE134 = false;  }
        z2zE216 = z3zE134;
      }
      bool z3zE136;
      if (z2zE216) {  z3zE136 = true;  } else {
        bool z2zE215;
        {
          int64_t z2zE210;
          z2zE210 = zcap.zE;
          int64_t z2zE211;
          z2zE211 = (zcap_max_E - INT64_C(1));
          z2zE215 = (z2zE210 == z2zE211);
        }
        bool z3zE135;
        if (z2zE215) {
          uint64_t z2zE214;
          {
            uint64_t z2zE212;
            z2zE212 = zcap.zB;
            int64_t z2zE213;
            z2zE213 = (zMW - INT64_C(1));
            z2zE214 = (UINT64_C(1) & (z2zE212 >> z2zE213));
          }
          z3zE135 = (z2zE214 != UINT64_C(0b0));
        } else {  z3zE135 = false;  }
        z3zE136 = z3zE135;
      }
      zmalformedMSB = z3zE136;
    }
    bool zmalformedLSB;
    {
      bool z2zE205;
      {
        int64_t z2zE203;
        z2zE203 = zcap.zE;
        z2zE205 = (z2zE203 < INT64_C(0));
      }
      bool z3zE138;
      if (z2zE205) {  z3zE138 = true;  } else {
        bool z3zE137;
        if (zcap_use_L8) {
          int64_t z2zE204;
          z2zE204 = zcap.zE;
          z3zE137 = (z2zE204 == INT64_C(0));
        } else {  z3zE137 = false;  }
        z3zE138 = z3zE137;
      }
      zmalformedLSB = z3zE138;
    }
    bool z3zE139;
    if (zmalformedMSB) {  z3zE139 = true;  } else {  z3zE139 = zmalformedLSB;  }
    z3zE140 = z3zE139;
  } else {  z3zE140 = false;  }
  z8zE61 = z3zE140;
end_function_197: ;
  return z8zE61;
end_block_exception_198: ;

  return false;
}



void finish_sailgen_boundsMalformed(void)
{
  KILL(lbits)(&zghz3234);
  KILL(sail_int)(&zghz3233);
}

lbits zghz3235;
sail_int zghz3236;
lbits zghz3237;
lbits zghz3238;
lbits zghz3239;
lbits zghz3240;
sail_int zghz3241;
lbits zghz3242;
lbits zghz3243;
lbits zghz3244;
sail_int zghz3245;
lbits zghz3246;
lbits zghz3247;
sail_int zghz3248;
lbits zghz3249;
lbits zghz3250;
sail_int zghz3251;
lbits zghz3252;
lbits zghz3253;
lbits zghz3254;
sail_int zghz3255;
lbits zghz3256;
lbits zghz3257;
sail_int zghz3258;
lbits zghz3259;
lbits zghz3260;
sail_int zghz3261;
lbits zghz3262;
lbits zghz3263;
lbits zghz3264;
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
sail_int zghz3275;
lbits zghz3276;

void startup_sailgen_getCapBoundsBits(void)
{
  CREATE(lbits)(&zghz3235);
  CREATE(sail_int)(&zghz3236);
  CREATE(lbits)(&zghz3237);
  CREATE(lbits)(&zghz3238);
  CREATE(lbits)(&zghz3239);
  CREATE(lbits)(&zghz3240);
  CREATE(sail_int)(&zghz3241);
  CREATE(lbits)(&zghz3242);
  CREATE(lbits)(&zghz3243);
  CREATE(lbits)(&zghz3244);
  CREATE(sail_int)(&zghz3245);
  CREATE(lbits)(&zghz3246);
  CREATE(lbits)(&zghz3247);
  CREATE(sail_int)(&zghz3248);
  CREATE(lbits)(&zghz3249);
  CREATE(lbits)(&zghz3250);
  CREATE(sail_int)(&zghz3251);
  CREATE(lbits)(&zghz3252);
  CREATE(lbits)(&zghz3253);
  CREATE(lbits)(&zghz3254);
  CREATE(sail_int)(&zghz3255);
  CREATE(lbits)(&zghz3256);
  CREATE(lbits)(&zghz3257);
  CREATE(sail_int)(&zghz3258);
  CREATE(lbits)(&zghz3259);
  CREATE(lbits)(&zghz3260);
  CREATE(sail_int)(&zghz3261);
  CREATE(lbits)(&zghz3262);
  CREATE(lbits)(&zghz3263);
  CREATE(lbits)(&zghz3264);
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
  CREATE(sail_int)(&zghz3275);
  CREATE(lbits)(&zghz3276);
}

void sailgen_getCapBoundsBits(struct zoptionzIz8bzCbz9zK *z8zE62, struct zCapability zc)
{
  bool z2zE168;
  z2zE168 = sailgen_boundsMalformed(zc);
  unit z3zE128;
  if (z2zE168) {
    struct zoptionzIz8bzCbz9zK z2zE169;
    CREATE(zoptionzIz8bzCbz9zK)(&z2zE169);
    sailgen_NonezIz8bzCbz9zK(&z2zE169, UNIT);
    COPY(zoptionzIz8bzCbz9zK)((*(&z8zE62)), z2zE169);
    goto cleanup_194;
    /* unreachable after return */
    KILL(zoptionzIz8bzCbz9zK)(&z2zE169);
    goto end_cleanup_195;
  cleanup_194: ;
    KILL(zoptionzIz8bzCbz9zK)(&z2zE169);
    goto end_function_193;
  end_cleanup_195: ;
  } else {  z3zE128 = UNIT;  }
  int64_t zE;
  zE = zc.zE;
  bool z2zE170;
  z2zE170 = (zE >= INT64_C(0));
  unit z3zE129;
  z3zE129 = sail_assert(z2zE170, "Cap is malformed if E<0");
  uint64_t za;
  za = zc.zaddress;
  uint64_t za_mid;
  {
    uint64_t z2zE202;
    {
      RECREATE(lbits)(&zghz3274);
      CONVERT_OF(lbits, fbits)(&zghz3274, za, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz3275);
      CONVERT_OF(sail_int, mach_int)(&zghz3275, zE);
      RECREATE(lbits)(&zghz3276);
      shiftr(&zghz3276, zghz3274, zghz3275);
      z2zE202 = CONVERT_OF(fbits, lbits)(zghz3276, true);
    }
    {
      RECREATE(lbits)(&zghz3271);
      CONVERT_OF(lbits, fbits)(&zghz3271, z2zE202, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz3272);
      CONVERT_OF(sail_int, mach_int)(&zghz3272, zcap_mantissa_width);
      RECREATE(lbits)(&zghz3273);
      sail_truncate(&zghz3273, zghz3271, zghz3272);
      za_mid = CONVERT_OF(fbits, lbits)(zghz3273, true);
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
          RECREATE(sail_int)(&zghz3269);
          CONVERT_OF(sail_int, mach_int)(&zghz3269, z2zE198);
          RECREATE(lbits)(&zghz3270);
          sailgen_zzeros_implicit(&zghz3270, zghz3269);
          z2zE199 = CONVERT_OF(fbits, lbits)(zghz3270, true);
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
      RECREATE(lbits)(&zghz3267);
      CONVERT_OF(lbits, fbits)(&zghz3267, za_mid, UINT64_C(10) , true);
      RECREATE(lbits)(&zghz3268);
      CONVERT_OF(lbits, fbits)(&zghz3268, zR, UINT64_C(10) , true);
      z2zE197 = sailgen_z8operatorz0zI_uz9(zghz3267, zghz3268);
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
        RECREATE(lbits)(&zghz3265);
        CONVERT_OF(lbits, fbits)(&zghz3265, z2zE195, UINT64_C(10) , true);
        RECREATE(lbits)(&zghz3266);
        CONVERT_OF(lbits, fbits)(&zghz3266, zR, UINT64_C(10) , true);
        z2zE196 = sailgen_z8operatorz0zI_uz9(zghz3265, zghz3266);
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
        RECREATE(lbits)(&zghz3263);
        CONVERT_OF(lbits, fbits)(&zghz3263, z2zE193, UINT64_C(10) , true);
        RECREATE(lbits)(&zghz3264);
        CONVERT_OF(lbits, fbits)(&zghz3264, zR, UINT64_C(10) , true);
        z2zE194 = sailgen_z8operatorz0zI_uz9(zghz3263, zghz3264);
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
      RECREATE(lbits)(&zghz3260);
      CONVERT_OF(lbits, fbits)(&zghz3260, za, UINT64_C(32) , true);
      RECREATE(sail_int)(&zghz3261);
      CONVERT_OF(sail_int, mach_int)(&zghz3261, z2zE192);
      RECREATE(lbits)(&zghz3262);
      shiftr(&zghz3262, zghz3260, zghz3261);
      za_top = CONVERT_OF(fbits, lbits)(zghz3262, true);
    }
  }
  uint64_t zbase;
  {
    RECREATE(lbits)(&zghz3250);
    {
      uint64_t z2zE189;
      {
        RECREATE(lbits)(&zghz3257);
        CONVERT_OF(lbits, fbits)(&zghz3257, za_top, UINT64_C(32) , true);
        RECREATE(sail_int)(&zghz3258);
        CONVERT_OF(sail_int, mach_int)(&zghz3258, zcorrection_base);
        RECREATE(lbits)(&zghz3259);
        add_bits_int(&zghz3259, zghz3257, zghz3258);
        z2zE189 = CONVERT_OF(fbits, lbits)(zghz3259, true);
      }
      sbits z2zE190;
      {
        uint64_t z2zE187;
        z2zE187 = zc.zB;
        sbits z2zE188;
        {
          RECREATE(sail_int)(&zghz3255);
          CONVERT_OF(sail_int, mach_int)(&zghz3255, zE);
          RECREATE(lbits)(&zghz3256);
          sailgen_zzeros_implicit(&zghz3256, zghz3255);
          z2zE188 = CONVERT_OF(sbits, lbits)(zghz3256, true);
        }
        z2zE190 = append_fs(z2zE187, 10, z2zE188);
      }
      {
        RECREATE(lbits)(&zghz3253);
        CONVERT_OF(lbits, fbits)(&zghz3253, z2zE189, UINT64_C(32) , true);
        RECREATE(lbits)(&zghz3254);
        CONVERT_OF(lbits, sbits)(&zghz3254, z2zE190, true);
        append(&zghz3250, zghz3253, zghz3254);
      }
    }
    {
      RECREATE(sail_int)(&zghz3251);
      CONVERT_OF(sail_int, mach_int)(&zghz3251, zcap_len_width);
      RECREATE(lbits)(&zghz3252);
      sail_truncate(&zghz3252, zghz3250, zghz3251);
      zbase = CONVERT_OF(fbits, lbits)(zghz3252, true);
    }
  }
  uint64_t ztop;
  {
    RECREATE(lbits)(&zghz3240);
    {
      uint64_t z2zE184;
      {
        RECREATE(lbits)(&zghz3247);
        CONVERT_OF(lbits, fbits)(&zghz3247, za_top, UINT64_C(32) , true);
        RECREATE(sail_int)(&zghz3248);
        CONVERT_OF(sail_int, mach_int)(&zghz3248, zcorrection_top);
        RECREATE(lbits)(&zghz3249);
        add_bits_int(&zghz3249, zghz3247, zghz3248);
        z2zE184 = CONVERT_OF(fbits, lbits)(zghz3249, true);
      }
      sbits z2zE185;
      {
        uint64_t z2zE182;
        z2zE182 = zc.zT;
        sbits z2zE183;
        {
          RECREATE(sail_int)(&zghz3245);
          CONVERT_OF(sail_int, mach_int)(&zghz3245, zE);
          RECREATE(lbits)(&zghz3246);
          sailgen_zzeros_implicit(&zghz3246, zghz3245);
          z2zE183 = CONVERT_OF(sbits, lbits)(zghz3246, true);
        }
        z2zE185 = append_fs(z2zE182, 10, z2zE183);
      }
      {
        RECREATE(lbits)(&zghz3243);
        CONVERT_OF(lbits, fbits)(&zghz3243, z2zE184, UINT64_C(32) , true);
        RECREATE(lbits)(&zghz3244);
        CONVERT_OF(lbits, sbits)(&zghz3244, z2zE185, true);
        append(&zghz3240, zghz3243, zghz3244);
      }
    }
    {
      RECREATE(sail_int)(&zghz3241);
      CONVERT_OF(sail_int, mach_int)(&zghz3241, zcap_len_width);
      RECREATE(lbits)(&zghz3242);
      sail_truncate(&zghz3242, zghz3240, zghz3241);
      ztop = CONVERT_OF(fbits, lbits)(zghz3242, true);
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
      uint64_t z3zE130;
      z3zE130 = UINT64_C(0b0);
      z3zE130 = update_fbits(z3zE130, INT64_C(0), z2zE180);
      z2zE181 = z3zE130;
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
    bool z3zE131;
    if (z2zE173) {
      uint64_t z2zE172;
      z2zE172 = ((ztop2 - zbase2) & UINT64_C(0b11));
      {
        RECREATE(lbits)(&zghz3238);
        CONVERT_OF(lbits, fbits)(&zghz3238, z2zE172, UINT64_C(2) , true);
        RECREATE(lbits)(&zghz3239);
        CONVERT_OF(lbits, fbits)(&zghz3239, UINT64_C(0b01), UINT64_C(2) , true);
        z3zE131 = sailgen_z8operatorz0zK_uz9(zghz3238, zghz3239);
      }
    } else {  z3zE131 = false;  }
    z2zE174 = z3zE131;
  }
  unit z3zE132;
  if (z2zE174) {
    uint64_t z2zE176;
    {
      uint64_t z2zE175;
      z2zE175 = (UINT64_C(1) & (ztop >> zcap_addr_width));
      z2zE176 = (~(z2zE175) & UINT64_C(0b1));
    }
    {
      RECREATE(lbits)(&zghz3235);
      CONVERT_OF(lbits, fbits)(&zghz3235, ztop, UINT64_C(33) , true);
      RECREATE(sail_int)(&zghz3236);
      CONVERT_OF(sail_int, mach_int)(&zghz3236, zcap_addr_width);
      RECREATE(lbits)(&zghz3237);
      update_lbits(&zghz3237, zghz3235, zghz3236, z2zE176);
      ztop = CONVERT_OF(fbits, lbits)(zghz3237, true);
    }
    z3zE132 = UNIT;
  } else {  z3zE132 = UNIT;  }
  uint64_t z1zE4;
  {
    int64_t z2zE177;
    z2zE177 = (zcap_addr_width - INT64_C(1));
    z1zE4 = (safe_rshift(UINT64_MAX, 64 - 32) & (zbase >> INT64_C(0)));
  }
  struct ztuple_z8z5bv32zCz0z5bv33z9 z3zE133;
  z3zE133.ztup0 = z1zE4;
  z3zE133.ztup1 = ztop;
  {
    struct ztuple_z8z5bvzCz0z5bvz9 z3zE1025;
    CREATE(ztuple_z8z5bvzCz0z5bvz9)(&z3zE1025);
    /* conversions */
    CONVERT_OF(lbits, fbits)(&((&z3zE1025)->ztup0), z3zE133.ztup0, UINT64_C(32) , true);
    CONVERT_OF(lbits, fbits)(&((&z3zE1025)->ztup1), z3zE133.ztup1, UINT64_C(33) , true);
    /* end conversions */
    sailgen_SomezIz8bzCbz9zK((*(&z8zE62)), z3zE1025);
    KILL(ztuple_z8z5bvzCz0z5bvz9)(&z3zE1025);
  }
end_function_193: ;
  goto end_function_665;
end_block_exception_196: ;
  goto end_function_665;
end_function_665: ;
}



void finish_sailgen_getCapBoundsBits(void)
{
  KILL(lbits)(&zghz3276);
  KILL(sail_int)(&zghz3275);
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
  KILL(lbits)(&zghz3264);
  KILL(lbits)(&zghz3263);
  KILL(lbits)(&zghz3262);
  KILL(sail_int)(&zghz3261);
  KILL(lbits)(&zghz3260);
  KILL(lbits)(&zghz3259);
  KILL(sail_int)(&zghz3258);
  KILL(lbits)(&zghz3257);
  KILL(lbits)(&zghz3256);
  KILL(sail_int)(&zghz3255);
  KILL(lbits)(&zghz3254);
  KILL(lbits)(&zghz3253);
  KILL(lbits)(&zghz3252);
  KILL(sail_int)(&zghz3251);
  KILL(lbits)(&zghz3250);
  KILL(lbits)(&zghz3249);
  KILL(sail_int)(&zghz3248);
  KILL(lbits)(&zghz3247);
  KILL(lbits)(&zghz3246);
  KILL(sail_int)(&zghz3245);
  KILL(lbits)(&zghz3244);
  KILL(lbits)(&zghz3243);
  KILL(lbits)(&zghz3242);
  KILL(sail_int)(&zghz3241);
  KILL(lbits)(&zghz3240);
  KILL(lbits)(&zghz3239);
  KILL(lbits)(&zghz3238);
  KILL(lbits)(&zghz3237);
  KILL(sail_int)(&zghz3236);
  KILL(lbits)(&zghz3235);
}

lbits zghz3277;
sail_int zghz3278;
lbits zghz3279;
sail_int zghz3280;

void startup_sailgen_getCapBounds(void)
{
  CREATE(lbits)(&zghz3277);
  CREATE(sail_int)(&zghz3278);
  CREATE(lbits)(&zghz3279);
  CREATE(sail_int)(&zghz3280);
}

void sailgen_getCapBounds(struct zoptionzIz8izCiz9zK *z8zE63, struct zCapability zcap)
{
  struct zoptionzIz8bzCbz9zK z2zE164;
  CREATE(zoptionzIz8bzCbz9zK)(&z2zE164);
  sailgen_getCapBoundsBits(&z2zE164, zcap);
  struct zoptionzIz8izCiz9zK z3zE124;
  CREATE(zoptionzIz8izCiz9zK)(&z3zE124);
  {
    if (z2zE164.kind != Kind_zNonezIz8bzCbz9zK) goto case_190;
    sailgen_NonezIz8izCiz9zK(&z3zE124, UNIT);
    goto finish_match_188;
  }
case_190: ;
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
        RECREATE(lbits)(&zghz3279);
        CONVERT_OF(lbits, fbits)(&zghz3279, zbase, UINT64_C(32) , true);
        RECREATE(sail_int)(&zghz3280);
        sail_unsigned(&zghz3280, zghz3279);
        z2zE165 = CONVERT_OF(mach_int, sail_int)(zghz3280);
      }
      int64_t z2zE166;
      {
        RECREATE(lbits)(&zghz3277);
        CONVERT_OF(lbits, fbits)(&zghz3277, ztop, UINT64_C(33) , true);
        RECREATE(sail_int)(&zghz3278);
        sail_unsigned(&zghz3278, zghz3277);
        z2zE166 = CONVERT_OF(mach_int, sail_int)(zghz3278);
      }
      struct ztuple_z8z5i64zCz0z5i64z9 z3zE125;
      z3zE125.ztup0 = z2zE165;
      z3zE125.ztup1 = z2zE166;
      z2zE167 = z3zE125;
    }
    {
      struct ztuple_z8z5izCz0z5iz9 z3zE1030;
      CREATE(ztuple_z8z5izCz0z5iz9)(&z3zE1030);
      /* conversions */
      CONVERT_OF(sail_int, mach_int)(&((&z3zE1030)->ztup0), z2zE167.ztup0);
      CONVERT_OF(sail_int, mach_int)(&((&z3zE1030)->ztup1), z2zE167.ztup1);
      /* end conversions */
      sailgen_SomezIz8izCiz9zK(&z3zE124, z3zE1030);
      KILL(ztuple_z8z5izCz0z5iz9)(&z3zE1030);
    }
    goto finish_match_188;
  }
case_189: ;
finish_match_188: ;
  COPY(zoptionzIz8izCiz9zK)((*(&z8zE63)), z3zE124);
  KILL(zoptionzIz8izCiz9zK)(&z3zE124);
  KILL(zoptionzIz8bzCbz9zK)(&z2zE164);
end_function_191: ;
  goto end_function_664;
end_block_exception_192: ;
  goto end_function_664;
end_function_664: ;
}



void finish_sailgen_getCapBounds(void)
{
  KILL(sail_int)(&zghz3280);
  KILL(lbits)(&zghz3279);
  KILL(sail_int)(&zghz3278);
  KILL(lbits)(&zghz3277);
}

struct zCapability zghz3281;
struct zCapability zghz3282;
sail_int zghz3283;
lbits zghz3284;
sail_int zghz3285;
lbits zghz3286;
lbits zghz3287;
sail_int zghz3288;
lbits zghz3289;
lbits zghz3290;
sail_int zghz3291;
lbits zghz3292;
lbits zghz3293;
sail_int zghz3294;
lbits zghz3295;
lbits zghz3296;
sail_int zghz3297;
lbits zghz3298;
lbits zghz3299;
sail_int zghz3300;
lbits zghz3301;
lbits zghz3302;
sail_int zghz3303;
lbits zghz3304;
sail_int zghz3305;
lbits zghz3306;
lbits zghz3307;
sail_int zghz3308;
lbits zghz3309;
lbits zghz3310;
sail_int zghz3311;
lbits zghz3312;
lbits zghz3313;
sail_int zghz3314;
lbits zghz3315;
lbits zghz3316;
sail_int zghz3317;
lbits zghz3318;
lbits zghz3319;
sail_int zghz3320;
lbits zghz3321;
lbits zghz3322;
sail_int zghz3323;
lbits zghz3324;
lbits zghz3325;
sail_int zghz3326;
lbits zghz3327;
sail_int zghz3328;
sail_int zghz3329;
sail_int zghz3330;
sail_int zghz3331;
sail_int zghz3332;
lbits zghz3333;
sail_int zghz3334;

void startup_sailgen_setCapBounds(void)
{


  CREATE(sail_int)(&zghz3283);
  CREATE(lbits)(&zghz3284);
  CREATE(sail_int)(&zghz3285);
  CREATE(lbits)(&zghz3286);
  CREATE(lbits)(&zghz3287);
  CREATE(sail_int)(&zghz3288);
  CREATE(lbits)(&zghz3289);
  CREATE(lbits)(&zghz3290);
  CREATE(sail_int)(&zghz3291);
  CREATE(lbits)(&zghz3292);
  CREATE(lbits)(&zghz3293);
  CREATE(sail_int)(&zghz3294);
  CREATE(lbits)(&zghz3295);
  CREATE(lbits)(&zghz3296);
  CREATE(sail_int)(&zghz3297);
  CREATE(lbits)(&zghz3298);
  CREATE(lbits)(&zghz3299);
  CREATE(sail_int)(&zghz3300);
  CREATE(lbits)(&zghz3301);
  CREATE(lbits)(&zghz3302);
  CREATE(sail_int)(&zghz3303);
  CREATE(lbits)(&zghz3304);
  CREATE(sail_int)(&zghz3305);
  CREATE(lbits)(&zghz3306);
  CREATE(lbits)(&zghz3307);
  CREATE(sail_int)(&zghz3308);
  CREATE(lbits)(&zghz3309);
  CREATE(lbits)(&zghz3310);
  CREATE(sail_int)(&zghz3311);
  CREATE(lbits)(&zghz3312);
  CREATE(lbits)(&zghz3313);
  CREATE(sail_int)(&zghz3314);
  CREATE(lbits)(&zghz3315);
  CREATE(lbits)(&zghz3316);
  CREATE(sail_int)(&zghz3317);
  CREATE(lbits)(&zghz3318);
  CREATE(lbits)(&zghz3319);
  CREATE(sail_int)(&zghz3320);
  CREATE(lbits)(&zghz3321);
  CREATE(lbits)(&zghz3322);
  CREATE(sail_int)(&zghz3323);
  CREATE(lbits)(&zghz3324);
  CREATE(lbits)(&zghz3325);
  CREATE(sail_int)(&zghz3326);
  CREATE(lbits)(&zghz3327);
  CREATE(sail_int)(&zghz3328);
  CREATE(sail_int)(&zghz3329);
  CREATE(sail_int)(&zghz3330);
  CREATE(sail_int)(&zghz3331);
  CREATE(sail_int)(&zghz3332);
  CREATE(lbits)(&zghz3333);
  CREATE(sail_int)(&zghz3334);
}

struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 sailgen_setCapBounds(struct zCapability zcap, uint64_t zbase, uint64_t ztop)
{
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE64;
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
        RECREATE(lbits)(&zghz3333);
        CONVERT_OF(lbits, fbits)(&zghz3333, z2zE162, UINT64_C(24) , true);
        RECREATE(sail_int)(&zghz3334);
        count_leading_zeros(&zghz3334, zghz3333);
        z2zE163 = CONVERT_OF(mach_int, sail_int)(zghz3334);
      }
    }
    {
      RECREATE(sail_int)(&zghz3330);
      CONVERT_OF(sail_int, mach_int)(&zghz3330, zcap_max_E);
      RECREATE(sail_int)(&zghz3331);
      CONVERT_OF(sail_int, mach_int)(&zghz3331, z2zE163);
      RECREATE(sail_int)(&zghz3332);
      sub_int(&zghz3332, zghz3330, zghz3331);
      ze = CONVERT_OF(mach_int, sail_int)(zghz3332);
    }
  }
  bool zie;
  {
    bool z2zE160;
    {
      RECREATE(sail_int)(&zghz3328);
      CONVERT_OF(sail_int, mach_int)(&zghz3328, ze);
      RECREATE(sail_int)(&zghz3329);
      CONVERT_OF(sail_int, mach_int)(&zghz3329, INT64_C(0));
      z2zE160 = sailgen_neq_int(zghz3328, zghz3329);
    }
    bool z3zE108;
    if (z2zE160) {  z3zE108 = true;  } else {
      bool z2zE159;
      z2zE159 = sailgen_not(zcap_use_L8);
      bool z3zE107;
      if (z2zE159) {
        uint64_t z2zE158;
        {
          int64_t z2zE157;
          z2zE157 = (zcap_mantissa_width - INT64_C(2));
          z2zE158 = (UINT64_C(1) & (zlength >> z2zE157));
        }
        z3zE107 = (z2zE158 == UINT64_C(0b1));
      } else {  z3zE107 = false;  }
      z3zE108 = z3zE107;
    }
    zie = z3zE108;
  }
  uint64_t zBbits;
  {
    RECREATE(lbits)(&zghz3325);
    CONVERT_OF(lbits, fbits)(&zghz3325, zbase, UINT64_C(32) , true);
    RECREATE(sail_int)(&zghz3326);
    CONVERT_OF(sail_int, mach_int)(&zghz3326, zcap_mantissa_width);
    RECREATE(lbits)(&zghz3327);
    sail_truncate(&zghz3327, zghz3325, zghz3326);
    zBbits = CONVERT_OF(fbits, lbits)(zghz3327, true);
  }
  uint64_t zTbits;
  {
    RECREATE(lbits)(&zghz3322);
    CONVERT_OF(lbits, fbits)(&zghz3322, ztop, UINT64_C(33) , true);
    RECREATE(sail_int)(&zghz3323);
    CONVERT_OF(sail_int, mach_int)(&zghz3323, zcap_mantissa_width);
    RECREATE(lbits)(&zghz3324);
    sail_truncate(&zghz3324, zghz3322, zghz3323);
    zTbits = CONVERT_OF(fbits, lbits)(zghz3324, true);
  }
  bool zlostSignificantTop;
  zlostSignificantTop = false;
  bool zlostSignificantBase;
  zlostSignificantBase = false;
  bool zincE;
  zincE = false;
  unit z3zE109;
  if (zie) {
    uint64_t zB_ie;
    {
      uint64_t z2zE151;
      {
        int64_t z2zE150;
        z2zE150 = (ze + zcap_xe_width);
        {
          RECREATE(lbits)(&zghz3319);
          CONVERT_OF(lbits, fbits)(&zghz3319, zbase, UINT64_C(32) , true);
          RECREATE(sail_int)(&zghz3320);
          CONVERT_OF(sail_int, mach_int)(&zghz3320, z2zE150);
          RECREATE(lbits)(&zghz3321);
          shiftr(&zghz3321, zghz3319, zghz3320);
          z2zE151 = CONVERT_OF(fbits, lbits)(zghz3321, true);
        }
      }
      int64_t z2zE152;
      z2zE152 = (zcap_mantissa_width - zcap_xe_width);
      {
        RECREATE(lbits)(&zghz3316);
        CONVERT_OF(lbits, fbits)(&zghz3316, z2zE151, UINT64_C(32) , true);
        RECREATE(sail_int)(&zghz3317);
        CONVERT_OF(sail_int, mach_int)(&zghz3317, z2zE152);
        RECREATE(lbits)(&zghz3318);
        sail_truncate(&zghz3318, zghz3316, zghz3317);
        zB_ie = CONVERT_OF(fbits, lbits)(zghz3318, true);
      }
    }
    uint64_t zT_ie;
    {
      uint64_t z2zE148;
      {
        int64_t z2zE147;
        z2zE147 = (ze + zcap_xe_width);
        {
          RECREATE(lbits)(&zghz3313);
          CONVERT_OF(lbits, fbits)(&zghz3313, ztop, UINT64_C(33) , true);
          RECREATE(sail_int)(&zghz3314);
          CONVERT_OF(sail_int, mach_int)(&zghz3314, z2zE147);
          RECREATE(lbits)(&zghz3315);
          shiftr(&zghz3315, zghz3313, zghz3314);
          z2zE148 = CONVERT_OF(fbits, lbits)(zghz3315, true);
        }
      }
      int64_t z2zE149;
      z2zE149 = (zcap_mantissa_width - zcap_xe_width);
      {
        RECREATE(lbits)(&zghz3310);
        CONVERT_OF(lbits, fbits)(&zghz3310, z2zE148, UINT64_C(33) , true);
        RECREATE(sail_int)(&zghz3311);
        CONVERT_OF(sail_int, mach_int)(&zghz3311, z2zE149);
        RECREATE(lbits)(&zghz3312);
        sail_truncate(&zghz3312, zghz3310, zghz3311);
        zT_ie = CONVERT_OF(fbits, lbits)(zghz3312, true);
      }
    }
    uint64_t zmaskLo;
    {
      sbits z2zE146;
      {
        int64_t z2zE145;
        z2zE145 = (ze + zcap_xe_width);
        {
          RECREATE(sail_int)(&zghz3308);
          CONVERT_OF(sail_int, mach_int)(&zghz3308, z2zE145);
          RECREATE(lbits)(&zghz3309);
          sailgen_ones(&zghz3309, zghz3308);
          z2zE146 = CONVERT_OF(sbits, lbits)(zghz3309, true);
        }
      }
      {
        RECREATE(sail_int)(&zghz3305);
        CONVERT_OF(sail_int, mach_int)(&zghz3305, INT64_C(33));
        RECREATE(lbits)(&zghz3306);
        CONVERT_OF(lbits, sbits)(&zghz3306, z2zE146, true);
        RECREATE(lbits)(&zghz3307);
        sailgen_zzero_extend(&zghz3307, zghz3305, zghz3306);
        zmaskLo = CONVERT_OF(fbits, lbits)(zghz3307, true);
      }
    }
    uint64_t z2zE126;
    z2zE126 = (zext_base & zmaskLo);
    zlostSignificantBase = (z2zE126 != UINT64_C(0b000000000000000000000000000000000));
    unit z3zE112;
    z3zE112 = UNIT;
    uint64_t z2zE127;
    z2zE127 = (ztop & zmaskLo);
    zlostSignificantTop = (z2zE127 != UINT64_C(0b000000000000000000000000000000000));
    unit z3zE111;
    z3zE111 = UNIT;
    unit z3zE110;
    if (zlostSignificantTop) {
      {
        RECREATE(lbits)(&zghz3302);
        CONVERT_OF(lbits, fbits)(&zghz3302, zT_ie, UINT64_C(8) , true);
        RECREATE(sail_int)(&zghz3303);
        CONVERT_OF(sail_int, mach_int)(&zghz3303, INT64_C(1));
        RECREATE(lbits)(&zghz3304);
        add_bits_int(&zghz3304, zghz3302, zghz3303);
        zT_ie = CONVERT_OF(fbits, lbits)(zghz3304, true);
      }
      z3zE110 = UNIT;
    } else {  z3zE110 = UNIT;  }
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
    unit z3zE114;
    if (z2zE131) {
      zincE = true;
      unit z3zE120;
      z3zE120 = UNIT;
      bool z3zE115;
      if (zlostSignificantBase) {  z3zE115 = true;  } else {
        uint64_t z2zE132;
        z2zE132 = (UINT64_C(1) & (zB_ie >> INT64_C(0)));
        z3zE115 = (z2zE132 == UINT64_C(0b1));
      }
      zlostSignificantBase = z3zE115;
      unit z3zE119;
      z3zE119 = UNIT;
      bool z3zE116;
      if (zlostSignificantTop) {  z3zE116 = true;  } else {
        uint64_t z2zE133;
        z2zE133 = (UINT64_C(1) & (zT_ie >> INT64_C(0)));
        z3zE116 = (z2zE133 == UINT64_C(0b1));
      }
      zlostSignificantTop = z3zE116;
      unit z3zE118;
      z3zE118 = UNIT;
      uint64_t z2zE136;
      {
        int64_t z2zE135;
        {
          int64_t z2zE134;
          z2zE134 = (ze + zcap_xe_width);
          z2zE135 = (z2zE134 + INT64_C(1));
        }
        {
          RECREATE(lbits)(&zghz3299);
          CONVERT_OF(lbits, fbits)(&zghz3299, zbase, UINT64_C(32) , true);
          RECREATE(sail_int)(&zghz3300);
          CONVERT_OF(sail_int, mach_int)(&zghz3300, z2zE135);
          RECREATE(lbits)(&zghz3301);
          shiftr(&zghz3301, zghz3299, zghz3300);
          z2zE136 = CONVERT_OF(fbits, lbits)(zghz3301, true);
        }
      }
      int64_t z2zE137;
      z2zE137 = (zcap_mantissa_width - zcap_xe_width);
      {
        RECREATE(lbits)(&zghz3296);
        CONVERT_OF(lbits, fbits)(&zghz3296, z2zE136, UINT64_C(32) , true);
        RECREATE(sail_int)(&zghz3297);
        CONVERT_OF(sail_int, mach_int)(&zghz3297, z2zE137);
        RECREATE(lbits)(&zghz3298);
        sail_truncate(&zghz3298, zghz3296, zghz3297);
        zB_ie = CONVERT_OF(fbits, lbits)(zghz3298, true);
      }
      unit z3zE117;
      z3zE117 = UNIT;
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
            RECREATE(lbits)(&zghz3293);
            CONVERT_OF(lbits, fbits)(&zghz3293, ztop, UINT64_C(33) , true);
            RECREATE(sail_int)(&zghz3294);
            CONVERT_OF(sail_int, mach_int)(&zghz3294, z2zE139);
            RECREATE(lbits)(&zghz3295);
            shiftr(&zghz3295, zghz3293, zghz3294);
            z2zE140 = CONVERT_OF(fbits, lbits)(zghz3295, true);
          }
        }
        int64_t z2zE141;
        z2zE141 = (zcap_mantissa_width - zcap_xe_width);
        {
          RECREATE(lbits)(&zghz3290);
          CONVERT_OF(lbits, fbits)(&zghz3290, z2zE140, UINT64_C(33) , true);
          RECREATE(sail_int)(&zghz3291);
          CONVERT_OF(sail_int, mach_int)(&zghz3291, z2zE141);
          RECREATE(lbits)(&zghz3292);
          sail_truncate(&zghz3292, zghz3290, zghz3291);
          z2zE142 = CONVERT_OF(fbits, lbits)(zghz3292, true);
        }
      }
      {
        RECREATE(lbits)(&zghz3287);
        CONVERT_OF(lbits, fbits)(&zghz3287, z2zE142, UINT64_C(8) , true);
        RECREATE(sail_int)(&zghz3288);
        CONVERT_OF(sail_int, mach_int)(&zghz3288, zincT);
        RECREATE(lbits)(&zghz3289);
        add_bits_int(&zghz3289, zghz3287, zghz3288);
        zT_ie = CONVERT_OF(fbits, lbits)(zghz3289, true);
      }
      z3zE114 = UNIT;
    } else {  z3zE114 = UNIT;  }
    uint64_t z2zE143;
    {
      RECREATE(sail_int)(&zghz3285);
      CONVERT_OF(sail_int, mach_int)(&zghz3285, zcap_xe_width);
      RECREATE(lbits)(&zghz3286);
      sailgen_zzeros_implicit(&zghz3286, zghz3285);
      z2zE143 = CONVERT_OF(fbits, lbits)(zghz3286, true);
    }
    zBbits = (zB_ie << 2) | z2zE143;
    unit z3zE113;
    z3zE113 = UNIT;
    uint64_t z2zE144;
    {
      RECREATE(sail_int)(&zghz3283);
      CONVERT_OF(sail_int, mach_int)(&zghz3283, zcap_xe_width);
      RECREATE(lbits)(&zghz3284);
      sailgen_zzeros_implicit(&zghz3284, zghz3283);
      z2zE144 = CONVERT_OF(fbits, lbits)(zghz3284, true);
    }
    zTbits = (zT_ie << 2) | z2zE144;
    z3zE109 = UNIT;
  } else {  z3zE109 = UNIT;  }
  struct zCapability zghz3281;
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
    struct zCapability zghz3282;
    zghz3282 = zcap;
    zghz3282.zB = zBbits;
    zghz3282.zE = z2zE156;
    zghz3282.zT = zTbits;
    zghz3282.zaddress = zbase;
    zghz3282.zinternal_exponent = zie;
    zghz3281 = zghz3282;
  }
  bool zexact;
  {
    bool z2zE153;
    {
      bool z3zE122;
      if (zlostSignificantBase) {  z3zE122 = true;  } else {  z3zE122 = zlostSignificantTop;  }
      z2zE153 = z3zE122;
    }
    zexact = sailgen_not(z2zE153);
  }
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z3zE123;
  z3zE123.ztup0 = zexact;
  z3zE123.ztup1 = zghz3281;
  z8zE64 = z3zE123;
end_function_186: ;
  return z8zE64;
end_block_exception_187: ;
  struct zCapability z8zE108 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_m = UINT64_C(0xdeadc0de), .zcl = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE107 = { .ztup0 = false, .ztup1 = z8zE108 };
  return z8zE107;
}



void finish_sailgen_setCapBounds(void)
{
  KILL(sail_int)(&zghz3334);
  KILL(lbits)(&zghz3333);
  KILL(sail_int)(&zghz3332);
  KILL(sail_int)(&zghz3331);
  KILL(sail_int)(&zghz3330);
  KILL(sail_int)(&zghz3329);
  KILL(sail_int)(&zghz3328);
  KILL(lbits)(&zghz3327);
  KILL(sail_int)(&zghz3326);
  KILL(lbits)(&zghz3325);
  KILL(lbits)(&zghz3324);
  KILL(sail_int)(&zghz3323);
  KILL(lbits)(&zghz3322);
  KILL(lbits)(&zghz3321);
  KILL(sail_int)(&zghz3320);
  KILL(lbits)(&zghz3319);
  KILL(lbits)(&zghz3318);
  KILL(sail_int)(&zghz3317);
  KILL(lbits)(&zghz3316);
  KILL(lbits)(&zghz3315);
  KILL(sail_int)(&zghz3314);
  KILL(lbits)(&zghz3313);
  KILL(lbits)(&zghz3312);
  KILL(sail_int)(&zghz3311);
  KILL(lbits)(&zghz3310);
  KILL(lbits)(&zghz3309);
  KILL(sail_int)(&zghz3308);
  KILL(lbits)(&zghz3307);
  KILL(lbits)(&zghz3306);
  KILL(sail_int)(&zghz3305);
  KILL(lbits)(&zghz3304);
  KILL(sail_int)(&zghz3303);
  KILL(lbits)(&zghz3302);
  KILL(lbits)(&zghz3301);
  KILL(sail_int)(&zghz3300);
  KILL(lbits)(&zghz3299);
  KILL(lbits)(&zghz3298);
  KILL(sail_int)(&zghz3297);
  KILL(lbits)(&zghz3296);
  KILL(lbits)(&zghz3295);
  KILL(sail_int)(&zghz3294);
  KILL(lbits)(&zghz3293);
  KILL(lbits)(&zghz3292);
  KILL(sail_int)(&zghz3291);
  KILL(lbits)(&zghz3290);
  KILL(lbits)(&zghz3289);
  KILL(sail_int)(&zghz3288);
  KILL(lbits)(&zghz3287);
  KILL(lbits)(&zghz3286);
  KILL(sail_int)(&zghz3285);
  KILL(lbits)(&zghz3284);
  KILL(sail_int)(&zghz3283);
}

bool sailgen_capIsSealed(struct zCapability zcap)
{
  bool z8zE65;
  z8zE65 = zcap.zsealed;
end_function_184: ;
  return z8zE65;
end_block_exception_185: ;

  return false;
}

bool sailgen_permsMalformed(struct zCapability zcap)
{
  bool z8zE66;
  bool z2zE125;
  {
    uint64_t z2zE124;
    z2zE124 = zcap.zap_m;
    z2zE125 = sailgen_ap_m_encdec_forwards_matches(z2zE124);
  }
  z8zE66 = sailgen_not(z2zE125);
end_function_182: ;
  return z8zE66;
end_block_exception_183: ;

  return false;
}

void sailgen_getCapPermsAndMode(struct zoptionzIz8RArchPermszCEExecutionModez5z9zK *z8zE67, struct zCapability zcap)
{
  bool z2zE121;
  z2zE121 = sailgen_permsMalformed(zcap);
  if (z2zE121) {  sailgen_NonezIz8RArchPermszCEExecutionModez5z9zK((*(&z8zE67)), UNIT);  } else {
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z2zE123;
    {
      uint64_t z2zE122;
      z2zE122 = zcap.zap_m;
      z2zE123 = sailgen_ap_m_encdec_forwards(z2zE122);
    }
    sailgen_SomezIz8RArchPermszCEExecutionModez5z9zK((*(&z8zE67)), z2zE123);
  }
end_function_180: ;
  goto end_function_663;
end_block_exception_181: ;
  goto end_function_663;
end_function_663: ;
}

struct zCapability zghz3335;
struct zArchPerms zghz3336;
struct zCapability zghz3337;

void startup_sailgen_setCapPermsAndMode(void)
{



}

struct zCapability sailgen_setCapPermsAndMode(struct zCapability zcap, struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE105)
{
  struct zCapability zghz3335;
  struct zArchPerms zghz3336;
  zghz3336 = z3zE105.ztup0;
  enum zExecutionMode zmode;
  zmode = z3zE105.ztup1;
  goto fundef_body_177;
fundef_fail_86: ;
  sail_match_failure("setCapPermsAndMode");
fundef_body_177: ;
  uint64_t z2zE120;
  {
    struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z2zE119;
    z2zE119 = sailgen_legalizzePermsAndMode(zghz3336, zmode);
    z2zE120 = sailgen_ap_m_encdec_backwards(z2zE119);
  }
  struct zCapability zghz3337;
  zghz3337 = zcap;
  zghz3337.zap_m = z2zE120;
  zghz3335 = zghz3337;
end_function_178: ;
  return zghz3335;
end_block_exception_179: ;
  struct zCapability z8zE109 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_m = UINT64_C(0xdeadc0de), .zcl = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  return z8zE109;
}



void finish_sailgen_setCapPermsAndMode(void)
{
}

struct zArchPerms zghz3338;

void startup_sailgen_getArchPerms(void)
{
}

void sailgen_getArchPerms(struct zoptionzIRArchPermszK *z8zE69, struct zCapability zcap)
{
  struct zoptionzIz8RArchPermszCEExecutionModez5z9zK z2zE118;
  CREATE(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(&z2zE118);
  sailgen_getCapPermsAndMode(&z2zE118, zcap);
  struct zoptionzIRArchPermszK z3zE102;
  CREATE(zoptionzIRArchPermszK)(&z3zE102);
  {
    if (z2zE118.kind != Kind_zNonezIz8RArchPermszCEExecutionModez5z9zK) goto case_174;
    sailgen_NonezIRArchPermszK(&z3zE102, UNIT);
    goto finish_match_172;
  }
case_174: ;
  {
    /* complete */
    struct zArchPerms zghz3338;
    zghz3338 = z2zE118.variants.zSomezIz8RArchPermszCEExecutionModez5z9zK.ztup0;
    sailgen_SomezIRArchPermszK(&z3zE102, zghz3338);
    goto finish_match_172;
  }
case_173: ;
finish_match_172: ;
  COPY(zoptionzIRArchPermszK)((*(&z8zE69)), z3zE102);
  KILL(zoptionzIRArchPermszK)(&z3zE102);
  KILL(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(&z2zE118);
end_function_175: ;
  goto end_function_662;
end_block_exception_176: ;
  goto end_function_662;
end_function_662: ;
}



void finish_sailgen_getArchPerms(void)
{
}

struct zArchPerms zghz3339;
struct zArchPerms zghz3340;
struct zArchPerms zghz3341;

void startup_sailgen_getArchPermsLegalizzed(void)
{



}

struct zArchPerms sailgen_getArchPermsLegalizzed(struct zCapability zcap)
{
  struct zArchPerms zghz3339;
  struct zoptionzIRArchPermszK z2zE117;
  CREATE(zoptionzIRArchPermszK)(&z2zE117);
  sailgen_getArchPerms(&z2zE117, zcap);
  struct zArchPerms zghz3340;
  {
    if (z2zE117.kind != Kind_zNonezIRArchPermszK) goto case_169;
    zghz3340 = znull_perms;
    goto finish_match_167;
  }
case_169: ;
  {
    /* complete */
    struct zArchPerms zghz3341;
    zghz3341 = z2zE117.variants.zSomezIRArchPermszK;
    zghz3340 = zghz3341;
    goto finish_match_167;
  }
case_168: ;
finish_match_167: ;
  zghz3339 = zghz3340;
  KILL(zoptionzIRArchPermszK)(&z2zE117);
end_function_170: ;
  return zghz3339;
end_block_exception_171: ;
  struct zArchPerms z8zE110 = { .zASR = false, .zC = false, .zEL = false, .zLM = false, .zR = false, .zSL = false, .zW = false, .zX = false };
  return z8zE110;
}



void finish_sailgen_getArchPermsLegalizzed(void)
{
}

enum zExecutionMode sailgen_getCapMode(struct zCapability zcap)
{
  enum zExecutionMode z8zE71;
  struct zoptionzIz8RArchPermszCEExecutionModez5z9zK z2zE116;
  CREATE(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(&z2zE116);
  sailgen_getCapPermsAndMode(&z2zE116, zcap);
  enum zExecutionMode z3zE96;
  {
    if (z2zE116.kind != Kind_zNonezIz8RArchPermszCEExecutionModez5z9zK) goto case_164;
    z3zE96 = sailgen_execution_mode_encdec_backwards(UINT64_C(0b0));
    goto finish_match_162;
  }
case_164: ;
  {
    /* complete */
    enum zExecutionMode zmode;
    zmode = z2zE116.variants.zSomezIz8RArchPermszCEExecutionModez5z9zK.ztup1;
    z3zE96 = zmode;
    goto finish_match_162;
  }
case_163: ;
finish_match_162: ;
  z8zE71 = z3zE96;
  KILL(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(&z2zE116);
end_function_165: ;
  return z8zE71;
end_block_exception_166: ;

  return ((enum zExecutionMode)0);
}

sail_int zghz3342;
sail_int zghz3343;
sail_int zghz3344;
sail_int zghz3345;
sail_int zghz3346;

void startup_sailgen_getCapLength(void)
{
  CREATE(sail_int)(&zghz3342);
  CREATE(sail_int)(&zghz3343);
  CREATE(sail_int)(&zghz3344);
  CREATE(sail_int)(&zghz3345);
  CREATE(sail_int)(&zghz3346);
}

int64_t sailgen_getCapLength(struct zCapability zc)
{
  int64_t z8zE72;
  struct zoptionzIz8izCiz9zK z2zE114;
  CREATE(zoptionzIz8izCiz9zK)(&z2zE114);
  sailgen_getCapBounds(&z2zE114, zc);
  int64_t z3zE92;
  {
    if (z2zE114.kind != Kind_zNonezIz8izCiz9zK) goto case_159;
    z3zE92 = INT64_C(0);
    goto finish_match_157;
  }
case_159: ;
  {
    /* complete */
    int64_t zbase;
    zbase = CONVERT_OF(mach_int, sail_int)(z2zE114.variants.zSomezIz8izCiz9zK.ztup0);
    int64_t ztop;
    ztop = CONVERT_OF(mach_int, sail_int)(z2zE114.variants.zSomezIz8izCiz9zK.ztup1);
    bool z2zE115;
    {
      RECREATE(sail_int)(&zghz3345);
      CONVERT_OF(sail_int, mach_int)(&zghz3345, ztop);
      RECREATE(sail_int)(&zghz3346);
      CONVERT_OF(sail_int, mach_int)(&zghz3346, zbase);
      z2zE115 = gteq(zghz3345, zghz3346);
    }
    unit z3zE93;
    z3zE93 = sail_assert(z2zE115, "src/cheri_cap_common.sail:448.42-448.43");
    {
      RECREATE(sail_int)(&zghz3342);
      CONVERT_OF(sail_int, mach_int)(&zghz3342, ztop);
      RECREATE(sail_int)(&zghz3343);
      CONVERT_OF(sail_int, mach_int)(&zghz3343, zbase);
      RECREATE(sail_int)(&zghz3344);
      sub_int(&zghz3344, zghz3342, zghz3343);
      z3zE92 = CONVERT_OF(mach_int, sail_int)(zghz3344);
    }
    goto finish_match_157;
  }
case_158: ;
finish_match_157: ;
  z8zE72 = z3zE92;
  KILL(zoptionzIz8izCiz9zK)(&z2zE114);
end_function_160: ;
  return z8zE72;
end_block_exception_161: ;

  return INT64_C(0xdeadc0de);
}



void finish_sailgen_getCapLength(void)
{
  KILL(sail_int)(&zghz3346);
  KILL(sail_int)(&zghz3345);
  KILL(sail_int)(&zghz3344);
  KILL(sail_int)(&zghz3343);
  KILL(sail_int)(&zghz3342);
}

sail_int zghz3347;
sail_int zghz3348;
sail_int zghz3349;
sail_int zghz3350;
lbits zghz3351;
sail_int zghz3352;

void startup_sailgen_inCapBoundsNoWrap(void)
{
  CREATE(sail_int)(&zghz3347);
  CREATE(sail_int)(&zghz3348);
  CREATE(sail_int)(&zghz3349);
  CREATE(sail_int)(&zghz3350);
  CREATE(lbits)(&zghz3351);
  CREATE(sail_int)(&zghz3352);
}

bool sailgen_inCapBoundsNoWrap(struct zCapability zcap, uint64_t zaddr, int64_t zsizze)
{
  bool z8zE73;
  int64_t za;
  {
    RECREATE(lbits)(&zghz3351);
    CONVERT_OF(lbits, fbits)(&zghz3351, zaddr, UINT64_C(32) , true);
    RECREATE(sail_int)(&zghz3352);
    sail_unsigned(&zghz3352, zghz3351);
    za = CONVERT_OF(mach_int, sail_int)(zghz3352);
  }
  struct zoptionzIz8izCiz9zK z2zE111;
  CREATE(zoptionzIz8izCiz9zK)(&z2zE111);
  sailgen_getCapBounds(&z2zE111, zcap);
  bool z3zE88;
  {
    if (z2zE111.kind != Kind_zNonezIz8izCiz9zK) goto case_154;
    z3zE88 = false;
    goto finish_match_152;
  }
case_154: ;
  {
    /* complete */
    int64_t zbase;
    zbase = CONVERT_OF(mach_int, sail_int)(z2zE111.variants.zSomezIz8izCiz9zK.ztup0);
    int64_t ztop;
    ztop = CONVERT_OF(mach_int, sail_int)(z2zE111.variants.zSomezIz8izCiz9zK.ztup1);
    bool z2zE113;
    {
      RECREATE(sail_int)(&zghz3349);
      CONVERT_OF(sail_int, mach_int)(&zghz3349, za);
      RECREATE(sail_int)(&zghz3350);
      CONVERT_OF(sail_int, mach_int)(&zghz3350, zbase);
      z2zE113 = gteq(zghz3349, zghz3350);
    }
    bool z3zE89;
    if (z2zE113) {
      int64_t z2zE112;
      z2zE112 = (za + zsizze);
      {
        RECREATE(sail_int)(&zghz3347);
        CONVERT_OF(sail_int, mach_int)(&zghz3347, z2zE112);
        RECREATE(sail_int)(&zghz3348);
        CONVERT_OF(sail_int, mach_int)(&zghz3348, ztop);
        z3zE89 = lteq(zghz3347, zghz3348);
      }
    } else {  z3zE89 = false;  }
    z3zE88 = z3zE89;
    goto finish_match_152;
  }
case_153: ;
finish_match_152: ;
  z8zE73 = z3zE88;
  KILL(zoptionzIz8izCiz9zK)(&z2zE111);
end_function_155: ;
  return z8zE73;
end_block_exception_156: ;

  return false;
}



void finish_sailgen_inCapBoundsNoWrap(void)
{
  KILL(sail_int)(&zghz3352);
  KILL(lbits)(&zghz3351);
  KILL(sail_int)(&zghz3350);
  KILL(sail_int)(&zghz3349);
  KILL(sail_int)(&zghz3348);
  KILL(sail_int)(&zghz3347);
}

bool sailgen_capReservedValid(struct zCapability zcap)
{
  bool z8zE74;
  bool z2zE110;
  {
    uint64_t z2zE108;
    z2zE108 = zcap.zreserved_0;
    z2zE110 = (z2zE108 == UINT64_C(0b00));
  }
  bool z3zE87;
  if (z2zE110) {
    uint64_t z2zE109;
    z2zE109 = zcap.zreserved_1;
    z3zE87 = (z2zE109 == UINT64_C(0b0));
  } else {  z3zE87 = false;  }
  z8zE74 = z3zE87;
end_function_150: ;
  return z8zE74;
end_block_exception_151: ;

  return false;
}

struct zCapability zghz3353;
struct zCapability zghz3354;

void startup_sailgen_clearTagIf(void)
{


}

struct zCapability sailgen_clearTagIf(struct zCapability zcap, bool zcond)
{
  struct zCapability zghz3353;
  bool z2zE107;
  {
    bool z2zE106;
    z2zE106 = zcap.ztag;
    bool z3zE85;
    if (z2zE106) {  z3zE85 = sailgen_not(zcond);  } else {  z3zE85 = false;  }
    z2zE107 = z3zE85;
  }
  struct zCapability zghz3354;
  zghz3354 = zcap;
  zghz3354.ztag = z2zE107;
  zghz3353 = zghz3354;
end_function_148: ;
  return zghz3353;
end_block_exception_149: ;
  struct zCapability z8zE111 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_m = UINT64_C(0xdeadc0de), .zcl = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  return z8zE111;
}



void finish_sailgen_clearTagIf(void)
{
}

void create_letbind_26(void) {

  bool z3zE29;
  z3zE29 = false;
  zsys_legalizze_malformed_permission_on_load = z3zE29;
let_end_94: ;
}
void kill_letbind_26(void) {
}

sail_int zghz3355;
sail_int zghz3356;
sail_int zghz3357;
sail_int zghz3358;

void startup_sailgen_capBoundsEqual(void)
{
  CREATE(sail_int)(&zghz3355);
  CREATE(sail_int)(&zghz3356);
  CREATE(sail_int)(&zghz3357);
  CREATE(sail_int)(&zghz3358);
}

bool sailgen_capBoundsEqual(struct zCapability zc1, struct zCapability zc2)
{
  bool z8zE76;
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
  bool z3zE80;
  {
    if (z2zE104.ztup0.kind != Kind_zNonezIz8izCiz9zK) goto case_145;
    z3zE80 = false;
    goto finish_match_142;
  }
case_145: ;
  {
    if (z2zE104.ztup1.kind != Kind_zNonezIz8izCiz9zK) goto case_144;
    z3zE80 = false;
    goto finish_match_142;
  }
case_144: ;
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
      RECREATE(sail_int)(&zghz3357);
      CONVERT_OF(sail_int, mach_int)(&zghz3357, zbase1);
      RECREATE(sail_int)(&zghz3358);
      CONVERT_OF(sail_int, mach_int)(&zghz3358, zbase2);
      z2zE105 = eq_int(zghz3357, zghz3358);
    }
    bool z3zE81;
    if (z2zE105) {
      {
        RECREATE(sail_int)(&zghz3355);
        CONVERT_OF(sail_int, mach_int)(&zghz3355, ztop1);
        RECREATE(sail_int)(&zghz3356);
        CONVERT_OF(sail_int, mach_int)(&zghz3356, ztop2);
        z3zE81 = eq_int(zghz3355, zghz3356);
      }
    } else {  z3zE81 = false;  }
    z3zE80 = z3zE81;
    goto finish_match_142;
  }
case_143: ;
finish_match_142: ;
  z8zE76 = z3zE80;
  KILL(ztuple_z8z5unionz0zzoptionzzIzz8izzCizz9zzKzCz0z5unionz0zzoptionzzIzz8izzCizz9zzKz9)(&z2zE104);
end_function_146: ;
  return z8zE76;
end_block_exception_147: ;

  return false;
}



void finish_sailgen_capBoundsEqual(void)
{
  KILL(sail_int)(&zghz3358);
  KILL(sail_int)(&zghz3357);
  KILL(sail_int)(&zghz3356);
  KILL(sail_int)(&zghz3355);
}

struct zCapability zghz3359;
struct zCapability zghz3360;

void startup_sailgen_setCapAddr(void)
{


}

struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 sailgen_setCapAddr(struct zCapability zc, uint64_t zaddr)
{
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE77;
  struct zCapability zghz3359;
  {
    struct zCapability zghz3360;
    zghz3360 = zc;
    zghz3360.zaddress = zaddr;
    zghz3359 = zghz3360;
  }
  bool zrepresentable;
  zrepresentable = sailgen_capBoundsEqual(zc, zghz3359);
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z3zE78;
  z3zE78.ztup0 = zrepresentable;
  z3zE78.ztup1 = zghz3359;
  z8zE77 = z3zE78;
end_function_140: ;
  return z8zE77;
end_block_exception_141: ;
  struct zCapability z8zE113 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_m = UINT64_C(0xdeadc0de), .zcl = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE112 = { .ztup0 = false, .ztup1 = z8zE113 };
  return z8zE112;
}



void finish_sailgen_setCapAddr(void)
{
}

lbits zghz3361;
lbits zghz3362;
lbits zghz3363;
lbits zghz3364;
struct zEncMetadata zghz3365;
struct zArchPerms zghz3366;
lbits zghz3367;
sail_int zghz3368;
sail_int zghz3369;
lbits zghz3370;
lbits zghz3371;
sail_int zghz3372;
lbits zghz3373;
lbits zghz3374;
lbits zghz3375;

void startup_sailgen_capToString(void)
{
  CREATE(lbits)(&zghz3361);
  CREATE(lbits)(&zghz3362);
  CREATE(lbits)(&zghz3363);
  CREATE(lbits)(&zghz3364);


  CREATE(lbits)(&zghz3367);
  CREATE(sail_int)(&zghz3368);
  CREATE(sail_int)(&zghz3369);
  CREATE(lbits)(&zghz3370);
  CREATE(lbits)(&zghz3371);
  CREATE(sail_int)(&zghz3372);
  CREATE(lbits)(&zghz3373);
  CREATE(lbits)(&zghz3374);
  CREATE(lbits)(&zghz3375);
}

void sailgen_capToString(sail_string *z8zE78, struct zCapability zcap)
{
  struct ztuple_z8z5stringzCz0z5stringzCz0z5boolz9 z2zE35;
  CREATE(ztuple_z8z5stringzCz0z5stringzCz0z5boolz9)(&z2zE35);
  {
    struct zoptionzIz8bzCbz9zK z2zE30;
    CREATE(zoptionzIz8bzCbz9zK)(&z2zE30);
    sailgen_getCapBoundsBits(&z2zE30, zcap);
    {
      if (z2zE30.kind != Kind_zNonezIz8bzCbz9zK) goto case_125;
      COPY(sail_string)(&((&z2zE35)->ztup0), "0 (malformed)");
      COPY(sail_string)(&((&z2zE35)->ztup1), "0 (malformed)");
      z2zE35.ztup2 = true;
      goto finish_match_123;
    }
  case_125: ;
    {
      /* complete */
      uint64_t zbase;
      zbase = CONVERT_OF(fbits, lbits)(z2zE30.variants.zSomezIz8bzCbz9zK.ztup0, true);
      uint64_t ztop;
      ztop = CONVERT_OF(fbits, lbits)(z2zE30.variants.zSomezIz8bzCbz9zK.ztup1, true);
      sail_string z2zE33;
      CREATE(sail_string)(&z2zE33);
      {
        RECREATE(lbits)(&zghz3375);
        CONVERT_OF(lbits, fbits)(&zghz3375, zbase, UINT64_C(32) , true);
        string_of_lbits(&z2zE33, zghz3375);
      }
      sail_string z2zE34;
      CREATE(sail_string)(&z2zE34);
      {
        uint64_t z2zE32;
        {
          int64_t z2zE31;
          z2zE31 = (zcap_len_width + INT64_C(3));
          {
            RECREATE(sail_int)(&zghz3372);
            CONVERT_OF(sail_int, mach_int)(&zghz3372, z2zE31);
            RECREATE(lbits)(&zghz3373);
            CONVERT_OF(lbits, fbits)(&zghz3373, ztop, UINT64_C(33) , true);
            RECREATE(lbits)(&zghz3374);
            sailgen_zzero_extend(&zghz3374, zghz3372, zghz3373);
            z2zE32 = CONVERT_OF(fbits, lbits)(zghz3374, true);
          }
        }
        {
          RECREATE(lbits)(&zghz3371);
          CONVERT_OF(lbits, fbits)(&zghz3371, z2zE32, UINT64_C(36) , true);
          string_of_lbits(&z2zE34, zghz3371);
        }
      }
      COPY(sail_string)(&((&z2zE35)->ztup0), z2zE33);
      COPY(sail_string)(&((&z2zE35)->ztup1), z2zE34);
      z2zE35.ztup2 = false;
      KILL(sail_string)(&z2zE34);
      KILL(sail_string)(&z2zE33);
      goto finish_match_123;
    }
  case_124: ;
  finish_match_123: ;
    KILL(zoptionzIz8bzCbz9zK)(&z2zE30);
  }
  sail_string z3zE59;
  CREATE(sail_string)(&z3zE59);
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
      uint64_t z2zE101;
      {
        int64_t z2zE99;
        z2zE99 = (zcap_len_width + INT64_C(3));
        int64_t z2zE100;
        z2zE100 = sailgen_getCapLength(zcap);
        {
          RECREATE(sail_int)(&zghz3368);
          CONVERT_OF(sail_int, mach_int)(&zghz3368, z2zE99);
          RECREATE(sail_int)(&zghz3369);
          CONVERT_OF(sail_int, mach_int)(&zghz3369, z2zE100);
          RECREATE(lbits)(&zghz3370);
          sailgen_to_bits(&zghz3370, zghz3368, zghz3369);
          z2zE101 = CONVERT_OF(fbits, lbits)(zghz3370, true);
        }
      }
      {
        RECREATE(lbits)(&zghz3367);
        CONVERT_OF(lbits, fbits)(&zghz3367, z2zE101, UINT64_C(36) , true);
        string_of_lbits(&zlen_str, zghz3367);
      }
    }
    struct ztuple_z8z5stringzCz0z5boolz9 z2zE60;
    CREATE(ztuple_z8z5stringzCz0z5boolz9)(&z2zE60);
    {
      struct zoptionzIRArchPermszK z2zE36;
      CREATE(zoptionzIRArchPermszK)(&z2zE36);
      sailgen_getArchPerms(&z2zE36, zcap);
      {
        if (z2zE36.kind != Kind_zNonezIRArchPermszK) goto case_130;
        COPY(sail_string)(&((&z2zE60)->ztup0), "(malformed)");
        z2zE60.ztup1 = true;
        goto finish_match_128;
      }
    case_130: ;
      {
        /* complete */
        struct zArchPerms zghz3366;
        zghz3366 = z2zE36.variants.zSomezIRArchPermszK;
        sail_string z2zE59;
        CREATE(sail_string)(&z2zE59);
        {
          sail_string z2zE57;
          CREATE(sail_string)(&z2zE57);
          {
            bool z2zE37;
            z2zE37 = zghz3366.zR;
            if (z2zE37) {  COPY(sail_string)(&z2zE57, "R");  } else {  COPY(sail_string)(&z2zE57, "");  }
          }
          sail_string z2zE58;
          CREATE(sail_string)(&z2zE58);
          {
            sail_string z2zE55;
            CREATE(sail_string)(&z2zE55);
            {
              bool z2zE38;
              z2zE38 = zghz3366.zW;
              if (z2zE38) {  COPY(sail_string)(&z2zE55, "W");  } else {  COPY(sail_string)(&z2zE55, "");  }
            }
            sail_string z2zE56;
            CREATE(sail_string)(&z2zE56);
            {
              sail_string z2zE53;
              CREATE(sail_string)(&z2zE53);
              {
                bool z2zE39;
                z2zE39 = zghz3366.zC;
                if (z2zE39) {  COPY(sail_string)(&z2zE53, "C");  } else {  COPY(sail_string)(&z2zE53, "");  }
              }
              sail_string z2zE54;
              CREATE(sail_string)(&z2zE54);
              {
                sail_string z2zE51;
                CREATE(sail_string)(&z2zE51);
                {
                  bool z2zE40;
                  z2zE40 = zghz3366.zX;
                  if (z2zE40) {  COPY(sail_string)(&z2zE51, "X");  } else {  COPY(sail_string)(&z2zE51, "");  }
                }
                sail_string z2zE52;
                CREATE(sail_string)(&z2zE52);
                {
                  sail_string z2zE49;
                  CREATE(sail_string)(&z2zE49);
                  {
                    bool z2zE41;
                    z2zE41 = zghz3366.zLM;
                    if (z2zE41) {  COPY(sail_string)(&z2zE49, "Lm");  } else {  COPY(sail_string)(&z2zE49, "");  }
                  }
                  sail_string z2zE50;
                  CREATE(sail_string)(&z2zE50);
                  {
                    sail_string z2zE47;
                    CREATE(sail_string)(&z2zE47);
                    {
                      bool z2zE42;
                      z2zE42 = zghz3366.zASR;
                      if (z2zE42) {  COPY(sail_string)(&z2zE47, "Asr");  } else {  COPY(sail_string)(&z2zE47, "");  }
                    }
                    sail_string z2zE48;
                    CREATE(sail_string)(&z2zE48);
                    {
                      sail_string z2zE45;
                      CREATE(sail_string)(&z2zE45);
                      {
                        bool z2zE43;
                        z2zE43 = zghz3366.zSL;
                        if (z2zE43) {  COPY(sail_string)(&z2zE45, "Sl");  } else {  COPY(sail_string)(&z2zE45, "");  }
                      }
                      sail_string z2zE46;
                      CREATE(sail_string)(&z2zE46);
                      {
                        bool z2zE44;
                        z2zE44 = zghz3366.zEL;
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
        goto finish_match_128;
      }
    case_129: ;
    finish_match_128: ;
      KILL(zoptionzIRArchPermszK)(&z2zE36);
    }
    sail_string z3zE65;
    CREATE(sail_string)(&z3zE65);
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
          struct ztuple_z8z5stringzCz0z5boolz9 z3zE67;
          CREATE(ztuple_z8z5stringzCz0z5boolz9)(&z3zE67);
          COPY(sail_string)(&((&z3zE67)->ztup0), " (has non-zero reserved bits)");
          z3zE67.ztup1 = true;
          COPY(ztuple_z8z5stringzCz0z5boolz9)(&z2zE63, z3zE67);
          KILL(ztuple_z8z5stringzCz0z5boolz9)(&z3zE67);
        } else {
          struct ztuple_z8z5stringzCz0z5boolz9 z3zE66;
          CREATE(ztuple_z8z5stringzCz0z5boolz9)(&z3zE66);
          COPY(sail_string)(&((&z3zE66)->ztup0), "");
          z3zE66.ztup1 = false;
          COPY(ztuple_z8z5stringzCz0z5boolz9)(&z2zE63, z3zE66);
          KILL(ztuple_z8z5stringzCz0z5boolz9)(&z3zE66);
        }
      }
      sail_string z3zE68;
      CREATE(sail_string)(&z3zE68);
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
            bool z3zE70;
            if (zbounds_malformed) {  z3zE70 = true;  } else {
              bool z3zE69;
              if (zperms_malformed) {  z3zE69 = true;  } else {  z3zE69 = zreserved_malformed;  }
              z3zE70 = z3zE69;
            }
            z2zE95 = z3zE70;
          }
          if (z2zE95) {
            sail_string z2zE98;
            CREATE(sail_string)(&z2zE98);
            {
              uint64_t z2zE97;
              {
                struct zEncMetadata zghz3365;
                zghz3365 = sailgen_capToMetadataBits(zcap);
                z2zE97 = zghz3365.zbits;
              }
              {
                RECREATE(lbits)(&zghz3364);
                CONVERT_OF(lbits, fbits)(&zghz3364, z2zE97, UINT64_C(32) , true);
                string_of_lbits(&z2zE98, zghz3364);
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
            if ((zCapPtrMode != z2zE94)) goto case_137;
            COPY(sail_string)(&zcheri_mode, "CapPtrMode");
            goto finish_match_135;
          }
        case_137: ;
          {
            /* complete */
            COPY(sail_string)(&zcheri_mode, "Integer");
            goto finish_match_135;
          }
        case_136: ;
        finish_match_135: ;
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
                  RECREATE(lbits)(&zghz3363);
                  CONVERT_OF(lbits, fbits)(&zghz3363, z2zE65, UINT64_C(32) , true);
                  string_of_lbits(&z2zE88, zghz3363);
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
                                          RECREATE(lbits)(&zghz3362);
                                          CONVERT_OF(lbits, fbits)(&zghz3362, z2zE67, UINT64_C(2) , true);
                                          string_of_lbits(&z2zE74, zghz3362);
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
                                              RECREATE(lbits)(&zghz3361);
                                              CONVERT_OF(lbits, fbits)(&zghz3361, z2zE68, UINT64_C(1) , true);
                                              string_of_lbits(&z2zE71, zghz3361);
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
        concat_str(&z3zE68, "t:", z2zE93);
        KILL(sail_string)(&z2zE93);
        KILL(sail_string)(&zcheri_mode);
        KILL(sail_string)(&zraw_str);
        KILL(sail_string)(&zres_str);
        goto finish_match_133;
      }
    case_134: ;
      sail_match_failure("capToString");
    finish_match_133: ;
      COPY(sail_string)(&z3zE65, z3zE68);
      KILL(sail_string)(&z3zE68);
      KILL(ztuple_z8z5stringzCz0z5boolz9)(&z2zE63);
      KILL(sail_string)(&zarch_perms_str);
      goto finish_match_131;
    }
  case_132: ;
    sail_match_failure("capToString");
  finish_match_131: ;
    COPY(sail_string)(&z3zE59, z3zE65);
    KILL(sail_string)(&z3zE65);
    KILL(ztuple_z8z5stringzCz0z5boolz9)(&z2zE60);
    KILL(sail_string)(&zlen_str);
    KILL(sail_string)(&ztop_str);
    KILL(sail_string)(&zbase_str);
    goto finish_match_126;
  }
case_127: ;
  sail_match_failure("capToString");
finish_match_126: ;
  COPY(sail_string)((*(&z8zE78)), z3zE59);
  KILL(sail_string)(&z3zE59);
  KILL(ztuple_z8z5stringzCz0z5stringzCz0z5boolz9)(&z2zE35);
end_function_138: ;
  goto end_function_661;
end_block_exception_139: ;
  goto end_function_661;
end_function_661: ;
}



void finish_sailgen_capToString(void)
{
  KILL(lbits)(&zghz3375);
  KILL(lbits)(&zghz3374);
  KILL(lbits)(&zghz3373);
  KILL(sail_int)(&zghz3372);
  KILL(lbits)(&zghz3371);
  KILL(lbits)(&zghz3370);
  KILL(sail_int)(&zghz3369);
  KILL(sail_int)(&zghz3368);
  KILL(lbits)(&zghz3367);
  KILL(lbits)(&zghz3364);
  KILL(lbits)(&zghz3363);
  KILL(lbits)(&zghz3362);
  KILL(lbits)(&zghz3361);
}

struct zCapability zghz3376;
sail_int zghz3377;
lbits zghz3378;
lbits zghz3379;
sail_int zghz3380;
lbits zghz3381;

void startup_sailgen_getRepresentableAlignmentMask(void)
{

  CREATE(sail_int)(&zghz3377);
  CREATE(lbits)(&zghz3378);
  CREATE(lbits)(&zghz3379);
  CREATE(sail_int)(&zghz3380);
  CREATE(lbits)(&zghz3381);
}

uint64_t sailgen_getRepresentableAlignmentMask(uint64_t zlen)
{
  uint64_t z8zE79;
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z2zE24;
  {
    uint64_t z2zE23;
    z2zE23 = (UINT64_C(0b0) << 32) | zlen;
    z2zE24 = sailgen_setCapBounds(zinfinite_cap, UINT64_C(0x00000000), z2zE23);
  }
  uint64_t z3zE51;
  {
    bool z_exact;
    z_exact = z2zE24.ztup0;
    struct zCapability zghz3376;
    zghz3376 = z2zE24.ztup1;
    bool z2zE25;
    z2zE25 = zghz3376.zinternal_exponent;
    if (z2zE25) {
      int64_t ze;
      ze = zghz3376.zE;
      bool z2zE26;
      z2zE26 = (ze >= INT64_C(0));
      unit z3zE53;
      z3zE53 = sail_assert(z2zE26, "src/cheri_cap_common.sail:688.17-688.18");
      uint64_t z2zE29;
      {
        sbits z2zE28;
        {
          int64_t z2zE27;
          z2zE27 = (ze + zcap_xe_width);
          {
            RECREATE(sail_int)(&zghz3380);
            CONVERT_OF(sail_int, mach_int)(&zghz3380, z2zE27);
            RECREATE(lbits)(&zghz3381);
            sailgen_ones(&zghz3381, zghz3380);
            z2zE28 = CONVERT_OF(sbits, lbits)(zghz3381, true);
          }
        }
        {
          RECREATE(sail_int)(&zghz3377);
          CONVERT_OF(sail_int, mach_int)(&zghz3377, INT64_C(32));
          RECREATE(lbits)(&zghz3378);
          CONVERT_OF(lbits, sbits)(&zghz3378, z2zE28, true);
          RECREATE(lbits)(&zghz3379);
          sailgen_zzero_extend(&zghz3379, zghz3377, zghz3378);
          z2zE29 = CONVERT_OF(fbits, lbits)(zghz3379, true);
        }
      }
      z3zE51 = (~(z2zE29) & UINT64_C(0xFFFFFFFF));
    } else {  z3zE51 = UINT64_C(0xFFFFFFFF);  }
    goto finish_match_119;
  }
case_120: ;
  sail_match_failure("getRepresentableAlignmentMask");
finish_match_119: ;
  z8zE79 = z3zE51;
end_function_121: ;
  return z8zE79;
end_block_exception_122: ;

  return UINT64_C(0xdeadc0de);
}



void finish_sailgen_getRepresentableAlignmentMask(void)
{
  KILL(lbits)(&zghz3381);
  KILL(sail_int)(&zghz3380);
  KILL(lbits)(&zghz3379);
  KILL(lbits)(&zghz3378);
  KILL(sail_int)(&zghz3377);
}

uint64_t sailgen_getRepresentableLength(uint64_t zlen)
{
  uint64_t z8zE80;
  uint64_t zm;
  zm = sailgen_getRepresentableAlignmentMask(zlen);
  uint64_t z2zE22;
  {
    uint64_t z2zE21;
    z2zE21 = (~(zm) & UINT64_C(0xFFFFFFFF));
    z2zE22 = ((zlen + z2zE21) & UINT64_C(0xFFFFFFFF));
  }
  z8zE80 = (z2zE22 & zm);
end_function_117: ;
  return z8zE80;
end_block_exception_118: ;

  return UINT64_C(0xdeadc0de);
}

struct zCapability zghz3382;
struct zCapability zghz3383;
struct zCapability zghz3384;
lbits zghz3385;
sail_int zghz3386;
sail_int zghz3387;
lbits zghz3388;
lbits zghz3389;

void startup_sailgen_doCSetBounds(void)
{



  CREATE(lbits)(&zghz3385);
  CREATE(sail_int)(&zghz3386);
  CREATE(sail_int)(&zghz3387);
  CREATE(lbits)(&zghz3388);
  CREATE(lbits)(&zghz3389);
}

struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 sailgen_doCSetBounds(struct zCapability zinput, uint64_t zreq_len)
{
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE81;
  uint64_t znewBase;
  znewBase = zinput.zaddress;
  uint64_t znewTop;
  {
    uint64_t z2zE20;
    {
      RECREATE(sail_int)(&zghz3387);
      CONVERT_OF(sail_int, mach_int)(&zghz3387, INT64_C(33));
      RECREATE(lbits)(&zghz3388);
      CONVERT_OF(lbits, fbits)(&zghz3388, znewBase, UINT64_C(32) , true);
      RECREATE(lbits)(&zghz3389);
      sailgen_zzero_extend(&zghz3389, zghz3387, zghz3388);
      z2zE20 = CONVERT_OF(fbits, lbits)(zghz3389, true);
    }
    znewTop = ((z2zE20 + zreq_len) & UINT64_C(0b111111111111111111111111111111111));
  }
  bool zinBounds;
  {
    int64_t z2zE19;
    {
      RECREATE(lbits)(&zghz3385);
      CONVERT_OF(lbits, fbits)(&zghz3385, zreq_len, UINT64_C(33) , true);
      RECREATE(sail_int)(&zghz3386);
      sail_unsigned(&zghz3386, zghz3385);
      z2zE19 = CONVERT_OF(mach_int, sail_int)(zghz3386);
    }
    zinBounds = sailgen_inCapBoundsNoWrap(zinput, znewBase, z2zE19);
  }
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z2zE11;
  z2zE11 = sailgen_setCapBounds(zinput, znewBase, znewTop);
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z3zE42;
  {
    bool zexact;
    zexact = z2zE11.ztup0;
    struct zCapability zghz3382;
    zghz3382 = z2zE11.ztup1;
    bool zcond;
    {
      bool z2zE18;
      {
        bool z2zE14;
        {
          bool z3zE43;
          if (zinBounds) {  z3zE43 = zexact;  } else {  z3zE43 = false;  }
          z2zE14 = z3zE43;
        }
        z2zE18 = sailgen_not(z2zE14);
      }
      bool z3zE46;
      if (z2zE18) {  z3zE46 = true;  } else {
        bool z2zE17;
        z2zE17 = sailgen_boundsMalformed(zghz3382);
        bool z3zE45;
        if (z2zE17) {  z3zE45 = true;  } else {
          bool z2zE16;
          {
            bool z2zE15;
            z2zE15 = sailgen_capReservedValid(zghz3382);
            z2zE16 = sailgen_not(z2zE15);
          }
          bool z3zE44;
          if (z2zE16) {  z3zE44 = true;  } else {  z3zE44 = sailgen_capIsSealed(zghz3382);  }
          z3zE45 = z3zE44;
        }
        z3zE46 = z3zE45;
      }
      zcond = z3zE46;
    }
    struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z2zE12;
    z2zE12 = sailgen_setCapBounds(zinput, znewBase, znewTop);
    struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z3zE47;
    {
      bool z1zE2;
      z1zE2 = z2zE12.ztup0;
      struct zCapability zghz3383;
      zghz3383 = z2zE12.ztup1;
      struct zCapability zghz3384;
      zghz3384 = sailgen_clearTagIf(zghz3383, zcond);
      struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z3zE48;
      z3zE48.ztup0 = z1zE2;
      z3zE48.ztup1 = zghz3384;
      z3zE47 = z3zE48;
      goto finish_match_113;
    }
  case_114: ;
    sail_match_failure("doCSetBounds");
  finish_match_113: ;
    z3zE42 = z3zE47;
    goto finish_match_111;
  }
case_112: ;
  sail_match_failure("doCSetBounds");
finish_match_111: ;
  z8zE81 = z3zE42;
end_function_115: ;
  return z8zE81;
end_block_exception_116: ;
  struct zCapability z8zE115 = { .zB = UINT64_C(0xdeadc0de), .zE = INT64_C(0xdeadc0de), .zT = UINT64_C(0xdeadc0de), .zaddress = UINT64_C(0xdeadc0de), .zap_m = UINT64_C(0xdeadc0de), .zcl = UINT64_C(0), .zinternal_exponent = false, .zreserved_0 = UINT64_C(0xdeadc0de), .zreserved_1 = UINT64_C(0), .zsd_perms = UINT64_C(0xdeadc0de), .zsealed = false, .ztag = false };
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z8zE114 = { .ztup0 = false, .ztup1 = z8zE115 };
  return z8zE114;
}



void finish_sailgen_doCSetBounds(void)
{
  KILL(lbits)(&zghz3389);
  KILL(lbits)(&zghz3388);
  KILL(sail_int)(&zghz3387);
  KILL(sail_int)(&zghz3386);
  KILL(lbits)(&zghz3385);
}

struct zCapability zghz3390;
struct zCapability zghz3391;
struct zCapability zghz3392;
struct zCapability zghz3393;
struct zArchPerms zghz3394;
struct zEncMetadata zghz3395;

void startup_sailgen_main(void)
{






}

unit sailgen_main(unit z3zE35)
{
  unit z8zE82;
  zTestCap = znull_cap;
  unit z3zE36;
  z3zE36 = UNIT;
  struct zCapability zghz3390;
  {
    bool z2zE9;
    z2zE9 = zTestCap.ztag;
    uint64_t z2zE10;
    z2zE10 = (zTestAddr << 32) | zTestAddr;
    zghz3390 = sailgen_bitsToCap(z2zE9, z2zE10);
  }
  uint64_t zcap_bits;
  {
    struct zEncMetadata zghz3395;
    zghz3395 = sailgen_capToMetadataBits(zghz3390);
    zcap_bits = zghz3395.zbits;
  }
  struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z2zE3;
  z2zE3 = sailgen_doCSetBounds(zTestCap, zTestLen);
  unit z3zE37;
  {
    bool zexact;
    zexact = z2zE3.ztup0;
    struct zCapability zghz3391;
    zghz3391 = z2zE3.ztup1;
    struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 z2zE4;
    z2zE4 = sailgen_setCapAddr(zTestCap, zTestAddr);
    unit z3zE38;
    {
      bool zrepresentable;
      zrepresentable = z2zE4.ztup0;
      struct zCapability zghz3392;
      zghz3392 = z2zE4.ztup1;
      struct zoptionzIz8izCiz9zK zbounds;
      CREATE(zoptionzIz8izCiz9zK)(&zbounds);
      sailgen_getCapBounds(&zbounds, zTestCap);
      enum zExecutionMode zmode;
      zmode = sailgen_getCapMode(zTestCap);
      sail_string zcap_str;
      CREATE(sail_string)(&zcap_str);
      sailgen_capToString(&zcap_str, zTestCap);
      struct zCapability zghz3393;
      {
        struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z2zE7;
        {
          struct zArchPerms zghz3394;
          zghz3394 = sailgen_getArchPermsLegalizzed(zTestCap);
          enum zExecutionMode z2zE6;
          z2zE6 = sailgen_getCapMode(zTestCap);
          struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 z3zE39;
          z3zE39.ztup0 = zghz3394;
          z3zE39.ztup1 = z2zE6;
          z2zE7 = z3zE39;
        }
        zghz3393 = sailgen_setCapPermsAndMode(zTestCap, z2zE7);
      }
      struct zoptionzIz8RArchPermszCEExecutionModez5z9zK zperms_mode;
      CREATE(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(&zperms_mode);
      sailgen_getCapPermsAndMode(&zperms_mode, zTestCap);
      uint64_t zlen;
      zlen = sailgen_getRepresentableLength(zTestAddr);
      uint64_t zmask;
      zmask = sailgen_getRepresentableAlignmentMask(zTestAddr);
      z3zE38 = UNIT;
      KILL(zoptionzIz8RArchPermszCEExecutionModez5z9zK)(&zperms_mode);
      KILL(sail_string)(&zcap_str);
      KILL(zoptionzIz8izCiz9zK)(&zbounds);
      goto finish_match_107;
    }
  case_108: ;
    sail_match_failure("main");
  finish_match_107: ;
    z3zE37 = z3zE38;
    goto finish_match_105;
  }
case_106: ;
  sail_match_failure("main");
finish_match_105: ;
  z8zE82 = z3zE37;
end_function_109: ;
  return z8zE82;
end_block_exception_110: ;

  return UNIT;
}



void finish_sailgen_main(void)
{
}

struct zCapability zghz3396;
sail_int zghz3397;

void startup_sailgen_initializze_registers(void)
{

  CREATE(sail_int)(&zghz3397);
}

unit sailgen_initializze_registers(unit z3zE30)
{
  unit z8zE83;
  struct zCapability zghz3396;
  zghz3396.zB = UINT64_C(0b0000000000);
  RECREATE(sail_int)(&zghz3397);
  CONVERT_OF(sail_int, mach_int)(&zghz3397, INT64_C(-7));
  zghz3396.zE = CONVERT_OF(mach_int, sail_int)(zghz3397);
  zghz3396.zT = UINT64_C(0b0000000000);
  zghz3396.zaddress = UINT64_C(0x00000000);
  zghz3396.zap_m = UINT64_C(0b00000);
  zghz3396.zcl = UINT64_C(0b0);
  zghz3396.zinternal_exponent = false;
  zghz3396.zreserved_0 = UINT64_C(0b00);
  zghz3396.zreserved_1 = UINT64_C(0b0);
  zghz3396.zsd_perms = UINT64_C(0b00);
  zghz3396.zsealed = false;
  zghz3396.ztag = false;
  zTestCap = zghz3396;
  unit z3zE34;
  z3zE34 = UNIT;
  zTestAddr = UINT64_C(0x00000000);
  unit z3zE33;
  z3zE33 = UNIT;
  zTestLen = UINT64_C(0b000000000000000000000000000000000);
  z8zE83 = UNIT;
end_function_103: ;
  return z8zE83;
end_block_exception_104: ;

  return UNIT;
}



void finish_sailgen_initializze_registers(void)
{    KILL(sail_int)(&zghz3397);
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
  startup_sailgen__update_EncMetadata_L8();
  startup_sailgen__update_EncMetadata_SDP();
  startup_sailgen__update_EncMetadata_TE();
  startup_sailgen__update_EncMetadata_Tm();
  startup_sailgen__update_EncMetadata_reserved_0();
  startup_sailgen__update_EncMetadata_reserved_1();
  startup_sailgen_ap_m_encdec_forwards();
  startup_sailgen_ap_m_encdec_forwards_infallible();
  startup_sailgen_ap_m_encdec_backwards();
  startup_sailgen_ap_m_encdec_backwards_infallible();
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
  sailgen_initializze_registers(UNIT);
}

void model_fini(void)
{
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
  finish_sailgen__update_EncMetadata_L8();
  finish_sailgen__update_EncMetadata_SDP();
  finish_sailgen__update_EncMetadata_TE();
  finish_sailgen__update_EncMetadata_Tm();
  finish_sailgen__update_EncMetadata_reserved_0();
  finish_sailgen__update_EncMetadata_reserved_1();
  finish_sailgen_ap_m_encdec_forwards();
  finish_sailgen_ap_m_encdec_forwards_infallible();
  finish_sailgen_ap_m_encdec_backwards();
  finish_sailgen_ap_m_encdec_backwards_infallible();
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
