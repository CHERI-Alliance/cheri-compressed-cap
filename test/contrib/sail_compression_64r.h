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

// union option<b>
enum kind_zoptionzIbzK { Kind_zNonezIbzK, Kind_zSomezIbzK };

struct zoptionzIbzK {
  enum kind_zoptionzIbzK kind;
  union {
    struct { unit zNonezIbzK; };
    struct { lbits zSomezIbzK; };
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
enum kind_zexception { Kind_zError_internal_error, Kind_zError_not_implemented };

struct zexception {
  enum kind_zexception kind;
  union {
    struct { unit zError_internal_error; };
    struct { sail_string zError_not_implemented; };
  } variants;
};

// enum PointerMode
enum zPointerMode { zIntPtrMode, zCapPtrMode };

// struct EncMetadata_64
struct zEncMetadata_64 {uint64_t zbits;};

// struct EncMetadata_32
struct zEncMetadata_32 {uint64_t zbits;};

// struct EncMetadata
struct zEncMetadata {
  uint64_t zAP_P;
  uint64_t zBE;
  uint64_t zBm;
  uint64_t zCT;
  uint64_t zEF;
  uint64_t zG;
  uint64_t zLE;
  uint64_t zSDP;
  uint64_t zTE;
  uint64_t zTm;
  uint64_t zreserved_0;
  uint64_t zreserved_1;
};

// enum ClearRegSet
enum zClearRegSet { zGPRegs, zFPRegs };

// enum CheriPageAccess
enum zCheriPageAccess { zCheriPage_Ld, zCheriPage_St };

// struct Capability
struct zCapability {
  uint64_t zB;
  int64_t zE;
  uint64_t zT;
  uint64_t zaddress;
  uint64_t zap_p;
  uint64_t zg;
  bool zinternal_exponent;
  uint64_t zreserved_0;
  uint64_t zreserved_1;
  uint64_t zsd_perms;
  bool zsealed;
  bool ztag;
};

// type abbreviation CapLenInt
typedef int64_t zCapLenInt;

// type abbreviation CapLenBits
typedef uint64_t zCapLenBits;

// type abbreviation CapExponent
typedef int64_t zCapExponent;

// type abbreviation CapBits
typedef uint64_t zCapBits;

// type abbreviation CapAddrBits
typedef uint64_t zCapAddrBits;

// enum CPtrCmpOp
enum zCPtrCmpOp { zCEQ, zCNE, zCLT, zCLE, zCLTU, zCLEU, zCEXEQ, zCNEXEQ };

// struct ArchPerms
struct zArchPerms {
  bool zASR;
  bool zC;
  bool zLG;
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

// struct tuple_(%struct zArchPerms, %enum zPointerMode)
struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 {
  struct zArchPerms ztup0;
  enum zPointerMode ztup1;
};

// union option<(RArchPerms,EPointerMode%)>
enum kind_zoptionzIz8RArchPermszCEPointerModez5z9zK { Kind_zNonezIz8RArchPermszCEPointerModez5z9zK, Kind_zSomezIz8RArchPermszCEPointerModez5z9zK };

struct zoptionzIz8RArchPermszCEPointerModez5z9zK {
  enum kind_zoptionzIz8RArchPermszCEPointerModez5z9zK kind;
  union {
    struct { unit zNonezIz8RArchPermszCEPointerModez5z9zK; };
    struct { struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 zSomezIz8RArchPermszCEPointerModez5z9zK; };
  } variants;
};

// struct tuple_(%bool, %bool, %bool, %bool, %bool, %bool, %bool, %bool, %enum zPointerMode)
struct ztuple_z8z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5boolzCz0z5enumz0zzPointerModez9 {
  bool ztup0;
  bool ztup1;
  bool ztup2;
  bool ztup3;
  bool ztup4;
  bool ztup5;
  bool ztup6;
  bool ztup7;
  enum zPointerMode ztup8;
};

// struct tuple_(%bv1, %bv2, %bv2)
struct ztuple_z8z5bv1zCz0z5bv2zCz0z5bv2z9 {
  uint64_t ztup0;
  uint64_t ztup1;
  uint64_t ztup2;
};

// struct tuple_(%bv32, %bv33)
struct ztuple_z8z5bv32zCz0z5bv33z9 {
  uint64_t ztup0;
  uint64_t ztup1;
};

// struct tuple_(%i64, %i64)
struct ztuple_z8z5i64zCz0z5i64z9 {
  int64_t ztup0;
  int64_t ztup1;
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

void sailgen_zzeros(lbits *rop, sail_int);

void sailgen_ones(lbits *rop, sail_int);

uint64_t sailgen_bool_bits_forwards(bool);

bool sailgen_bool_bits_backwards(uint64_t);

bool sailgen_bool_bits_backwards_matches(uint64_t);

uint64_t sailgen_bool_bits_forwards_infallible(bool);

bool sailgen_bool_bits_backwards_infallible(uint64_t);

void sailgen_to_bits(lbits *rop, sail_int, sail_int);

void sailgen_to_bits_unsafe(lbits *rop, sail_int, sail_int);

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


uint64_t sailgen_pointer_mode_encdec_forwards(enum zPointerMode);

enum zPointerMode sailgen_pointer_mode_encdec_backwards(uint64_t);

bool sailgen_pointer_mode_encdec_forwards_matches(enum zPointerMode);

bool sailgen_pointer_mode_encdec_backwards_matches(uint64_t);

uint64_t sailgen_pointer_mode_encdec_forwards_infallible(enum zPointerMode);

enum zPointerMode sailgen_pointer_mode_encdec_backwards_infallible(uint64_t);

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


struct zEncMetadata_32 sailgen_Mk_EncMetadata_32(uint64_t);

uint64_t sailgen__get_EncMetadata_32_AP_P(struct zEncMetadata_32);

struct zEncMetadata_32 sailgen__update_EncMetadata_32_AP_P(struct zEncMetadata_32, uint64_t);

uint64_t sailgen__get_EncMetadata_32_BE(struct zEncMetadata_32);

struct zEncMetadata_32 sailgen__update_EncMetadata_32_BE(struct zEncMetadata_32, uint64_t);

uint64_t sailgen__get_EncMetadata_32_Bm(struct zEncMetadata_32);

struct zEncMetadata_32 sailgen__update_EncMetadata_32_Bm(struct zEncMetadata_32, uint64_t);

uint64_t sailgen__get_EncMetadata_32_CT(struct zEncMetadata_32);

struct zEncMetadata_32 sailgen__update_EncMetadata_32_CT(struct zEncMetadata_32, uint64_t);

uint64_t sailgen__get_EncMetadata_32_EF(struct zEncMetadata_32);

struct zEncMetadata_32 sailgen__update_EncMetadata_32_EF(struct zEncMetadata_32, uint64_t);

uint64_t sailgen__get_EncMetadata_32_G(struct zEncMetadata_32);

struct zEncMetadata_32 sailgen__update_EncMetadata_32_G(struct zEncMetadata_32, uint64_t);

uint64_t sailgen__get_EncMetadata_32_LE(struct zEncMetadata_32);

struct zEncMetadata_32 sailgen__update_EncMetadata_32_LE(struct zEncMetadata_32, uint64_t);

uint64_t sailgen__get_EncMetadata_32_SDP(struct zEncMetadata_32);

struct zEncMetadata_32 sailgen__update_EncMetadata_32_SDP(struct zEncMetadata_32, uint64_t);

uint64_t sailgen__get_EncMetadata_32_TE(struct zEncMetadata_32);

struct zEncMetadata_32 sailgen__update_EncMetadata_32_TE(struct zEncMetadata_32, uint64_t);

uint64_t sailgen__get_EncMetadata_32_Tm(struct zEncMetadata_32);

struct zEncMetadata_32 sailgen__update_EncMetadata_32_Tm(struct zEncMetadata_32, uint64_t);

uint64_t sailgen__get_EncMetadata_32_reserved_0(struct zEncMetadata_32);

struct zEncMetadata_32 sailgen__update_EncMetadata_32_reserved_0(struct zEncMetadata_32, uint64_t);

uint64_t sailgen__get_EncMetadata_32_reserved_1(struct zEncMetadata_32);

struct zEncMetadata_32 sailgen__update_EncMetadata_32_reserved_1(struct zEncMetadata_32, uint64_t);

struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 sailgen_ap_p_encdec_32_forwards(uint64_t);

uint64_t sailgen_ap_p_encdec_32_backwards(struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9);

bool sailgen_ap_p_encdec_32_forwards_matches(uint64_t);

struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 sailgen_ap_p_encdec_32_forwards_infallible(uint64_t);

uint64_t sailgen_ap_p_encdec_32_backwards_infallible(struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9);

void create_letbind_13(void);
void kill_letbind_13(void);


void create_letbind_14(void);
void kill_letbind_14(void);


struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 sailgen_legalizzePermsAndMode_32(struct zArchPerms, enum zPointerMode);

void create_letbind_15(void);
void kill_letbind_15(void);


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


struct zEncMetadata_64 sailgen_Mk_EncMetadata_64(uint64_t);

uint64_t sailgen__get_EncMetadata_64_AP_P(struct zEncMetadata_64);

struct zEncMetadata_64 sailgen__update_EncMetadata_64_AP_P(struct zEncMetadata_64, uint64_t);

uint64_t sailgen__get_EncMetadata_64_BE(struct zEncMetadata_64);

struct zEncMetadata_64 sailgen__update_EncMetadata_64_BE(struct zEncMetadata_64, uint64_t);

uint64_t sailgen__get_EncMetadata_64_Bm(struct zEncMetadata_64);

struct zEncMetadata_64 sailgen__update_EncMetadata_64_Bm(struct zEncMetadata_64, uint64_t);

uint64_t sailgen__get_EncMetadata_64_CT(struct zEncMetadata_64);

struct zEncMetadata_64 sailgen__update_EncMetadata_64_CT(struct zEncMetadata_64, uint64_t);

uint64_t sailgen__get_EncMetadata_64_EF(struct zEncMetadata_64);

struct zEncMetadata_64 sailgen__update_EncMetadata_64_EF(struct zEncMetadata_64, uint64_t);

uint64_t sailgen__get_EncMetadata_64_G(struct zEncMetadata_64);

struct zEncMetadata_64 sailgen__update_EncMetadata_64_G(struct zEncMetadata_64, uint64_t);

uint64_t sailgen__get_EncMetadata_64_SDP(struct zEncMetadata_64);

struct zEncMetadata_64 sailgen__update_EncMetadata_64_SDP(struct zEncMetadata_64, uint64_t);

uint64_t sailgen__get_EncMetadata_64_TE(struct zEncMetadata_64);

struct zEncMetadata_64 sailgen__update_EncMetadata_64_TE(struct zEncMetadata_64, uint64_t);

uint64_t sailgen__get_EncMetadata_64_Tm(struct zEncMetadata_64);

struct zEncMetadata_64 sailgen__update_EncMetadata_64_Tm(struct zEncMetadata_64, uint64_t);

uint64_t sailgen__get_EncMetadata_64_reserved_0(struct zEncMetadata_64);

struct zEncMetadata_64 sailgen__update_EncMetadata_64_reserved_0(struct zEncMetadata_64, uint64_t);

uint64_t sailgen__get_EncMetadata_64_reserved_1(struct zEncMetadata_64);

struct zEncMetadata_64 sailgen__update_EncMetadata_64_reserved_1(struct zEncMetadata_64, uint64_t);

struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 sailgen_ap_p_encdec_64_forwards(uint64_t);

uint64_t sailgen_ap_p_encdec_64_backwards(struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9);

bool sailgen_ap_p_encdec_64_forwards_matches(uint64_t);

struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 sailgen_ap_p_encdec_64_forwards_infallible(uint64_t);

uint64_t sailgen_ap_p_encdec_64_backwards_infallible(struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9);

void create_letbind_23(void);
void kill_letbind_23(void);


void create_letbind_24(void);
void kill_letbind_24(void);


struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 sailgen_legalizzePermsAndMode_64(struct zArchPerms, enum zPointerMode);

void create_letbind_25(void);
void kill_letbind_25(void);


void create_letbind_26(void);
void kill_letbind_26(void);


void create_letbind_27(void);
void kill_letbind_27(void);


void create_letbind_28(void);
void kill_letbind_28(void);


void create_letbind_29(void);
void kill_letbind_29(void);


void create_letbind_30(void);
void kill_letbind_30(void);


void create_letbind_31(void);
void kill_letbind_31(void);


void create_letbind_32(void);
void kill_letbind_32(void);


struct zEncMetadata sailgen_dec_EncMetadata(uint64_t);

uint64_t sailgen_enc_EncMetadata(struct zEncMetadata);

struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 sailgen_ap_p_decode(uint64_t);

uint64_t sailgen_ap_p_encode(struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9);

bool sailgen_ap_p_valid_bits(uint64_t);

void create_letbind_33(void);
void kill_letbind_33(void);


void create_letbind_34(void);
void kill_letbind_34(void);


struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9 sailgen_legalizzePermsAndMode(struct zArchPerms, enum zPointerMode);

uint64_t sailgen_getMetadataLE(struct zEncMetadata);

struct zEncMetadata sailgen_setMetadataLE(struct zEncMetadata, uint64_t);

uint64_t sailgen_getMetadataInternalExponent(struct zEncMetadata);

void create_letbind_35(void);
void kill_letbind_35(void);


void create_letbind_36(void);
void kill_letbind_36(void);


void create_letbind_37(void);
void kill_letbind_37(void);


void create_letbind_38(void);
void kill_letbind_38(void);


void create_letbind_39(void);
void kill_letbind_39(void);


void create_letbind_40(void);
void kill_letbind_40(void);


void create_letbind_41(void);
void kill_letbind_41(void);


void create_letbind_42(void);
void kill_letbind_42(void);


void create_letbind_43(void);
void kill_letbind_43(void);


uint64_t sailgen_internal_exponent_encdec_forwards(bool);

bool sailgen_internal_exponent_encdec_backwards(uint64_t);

uint64_t sailgen_internal_exponent_encdec_forwards_infallible(bool);

bool sailgen_internal_exponent_encdec_backwards_infallible(uint64_t);

struct zCapability sailgen_undefined_Capability(unit);

struct zCapability sailgen_bitsToCap(bool, uint64_t);

uint64_t sailgen_capToMetadataBits(struct zCapability);

void create_letbind_44(void);
void kill_letbind_44(void);


void create_letbind_45(void);
void kill_letbind_45(void);


bool sailgen_boundsMalformed(struct zCapability);

bool sailgen_permsMalformed(struct zCapability);

bool sailgen_capReservedValid(struct zCapability);

bool sailgen_capIsMalformed(struct zCapability);

void sailgen_getCapBoundsBits(struct zoptionzIz8bzCbz9zK *rop, struct zCapability);

void sailgen_getCapBounds(struct zoptionzIz8izCiz9zK *rop, struct zCapability);

struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 sailgen_setCapBounds(struct zCapability, uint64_t, uint64_t);

bool sailgen_capIsSealed(struct zCapability);

void sailgen_getCapPermsAndMode(struct zoptionzIz8RArchPermszCEPointerModez5z9zK *rop, struct zCapability);

struct zCapability sailgen_setCapPermsAndMode(struct zCapability, struct ztuple_z8z5structz0zzArchPermszCz0z5enumz0zzPointerModez9);

void sailgen_getArchPerms(struct zoptionzIRArchPermszK *rop, struct zCapability);

struct zArchPerms sailgen_getArchPermsLegalizzed(struct zCapability);

enum zPointerMode sailgen_getCapMode(struct zCapability);

int64_t sailgen_getCapLength(struct zCapability);

bool sailgen_inCapBoundsNoWrap(struct zCapability, uint64_t, int64_t);

struct zCapability sailgen_clearTagIf(struct zCapability, bool);

void create_letbind_46(void);
void kill_letbind_46(void);


bool sailgen_capBoundsEqual(struct zCapability, struct zCapability);

struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 sailgen_setCapAddr(struct zCapability, uint64_t);

void sailgen_capToString(sail_string *rop, struct zCapability);

uint64_t sailgen_getRepresentableAlignmentMask(uint64_t);

uint64_t sailgen_getRepresentableLength(uint64_t);

struct ztuple_z8z5boolzCz0z5structz0zzCapabilityz9 sailgen_doCSetBounds(struct zCapability, uint64_t);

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
extern uint64_t zTestLen;



#ifdef __cplusplus
}
#endif
