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

// union option<o>
enum kind_zoptionzIozK { Kind_zNonezIozK, Kind_zSomezIozK };

struct zoptionzIozK {
  enum kind_zoptionzIozK kind;
  union {
    struct { unit zNonezIozK; };
    struct { bool zSomezIozK; };
  } variants;
};

// struct tuple_(%i, %i)
struct ztuple_z8z5izCz0z5iz9 {
  sail_int ztup0;
  sail_int ztup1;
};

// union option<(i,i)>
enum kind_zoptionzIz8izCiz9zK { Kind_zNonezIz8izCiz9zK, Kind_zSomezIz8izCiz9zK };

struct zoptionzIz8izCiz9zK {
  enum kind_zoptionzIz8izCiz9zK kind;
  union {
    struct { unit zNonezIz8izCiz9zK; };
    struct { struct ztuple_z8z5izCz0z5iz9 zSomezIz8izCiz9zK; };
  } variants;
};

// struct tuple_(%bv, %bv)
struct ztuple_z8z5bvzCz0z5bvz9 {
  lbits ztup0;
  lbits ztup1;
};

// union option<(b,b)>
enum kind_zoptionzIz8bzCbz9zK { Kind_zNonezIz8bzCbz9zK, Kind_zSomezIz8bzCbz9zK };

struct zoptionzIz8bzCbz9zK {
  enum kind_zoptionzIz8bzCbz9zK kind;
  union {
    struct { unit zNonezIz8bzCbz9zK; };
    struct { struct ztuple_z8z5bvzCz0z5bvz9 zSomezIz8bzCbz9zK; };
  } variants;
};

// union exception
enum kind_zexception { Kind_z__dummy_exnz3 };

struct zexception {
  enum kind_zexception kind;
  union {struct { unit z__dummy_exnz3; };} variants;
};

// enum ExecutionMode
enum zExecutionMode { zIntPtrMode, zCapPtrMode };

// struct EncMetadata
struct zEncMetadata {uint64_t zbits;};

// enum ClearRegSet
enum zClearRegSet { zGPRegs, zFPRegs };

// struct Capability
struct zCapability {
  uint64_t zB;
  int64_t zE;
  uint64_t zT;
  uint64_t zaddress;
  uint64_t zap_m;
  uint64_t zcl;
  bool zinternal_exponent;
  uint64_t zreserved_0;
  uint64_t zreserved_1;
  uint64_t zsd_perms;
  bool zsealed;
  bool ztag;
};

// type abbreviation CapLenInt
typedef sail_int zCapLenInt;

// type abbreviation CapLenBits
typedef lbits zCapLenBits;

// type abbreviation CapExponent
typedef int64_t zCapExponent;

// enum CapEx
enum zCapEx { zCapEx_TagViolation, zCapEx_SealViolation, zCapEx_PermissionViolation, zCapEx_InvalidAddressViolation, zCapEx_LengthViolation };

// enum CapCheckType
enum zCapCheckType { zCapCheckType_Inst, zCapCheckType_Data, zCapCheckType_JBr };

// type abbreviation CapBits
typedef lbits zCapBits;

// type abbreviation CapAddrBits
typedef uint64_t zCapAddrBits;

// enum CPtrCmpOp
enum zCPtrCmpOp { zCEQ, zCNE, zCLT, zCLE, zCLTU, zCLEU, zCEXEQ, zCNEXEQ };

// struct ArchPerms
struct zArchPerms {
  bool zASR;
  bool zC;
  bool zEL;
  bool zLM;
  bool zR;
  bool zSL;
  bool zW;
  bool zX;
};

// union option<RArchPerms>
enum kind_zoptionzIRArchPermszK { Kind_zNonezIRArchPermszK, Kind_zSomezIRArchPermszK };

struct zoptionzIRArchPermszK {
  enum kind_zoptionzIRArchPermszK kind;
  union {
    struct { unit zNonezIRArchPermszK; };
    struct { struct zArchPerms zSomezIRArchPermszK; };
  } variants;
};

// struct tuple_(%struct zArchPerms, %enum zExecutionMode)
struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 {
  struct zArchPerms ztup0;
  enum zExecutionMode ztup1;
};

// union option<(RArchPerms,EExecutionMode%)>
enum kind_zoptionzIz8RArchPermszCEExecutionModez5z9zK { Kind_zNonezIz8RArchPermszCEExecutionModez5z9zK, Kind_zSomezIz8RArchPermszCEExecutionModez5z9zK };

