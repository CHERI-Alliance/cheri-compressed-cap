#pragma once

#include "sail.h"
#include "sail_config.h"
#include "rts.h"
#include "elf.h"
#ifdef __cplusplus
extern "C" {
#endif
extern void (*sail_rts_set_coverage_file)(const char *);

// enum write_kind
enum zwrite_kind { zWrite_plain, zWrite_conditional, zWrite_release, zWrite_exclusive, zWrite_exclusive_release, zWrite_RISCV_release, zWrite_RISCV_strong_release, zWrite_RISCV_conditional, zWrite_RISCV_conditional_release, zWrite_RISCV_conditional_strong_release, zWrite_X86_locked };

// enum trans_kind
enum ztrans_kind { zTransaction_start, zTransaction_commit, zTransaction_abort };

// enum signal
enum zsignal { zLOW, zHIGH };

// enum read_kind
enum zread_kind { zRead_plain, zRead_reserve, zRead_acquire, zRead_exclusive, zRead_exclusive_acquire, zRead_stream, zRead_ifetch, zRead_RISCV_acquire, zRead_RISCV_strong_acquire, zRead_RISCV_reserved, zRead_RISCV_reserved_acquire, zRead_RISCV_reserved_strong_acquire, zRead_X86_locked };

// union exception
enum kind_zexception { Kind_zError_ConstrainedUnpredictable, Kind_zError_ExceptionTaken, Kind_zError_ImplementationDefined, Kind_zError_ReservedEncoding, Kind_zError_SError, Kind_zError_See, Kind_zError_Undefined, Kind_zError_Unpredictable };

struct zexception {
  enum kind_zexception kind;
  union {
    struct { unit zError_ConstrainedUnpredictable; };
    struct { unit zError_ExceptionTaken; };
    struct { sail_string zError_ImplementationDefined; };
    struct { unit zError_ReservedEncoding; };
    struct { unit zError_SError; };
    struct { sail_string zError_See; };
    struct { unit zError_Undefined; };
    struct { unit zError_Unpredictable; };
  } variants;
};

// enum cache_op_kind
enum zcache_op_kind { zCache_op_D_IVAC, zCache_op_D_ISW, zCache_op_D_CSW, zCache_op_D_CISW, zCache_op_D_ZVA, zCache_op_D_CVAC, zCache_op_D_CVAU, zCache_op_D_CIVAC, zCache_op_I_IALLUIS, zCache_op_I_IALLU, zCache_op_I_IVAU };

// enum a64_barrier_type
enum za64_barrier_type { zA64_barrier_all, zA64_barrier_LD, zA64_barrier_ST };

// enum a64_barrier_domain
enum za64_barrier_domain { zA64_FullShare, zA64_InnerShare, zA64_OuterShare, zA64_NonShare };

// enum __InstrEnc
enum z__InstrEnc { z__A64, z__A32, z__T16, z__T32 };

// enum VirtualAddressType
enum zVirtualAddressType { zVA_Bits64, zVA_Capability };

// enum VBitOp
enum zVBitOp { zVBitOp_VBIF, zVBitOp_VBIT, zVBitOp_VBSL, zVBitOp_VEOR };

// enum Unpredictable
enum zUnpredictable { zUnpredictable_WBOVERLAPLD, zUnpredictable_WBOVERLAPST, zUnpredictable_LDPOVERLAP, zUnpredictable_BASEOVERLAP, zUnpredictable_DATAOVERLAP, zUnpredictable_DEVPAGE2, zUnpredictable_INSTRDEVICE, zUnpredictable_RESCPACR, zUnpredictable_RESMAIR, zUnpredictable_RESTEXCB, zUnpredictable_RESPRRR, zUnpredictable_RESDACR, zUnpredictable_RESVTCRS, zUnpredictable_RESTnSZ, zUnpredictable_LARGEIPA, zUnpredictable_ESRCONDPASS, zUnpredictable_ILZEROIT, zUnpredictable_ILZEROT, zUnpredictable_BPVECTORCATCHPRI, zUnpredictable_VCMATCHHALF, zUnpredictable_VCMATCHDAPA, zUnpredictable_WPMASKANDBAS, zUnpredictable_WPBASCONTIGUOUS, zUnpredictable_RESWPMASK, zUnpredictable_WPMASKEDBITS, zUnpredictable_RESBPWPCTRL, zUnpredictable_BPNOTIMPL, zUnpredictable_RESBPTYPE, zUnpredictable_BPNOTCTXCMP, zUnpredictable_BPMATCHHALF, zUnpredictable_BPMISMATCHHALF, zUnpredictable_RESTARTALIGNPC, zUnpredictable_RESTARTZEROUPPERPC, zUnpredictable_ZEROUPPER, zUnpredictable_ERETZEROUPPERPC, zUnpredictable_A32FORCEALIGNPC, zUnpredictable_SMD, zUnpredictable_AFUPDATE, zUnpredictable_IESBinDebug, zUnpredictable_BADPMSFCR, zUnpredictable_LINKTRANSFEROVERLAPLD, zUnpredictable_LINKBASEOVERLAPLD, zUnpredictable_CLEARERRITEZERO };

// enum SystemHintOp
enum zSystemHintOp { zSystemHintOp_NOP, zSystemHintOp_YIELD, zSystemHintOp_WFE, zSystemHintOp_WFI, zSystemHintOp_SEV, zSystemHintOp_SEVL, zSystemHintOp_ESB, zSystemHintOp_PSB, zSystemHintOp_CSDB };

// enum ShiftType
enum zShiftType { zShiftType_LSL, zShiftType_LSR, zShiftType_ASR, zShiftType_ROR };

// enum ReduceOp
enum zReduceOp { zReduceOp_FMINNUM, zReduceOp_FMAXNUM, zReduceOp_FMIN, zReduceOp_FMAX, zReduceOp_FADD, zReduceOp_ADD };

// struct ProcState
struct zProcState {
  uint64_t zA;
  uint64_t zC;
  uint64_t zC64;
  uint64_t zD;
  uint64_t zDIT;
  uint64_t zE;
  uint64_t zEL;
  uint64_t zF;
  uint64_t zGE;
  uint64_t zI;
  uint64_t zIL;
  uint64_t zIT;
  uint64_t zJ;
  uint64_t zM;
  uint64_t zN;
  uint64_t zPAN;
  uint64_t zQ;
  uint64_t zSP;
  uint64_t zSS;
  uint64_t zSSBS;
  uint64_t zT;
  uint64_t zTCO;
  uint64_t zUAO;
  uint64_t zV;
  uint64_t zZ;
  uint64_t znRW;
};

// enum PrefetchHint
enum zPrefetchHint { zPrefetch_READ, zPrefetch_WRITE, zPrefetch_EXEC };

// enum PSTATEField
enum zPSTATEField { zPSTATEField_DAIFSet, zPSTATEField_DAIFClr, zPSTATEField_PAN, zPSTATEField_UAO, zPSTATEField_SSBS, zPSTATEField_SP };

// enum MoveWideOp
enum zMoveWideOp { zMoveWideOp_N, zMoveWideOp_Z, zMoveWideOp_K };

// enum MemType
enum zMemType { zMemType_Normal, zMemType_Device };

// enum MemOp
enum zMemOp { zMemOp_LOAD, zMemOp_STORE, zMemOp_PREFETCH };

// enum MemAtomicOp
enum zMemAtomicOp { zMemAtomicOp_ADD, zMemAtomicOp_BIC, zMemAtomicOp_EOR, zMemAtomicOp_ORR, zMemAtomicOp_SMAX, zMemAtomicOp_SMIN, zMemAtomicOp_UMAX, zMemAtomicOp_UMIN, zMemAtomicOp_SWP };

// enum MBReqTypes
enum zMBReqTypes { zMBReqTypes_Reads, zMBReqTypes_Writes, zMBReqTypes_All };

// enum MBReqDomain
enum zMBReqDomain { zMBReqDomain_Nonshareable, zMBReqDomain_InnerShareable, zMBReqDomain_OuterShareable, zMBReqDomain_FullSystem };

// enum LogicalOp
enum zLogicalOp { zLogicalOp_AND, zLogicalOp_EOR, zLogicalOp_ORR };

// enum ImmediateOp
enum zImmediateOp { zImmediateOp_MOVI, zImmediateOp_MVNI, zImmediateOp_ORR, zImmediateOp_BIC };

// enum Fault
enum zFault { zFault_None, zFault_AccessFlag, zFault_Alignment, zFault_Background, zFault_Domain, zFault_Permission, zFault_Translation, zFault_AddressSizze, zFault_SyncExternal, zFault_SyncExternalOnWalk, zFault_SyncParity, zFault_SyncParityOnWalk, zFault_AsyncParity, zFault_AsyncExternal, zFault_Debug, zFault_TLBConflict, zFault_HWUpdateAccessFlag, zFault_CapTag, zFault_CapSeal, zFault_CapBounds, zFault_CapPerm, zFault_CapPagePerm, zFault_Lockdown, zFault_Exclusive, zFault_ICacheMaint };

// enum FPUnaryOp
enum zFPUnaryOp { zFPUnaryOp_ABS, zFPUnaryOp_MOV, zFPUnaryOp_NEG, zFPUnaryOp_SQRT };

// enum FPType
enum zFPType { zFPType_Nonzzero, zFPType_Zero, zFPType_Infinity, zFPType_QNaN, zFPType_SNaN };

// enum FPRounding
enum zFPRounding { zFPRounding_TIEEVEN, zFPRounding_POSINF, zFPRounding_NEGINF, zFPRounding_ZERO, zFPRounding_TIEAWAY, zFPRounding_ODD };

// enum FPMaxMinOp
enum zFPMaxMinOp { zFPMaxMinOp_MAX, zFPMaxMinOp_MIN, zFPMaxMinOp_MAXNUM, zFPMaxMinOp_MINNUM };

// enum FPExc
enum zFPExc { zFPExc_InvalidOp, zFPExc_DivideByZero, zFPExc_Overflow, zFPExc_Underflow, zFPExc_Inexact, zFPExc_InputDenorm };

// enum FPConvOp
enum zFPConvOp { zFPConvOp_CVT_FtoI, zFPConvOp_CVT_ItoF, zFPConvOp_MOV_FtoI, zFPConvOp_MOV_ItoF };

// enum ExtendType
enum zExtendType { zExtendType_SXTB, zExtendType_SXTH, zExtendType_SXTW, zExtendType_SXTX, zExtendType_UXTB, zExtendType_UXTH, zExtendType_UXTW, zExtendType_UXTX };

// enum Exception
enum zException { zException_Uncategorizzed, zException_WFxTrap, zException_CP15RTTrap, zException_CP15RRTTrap, zException_CP14RTTrap, zException_CP14DTTrap, zException_AdvSIMDFPAccessTrap, zException_FPIDTrap, zException_CP14RRTTrap, zException_IllegalState, zException_SupervisorCall, zException_HypervisorCall, zException_MonitorCall, zException_SystemRegisterTrap, zException_InstructionAbort, zException_PCAlignment, zException_DataAbort, zException_SPAlignment, zException_FPTrappedException, zException_SError, zException_Breakpoint, zException_SoftwareStep, zException_Watchpoint, zException_SoftwareBreakpoint, zException_VectorCatch, zException_IRQ, zException_CapabilitySysRegTrap, zException_CapabilityAccess, zException_FIQ };

// enum DeviceType
enum zDeviceType { zDeviceType_GRE, zDeviceType_nGRE, zDeviceType_nGnRE, zDeviceType_nGnRnE };

// enum CrossTriggerIn
enum zCrossTriggerIn { zCrossTriggerIn_CrossHalt, zCrossTriggerIn_PMUOverflow, zCrossTriggerIn_RSVD2, zCrossTriggerIn_RSVD3, zCrossTriggerIn_TraceExtOut0, zCrossTriggerIn_TraceExtOut1, zCrossTriggerIn_TraceExtOut2, zCrossTriggerIn_TraceExtOut3 };

// enum CountOp
enum zCountOp { zCountOp_CLZ, zCountOp_CLS, zCountOp_CNT };

// enum Constraint
enum zConstraint { zConstraint_NONE, zConstraint_UNKNOWN, zConstraint_UNDEF, zConstraint_UNDEFEL0, zConstraint_NOP, zConstraint_TRUE, zConstraint_FALSE, zConstraint_DISABLED, zConstraint_UNCOND, zConstraint_COND, zConstraint_ADDITIONAL_DECODE, zConstraint_WBSUPPRESS, zConstraint_FAULT, zConstraint_FORCE, zConstraint_FORCENOSLCHECK };

// enum CompareOp
enum zCompareOp { zCompareOp_GT, zCompareOp_GE, zCompareOp_EQ, zCompareOp_LE, zCompareOp_LT };

// type abbreviation Capability
typedef lbits zCapability;

// enum BranchType
enum zBranchType { zBranchType_DIRCALL, zBranchType_INDCALL, zBranchType_ERET, zBranchType_DBGEXIT, zBranchType_RET, zBranchType_DIR, zBranchType_INDIR, zBranchType_EXCEPTION, zBranchType_RESET, zBranchType_UNKNOWN };

// enum ArchVersion
enum zArchVersion { zARMv8p0, zARMv8p1, zARMv8p2 };

// enum AccType
enum zAccType { zAccType_NORMAL, zAccType_VEC, zAccType_STREAM, zAccType_VECSTREAM, zAccType_ATOMIC, zAccType_ATOMICRW, zAccType_ORDERED, zAccType_ORDEREDRW, zAccType_ORDEREDATOMIC, zAccType_ORDEREDATOMICRW, zAccType_LIMITEDORDERED, zAccType_UNPRIV, zAccType_IFETCH, zAccType_PTW, zAccType_DC, zAccType_DC_UNPRIV, zAccType_IC, zAccType_DCZVA, zAccType_AT };

// struct tuple_(%bv, %bv, %bool)
struct ztuple_z8z5bvzCz0z5bvzCz0z5boolz9 {
  lbits ztup0;
  lbits ztup1;
  bool ztup2;
};

struct zz5vecz8z5bv32z9 {
  size_t len;
  uint64_t *data;
};
typedef struct zz5vecz8z5bv32z9 zz5vecz8z5bv32z9;

struct zz5vecz8z5bv64z9 {
  size_t len;
  uint64_t *data;
};
typedef struct zz5vecz8z5bv64z9 zz5vecz8z5bv64z9;

struct zz5vecz8z5bvz9 {
  size_t len;
  lbits *data;
};
typedef struct zz5vecz8z5bvz9 zz5vecz8z5bvz9;

void sailgen___id(sail_int *rop, sail_int);

bool sailgen_neq_int(sail_int, sail_int);

void sailgen_sail_ones(lbits *rop, sail_int);

bool sailgen_eq_bits_int(lbits, sail_int);

void sailgen_Ones(lbits *rop, sail_int);

void sailgen_Zeros(lbits *rop, sail_int);

uint64_t sailgen_Bit(uint64_t);

void sailgen_integer_subrange(lbits *rop, sail_int, sail_int, sail_int);

void sailgen_Slice_int(lbits *rop, sail_int, sail_int, sail_int);

enum zsignal sailgen_undefined_signal(unit);

unit sailgen___SetConfig(const_sail_string, sail_int);

unit sailgen___ListConfig(unit);

void create_letbind_0(void);
void kill_letbind_0(void);


void create_letbind_1(void);
void kill_letbind_1(void);


void create_letbind_2(void);
void kill_letbind_2(void);


struct zProcState sailgen_undefined_ProcState(unit);

void create_letbind_3(void);
void kill_letbind_3(void);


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


bool sailgen_CapBoundsUsesValue(sail_int);

void create_letbind_11(void);
void kill_letbind_11(void);


void create_letbind_12(void);
void kill_letbind_12(void);


void create_letbind_13(void);
void kill_letbind_13(void);


void create_letbind_14(void);
void kill_letbind_14(void);


bool sailgen_CapIsInternalExponent(lbits);

int64_t sailgen_CapGetExponent(lbits);

uint64_t sailgen_CapGetValue(lbits);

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


uint64_t sailgen_CapBoundsAddress(uint64_t);

void create_letbind_20(void);
void kill_letbind_20(void);


uint64_t sailgen_CapGetBottom(lbits);

void create_letbind_21(void);
void kill_letbind_21(void);


void create_letbind_22(void);
void kill_letbind_22(void);


bool sailgen_CapUnsignedLessThan(lbits, lbits);

uint64_t sailgen_CapGetTop(lbits);

bool sailgen_CapIsExponentOutOfRange(lbits);

bool sailgen_CapUnsignedGreaterThan(lbits, lbits);

void sailgen_CapGetBounds(struct ztuple_z8z5bvzCz0z5bvzCz0z5boolz9 *rop, lbits);

bool sailgen_CapBoundsEqual(lbits, lbits);

bool sailgen_CapIsRepresentable(lbits, uint64_t);

void create_letbind_23(void);
void kill_letbind_23(void);


void sailgen_CapSetTag(lbits *rop, lbits, uint64_t);

void sailgen_CapWithTagClear(lbits *rop, lbits);

void create_letbind_24(void);
void kill_letbind_24(void);


void create_letbind_25(void);
void kill_letbind_25(void);


uint64_t sailgen_CapGetObjectType(lbits);

bool sailgen_CapIsSealed(lbits);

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


uint64_t sailgen_CapGetPermissions(lbits);

void create_letbind_32(void);
void kill_letbind_32(void);


void create_letbind_33(void);
void kill_letbind_33(void);


void create_letbind_34(void);
void kill_letbind_34(void);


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


void create_letbind_44(void);
void kill_letbind_44(void);


void create_letbind_45(void);
void kill_letbind_45(void);


void create_letbind_46(void);
void kill_letbind_46(void);


void create_letbind_47(void);
void kill_letbind_47(void);


void create_letbind_48(void);
void kill_letbind_48(void);


void create_letbind_49(void);
void kill_letbind_49(void);


void create_letbind_50(void);
void kill_letbind_50(void);


void create_letbind_51(void);
void kill_letbind_51(void);


void create_letbind_52(void);
void kill_letbind_52(void);


void create_letbind_53(void);
void kill_letbind_53(void);


void create_letbind_54(void);
void kill_letbind_54(void);


void create_letbind_55(void);
void kill_letbind_55(void);


void create_letbind_56(void);
void kill_letbind_56(void);


void create_letbind_57(void);
void kill_letbind_57(void);


void create_letbind_58(void);
void kill_letbind_58(void);


void create_letbind_59(void);
void kill_letbind_59(void);


void create_letbind_60(void);
void kill_letbind_60(void);


void create_letbind_61(void);
void kill_letbind_61(void);


void create_letbind_62(void);
void kill_letbind_62(void);


void create_letbind_63(void);
void kill_letbind_63(void);


void create_letbind_64(void);
void kill_letbind_64(void);


void create_letbind_65(void);
void kill_letbind_65(void);


void create_letbind_66(void);
void kill_letbind_66(void);


void create_letbind_67(void);
void kill_letbind_67(void);


void create_letbind_68(void);
void kill_letbind_68(void);


bool sailgen_CapUnsignedGreaterThanOrEqual(lbits, lbits);

bool sailgen_CapIsRepresentableFast(lbits, uint64_t);

void create_letbind_69(void);
void kill_letbind_69(void);


bool sailgen_CapUnsignedLessThanOrEqual(lbits, lbits);

uint64_t sailgen_CapGetTag(lbits);

void sailgen_CapSetBounds(lbits *rop, lbits, lbits, bool);

void create_letbind_70(void);
void kill_letbind_70(void);


void sailgen_doCSetBounds(lbits *rop, lbits, lbits);

unit sailgen_main(unit);

unit sailgen_initializze_registers(unit);

extern struct zexception *current_exception;

extern bool have_exception;

extern sail_string *throw_location;

// register zSEE
extern sail_int zSEE;

// register zPCC
extern lbits zPCC;

// register zCNTHPS_CTL_EL2
extern uint64_t zCNTHPS_CTL_EL2;

// register zCNTHPS_CVAL_EL2
extern uint64_t zCNTHPS_CVAL_EL2;

// register zCNTHPS_TVAL_EL2
extern uint64_t zCNTHPS_TVAL_EL2;

// register zCNTHVS_CTL_EL2
extern uint64_t zCNTHVS_CTL_EL2;

// register zCNTHVS_CVAL_EL2
extern uint64_t zCNTHVS_CVAL_EL2;

// register zCNTHVS_TVAL_EL2
extern uint64_t zCNTHVS_TVAL_EL2;

// register zSCR_EL3
extern uint64_t zSCR_EL3;

// register zHCR_EL2
extern uint64_t zHCR_EL2;

// register zPSTATE
extern struct zProcState zPSTATE;

// register z_R00
extern lbits z_R00;

// register z_R01
extern lbits z_R01;

// register z_R02
extern lbits z_R02;

// register z_R03
extern lbits z_R03;

// register z_R04
extern lbits z_R04;

// register z_R05
extern lbits z_R05;

// register z_R06
extern lbits z_R06;

// register z_R07
extern lbits z_R07;

// register z_R08
extern lbits z_R08;

// register z_R09
extern lbits z_R09;

// register z_R10
extern lbits z_R10;

// register z_R11
extern lbits z_R11;

// register z_R12
extern lbits z_R12;

// register z_R13
extern lbits z_R13;

// register z_R14
extern lbits z_R14;

// register z_R15
extern lbits z_R15;

// register z_R16
extern lbits z_R16;

// register z_R17
extern lbits z_R17;

// register z_R18
extern lbits z_R18;

// register z_R19
extern lbits z_R19;

// register z_R20
extern lbits z_R20;

// register z_R21
extern lbits z_R21;

// register z_R22
extern lbits z_R22;

// register z_R23
extern lbits z_R23;

// register z_R24
extern lbits z_R24;

// register z_R25
extern lbits z_R25;

// register z_R26
extern lbits z_R26;

// register z_R27
extern lbits z_R27;

// register z_R28
extern lbits z_R28;

// register z_R29
extern lbits z_R29;

// register z_R30
extern lbits z_R30;

// register zESR_EL1
extern uint64_t zESR_EL1;

// register zESR_EL2
extern uint64_t zESR_EL2;

// register zESR_EL3
extern uint64_t zESR_EL3;

// register zFAR_EL1
extern uint64_t zFAR_EL1;

// register zFAR_EL2
extern uint64_t zFAR_EL2;

// register zFAR_EL3
extern uint64_t zFAR_EL3;

// register zHPFAR_EL2
extern uint64_t zHPFAR_EL2;

// register zTCR_EL1
extern uint64_t zTCR_EL1;

// register zTCR_EL2
extern uint64_t zTCR_EL2;

// register zTCR_EL3
extern uint64_t zTCR_EL3;

// register z_PC
extern uint64_t z_PC;

// register z__BranchTaken
extern bool z__BranchTaken;

// register zCCTLR_EL0
extern uint64_t zCCTLR_EL0;

// register zCCTLR_EL1
extern uint64_t zCCTLR_EL1;

// register zCCTLR_EL2
extern uint64_t zCCTLR_EL2;

// register zCCTLR_EL3
extern uint64_t zCCTLR_EL3;

// register zELR_EL1
extern lbits zELR_EL1;

// register zELR_EL2
extern lbits zELR_EL2;

// register zELR_EL3
extern lbits zELR_EL3;

// register zVBAR_EL1
extern lbits zVBAR_EL1;

// register zVBAR_EL2
extern lbits zVBAR_EL2;

// register zVBAR_EL3
extern lbits zVBAR_EL3;

// register zCPACR_EL1
extern uint64_t zCPACR_EL1;

// register zCPTR_EL2
extern uint64_t zCPTR_EL2;

// register zCPTR_EL3
extern uint64_t zCPTR_EL3;

// register zEDSCR
extern uint64_t zEDSCR;

// register zSCTLR_EL1
extern uint64_t zSCTLR_EL1;

// register zSCTLR_EL2
extern uint64_t zSCTLR_EL2;

// register zSCTLR_EL3
extern uint64_t zSCTLR_EL3;

// register zSPSR_EL1
extern uint64_t zSPSR_EL1;

// register zSPSR_EL2
extern uint64_t zSPSR_EL2;

// register zSPSR_EL3
extern uint64_t zSPSR_EL3;

// register zACTLR_EL1
extern uint64_t zACTLR_EL1;

// register zACTLR_EL2
extern uint64_t zACTLR_EL2;

// register zACTLR_EL3
extern uint64_t zACTLR_EL3;

// register zAFSR0_EL1
extern uint64_t zAFSR0_EL1;

// register zAFSR0_EL2
extern uint64_t zAFSR0_EL2;

// register zAFSR0_EL3
extern uint64_t zAFSR0_EL3;

// register zAFSR1_EL1
extern uint64_t zAFSR1_EL1;

// register zAFSR1_EL2
extern uint64_t zAFSR1_EL2;

// register zAFSR1_EL3
extern uint64_t zAFSR1_EL3;

// register zAIDR_EL1
extern uint64_t zAIDR_EL1;

// register zAMAIR_EL1
extern uint64_t zAMAIR_EL1;

// register zAMAIR_EL2
extern uint64_t zAMAIR_EL2;

// register zAMAIR_EL3
extern uint64_t zAMAIR_EL3;

// register zCCSIDR_EL1
extern uint64_t zCCSIDR_EL1;

// register zCHCR_EL2
extern uint64_t zCHCR_EL2;

// register zCLIDR_EL1
extern uint64_t zCLIDR_EL1;

// register zCNTFRQ_EL0
extern uint64_t zCNTFRQ_EL0;

// register zCNTHCTL_EL2
extern uint64_t zCNTHCTL_EL2;

// register zCNTKCTL_EL1
extern uint64_t zCNTKCTL_EL1;

// register zCNTHP_CTL_EL2
extern uint64_t zCNTHP_CTL_EL2;

// register zCNTHP_CVAL_EL2
extern uint64_t zCNTHP_CVAL_EL2;

// register zCNTHP_TVAL_EL2
extern uint64_t zCNTHP_TVAL_EL2;

// register zCNTHV_CTL_EL2
extern uint64_t zCNTHV_CTL_EL2;

// register zCNTHV_CVAL_EL2
extern uint64_t zCNTHV_CVAL_EL2;

// register zCNTHV_TVAL_EL2
extern uint64_t zCNTHV_TVAL_EL2;

// register zCNTPCT_EL0
extern uint64_t zCNTPCT_EL0;

// register zCNTPS_CTL_EL1
extern uint64_t zCNTPS_CTL_EL1;

// register zCNTPS_CVAL_EL1
extern uint64_t zCNTPS_CVAL_EL1;

// register zCNTPS_TVAL_EL1
extern uint64_t zCNTPS_TVAL_EL1;

// register zCNTP_CTL_EL0
extern uint64_t zCNTP_CTL_EL0;

// register zCNTP_CVAL_EL0
extern uint64_t zCNTP_CVAL_EL0;

// register zCNTP_TVAL_EL0
extern uint64_t zCNTP_TVAL_EL0;

// register zCNTVCT_EL0
extern uint64_t zCNTVCT_EL0;

// register zCNTVOFF_EL2
extern uint64_t zCNTVOFF_EL2;

// register zCNTV_CTL_EL0
extern uint64_t zCNTV_CTL_EL0;

// register zCNTV_CVAL_EL0
extern uint64_t zCNTV_CVAL_EL0;

// register zCNTV_TVAL_EL0
extern uint64_t zCNTV_TVAL_EL0;

// register zCONTEXTIDR_EL1
extern uint64_t zCONTEXTIDR_EL1;

// register zCONTEXTIDR_EL2
extern uint64_t zCONTEXTIDR_EL2;

// register zCSCR_EL3
extern uint64_t zCSCR_EL3;

// register zCSSELR_EL1
extern uint64_t zCSSELR_EL1;

// register zCTR_EL0
extern uint64_t zCTR_EL0;

// register zDACR32_EL2
extern uint64_t zDACR32_EL2;

// register zDBGAUTHSTATUS_EL1
extern uint64_t zDBGAUTHSTATUS_EL1;

// register zMDCR_EL2
extern uint64_t zMDCR_EL2;

// register zMDCR_EL3
extern uint64_t zMDCR_EL3;

// register zDBGBCR_EL1
extern zz5vecz8z5bv32z9 zDBGBCR_EL1;

// register zCDLR_EL0
extern lbits zCDLR_EL0;

// register zDSPSR_EL0
extern uint64_t zDSPSR_EL0;

// register zDBGEN
extern enum zsignal zDBGEN;

// register zSPIDEN
extern enum zsignal zSPIDEN;

// register zDBGPRCR_EL1
extern uint64_t zDBGPRCR_EL1;

// register zOSDLR_EL1
extern uint64_t zOSDLR_EL1;

// register zOSLSR_EL1
extern uint64_t zOSLSR_EL1;

// register zDBGBVR_EL1
extern zz5vecz8z5bv64z9 zDBGBVR_EL1;

// register zDBGCLAIMCLR_EL1
extern uint64_t zDBGCLAIMCLR_EL1;

// register zDBGCLAIMSET_EL1
extern uint64_t zDBGCLAIMSET_EL1;

// register zDBGDTRRX_EL0
extern uint64_t zDBGDTRRX_EL0;

// register zMDSCR_EL1
extern uint64_t zMDSCR_EL1;

// register zCDBGDTR_EL0
extern lbits zCDBGDTR_EL0;

// register zDBGVCR32_EL2
extern uint64_t zDBGVCR32_EL2;

// register zDBGWCR_EL1
extern zz5vecz8z5bv32z9 zDBGWCR_EL1;

// register zDBGWVR_EL1
extern zz5vecz8z5bv64z9 zDBGWVR_EL1;

// register zDCZID_EL0
extern uint64_t zDCZID_EL0;

// register zDISR_EL1
extern uint64_t zDISR_EL1;

// register zVDISR_EL2
extern uint64_t zVDISR_EL2;

// register zERRIDR_EL1
extern uint64_t zERRIDR_EL1;

// register zERRSELR_EL1
extern uint64_t zERRSELR_EL1;

// register zERXADDR_EL1
extern uint64_t zERXADDR_EL1;

// register zERXCTLR_EL1
extern uint64_t zERXCTLR_EL1;

// register zERXFR_EL1
extern uint64_t zERXFR_EL1;

// register zERXMISC0_EL1
extern uint64_t zERXMISC0_EL1;

// register zERXMISC1_EL1
extern uint64_t zERXMISC1_EL1;

// register zERXSTATUS_EL1
extern uint64_t zERXSTATUS_EL1;

// register zFPCR
extern uint64_t zFPCR;

// register zFPEXC32_EL2
extern uint64_t zFPEXC32_EL2;

// register zFPSR
extern uint64_t zFPSR;

// register zHACR_EL2
extern uint64_t zHACR_EL2;

// register zHSTR_EL2
extern uint64_t zHSTR_EL2;

// register zICC_AP0R_EL1
extern zz5vecz8z5bv32z9 zICC_AP0R_EL1;

// register zICC_SRE_EL1_NS
extern uint64_t zICC_SRE_EL1_NS;

// register zICC_SRE_EL1_S
extern uint64_t zICC_SRE_EL1_S;

// register zICC_SRE_EL2
extern uint64_t zICC_SRE_EL2;

// register zICC_SRE_EL3
extern uint64_t zICC_SRE_EL3;

// register zICH_HCR_EL2
extern uint64_t zICH_HCR_EL2;

// register zICV_AP0R_EL1
extern zz5vecz8z5bv32z9 zICV_AP0R_EL1;

// register zICC_AP1R_EL1
extern zz5vecz8z5bv32z9 zICC_AP1R_EL1;

// register zICC_AP1R_EL1_NS
extern zz5vecz8z5bv32z9 zICC_AP1R_EL1_NS;

// register zICC_AP1R_EL1_S
extern zz5vecz8z5bv32z9 zICC_AP1R_EL1_S;

// register zICV_AP1R_EL1
extern zz5vecz8z5bv32z9 zICV_AP1R_EL1;

// register zICC_BPR0_EL1
extern uint64_t zICC_BPR0_EL1;

// register zICV_BPR0_EL1
extern uint64_t zICV_BPR0_EL1;

// register zICC_BPR1_EL1_NS
extern uint64_t zICC_BPR1_EL1_NS;

// register zICC_BPR1_EL1_S
extern uint64_t zICC_BPR1_EL1_S;

// register zICV_BPR1_EL1
extern uint64_t zICV_BPR1_EL1;

// register zICC_CTLR_EL1_NS
extern uint64_t zICC_CTLR_EL1_NS;

// register zICC_CTLR_EL1_S
extern uint64_t zICC_CTLR_EL1_S;

// register zICV_CTLR_EL1
extern uint64_t zICV_CTLR_EL1;

// register zICC_CTLR_EL3
extern uint64_t zICC_CTLR_EL3;

// register zICC_HPPIR0_EL1
extern uint64_t zICC_HPPIR0_EL1;

// register zICV_HPPIR0_EL1
extern uint64_t zICV_HPPIR0_EL1;

// register zICC_HPPIR1_EL1
extern uint64_t zICC_HPPIR1_EL1;

// register zICV_HPPIR1_EL1
extern uint64_t zICV_HPPIR1_EL1;

// register zICC_IAR0_EL1
extern uint64_t zICC_IAR0_EL1;

// register zICV_IAR0_EL1
extern uint64_t zICV_IAR0_EL1;

// register zICC_IAR1_EL1
extern uint64_t zICC_IAR1_EL1;

// register zICV_IAR1_EL1
extern uint64_t zICV_IAR1_EL1;

// register zICC_IGRPEN0_EL1
extern uint64_t zICC_IGRPEN0_EL1;

// register zICV_IGRPEN0_EL1
extern uint64_t zICV_IGRPEN0_EL1;

// register zICC_IGRPEN1_EL1_NS
extern uint64_t zICC_IGRPEN1_EL1_NS;

// register zICC_IGRPEN1_EL1_S
extern uint64_t zICC_IGRPEN1_EL1_S;

// register zICV_IGRPEN1_EL1
extern uint64_t zICV_IGRPEN1_EL1;

// register zICC_IGRPEN1_EL3
extern uint64_t zICC_IGRPEN1_EL3;

// register zICC_PMR_EL1
extern uint64_t zICC_PMR_EL1;

// register zICV_PMR_EL1
extern uint64_t zICV_PMR_EL1;

// register zICC_RPR_EL1
extern uint64_t zICC_RPR_EL1;

// register zICV_RPR_EL1
extern uint64_t zICV_RPR_EL1;

// register zICH_AP0R_EL2
extern zz5vecz8z5bv32z9 zICH_AP0R_EL2;

// register zICH_AP1R_EL2
extern zz5vecz8z5bv32z9 zICH_AP1R_EL2;

// register zICH_EISR_EL2
extern uint64_t zICH_EISR_EL2;

// register zICH_ELRSR_EL2
extern uint64_t zICH_ELRSR_EL2;

// register zICH_LR_EL2
extern zz5vecz8z5bv64z9 zICH_LR_EL2;

// register zICH_MISR_EL2
extern uint64_t zICH_MISR_EL2;

// register zICH_VMCR_EL2
extern uint64_t zICH_VMCR_EL2;

// register zICH_VTR_EL2
extern uint64_t zICH_VTR_EL2;

// register zID_AA64AFR0_EL1
extern uint64_t zID_AA64AFR0_EL1;

// register zID_AA64AFR1_EL1
extern uint64_t zID_AA64AFR1_EL1;

// register zID_AA64DFR0_EL1
extern uint64_t zID_AA64DFR0_EL1;

// register zID_AA64DFR1_EL1
extern uint64_t zID_AA64DFR1_EL1;

// register zID_AA64ISAR0_EL1
extern uint64_t zID_AA64ISAR0_EL1;

// register zID_AA64ISAR1_EL1
extern uint64_t zID_AA64ISAR1_EL1;

// register zID_AA64MMFR0_EL1
extern uint64_t zID_AA64MMFR0_EL1;

// register zID_AA64MMFR1_EL1
extern uint64_t zID_AA64MMFR1_EL1;

// register zID_AA64MMFR2_EL1
extern uint64_t zID_AA64MMFR2_EL1;

// register zID_AA64PFR0_EL1
extern uint64_t zID_AA64PFR0_EL1;

// register zID_AA64PFR1_EL1
extern uint64_t zID_AA64PFR1_EL1;

// register zID_AA64ZFR0_EL1
extern uint64_t zID_AA64ZFR0_EL1;

// register zID_AFR0_EL1
extern uint64_t zID_AFR0_EL1;

// register zID_DFR0_EL1
extern uint64_t zID_DFR0_EL1;

// register zID_ISAR0_EL1
extern uint64_t zID_ISAR0_EL1;

// register zID_ISAR1_EL1
extern uint64_t zID_ISAR1_EL1;

// register zID_ISAR2_EL1
extern uint64_t zID_ISAR2_EL1;

// register zID_ISAR3_EL1
extern uint64_t zID_ISAR3_EL1;

// register zID_ISAR4_EL1
extern uint64_t zID_ISAR4_EL1;

// register zID_ISAR5_EL1
extern uint64_t zID_ISAR5_EL1;

// register zID_ISAR6_EL1
extern uint64_t zID_ISAR6_EL1;

// register zID_MMFR0_EL1
extern uint64_t zID_MMFR0_EL1;

// register zID_MMFR1_EL1
extern uint64_t zID_MMFR1_EL1;

// register zID_MMFR2_EL1
extern uint64_t zID_MMFR2_EL1;

// register zID_MMFR3_EL1
extern uint64_t zID_MMFR3_EL1;

// register zID_MMFR4_EL1
extern uint64_t zID_MMFR4_EL1;

// register zID_MMFR5_EL1
extern uint64_t zID_MMFR5_EL1;

// register zID_PFR0_EL1
extern uint64_t zID_PFR0_EL1;

// register zID_PFR1_EL1
extern uint64_t zID_PFR1_EL1;

// register zID_PFR2_EL1
extern uint64_t zID_PFR2_EL1;

// register zIFSR32_EL2
extern uint64_t zIFSR32_EL2;

// register zISR_EL1
extern uint64_t zISR_EL1;

// register zLORC_EL1
extern uint64_t zLORC_EL1;

// register zLOREA_EL1
extern uint64_t zLOREA_EL1;

// register zLORID_EL1
extern uint64_t zLORID_EL1;

// register zLORN_EL1
extern uint64_t zLORN_EL1;

// register zLORSA_EL1
extern uint64_t zLORSA_EL1;

// register zMAIR_EL1
extern uint64_t zMAIR_EL1;

// register zMAIR_EL2
extern uint64_t zMAIR_EL2;

// register zMAIR_EL3
extern uint64_t zMAIR_EL3;

// register zMDCCINT_EL1
extern uint64_t zMDCCINT_EL1;

// register zMDCCSR_EL0
extern uint64_t zMDCCSR_EL0;

// register zMDRAR_EL1
extern uint64_t zMDRAR_EL1;

// register zMIDR_EL1
extern uint64_t zMIDR_EL1;

// register zVPIDR_EL2
extern uint64_t zVPIDR_EL2;

// register zMPAM0_EL1
extern uint64_t zMPAM0_EL1;

// register zMPAM3_EL3
extern uint64_t zMPAM3_EL3;

// register z_MPAM2_EL2_0_62
extern uint64_t z_MPAM2_EL2_0_62;

// register z_MPAM1_EL1_0_62
extern uint64_t z_MPAM1_EL1_0_62;

// register zMPAMHCR_EL2
extern uint64_t zMPAMHCR_EL2;

// register zMPAMIDR_EL1
extern uint64_t zMPAMIDR_EL1;

// register zMPAMVPM0_EL2
extern uint64_t zMPAMVPM0_EL2;

// register zMPAMVPM1_EL2
extern uint64_t zMPAMVPM1_EL2;

// register zMPAMVPM2_EL2
extern uint64_t zMPAMVPM2_EL2;

// register zMPAMVPM3_EL2
extern uint64_t zMPAMVPM3_EL2;

// register zMPAMVPM4_EL2
extern uint64_t zMPAMVPM4_EL2;

// register zMPAMVPM5_EL2
extern uint64_t zMPAMVPM5_EL2;

// register zMPAMVPM6_EL2
extern uint64_t zMPAMVPM6_EL2;

// register zMPAMVPM7_EL2
extern uint64_t zMPAMVPM7_EL2;

// register zMPAMVPMV_EL2
extern uint64_t zMPAMVPMV_EL2;

// register zMPIDR_EL1
extern uint64_t zMPIDR_EL1;

// register zVMPIDR_EL2
extern uint64_t zVMPIDR_EL2;

// register zMVFR0_EL1
extern uint64_t zMVFR0_EL1;

// register zMVFR1_EL1
extern uint64_t zMVFR1_EL1;

// register zMVFR2_EL1
extern uint64_t zMVFR2_EL1;

// register zOSDTRRX_EL1
extern uint64_t zOSDTRRX_EL1;

// register zOSDTRTX_EL1
extern uint64_t zOSDTRTX_EL1;

// register zOSECCR_EL1
extern uint64_t zOSECCR_EL1;

// register zPAR_EL1
extern uint64_t zPAR_EL1;

// register zPMBIDR_EL1
extern uint64_t zPMBIDR_EL1;

// register zPMBLIMITR_EL1
extern uint64_t zPMBLIMITR_EL1;

// register zPMBPTR_EL1
extern uint64_t zPMBPTR_EL1;

// register zPMBSR_EL1
extern uint64_t zPMBSR_EL1;

// register zPMCCFILTR_EL0
extern uint64_t zPMCCFILTR_EL0;

// register zPMUSERENR_EL0
extern uint64_t zPMUSERENR_EL0;

// register zPMCCNTR_EL0
extern uint64_t zPMCCNTR_EL0;

// register zPMCEID0_EL0
extern uint64_t zPMCEID0_EL0;

// register zPMCEID1_EL0
extern uint64_t zPMCEID1_EL0;

// register zPMCNTENCLR_EL0
extern uint64_t zPMCNTENCLR_EL0;

// register zPMCNTENSET_EL0
extern uint64_t zPMCNTENSET_EL0;

// register zPMCR_EL0
extern uint64_t zPMCR_EL0;

// register zPMEVCNTR_EL0
extern zz5vecz8z5bv32z9 zPMEVCNTR_EL0;

// register zPMEVTYPER_EL0
extern zz5vecz8z5bv32z9 zPMEVTYPER_EL0;

// register zPMINTENCLR_EL1
extern uint64_t zPMINTENCLR_EL1;

// register zPMINTENSET_EL1
extern uint64_t zPMINTENSET_EL1;

// register zPMOVSCLR_EL0
extern uint64_t zPMOVSCLR_EL0;

// register zPMOVSSET_EL0
extern uint64_t zPMOVSSET_EL0;

// register zPMSCR_EL1
extern uint64_t zPMSCR_EL1;

// register zPMSCR_EL2
extern uint64_t zPMSCR_EL2;

// register zPMSELR_EL0
extern uint64_t zPMSELR_EL0;

// register zPMSEVFR_EL1
extern uint64_t zPMSEVFR_EL1;

// register zPMSFCR_EL1
extern uint64_t zPMSFCR_EL1;

// register zPMSICR_EL1
extern uint64_t zPMSICR_EL1;

// register zPMSIDR_EL1
extern uint64_t zPMSIDR_EL1;

// register zPMSIRR_EL1
extern uint64_t zPMSIRR_EL1;

// register zPMSLATFR_EL1
extern uint64_t zPMSLATFR_EL1;

// register zPMXEVCNTR_EL0
extern uint64_t zPMXEVCNTR_EL0;

// register zPMXEVTYPER_EL0
extern uint64_t zPMXEVTYPER_EL0;

// register zREVIDR_EL1
extern uint64_t zREVIDR_EL1;

// register zRMR_EL1
extern uint64_t zRMR_EL1;

// register zRMR_EL2
extern uint64_t zRMR_EL2;

// register zRMR_EL3
extern uint64_t zRMR_EL3;

// register zRSP_EL0
extern lbits zRSP_EL0;

// register zRTPIDR_EL0
extern lbits zRTPIDR_EL0;

// register zRVBAR_EL1
extern uint64_t zRVBAR_EL1;

// register zRVBAR_EL2
extern uint64_t zRVBAR_EL2;

// register zRVBAR_EL3
extern uint64_t zRVBAR_EL3;

// register zS3_op1_Cn_Cm_op2
extern uint64_t zS3_op1_Cn_Cm_op2;

// register zCID_EL0
extern lbits zCID_EL0;

// register zSCXTNUM_EL1
extern uint64_t zSCXTNUM_EL1;

// register zSCXTNUM_EL2
extern uint64_t zSCXTNUM_EL2;

// register zSCXTNUM_EL3
extern uint64_t zSCXTNUM_EL3;

// register zSDER32_EL3
extern uint64_t zSDER32_EL3;

// register zSPSR_abt
extern uint64_t zSPSR_abt;

// register zSPSR_fiq
extern uint64_t zSPSR_fiq;

// register zSPSR_irq
extern uint64_t zSPSR_irq;

// register zSPSR_und
extern uint64_t zSPSR_und;

// register zSP_EL0
extern lbits zSP_EL0;

// register zSP_EL1
extern lbits zSP_EL1;

// register zSP_EL2
extern lbits zSP_EL2;

// register zTPIDRRO_EL0
extern lbits zTPIDRRO_EL0;

// register zTPIDR_EL0
extern lbits zTPIDR_EL0;

// register zTPIDR_EL1
extern lbits zTPIDR_EL1;

// register zTPIDR_EL2
extern lbits zTPIDR_EL2;

// register zTPIDR_EL3
extern lbits zTPIDR_EL3;

// register zTTBR0_EL1
extern uint64_t zTTBR0_EL1;

// register zTTBR0_EL2
extern uint64_t zTTBR0_EL2;

// register zTTBR0_EL3
extern uint64_t zTTBR0_EL3;

// register zTTBR1_EL1
extern uint64_t zTTBR1_EL1;

// register zTTBR1_EL2
extern uint64_t zTTBR1_EL2;

// register zVSESR_EL2
extern uint64_t zVSESR_EL2;

// register zVTCR_EL2
extern uint64_t zVTCR_EL2;

// register zVTTBR_EL2
extern uint64_t zVTTBR_EL2;

// register zDDC_EL0
extern lbits zDDC_EL0;

// register zDDC_EL1
extern lbits zDDC_EL1;

// register zDDC_EL2
extern lbits zDDC_EL2;

// register zDDC_EL3
extern lbits zDDC_EL3;

// register zRDDC_EL0
extern lbits zRDDC_EL0;

// register zDBGDTRTX_EL0
extern uint64_t zDBGDTRTX_EL0;

// register zICC_ASGI1R_EL1
extern uint64_t zICC_ASGI1R_EL1;

// register zICC_DIR_EL1
extern uint64_t zICC_DIR_EL1;

// register zICV_DIR_EL1
extern uint64_t zICV_DIR_EL1;

// register zICC_EOIR0_EL1
extern uint64_t zICC_EOIR0_EL1;

// register zICV_EOIR0_EL1
extern uint64_t zICV_EOIR0_EL1;

// register zICC_EOIR1_EL1
extern uint64_t zICC_EOIR1_EL1;

// register zICV_EOIR1_EL1
extern uint64_t zICV_EOIR1_EL1;

// register zICC_SGI0R_EL1
extern uint64_t zICC_SGI0R_EL1;

// register zICC_SGI1R_EL1
extern uint64_t zICC_SGI1R_EL1;

// register zOSLAR_EL1
extern uint64_t zOSLAR_EL1;

// register zPMSWINC_EL0
extern uint64_t zPMSWINC_EL0;

// register zEventRegister
extern uint64_t zEventRegister;

// register z_V
extern zz5vecz8z5bvz9 z_V;

// register z__saved_exception_level
extern uint64_t z__saved_exception_level;

// register z__CNTControlBase
extern uint64_t z__CNTControlBase;

// register z__highest_el_aarch32
extern bool z__highest_el_aarch32;

// register zSP_EL3
extern lbits zSP_EL3;

// register zTestCap
extern lbits zTestCap;



#ifdef __cplusplus
}
#endif