struct zoptionzIz8RArchPermszCEExecutionModez5z9zK {
  enum kind_zoptionzIz8RArchPermszCEExecutionModez5z9zK kind;
  union {
    struct { unit zNonezIz8RArchPermszCEExecutionModez5z9zK; };
    struct { struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 zSomezIz8RArchPermszCEExecutionModez5z9zK; };
  } variants;
};

// struct tuple_(%enum zExecutionMode, %bool, %bool, %bool, %bool, %bool, %bool, %bool, %bool)
struct ztuple_z8z5enumz0zzExecutionModezCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolz9 {
  enum zExecutionMode ztup0;
  bool ztup1;
  bool ztup2;
  bool ztup3;
  bool ztup4;
  bool ztup5;
  bool ztup6;
  bool ztup7;
  bool ztup8;
};

// struct tuple_(%bv1, %bv3, %bv3)
struct ztuple_z8z5bv1zCz0z5bv3zCz0z5bv3z9 {
  uint64_t ztup0;
  uint64_t ztup1;
  uint64_t ztup2;
};

// struct tuple_(%bv64, %bv)
struct ztuple_z8z5bv64zCz0z5bvz9 {
  uint64_t ztup0;
  lbits ztup1;
};

// struct tuple_(%bool, %struct zCapability)
struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 {
  bool ztup0;
  struct zCapability ztup1;
};

// struct tuple_(%union zoptionzIz8izCiz9zK, %union zoptionzIz8izCiz9zK)
struct ztuple_z8z5unionz0zzoptionzzIzz8izzCizz9zzKzCz0z5unionz0zzoptionzzIzz8izzCizz9zzKz9 {
  struct zoptionzIz8izCiz9zK ztup0;
  struct zoptionzIz8izCiz9zK ztup1;
};

// struct tuple_(%string, %bool)
struct ztuple_z8z5stringzCz0z5boolz9 {
  sail_string ztup0;
  bool ztup1;
};

// struct tuple_(%string, %string, %bool)
struct ztuple_z8z5stringzCz0z5stringzCz0z5boolz9 {
  sail_string ztup0;
  sail_string ztup1;
  bool ztup2;
};

bool sailgen_neq_int(sail_int, sail_int);

void sailgen_sail_ones(lbits *rop, sail_int);

bool sailgen_not(bool);

void sailgen_zzero_extend(lbits *rop, sail_int, lbits);

void sailgen_zzeros_implicit(lbits *rop, sail_int);

void sailgen_ones(lbits *rop, sail_int);

uint64_t sailgen_bool_bits_forwards(bool);

bool sailgen_bool_bits_backwards(uint64_t);

bool sailgen_bool_bits_backwards_matches(uint64_t);

uint64_t sailgen_bool_bits_forwards_infallible(bool);

bool sailgen_bool_bits_backwards_infallible(uint64_t);

void sailgen_to_bits(lbits *rop, sail_int, sail_int);

bool sailgen_z8operatorz0zI_uz9(lbits, lbits);

bool sailgen_z8operatorz0zK_uz9(lbits, lbits);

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


void sailgen_MAX(sail_int *rop, sail_int);

uint64_t sailgen_execution_mode_encdec_forwards(enum zExecutionMode);

enum zExecutionMode sailgen_execution_mode_encdec_backwards(uint64_t);

bool sailgen_execution_mode_encdec_backwards_matches(uint64_t);

uint64_t sailgen_execution_mode_encdec_forwards_infallible(enum zExecutionMode);

enum zExecutionMode sailgen_execution_mode_encdec_backwards_infallible(uint64_t);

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


struct zEncMetadata sailgen_Mk_EncMetadata(uint64_t);

uint64_t sailgen__get_EncMetadata_AP_M(struct zEncMetadata);

struct zEncMetadata sailgen__update_EncMetadata_AP_M(struct zEncMetadata, uint64_t);

uint64_t sailgen__get_EncMetadata_BE(struct zEncMetadata);

struct zEncMetadata sailgen__update_EncMetadata_BE(struct zEncMetadata, uint64_t);

uint64_t sailgen__get_EncMetadata_Bm(struct zEncMetadata);

struct zEncMetadata sailgen__update_EncMetadata_Bm(struct zEncMetadata, uint64_t);

uint64_t sailgen__get_EncMetadata_CL(struct zEncMetadata);

struct zEncMetadata sailgen__update_EncMetadata_CL(struct zEncMetadata, uint64_t);

uint64_t sailgen__get_EncMetadata_CT(struct zEncMetadata);

struct zEncMetadata sailgen__update_EncMetadata_CT(struct zEncMetadata, uint64_t);

uint64_t sailgen__get_EncMetadata_EF(struct zEncMetadata);

struct zEncMetadata sailgen__update_EncMetadata_EF(struct zEncMetadata, uint64_t);

uint64_t sailgen__get_EncMetadata_SDP(struct zEncMetadata);

struct zEncMetadata sailgen__update_EncMetadata_SDP(struct zEncMetadata, uint64_t);

uint64_t sailgen__get_EncMetadata_TE(struct zEncMetadata);

struct zEncMetadata sailgen__update_EncMetadata_TE(struct zEncMetadata, uint64_t);

uint64_t sailgen__get_EncMetadata_Tm(struct zEncMetadata);

struct zEncMetadata sailgen__update_EncMetadata_Tm(struct zEncMetadata, uint64_t);

uint64_t sailgen__get_EncMetadata_reserved_0(struct zEncMetadata);

struct zEncMetadata sailgen__update_EncMetadata_reserved_0(struct zEncMetadata, uint64_t);

uint64_t sailgen__get_EncMetadata_reserved_1(struct zEncMetadata);

struct zEncMetadata sailgen__update_EncMetadata_reserved_1(struct zEncMetadata, uint64_t);

struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 sailgen_ap_m_encdec_forwards(uint64_t);

uint64_t sailgen_ap_m_encdec_backwards(struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9);

bool sailgen_ap_m_encdec_forwards_matches(uint64_t);

struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 sailgen_ap_m_encdec_forwards_infallible(uint64_t);

uint64_t sailgen_ap_m_encdec_backwards_infallible(struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9);

void create_letbind_14(void);
void kill_letbind_14(void);


void create_letbind_15(void);
void kill_letbind_15(void);


struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9 sailgen_legalizzePermsAndMode(struct zArchPerms, enum zExecutionMode);

uint64_t sailgen_getMetadataL8(struct zEncMetadata);

struct zEncMetadata sailgen_setMetadataL8(struct zEncMetadata, uint64_t);

uint64_t sailgen_getMetadataInternalExponent(struct zEncMetadata);

void create_letbind_16(void);
void kill_letbind_16(void);


void create_letbind_17(void);
void kill_letbind_17(void);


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


uint64_t sailgen_internal_exponent_encdec_forwards(bool);

bool sailgen_internal_exponent_encdec_backwards(uint64_t);

uint64_t sailgen_internal_exponent_encdec_forwards_infallible(bool);

bool sailgen_internal_exponent_encdec_backwards_infallible(uint64_t);

struct zCapability sailgen_undefined_Capability(unit);

struct zCapability sailgen_bitsToCap(bool, lbits);

struct zEncMetadata sailgen_capToMetadataBits(struct zCapability);

void create_letbind_24(void);
void kill_letbind_24(void);


void create_letbind_25(void);
void kill_letbind_25(void);


bool sailgen_boundsMalformed(struct zCapability);

void sailgen_getCapBoundsBits(struct zoptionzIz8bzCbz9zK *rop, struct zCapability);

void sailgen_getCapBounds(struct zoptionzIz8izCiz9zK *rop, struct zCapability);

struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 sailgen_setCapBounds(struct zCapability, uint64_t, lbits);

bool sailgen_capIsSealed(struct zCapability);

bool sailgen_permsMalformed(struct zCapability);

void sailgen_getCapPermsAndMode(struct zoptionzIz8RArchPermszCEExecutionModez5z9zK *rop, struct zCapability);

struct zCapability sailgen_setCapPermsAndMode(struct zCapability, struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzExecutionModez9);

void sailgen_getArchPerms(struct zoptionzIRArchPermszK *rop, struct zCapability);

struct zArchPerms sailgen_getArchPermsLegalizzed(struct zCapability);

enum zExecutionMode sailgen_getCapMode(struct zCapability);

void sailgen_getCapLength(sail_int *rop, struct zCapability);

bool sailgen_inCapBoundsNoWrap(struct zCapability, uint64_t, sail_int);

bool sailgen_capReservedValid(struct zCapability);

struct zCapability sailgen_clearTagIf(struct zCapability, bool);

void create_letbind_26(void);
void kill_letbind_26(void);


bool sailgen_capBoundsEqual(struct zCapability, struct zCapability);

struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 sailgen_setCapAddr(struct zCapability, uint64_t);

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
