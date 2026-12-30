#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
int32_t g4_rec_1713830(uint32_t, uint32_t) __asm__("g4r_1713830");
int32_t g4_rec_17138f0(uint32_t, uint32_t, uint32_t) __asm__("g4r_17138f0");
int32_t g4_rec_1713980(uint32_t, uint32_t) __asm__("g4r_1713980");
void g4_rec_17139f0(uint32_t, uint32_t, uint32_t) __asm__("g4r_17139f0");
int32_t g4_rec_1713a50(uint32_t, uint32_t) __asm__("g4r_1713a50");
int32_t g4_rec_1714460(uint32_t) __asm__("g4r_1714460");
void g4_rec_1715fd0(uint32_t, uint32_t) __asm__("g4r_1715fd0");
int32_t g4_rec_1716040(uint32_t, uint32_t) __asm__("g4r_1716040");
int32_t g4_rec_17167c0(uint32_t, uint32_t) __asm__("g4r_17167c0");
void g4_rec_1716830(uint32_t, uint32_t, uint32_t) __asm__("g4r_1716830");
int32_t g4_rec_1716890(uint32_t, uint32_t) __asm__("g4r_1716890");
void g4_rec_17168d0(uint32_t, uint32_t) __asm__("g4r_17168d0");
int32_t g4_rec_1717730(uint32_t, uint32_t) __asm__("g4r_1717730");
int32_t g4_rec_1717820(uint32_t, uint32_t) __asm__("g4r_1717820");
void g4_rec_1717920(uint32_t) __asm__("g4r_1717920");
int32_t g4_rec_1717ab0(uint32_t, uint32_t, uint32_t) __asm__("g4r_1717ab0");
double g4_rec_1717c20(uint32_t, uint32_t) __asm__("g4r_1717c20");
int32_t g4_rec_1717d30(uint32_t, uint32_t, uint32_t) __asm__("g4r_1717d30");
int32_t g4_rec_1717fa0(uint32_t, uint32_t, uint32_t) __asm__("g4r_1717fa0");
double g4_rec_1718770(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1718770");
int32_t g4_rec_17191e0(uint32_t) __asm__("g4r_17191e0");
int32_t g4_rec_171b510(uint32_t) __asm__("g4r_171b510");
void g4_rec_171b650(uint32_t, uint32_t) __asm__("g4r_171b650");
int32_t g4_rec_171b6b0(uint32_t, uint32_t) __asm__("g4r_171b6b0");
int32_t g4_rec_171c0a0(uint32_t, uint32_t) __asm__("g4r_171c0a0");
int32_t g4_rec_171da00(uint32_t, uint32_t) __asm__("g4r_171da00");
void g4_rec_171da40(uint32_t, uint32_t) __asm__("g4r_171da40");
int32_t g4_rec_171dff0(uint32_t, uint32_t) __asm__("g4r_171dff0");
void g4_rec_171e030(uint32_t, uint32_t) __asm__("g4r_171e030");
void g4_rec_171e0d0(uint32_t) __asm__("g4r_171e0d0");
int32_t g4_rec_171efa0(uint32_t) __asm__("g4r_171efa0");
int32_t g4_rec_171f150(uint32_t, uint32_t) __asm__("g4r_171f150");
void g4_rec_171f1f0(uint32_t, uint32_t) __asm__("g4r_171f1f0");
int32_t g4_rec_1720910(uint32_t, uint32_t) __asm__("g4r_1720910");
void g4_rec_1720980(uint32_t, uint32_t, uint32_t) __asm__("g4r_1720980");
int32_t g4_rec_17209c0(uint32_t, uint32_t) __asm__("g4r_17209c0");
void g4_rec_1720a00(uint32_t, uint32_t) __asm__("g4r_1720a00");
void g4_rec_1720aa0(uint32_t) __asm__("g4r_1720aa0");
int32_t g4_rec_1721890(uint32_t, uint32_t) __asm__("g4r_1721890");
void g4_rec_1721930(uint32_t) __asm__("g4r_1721930");
int32_t g4_rec_1721a10(uint32_t, uint32_t, uint32_t) __asm__("g4r_1721a10");
int32_t g4_rec_1722f20(uint32_t, uint32_t) __asm__("g4r_1722f20");
void g4_rec_1723360(uint32_t, uint32_t) __asm__("g4r_1723360");
int32_t g4_rec_1723410(uint32_t, uint32_t) __asm__("g4r_1723410");
int32_t g4_rec_17244d0(uint32_t) __asm__("g4r_17244d0");
void g4_rec_1724610(uint32_t, uint32_t) __asm__("g4r_1724610");
int32_t g4_rec_17246b0(uint32_t, uint32_t) __asm__("g4r_17246b0");
int32_t g4_rec_1725670(uint32_t, uint32_t) __asm__("g4r_1725670");
void g4_rec_17256b0(uint32_t, uint32_t) __asm__("g4r_17256b0");
int32_t g4_rec_1725ee0(uint32_t, uint32_t) __asm__("g4r_1725ee0");
int32_t g4_rec_1725f60(uint32_t, uint32_t, uint32_t) __asm__("g4r_1725f60");
int32_t g4_rec_1725fe0(uint32_t, uint32_t) __asm__("g4r_1725fe0");
void g4_rec_1726040(uint32_t, uint32_t, uint32_t) __asm__("g4r_1726040");
int32_t g4_rec_17260a0(uint32_t, uint32_t) __asm__("g4r_17260a0");
int32_t g4_rec_1726420(uint32_t, uint32_t) __asm__("g4r_1726420");
void g4_rec_1726490(uint32_t, uint32_t, uint32_t) __asm__("g4r_1726490");
int32_t g4_rec_17264d0(uint32_t, uint32_t) __asm__("g4r_17264d0");
void g4_rec_1726510(uint32_t, uint32_t) __asm__("g4r_1726510");
void g4_rec_1726600(uint32_t) __asm__("g4r_1726600");
int32_t g4_rec_1727cc0(uint32_t, uint32_t) __asm__("g4r_1727cc0");
void g4_rec_1727d00(uint32_t, uint32_t) __asm__("g4r_1727d00");
void g4_rec_1727d80(uint32_t) __asm__("g4r_1727d80");
int32_t g4_rec_175f790(uint32_t, uint32_t) __asm__("g4r_175f790");
void g4_rec_175f7d0(uint32_t) __asm__("g4r_175f7d0");
int32_t g4_rec_17667b0(uint32_t, uint32_t) __asm__("g4r_17667b0");
int32_t g4_rec_1766990(uint32_t) __asm__("g4r_1766990");
int32_t g4_rec_1766c50(uint32_t, uint32_t, uint32_t) __asm__("g4r_1766c50");
int32_t g4_rec_17670a0(uint32_t, uint32_t, uint32_t) __asm__("g4r_17670a0");
void g4_rec_1770870(uint32_t) __asm__("g4r_1770870");
int32_t g4_rec_1771840(uint32_t, uint32_t, uint32_t) __asm__("g4r_1771840");
int32_t g4_rec_1773a50(uint32_t, uint32_t) __asm__("g4r_1773a50");
int32_t g4_rec_1773aa0(uint32_t, uint32_t, uint32_t) __asm__("g4r_1773aa0");
int32_t g4_rec_1773d40(uint32_t) __asm__("g4r_1773d40");
int32_t g4_rec_1773e40(uint32_t, uint32_t) __asm__("g4r_1773e40");
void g4_rec_1773ed0(uint32_t) __asm__("g4r_1773ed0");
int32_t g4_rec_1773fa0(uint32_t, uint32_t, uint32_t) __asm__("g4r_1773fa0");
int32_t g4_rec_1781b60(uint32_t, uint32_t) __asm__("g4r_1781b60");
void g4_rec_1781be0(uint32_t) __asm__("g4r_1781be0");
int32_t g4_rec_17836d0(uint32_t, uint32_t, uint32_t) __asm__("g4r_17836d0");
int32_t g4_rec_1785310(uint32_t, uint32_t) __asm__("g4r_1785310");
void g4_rec_1849030(uint32_t) __asm__("g4r_1849030");
void g4_rec_1af4030(uint32_t, uint32_t) __asm__("g4r_1af4030");
int32_t g4_rec_1af4060(uint32_t, uint32_t, uint32_t) __asm__("g4r_1af4060");
void g4_rec_1af4190(uint32_t) __asm__("g4r_1af4190");
int32_t g4_rec_1b03540(uint32_t, uint32_t) __asm__("g4r_1b03540");
int32_t g4_rec_1b035a0(uint32_t, uint32_t, uint32_t) __asm__("g4r_1b035a0");
void g4_rec_1b035d0(uint32_t) __asm__("g4r_1b035d0");
int32_t g4_rec_1b03750(uint32_t, uint32_t, uint32_t) __asm__("g4r_1b03750");
int32_t g4_kfn_1713860(uint32_t, float) __asm__("_ZN22hkpFixedConstraintData24setMaximumAngularImpulseEPNS_4SelfEf");
double g4_kfn_1713880(uint32_t) __asm__("_ZN22hkpFixedConstraintData23getMaximumLinearImpulseEPNS_4SelfE");
double g4_kfn_17138a0(uint32_t) __asm__("_ZN22hkpFixedConstraintData24getMaximumAngularImpulseEPNS_4SelfE");
int32_t g4_kfn_17138c0(uint32_t, uint32_t) __asm__("_ZN22hkpFixedConstraintData15setBodyToNotifyEPNS_4SelfEc");
int32_t g4_kfn_17138e0(uint32_t) __asm__("_ZN22hkpFixedConstraintData20getNotifiedBodyIndexEPNS_4SelfE");
void g4_kfn_1713940(uint32_t, uint32_t) __asm__("_ZN22hkpFixedConstraintData7isValidEPNS_4SelfEi");
int32_t g4_kfn_1713970(void) __asm__("_ZN22hkpFixedConstraintData7getTypeEv");
void g4_kfn_17139c0(uint32_t, uint32_t, uint32_t) __asm__("_ZN22hkpFixedConstraintData29getInertiaStabilizationFactorEPNS_4SelfEPfS2_");
int32_t g4_kfn_1715fa0(uint32_t, uint32_t, uint32_t) __asm__("_ZN28hkpStiffSpringConstraintData14getRuntimeInfoEicPy");
int32_t g4_kfn_1716010(void) __asm__("_ZN28hkpStiffSpringConstraintData7getTypeEv");
int32_t g4_kfn_1716710(uint32_t, float) __asm__("_ZN22hkpHingeConstraintData16setBreachImpulseEPNS_4SelfEf");
double g4_kfn_1716730(uint32_t) __asm__("_ZN22hkpHingeConstraintData16getBreachImpulseEPNS_4SelfE");
int32_t g4_kfn_1716750(uint32_t, uint32_t) __asm__("_ZN22hkpHingeConstraintData15setBodyToNotifyEPNS_4SelfEc");
int32_t g4_kfn_1716770(uint32_t) __asm__("_ZN22hkpHingeConstraintData20getNotifiedBodyIndexEPNS_4SelfE");
int32_t g4_kfn_1716780(uint32_t, uint32_t, uint32_t) __asm__("_ZN22hkpHingeConstraintData14getRuntimeInfoEicPj");
int32_t g4_kfn_17167b0(void) __asm__("_ZN22hkpHingeConstraintData7getTypeEv");
void g4_kfn_1716800(uint32_t, uint32_t, uint32_t) __asm__("_ZN22hkpHingeConstraintData29getInertiaStabilizationFactorEPNS_4SelfEPfS2_");
void g4_kfn_17176e0(uint32_t, uint32_t) __asm__("_ZN24hkpLinearParametricCurve12isClosedLoopEPNS_4SelfEi");
double g4_kfn_1717700(void) __asm__("_ZN24hkpLinearParametricCurve8getStartEv");
double g4_kfn_1717710(uint32_t) __asm__("_ZN24hkpLinearParametricCurve6getEndEPNS_4SelfE");
int32_t g4_kfn_171b620(uint32_t, uint32_t, uint32_t) __asm__("_ZN23hkpPulleyConstraintData14getRuntimeInfoEicPy");
int32_t g4_kfn_171b680(void) __asm__("_ZN23hkpPulleyConstraintData7getTypeEv");
int32_t g4_kfn_171c030(uint32_t, uint32_t, uint32_t) __asm__("_ZN32hkpDeformableFixedConstraintData14getRuntimeInfoEicPj");
void g4_kfn_171c060(uint32_t) __asm__("_ZN32hkpDeformableFixedConstraintData7isValidEPNS_4SelfE");
int32_t g4_kfn_171c070(void) __asm__("_ZN32hkpDeformableFixedConstraintData7getTypeEv");
int32_t g4_kfn_171d9a0(uint32_t, uint32_t, uint32_t) __asm__("_ZN27hkpRotationalConstraintData14getRuntimeInfoEicPj");
int32_t g4_kfn_171d9d0(void) __asm__("_ZN27hkpRotationalConstraintData7getTypeEv");
int32_t g4_kfn_171dfc0(uint32_t, uint32_t, uint32_t) __asm__("_ZN32hkpLinearClearanceConstraintData14getRuntimeInfoEiiPj");
int32_t g4_kfn_171dfe0(void) __asm__("_ZN32hkpLinearClearanceConstraintData7getTypeEv");
int32_t g4_kfn_171f0f0(uint32_t, uint32_t, uint32_t) __asm__("_ZN22hkpWheelConstraintData14getRuntimeInfoEicPj");
int32_t g4_kfn_171f120(void) __asm__("_ZN22hkpWheelConstraintData7getTypeEv");
int32_t g4_kfn_1720870(uint32_t, float) __asm__("_ZN29hkpLimitedHingeConstraintData16setBreachImpulseEPNS_4SelfEf");
double g4_kfn_1720890(uint32_t) __asm__("_ZN29hkpLimitedHingeConstraintData16getBreachImpulseEPNS_4SelfE");
int32_t g4_kfn_17208b0(uint32_t, uint32_t) __asm__("_ZN29hkpLimitedHingeConstraintData15setBodyToNotifyEPNS_4SelfEc");
int32_t g4_kfn_17208d0(uint32_t) __asm__("_ZN29hkpLimitedHingeConstraintData20getNotifiedBodyIndexEPNS_4SelfE");
int32_t g4_kfn_17208e0(uint32_t, uint32_t, uint32_t) __asm__("_ZN29hkpLimitedHingeConstraintData14getRuntimeInfoEiiPj");
int32_t g4_kfn_1720900(void) __asm__("_ZN29hkpLimitedHingeConstraintData7getTypeEv");
void g4_kfn_1720950(uint32_t, uint32_t, uint32_t) __asm__("_ZN29hkpLimitedHingeConstraintData29getInertiaStabilizationFactorEPNS_4SelfEPfS2_");
int32_t g4_kfn_17218d0(uint32_t, uint32_t, uint32_t) __asm__("_ZN28hkpPointToPathConstraintData14getRuntimeInfoEiiPj");
void g4_kfn_17218f0(uint32_t, uint32_t) __asm__("_ZN28hkpPointToPathConstraintData7isValidEPNS_4SelfEi");
int32_t g4_kfn_1721920(void) __asm__("_ZN28hkpPointToPathConstraintData7getTypeEv");
void g4_kfn_1722eb0(uint32_t, uint32_t) __asm__("_ZN30hkpWheelFrictionConstraintData7isValidEPNS_4SelfEi");
int32_t g4_kfn_1722ed0(void) __asm__("_ZN30hkpWheelFrictionConstraintData7getTypeEv");
int32_t g4_kfn_1722ee0(uint32_t, uint32_t, uint32_t) __asm__("_ZN30hkpWheelFrictionConstraintData14getRuntimeInfoEicPj");
int32_t g4_kfn_1723310(void) __asm__("_ZN25hkpCogWheelConstraintData7getTypeEv");
int32_t g4_kfn_1723320(uint32_t, uint32_t, uint32_t) __asm__("_ZN25hkpCogWheelConstraintData14getRuntimeInfoEiiPj");
int32_t g4_kfn_17245c0(void) __asm__("_ZN30hkpRackAndPinionConstraintData7getTypeEv");
int32_t g4_kfn_17245d0(uint32_t, uint32_t, uint32_t) __asm__("_ZN30hkpRackAndPinionConstraintData14getRuntimeInfoEiiPj");
int32_t g4_kfn_1725610(uint32_t, uint32_t, uint32_t) __asm__("_ZN29hkpPointToPlaneConstraintData14getRuntimeInfoEicPy");
int32_t g4_kfn_1725640(void) __asm__("_ZN29hkpPointToPlaneConstraintData7getTypeEv");
int32_t g4_kfn_1725ea0(uint32_t, float) __asm__("_ZN30hkpBallAndSocketConstraintData16setBreachImpulseEPNS_4SelfEf");
double g4_kfn_1725ec0(uint32_t) __asm__("_ZN30hkpBallAndSocketConstraintData16getBreachImpulseEPNS_4SelfE");
double g4_kfn_1725f10(uint32_t) __asm__("_ZN30hkpBallAndSocketConstraintData23getMaximumLinearImpulseEPNS_4SelfE");
int32_t g4_kfn_1725f30(uint32_t, uint32_t) __asm__("_ZN30hkpBallAndSocketConstraintData15setBodyToNotifyEPNS_4SelfEc");
int32_t g4_kfn_1725f50(uint32_t) __asm__("_ZN30hkpBallAndSocketConstraintData20getNotifiedBodyIndexEPNS_4SelfE");
void g4_kfn_1725fb0(uint32_t, uint32_t) __asm__("_ZN30hkpBallAndSocketConstraintData7isValidEPNS_4SelfEi");
int32_t g4_kfn_1725fd0(void) __asm__("_ZN30hkpBallAndSocketConstraintData7getTypeEv");
void g4_kfn_1726020(uint32_t, uint32_t, uint32_t) __asm__("_ZN30hkpBallAndSocketConstraintData29getInertiaStabilizationFactorEPNS_4SelfEPfS2_");
int32_t g4_kfn_1726380(uint32_t, float) __asm__("_ZN24hkpRagdollConstraintData16setBreachImpulseEPNS_4SelfEf");
double g4_kfn_17263a0(uint32_t) __asm__("_ZN24hkpRagdollConstraintData16getBreachImpulseEPNS_4SelfE");
int32_t g4_kfn_17263c0(uint32_t, uint32_t) __asm__("_ZN24hkpRagdollConstraintData15setBodyToNotifyEPNS_4SelfEc");
int32_t g4_kfn_17263e0(uint32_t) __asm__("_ZN24hkpRagdollConstraintData20getNotifiedBodyIndexEPNS_4SelfE");
int32_t g4_kfn_17263f0(uint32_t, uint32_t, uint32_t) __asm__("_ZN24hkpRagdollConstraintData14getRuntimeInfoEiiPj");
int32_t g4_kfn_1726410(void) __asm__("_ZN24hkpRagdollConstraintData7getTypeEv");
void g4_kfn_1726460(uint32_t, uint32_t, uint32_t) __asm__("_ZN24hkpRagdollConstraintData29getInertiaStabilizationFactorEPNS_4SelfEPfS2_");
int32_t g4_kfn_1727c90(uint32_t, uint32_t, uint32_t) __asm__("_ZN26hkpPrismaticConstraintData14getRuntimeInfoEiiPj");
int32_t g4_kfn_1727cb0(void) __asm__("_ZN26hkpPrismaticConstraintData7getTypeEv");
int32_t g4_kfn_175f760(void) __asm__("_ZN21hkpConstraintInstance7getTypeEv");
int32_t g4_kfn_175f770(void) __asm__("_ZN21hkpConstraintInstance19entityAddedCallbackEv");
int32_t g4_kfn_175f780(void) __asm__("_ZN21hkpConstraintInstance21entityDeletedCallbackEv");
void g4_kfn_17667a0(uint32_t) __asm__("_ZN26hkpBreakableConstraintData31isBuildJacobianCallbackRequiredEPNS_4SelfE");
int32_t g4_kfn_17667f0(uint32_t, uint32_t, uint32_t) __asm__("_ZN26hkpBreakableConstraintData14getRuntimeInfoEiiPj");
int32_t g4_kfn_1766810(void) __asm__("_ZN26hkpBreakableConstraintData7getTypeEv");
void g4_kfn_17707c0(uint32_t) __asm__("_ZN22hkpBallSocketChainData7isValidEPNS_4SelfE");
int32_t g4_kfn_17707d0(uint32_t) __asm__("_ZN22hkpBallSocketChainData21getNumConstraintInfosEPNS_4SelfE");
int32_t g4_kfn_1770800(void) __asm__("_ZN22hkpBallSocketChainData7getTypeEv");
int32_t g4_kfn_1770810(uint32_t, uint32_t) __asm__("_ZN22hkpBallSocketChainData17getConstraintInfoEiPj");
int32_t g4_kfn_17708e0(uint32_t, uint32_t, uint32_t) __asm__("_ZN22hkpBallSocketChainData14getRuntimeInfoEicPi");
int32_t g4_kfn_1773a90(void) __asm__("_ZN26hkpMalleableConstraintData7getTypeEv");
void g4_kfn_1773e10(uint32_t) __asm__("_ZN23hkpStiffSpringChainData7isValidEPNS_4SelfE");
int32_t g4_kfn_1773e20(uint32_t) __asm__("_ZN23hkpStiffSpringChainData21getNumConstraintInfosEPNS_4SelfE");
int32_t g4_kfn_1773e30(void) __asm__("_ZN23hkpStiffSpringChainData7getTypeEv");
int32_t g4_kfn_1773ea0(uint32_t, uint32_t, uint32_t) __asm__("_ZN23hkpStiffSpringChainData14getRuntimeInfoEicPi");
int32_t g4_kfn_1781ba0(uint32_t, uint32_t, uint32_t) __asm__("_ZN24hkpGenericConstraintData14getRuntimeInfoEiiPj");
void g4_kfn_1781bc0(uint32_t) __asm__("_ZN24hkpGenericConstraintData7isValidEPNS_4SelfE");
int32_t g4_kfn_1781bd0(void) __asm__("_ZN24hkpGenericConstraintData7getTypeEv");
int32_t g4_kfn_1785300(void) __asm__("_ZN26hkpConstraintChainInstance7getTypeEv");
int32_t g4_kfn_1af4010(uint32_t, uint32_t) __asm__("_ZN24hkpWrappedConstraintData17getConstraintInfoEii");
int32_t g4_kfn_1af4090(uint32_t, uint32_t) __asm__("_ZN24hkpWrappedConstraintData16getSolverResultsEii");
int32_t g4_kfn_1af40b0(uint32_t) __asm__("_ZN24hkpWrappedConstraintData24getWrappedConstraintDataEPNS_4SelfE");
int32_t g4_kfn_1af40c0(uint32_t) __asm__("_ZN24hkpWrappedConstraintData27accessWrappedConstraintDataEPNS_4SelfE");
void g4_kfn_1b03500(uint32_t) __asm__("_ZN19hkpPoweredChainData7isValidEPNS_4SelfE");
int32_t g4_kfn_1b03510(uint32_t) __asm__("_ZN19hkpPoweredChainData21getNumConstraintInfosEPNS_4SelfE");
int32_t g4_kfn_1b03520(uint32_t, uint32_t) __asm__("_ZN19hkpPoweredChainData16getSolverResultsEii");
int32_t g4_kfn_1b03530(void) __asm__("_ZN19hkpPoweredChainData7getTypeEv");
}

namespace {
__attribute__((unused)) inline uint32_t g4_u32(const void *p) { return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p)); } // G4_PTR32
__attribute__((unused)) inline uint32_t g4_u32(uint32_t v) { return v; }
__attribute__((unused)) inline uint32_t g4_u32(int32_t v) { return static_cast<uint32_t>(v); }
__attribute__((unused)) inline uint32_t g4_f2u(float f) { uint32_t u = 0; std::memcpy(&u, &f, sizeof(u)); return u; }

void hkHeapArrayDestroy(G4HkArrayRaw *arr, int32_t elemSize) {
    const int32_t capAndFlags = arr->m_capacityAndFlags;
    arr->m_size = 0;
    if (capAndFlags >= 0) {
        const int32_t cap = capAndFlags & 0x3fffffff;
        void *const alloc = &hkContainerHeapAllocator::s_alloc;
        G4_VCALL<void>(alloc, 20, arr->m_data, cap * elemSize);
    }
    arr->m_data = nullptr;
    arr->m_capacityAndFlags = static_cast<int32_t>(0x80000000u);
}

void hkRefReleaseNoNull(void *rawObj) {
    uint8_t *const obj = static_cast<uint8_t *>(rawObj);
    if (obj == nullptr) return;
    const uint16_t memSizeAndFlags = *reinterpret_cast<const uint16_t *>(obj + 6);
    if (memSizeAndFlags == 0) return;
    uint32_t *const refWord = reinterpret_cast<uint32_t *>(obj + 4);
    uint32_t oldVal = __atomic_load_n(refWord, __ATOMIC_RELAXED);
    uint32_t newVal = 0;
    do {
        const uint32_t newRef = (oldVal - 1u) & 0xffffu;
        newVal = (oldVal & 0xffff0000u) | newRef;
    } while (!__atomic_compare_exchange_n(refWord, &oldVal, newVal, false, __ATOMIC_ACQ_REL, __ATOMIC_RELAXED));
    if ((newVal & 0xffffu) == 0u) {
        G4_VCALL<void>(obj, 16);
    }
}
} // namespace

// --- hkpBallAndSocketConstraintData (_ZTV30hkpBallAndSocketConstraintData @ 0x209db00) ---
hkpBallAndSocketConstraintData::~hkpBallAndSocketConstraintData() = default;
int32_t hkpBallAndSocketConstraintData::vslot_05_getType() const { return g4_kfn_1725fd0(); } // [5] 0x1725fd0
int32_t hkpBallAndSocketConstraintData::vslot_06_getConstraintInfo(void *a0) const { return g4_rec_17260a0(g4_u32(this), g4_u32(a0)); } // [6] 0x17260a0
G4HkBoolSret hkpBallAndSocketConstraintData::vslot_07_isValid() const { G4HkBoolSret ret; g4_kfn_1725fb0(g4_u32(&ret), g4_u32(this)); return ret; } // [7] 0x1725fb0
int32_t hkpBallAndSocketConstraintData::vslot_08_setMaximumLinearImpulse(float a0) { return g4_rec_1725ee0(g4_u32(this), g4_f2u(a0)); } // [8] 0x1725ee0
int32_t hkpBallAndSocketConstraintData::vslot_10_setBreachImpulse(float a0) { return g4_kfn_1725ea0(g4_u32(this), a0); } // [10] 0x1725ea0
double hkpBallAndSocketConstraintData::vslot_11_getMaximumLinearImpulse() const { return g4_kfn_1725f10(g4_u32(this)); } // [11] 0x1725f10
double hkpBallAndSocketConstraintData::vslot_13_getBreachImpulse() const { return g4_kfn_1725ec0(g4_u32(this)); } // [13] 0x1725ec0
int32_t hkpBallAndSocketConstraintData::vslot_14_setBodyToNotify(int32_t a0) { return g4_kfn_1725f30(g4_u32(this), g4_u32(a0)); } // [14] 0x1725f30
int32_t hkpBallAndSocketConstraintData::vslot_15_getNotifiedBodyIndex() const { return g4_kfn_1725f50(g4_u32(this)); } // [15] 0x1725f50
int32_t hkpBallAndSocketConstraintData::vslot_16_setSolvingMethod(int32_t a0) { return g4_rec_1725fe0(g4_u32(this), g4_u32(a0)); } // [16] 0x1725fe0
G4HkResultSret hkpBallAndSocketConstraintData::vslot_17_setInertiaStabilizationFactor(float a0) { G4HkResultSret ret; g4_rec_1726040(g4_u32(&ret), g4_u32(this), g4_f2u(a0)); return ret; } // [17] 0x1726040
G4HkResultSret hkpBallAndSocketConstraintData::vslot_18_getInertiaStabilizationFactor(void *a0) const { G4HkResultSret ret; g4_kfn_1726020(g4_u32(&ret), g4_u32(this), g4_u32(a0)); return ret; } // [18] 0x1726020
int32_t hkpBallAndSocketConstraintData::vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const { return g4_rec_1725f60(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x1725f60
// --- hkpConstraintChainData (_ZTV22hkpConstraintChainData @ 0x20a0300) ---
hkpConstraintChainData::~hkpConstraintChainData() = default;
// --- hkpBallSocketChainData (_ZTV22hkpBallSocketChainData @ 0x20a0380) ---
hkpBallSocketChainData::~hkpBallSocketChainData() { g4_rec_1770870(g4_u32(this)); }
int32_t hkpBallSocketChainData::vslot_05_getType() const { return g4_kfn_1770800(); } // [5] 0x1770800
int32_t hkpBallSocketChainData::vslot_06_getConstraintInfo(void *a0) const { return g4_kfn_1770810(g4_u32(this), g4_u32(a0)); } // [6] 0x1770810
G4HkBoolSret hkpBallSocketChainData::vslot_07_isValid() const { G4HkBoolSret ret; g4_kfn_17707c0(g4_u32(&ret)); return ret; } // [7] 0x17707c0
int32_t hkpBallSocketChainData::vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const { return g4_kfn_17708e0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x17708e0
int32_t hkpBallSocketChainData::vslot_22_buildJacobian(const void *a0, void *a1) { return g4_rec_1771840(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [22] 0x1771840
int32_t hkpBallSocketChainData::vslot_25_getNumConstraintInfos() { return g4_kfn_17707d0(g4_u32(this)); } // [25] 0x17707d0
// --- hkpWrappedConstraintData (_ZTV24hkpWrappedConstraintData @ 0x20b1f80) ---
hkpWrappedConstraintData::~hkpWrappedConstraintData() { g4_rec_1af4190(g4_u32(this)); }
int32_t hkpWrappedConstraintData::vslot_06_getConstraintInfo(void *a0) const { return g4_kfn_1af4010(g4_u32(this), g4_u32(a0)); } // [6] 0x1af4010
G4HkBoolSret hkpWrappedConstraintData::vslot_07_isValid() const { G4HkBoolSret ret; g4_rec_1af4030(g4_u32(&ret), g4_u32(this)); return ret; } // [7] 0x1af4030
int32_t hkpWrappedConstraintData::vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const { return g4_rec_1af4060(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x1af4060
int32_t hkpWrappedConstraintData::vslot_20_getSolverResults(void *a0) const { return g4_kfn_1af4090(g4_u32(this), g4_u32(a0)); } // [20] 0x1af4090
int32_t hkpWrappedConstraintData::vslot_25_getWrappedConstraintData() const { return g4_kfn_1af40b0(g4_u32(this)); } // [25] 0x1af40b0
int32_t hkpWrappedConstraintData::vslot_26_accessWrappedConstraintData() { return g4_kfn_1af40c0(g4_u32(this)); } // [26] 0x1af40c0
// --- hkpBreakableConstraintData (_ZTV26hkpBreakableConstraintData @ 0x20a0060) ---
hkpBreakableConstraintData::~hkpBreakableConstraintData() = default; // INLINED_BASE_ONLY -> chains ONCE to ~hkpWrappedConstraintData()
int32_t hkpBreakableConstraintData::vslot_05_getType() const { return g4_kfn_1766810(); } // [5] 0x1766810
int32_t hkpBreakableConstraintData::vslot_06_getConstraintInfo(void *a0) const { return g4_rec_17667b0(g4_u32(this), g4_u32(a0)); } // [6] 0x17667b0
int32_t hkpBreakableConstraintData::vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const { return g4_kfn_17667f0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x17667f0
int32_t hkpBreakableConstraintData::vslot_22_buildJacobian(const void *a0, void *a1) { return g4_rec_17670a0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [22] 0x17670a0
G4HkBoolSret hkpBreakableConstraintData::vslot_23_isBuildJacobianCallbackRequired() const { G4HkBoolSret ret; g4_kfn_17667a0(g4_u32(&ret)); return ret; } // [23] 0x17667a0
int32_t hkpBreakableConstraintData::vslot_24_buildJacobianCallback(const void *a0, const void *a1) { return g4_rec_1766c50(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [24] 0x1766c50
int32_t hkpBreakableConstraintData::vslot_27_deepClone() const { return g4_rec_1766990(g4_u32(this)); } // [27] 0x1766990
// --- hkpConstraintMotor (_ZTV18hkpConstraintMotor @ 0x209c2c0) ---
hkpConstraintMotor::~hkpConstraintMotor() = default;
// --- hkpLimitedForceConstraintMotor (_ZTV30hkpLimitedForceConstraintMotor @ 0x209c2e0) ---
hkpLimitedForceConstraintMotor::~hkpLimitedForceConstraintMotor() = default;
// --- hkpCallbackConstraintMotor (_ZTV26hkpCallbackConstraintMotor @ 0x209d9c0) ---
hkpCallbackConstraintMotor::~hkpCallbackConstraintMotor() = default;
int32_t hkpCallbackConstraintMotor::vslot_05_clone() const { return g4_rec_17244d0(g4_u32(this)); } // [5] 0x17244d0
// --- hkpCogWheelConstraintData (_ZTV25hkpCogWheelConstraintData @ 0x209d940) ---
hkpCogWheelConstraintData::~hkpCogWheelConstraintData() = default;
int32_t hkpCogWheelConstraintData::vslot_05_getType() const { return g4_kfn_1723310(); } // [5] 0x1723310
int32_t hkpCogWheelConstraintData::vslot_06_getConstraintInfo(void *a0) const { return g4_rec_1723410(g4_u32(this), g4_u32(a0)); } // [6] 0x1723410
G4HkBoolSret hkpCogWheelConstraintData::vslot_07_isValid() const { G4HkBoolSret ret; g4_rec_1723360(g4_u32(&ret), g4_u32(this)); return ret; } // [7] 0x1723360
int32_t hkpCogWheelConstraintData::vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const { return g4_kfn_1723320(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x1723320
// --- hkpConstraintInstance (_ZTV21hkpConstraintInstance @ 0x209fda0) ---
hkpConstraintInstance::~hkpConstraintInstance() { g4_rec_175f7d0(g4_u32(this)); }
int32_t hkpConstraintInstance::vslot_05_entityAddedCallback(void *) { return g4_kfn_175f770(); } // [5] 0x175f770
int32_t hkpConstraintInstance::vslot_06_entityRemovedCallback(void *a0) { return g4_rec_175f790(g4_u32(this), g4_u32(a0)); } // [6] 0x175f790
int32_t hkpConstraintInstance::vslot_07_entityDeletedCallback(void *) { return g4_kfn_175f780(); } // [7] 0x175f780
int32_t hkpConstraintInstance::vslot_08_getType() const { return g4_kfn_175f760(); } // [8] 0x175f760
// --- hkpConstraintChainInstance (_ZTV26hkpConstraintChainInstance @ 0x20a0b40) ---
hkpConstraintChainInstance::~hkpConstraintChainInstance() { // MUST_SPLIT derived-only cleanup (x86 0x17853b0)
    void **items = static_cast<void **>(m_chainedEntities.m_data);
    for (int32_t i = 0; i < m_chainedEntities.m_size; ++i) {
        hkRefReleaseNoNull(items[i]);
    }
    hkRefReleaseNoNull(m_action);
    hkHeapArrayDestroy(&m_chainedEntities, 4);
}
int32_t hkpConstraintChainInstance::vslot_06_entityRemovedCallback(void *a0) { return g4_rec_1785310(g4_u32(this), g4_u32(a0)); } // [6] 0x1785310
int32_t hkpConstraintChainInstance::vslot_08_getType() const { return g4_kfn_1785300(); } // [8] 0x1785300
// --- hkpDeformableFixedConstraintData (_ZTV32hkpDeformableFixedConstraintData @ 0x209d420) ---
hkpDeformableFixedConstraintData::~hkpDeformableFixedConstraintData() = default;
int32_t hkpDeformableFixedConstraintData::vslot_05_getType() const { return g4_kfn_171c070(); } // [5] 0x171c070
int32_t hkpDeformableFixedConstraintData::vslot_06_getConstraintInfo(void *a0) const { return g4_rec_171c0a0(g4_u32(this), g4_u32(a0)); } // [6] 0x171c0a0
G4HkBoolSret hkpDeformableFixedConstraintData::vslot_07_isValid() const { G4HkBoolSret ret; g4_kfn_171c060(g4_u32(&ret)); return ret; } // [7] 0x171c060
int32_t hkpDeformableFixedConstraintData::vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const { return g4_kfn_171c030(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x171c030
// --- hkpFixedConstraintData (_ZTV22hkpFixedConstraintData @ 0x209c7a0) ---
hkpFixedConstraintData::~hkpFixedConstraintData() = default;
int32_t hkpFixedConstraintData::vslot_05_getType() const { return g4_kfn_1713970(); } // [5] 0x1713970
int32_t hkpFixedConstraintData::vslot_06_getConstraintInfo(void *a0) const { return g4_rec_1713a50(g4_u32(this), g4_u32(a0)); } // [6] 0x1713a50
G4HkBoolSret hkpFixedConstraintData::vslot_07_isValid() const { G4HkBoolSret ret; g4_kfn_1713940(g4_u32(&ret), g4_u32(this)); return ret; } // [7] 0x1713940
int32_t hkpFixedConstraintData::vslot_08_setMaximumLinearImpulse(float a0) { return g4_rec_1713830(g4_u32(this), g4_f2u(a0)); } // [8] 0x1713830
int32_t hkpFixedConstraintData::vslot_09_setMaximumAngularImpulse(float a0) { return g4_kfn_1713860(g4_u32(this), a0); } // [9] 0x1713860
double hkpFixedConstraintData::vslot_11_getMaximumLinearImpulse() const { return g4_kfn_1713880(g4_u32(this)); } // [11] 0x1713880
double hkpFixedConstraintData::vslot_12_getMaximumAngularImpulse() const { return g4_kfn_17138a0(g4_u32(this)); } // [12] 0x17138a0
int32_t hkpFixedConstraintData::vslot_14_setBodyToNotify(int32_t a0) { return g4_kfn_17138c0(g4_u32(this), g4_u32(a0)); } // [14] 0x17138c0
int32_t hkpFixedConstraintData::vslot_15_getNotifiedBodyIndex() const { return g4_kfn_17138e0(g4_u32(this)); } // [15] 0x17138e0
int32_t hkpFixedConstraintData::vslot_16_setSolvingMethod(int32_t a0) { return g4_rec_1713980(g4_u32(this), g4_u32(a0)); } // [16] 0x1713980
G4HkResultSret hkpFixedConstraintData::vslot_17_setInertiaStabilizationFactor(float a0) { G4HkResultSret ret; g4_rec_17139f0(g4_u32(&ret), g4_u32(this), g4_f2u(a0)); return ret; } // [17] 0x17139f0
G4HkResultSret hkpFixedConstraintData::vslot_18_getInertiaStabilizationFactor(void *a0) const { G4HkResultSret ret; g4_kfn_17139c0(g4_u32(&ret), g4_u32(this), g4_u32(a0)); return ret; } // [18] 0x17139c0
int32_t hkpFixedConstraintData::vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const { return g4_rec_17138f0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x17138f0
// --- hkpGenericConstraintData (_ZTV24hkpGenericConstraintData @ 0x20a0a20) ---
hkpGenericConstraintData::~hkpGenericConstraintData() { g4_rec_1781be0(g4_u32(this)); }
int32_t hkpGenericConstraintData::vslot_05_getType() const { return g4_kfn_1781bd0(); } // [5] 0x1781bd0
int32_t hkpGenericConstraintData::vslot_06_getConstraintInfo(void *a0) const { return g4_rec_1781b60(g4_u32(this), g4_u32(a0)); } // [6] 0x1781b60
G4HkBoolSret hkpGenericConstraintData::vslot_07_isValid() const { G4HkBoolSret ret; g4_kfn_1781bc0(g4_u32(&ret)); return ret; } // [7] 0x1781bc0
int32_t hkpGenericConstraintData::vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const { return g4_kfn_1781ba0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x1781ba0
int32_t hkpGenericConstraintData::vslot_22_buildJacobian(const void *a0, void *a1) { return g4_rec_17836d0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [22] 0x17836d0
// --- hkpHingeConstraintData (_ZTV22hkpHingeConstraintData @ 0x209cce0) ---
hkpHingeConstraintData::~hkpHingeConstraintData() = default;
int32_t hkpHingeConstraintData::vslot_05_getType() const { return g4_kfn_17167b0(); } // [5] 0x17167b0
int32_t hkpHingeConstraintData::vslot_06_getConstraintInfo(void *a0) const { return g4_rec_1716890(g4_u32(this), g4_u32(a0)); } // [6] 0x1716890
G4HkBoolSret hkpHingeConstraintData::vslot_07_isValid() const { G4HkBoolSret ret; g4_rec_17168d0(g4_u32(&ret), g4_u32(this)); return ret; } // [7] 0x17168d0
int32_t hkpHingeConstraintData::vslot_10_setBreachImpulse(float a0) { return g4_kfn_1716710(g4_u32(this), a0); } // [10] 0x1716710
double hkpHingeConstraintData::vslot_13_getBreachImpulse() const { return g4_kfn_1716730(g4_u32(this)); } // [13] 0x1716730
int32_t hkpHingeConstraintData::vslot_14_setBodyToNotify(int32_t a0) { return g4_kfn_1716750(g4_u32(this), g4_u32(a0)); } // [14] 0x1716750
int32_t hkpHingeConstraintData::vslot_15_getNotifiedBodyIndex() const { return g4_kfn_1716770(g4_u32(this)); } // [15] 0x1716770
int32_t hkpHingeConstraintData::vslot_16_setSolvingMethod(int32_t a0) { return g4_rec_17167c0(g4_u32(this), g4_u32(a0)); } // [16] 0x17167c0
G4HkResultSret hkpHingeConstraintData::vslot_17_setInertiaStabilizationFactor(float a0) { G4HkResultSret ret; g4_rec_1716830(g4_u32(&ret), g4_u32(this), g4_f2u(a0)); return ret; } // [17] 0x1716830
G4HkResultSret hkpHingeConstraintData::vslot_18_getInertiaStabilizationFactor(void *a0) const { G4HkResultSret ret; g4_kfn_1716800(g4_u32(&ret), g4_u32(this), g4_u32(a0)); return ret; } // [18] 0x1716800
int32_t hkpHingeConstraintData::vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const { return g4_kfn_1716780(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x1716780
// --- hkpLimitedHingeConstraintData (_ZTV29hkpLimitedHingeConstraintData @ 0x209d7c0) ---
hkpLimitedHingeConstraintData::~hkpLimitedHingeConstraintData() { g4_rec_1720aa0(g4_u32(this)); }
int32_t hkpLimitedHingeConstraintData::vslot_05_getType() const { return g4_kfn_1720900(); } // [5] 0x1720900
int32_t hkpLimitedHingeConstraintData::vslot_06_getConstraintInfo(void *a0) const { return g4_rec_17209c0(g4_u32(this), g4_u32(a0)); } // [6] 0x17209c0
G4HkBoolSret hkpLimitedHingeConstraintData::vslot_07_isValid() const { G4HkBoolSret ret; g4_rec_1720a00(g4_u32(&ret), g4_u32(this)); return ret; } // [7] 0x1720a00
int32_t hkpLimitedHingeConstraintData::vslot_10_setBreachImpulse(float a0) { return g4_kfn_1720870(g4_u32(this), a0); } // [10] 0x1720870
double hkpLimitedHingeConstraintData::vslot_13_getBreachImpulse() const { return g4_kfn_1720890(g4_u32(this)); } // [13] 0x1720890
int32_t hkpLimitedHingeConstraintData::vslot_14_setBodyToNotify(int32_t a0) { return g4_kfn_17208b0(g4_u32(this), g4_u32(a0)); } // [14] 0x17208b0
int32_t hkpLimitedHingeConstraintData::vslot_15_getNotifiedBodyIndex() const { return g4_kfn_17208d0(g4_u32(this)); } // [15] 0x17208d0
int32_t hkpLimitedHingeConstraintData::vslot_16_setSolvingMethod(int32_t a0) { return g4_rec_1720910(g4_u32(this), g4_u32(a0)); } // [16] 0x1720910
G4HkResultSret hkpLimitedHingeConstraintData::vslot_17_setInertiaStabilizationFactor(float a0) { G4HkResultSret ret; g4_rec_1720980(g4_u32(&ret), g4_u32(this), g4_f2u(a0)); return ret; } // [17] 0x1720980
G4HkResultSret hkpLimitedHingeConstraintData::vslot_18_getInertiaStabilizationFactor(void *a0) const { G4HkResultSret ret; g4_kfn_1720950(g4_u32(&ret), g4_u32(this), g4_u32(a0)); return ret; } // [18] 0x1720950
int32_t hkpLimitedHingeConstraintData::vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const { return g4_kfn_17208e0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x17208e0
// --- hkpLinearClearanceConstraintData (_ZTV32hkpLinearClearanceConstraintData @ 0x209d680) ---
hkpLinearClearanceConstraintData::~hkpLinearClearanceConstraintData() { g4_rec_171e0d0(g4_u32(this)); }
int32_t hkpLinearClearanceConstraintData::vslot_05_getType() const { return g4_kfn_171dfe0(); } // [5] 0x171dfe0
int32_t hkpLinearClearanceConstraintData::vslot_06_getConstraintInfo(void *a0) const { return g4_rec_171dff0(g4_u32(this), g4_u32(a0)); } // [6] 0x171dff0
G4HkBoolSret hkpLinearClearanceConstraintData::vslot_07_isValid() const { G4HkBoolSret ret; g4_rec_171e030(g4_u32(&ret), g4_u32(this)); return ret; } // [7] 0x171e030
int32_t hkpLinearClearanceConstraintData::vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const { return g4_kfn_171dfc0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x171dfc0
// --- hkpParametricCurve (_ZTV18hkpParametricCurve @ 0x209c3a0) ---
hkpParametricCurve::~hkpParametricCurve() = default;
// --- hkpLinearParametricCurve (_ZTV24hkpLinearParametricCurve @ 0x209cd60) ---
hkpLinearParametricCurve::~hkpLinearParametricCurve() { g4_rec_1717920(g4_u32(this)); }
int32_t hkpLinearParametricCurve::vslot_05_getPoint(float a0, void *a1) const { return g4_rec_1717ab0(g4_u32(this), g4_f2u(a0), g4_u32(a1)); } // [5] 0x1717ab0
double hkpLinearParametricCurve::vslot_06_getNearestPoint(float a0, const void *a1, void *a2) const { return g4_rec_1718770(g4_u32(this), g4_f2u(a0), g4_u32(a1), g4_u32(a2)); } // [6] 0x1718770
int32_t hkpLinearParametricCurve::vslot_07_getTangent(float a0, void *a1) const { return g4_rec_1717fa0(g4_u32(this), g4_f2u(a0), g4_u32(a1)); } // [7] 0x1717fa0
double hkpLinearParametricCurve::vslot_08_getStart() const { return g4_kfn_1717700(); } // [8] 0x1717700
double hkpLinearParametricCurve::vslot_09_getEnd() const { return g4_kfn_1717710(g4_u32(this)); } // [9] 0x1717710
double hkpLinearParametricCurve::vslot_10_getLengthFromStart(float a0) const { return g4_rec_1717c20(g4_u32(this), g4_f2u(a0)); } // [10] 0x1717c20
int32_t hkpLinearParametricCurve::vslot_11_getBinormal(float a0, void *a1) const { return g4_rec_1717d30(g4_u32(this), g4_f2u(a0), g4_u32(a1)); } // [11] 0x1717d30
G4HkBoolSret hkpLinearParametricCurve::vslot_12_isClosedLoop() const { G4HkBoolSret ret; g4_kfn_17176e0(g4_u32(&ret), g4_u32(this)); return ret; } // [12] 0x17176e0
int32_t hkpLinearParametricCurve::vslot_13_getPointsToDraw(void *a0) const { return g4_rec_1717820(g4_u32(this), g4_u32(a0)); } // [13] 0x1717820
int32_t hkpLinearParametricCurve::vslot_14_transformPoints(const void *a0) { return g4_rec_1717730(g4_u32(this), g4_u32(a0)); } // [14] 0x1717730
int32_t hkpLinearParametricCurve::vslot_15_clone() { return g4_rec_17191e0(g4_u32(this)); } // [15] 0x17191e0
// --- hkpMalleableConstraintData (_ZTV26hkpMalleableConstraintData @ 0x20a0520) ---
hkpMalleableConstraintData::~hkpMalleableConstraintData() = default; // INLINED_BASE_ONLY -> chains ONCE to ~hkpWrappedConstraintData()
int32_t hkpMalleableConstraintData::vslot_05_getType() const { return g4_kfn_1773a90(); } // [5] 0x1773a90
int32_t hkpMalleableConstraintData::vslot_06_getConstraintInfo(void *a0) const { return g4_rec_1773a50(g4_u32(this), g4_u32(a0)); } // [6] 0x1773a50
int32_t hkpMalleableConstraintData::vslot_22_buildJacobian(const void *a0, void *a1) { return g4_rec_1773aa0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [22] 0x1773aa0
int32_t hkpMalleableConstraintData::vslot_27_deepClone() const { return g4_rec_1773d40(g4_u32(this)); } // [27] 0x1773d40
// --- hkpPointToPathConstraintData (_ZTV28hkpPointToPathConstraintData @ 0x209d840) ---
hkpPointToPathConstraintData::~hkpPointToPathConstraintData() { g4_rec_1721930(g4_u32(this)); }
int32_t hkpPointToPathConstraintData::vslot_05_getType() const { return g4_kfn_1721920(); } // [5] 0x1721920
int32_t hkpPointToPathConstraintData::vslot_06_getConstraintInfo(void *a0) const { return g4_rec_1721890(g4_u32(this), g4_u32(a0)); } // [6] 0x1721890
G4HkBoolSret hkpPointToPathConstraintData::vslot_07_isValid() const { G4HkBoolSret ret; g4_kfn_17218f0(g4_u32(&ret), g4_u32(this)); return ret; } // [7] 0x17218f0
int32_t hkpPointToPathConstraintData::vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const { return g4_kfn_17218d0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x17218d0
int32_t hkpPointToPathConstraintData::vslot_22_buildJacobian(const void *a0, void *a1) { return g4_rec_1721a10(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [22] 0x1721a10
// --- hkpPointToPlaneConstraintData (_ZTV29hkpPointToPlaneConstraintData @ 0x209da80) ---
hkpPointToPlaneConstraintData::~hkpPointToPlaneConstraintData() = default;
int32_t hkpPointToPlaneConstraintData::vslot_05_getType() const { return g4_kfn_1725640(); } // [5] 0x1725640
int32_t hkpPointToPlaneConstraintData::vslot_06_getConstraintInfo(void *a0) const { return g4_rec_1725670(g4_u32(this), g4_u32(a0)); } // [6] 0x1725670
G4HkBoolSret hkpPointToPlaneConstraintData::vslot_07_isValid() const { G4HkBoolSret ret; g4_rec_17256b0(g4_u32(&ret), g4_u32(this)); return ret; } // [7] 0x17256b0
int32_t hkpPointToPlaneConstraintData::vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const { return g4_kfn_1725610(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x1725610
// --- hkpPositionConstraintMotor (_ZTV26hkpPositionConstraintMotor @ 0x209d1e0) ---
hkpPositionConstraintMotor::~hkpPositionConstraintMotor() = default;
int32_t hkpPositionConstraintMotor::vslot_05_clone() const { return g4_rec_171b510(g4_u32(this)); } // [5] 0x171b510
// --- hkpPoweredChainData (_ZTV19hkpPoweredChainData @ 0x20b21c0) ---
hkpPoweredChainData::~hkpPoweredChainData() { g4_rec_1b035d0(g4_u32(this)); }
int32_t hkpPoweredChainData::vslot_05_getType() const { return g4_kfn_1b03530(); } // [5] 0x1b03530
int32_t hkpPoweredChainData::vslot_06_getConstraintInfo(void *a0) const { return g4_rec_1b03540(g4_u32(this), g4_u32(a0)); } // [6] 0x1b03540
G4HkBoolSret hkpPoweredChainData::vslot_07_isValid() const { G4HkBoolSret ret; g4_kfn_1b03500(g4_u32(&ret)); return ret; } // [7] 0x1b03500
int32_t hkpPoweredChainData::vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const { return g4_rec_1b035a0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x1b035a0
int32_t hkpPoweredChainData::vslot_20_getSolverResults(void *a0) const { return g4_kfn_1b03520(g4_u32(this), g4_u32(a0)); } // [20] 0x1b03520
int32_t hkpPoweredChainData::vslot_22_buildJacobian(const void *a0, void *a1) { return g4_rec_1b03750(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [22] 0x1b03750
int32_t hkpPoweredChainData::vslot_25_getNumConstraintInfos() { return g4_kfn_1b03510(g4_u32(this)); } // [25] 0x1b03510
// --- hkpPoweredChainMapper (_ZTV21hkpPoweredChainMapper @ 0x20a3ca0) ---
hkpPoweredChainMapper::~hkpPoweredChainMapper() { g4_rec_1849030(g4_u32(this)); }
// --- hkpPrismaticConstraintData (_ZTV26hkpPrismaticConstraintData @ 0x209dc00) ---
hkpPrismaticConstraintData::~hkpPrismaticConstraintData() { g4_rec_1727d80(g4_u32(this)); }
int32_t hkpPrismaticConstraintData::vslot_05_getType() const { return g4_kfn_1727cb0(); } // [5] 0x1727cb0
int32_t hkpPrismaticConstraintData::vslot_06_getConstraintInfo(void *a0) const { return g4_rec_1727cc0(g4_u32(this), g4_u32(a0)); } // [6] 0x1727cc0
G4HkBoolSret hkpPrismaticConstraintData::vslot_07_isValid() const { G4HkBoolSret ret; g4_rec_1727d00(g4_u32(&ret), g4_u32(this)); return ret; } // [7] 0x1727d00
int32_t hkpPrismaticConstraintData::vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const { return g4_kfn_1727c90(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x1727c90
// --- hkpPulleyConstraintData (_ZTV23hkpPulleyConstraintData @ 0x209d220) ---
hkpPulleyConstraintData::~hkpPulleyConstraintData() = default;
int32_t hkpPulleyConstraintData::vslot_05_getType() const { return g4_kfn_171b680(); } // [5] 0x171b680
int32_t hkpPulleyConstraintData::vslot_06_getConstraintInfo(void *a0) const { return g4_rec_171b6b0(g4_u32(this), g4_u32(a0)); } // [6] 0x171b6b0
G4HkBoolSret hkpPulleyConstraintData::vslot_07_isValid() const { G4HkBoolSret ret; g4_rec_171b650(g4_u32(&ret), g4_u32(this)); return ret; } // [7] 0x171b650
int32_t hkpPulleyConstraintData::vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const { return g4_kfn_171b620(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x171b620
// --- hkpRackAndPinionConstraintData (_ZTV30hkpRackAndPinionConstraintData @ 0x209da00) ---
hkpRackAndPinionConstraintData::~hkpRackAndPinionConstraintData() = default;
int32_t hkpRackAndPinionConstraintData::vslot_05_getType() const { return g4_kfn_17245c0(); } // [5] 0x17245c0
int32_t hkpRackAndPinionConstraintData::vslot_06_getConstraintInfo(void *a0) const { return g4_rec_17246b0(g4_u32(this), g4_u32(a0)); } // [6] 0x17246b0
G4HkBoolSret hkpRackAndPinionConstraintData::vslot_07_isValid() const { G4HkBoolSret ret; g4_rec_1724610(g4_u32(&ret), g4_u32(this)); return ret; } // [7] 0x1724610
int32_t hkpRackAndPinionConstraintData::vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const { return g4_kfn_17245d0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x17245d0
// --- hkpRagdollConstraintData (_ZTV24hkpRagdollConstraintData @ 0x209db80) ---
hkpRagdollConstraintData::~hkpRagdollConstraintData() { g4_rec_1726600(g4_u32(this)); }
int32_t hkpRagdollConstraintData::vslot_05_getType() const { return g4_kfn_1726410(); } // [5] 0x1726410
int32_t hkpRagdollConstraintData::vslot_06_getConstraintInfo(void *a0) const { return g4_rec_17264d0(g4_u32(this), g4_u32(a0)); } // [6] 0x17264d0
G4HkBoolSret hkpRagdollConstraintData::vslot_07_isValid() const { G4HkBoolSret ret; g4_rec_1726510(g4_u32(&ret), g4_u32(this)); return ret; } // [7] 0x1726510
int32_t hkpRagdollConstraintData::vslot_10_setBreachImpulse(float a0) { return g4_kfn_1726380(g4_u32(this), a0); } // [10] 0x1726380
double hkpRagdollConstraintData::vslot_13_getBreachImpulse() const { return g4_kfn_17263a0(g4_u32(this)); } // [13] 0x17263a0
int32_t hkpRagdollConstraintData::vslot_14_setBodyToNotify(int32_t a0) { return g4_kfn_17263c0(g4_u32(this), g4_u32(a0)); } // [14] 0x17263c0
int32_t hkpRagdollConstraintData::vslot_15_getNotifiedBodyIndex() const { return g4_kfn_17263e0(g4_u32(this)); } // [15] 0x17263e0
int32_t hkpRagdollConstraintData::vslot_16_setSolvingMethod(int32_t a0) { return g4_rec_1726420(g4_u32(this), g4_u32(a0)); } // [16] 0x1726420
G4HkResultSret hkpRagdollConstraintData::vslot_17_setInertiaStabilizationFactor(float a0) { G4HkResultSret ret; g4_rec_1726490(g4_u32(&ret), g4_u32(this), g4_f2u(a0)); return ret; } // [17] 0x1726490
G4HkResultSret hkpRagdollConstraintData::vslot_18_getInertiaStabilizationFactor(void *a0) const { G4HkResultSret ret; g4_kfn_1726460(g4_u32(&ret), g4_u32(this), g4_u32(a0)); return ret; } // [18] 0x1726460
int32_t hkpRagdollConstraintData::vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const { return g4_kfn_17263f0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x17263f0
// --- hkpRotationalConstraintData (_ZTV27hkpRotationalConstraintData @ 0x209d520) ---
hkpRotationalConstraintData::~hkpRotationalConstraintData() = default;
int32_t hkpRotationalConstraintData::vslot_05_getType() const { return g4_kfn_171d9d0(); } // [5] 0x171d9d0
int32_t hkpRotationalConstraintData::vslot_06_getConstraintInfo(void *a0) const { return g4_rec_171da00(g4_u32(this), g4_u32(a0)); } // [6] 0x171da00
G4HkBoolSret hkpRotationalConstraintData::vslot_07_isValid() const { G4HkBoolSret ret; g4_rec_171da40(g4_u32(&ret), g4_u32(this)); return ret; } // [7] 0x171da40
int32_t hkpRotationalConstraintData::vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const { return g4_kfn_171d9a0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x171d9a0
// --- hkpSpringDamperConstraintMotor (_ZTV30hkpSpringDamperConstraintMotor @ 0x209d700) ---
hkpSpringDamperConstraintMotor::~hkpSpringDamperConstraintMotor() = default;
int32_t hkpSpringDamperConstraintMotor::vslot_05_clone() const { return g4_rec_171efa0(g4_u32(this)); } // [5] 0x171efa0
// --- hkpStiffSpringChainData (_ZTV23hkpStiffSpringChainData @ 0x20a05c0) ---
hkpStiffSpringChainData::~hkpStiffSpringChainData() { g4_rec_1773ed0(g4_u32(this)); }
int32_t hkpStiffSpringChainData::vslot_05_getType() const { return g4_kfn_1773e30(); } // [5] 0x1773e30
int32_t hkpStiffSpringChainData::vslot_06_getConstraintInfo(void *a0) const { return g4_rec_1773e40(g4_u32(this), g4_u32(a0)); } // [6] 0x1773e40
G4HkBoolSret hkpStiffSpringChainData::vslot_07_isValid() const { G4HkBoolSret ret; g4_kfn_1773e10(g4_u32(&ret)); return ret; } // [7] 0x1773e10
int32_t hkpStiffSpringChainData::vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const { return g4_kfn_1773ea0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x1773ea0
int32_t hkpStiffSpringChainData::vslot_22_buildJacobian(const void *a0, void *a1) { return g4_rec_1773fa0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [22] 0x1773fa0
int32_t hkpStiffSpringChainData::vslot_25_getNumConstraintInfos() { return g4_kfn_1773e20(g4_u32(this)); } // [25] 0x1773e20
// --- hkpStiffSpringConstraintData (_ZTV28hkpStiffSpringConstraintData @ 0x209cac0) ---
hkpStiffSpringConstraintData::~hkpStiffSpringConstraintData() = default;
int32_t hkpStiffSpringConstraintData::vslot_05_getType() const { return g4_kfn_1716010(); } // [5] 0x1716010
int32_t hkpStiffSpringConstraintData::vslot_06_getConstraintInfo(void *a0) const { return g4_rec_1716040(g4_u32(this), g4_u32(a0)); } // [6] 0x1716040
G4HkBoolSret hkpStiffSpringConstraintData::vslot_07_isValid() const { G4HkBoolSret ret; g4_rec_1715fd0(g4_u32(&ret), g4_u32(this)); return ret; } // [7] 0x1715fd0
int32_t hkpStiffSpringConstraintData::vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const { return g4_kfn_1715fa0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x1715fa0
// --- hkpVelocityConstraintMotor (_ZTV26hkpVelocityConstraintMotor @ 0x209c820) ---
hkpVelocityConstraintMotor::~hkpVelocityConstraintMotor() = default;
int32_t hkpVelocityConstraintMotor::vslot_05_clone() const { return g4_rec_1714460(g4_u32(this)); } // [5] 0x1714460
// --- hkpWheelConstraintData (_ZTV22hkpWheelConstraintData @ 0x209d740) ---
hkpWheelConstraintData::~hkpWheelConstraintData() = default;
int32_t hkpWheelConstraintData::vslot_05_getType() const { return g4_kfn_171f120(); } // [5] 0x171f120
int32_t hkpWheelConstraintData::vslot_06_getConstraintInfo(void *a0) const { return g4_rec_171f150(g4_u32(this), g4_u32(a0)); } // [6] 0x171f150
G4HkBoolSret hkpWheelConstraintData::vslot_07_isValid() const { G4HkBoolSret ret; g4_rec_171f1f0(g4_u32(&ret), g4_u32(this)); return ret; } // [7] 0x171f1f0
int32_t hkpWheelConstraintData::vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const { return g4_kfn_171f0f0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x171f0f0
// --- hkpWheelFrictionConstraintData (_ZTV30hkpWheelFrictionConstraintData @ 0x209d8c0) ---
hkpWheelFrictionConstraintData::~hkpWheelFrictionConstraintData() = default;
int32_t hkpWheelFrictionConstraintData::vslot_05_getType() const { return g4_kfn_1722ed0(); } // [5] 0x1722ed0
int32_t hkpWheelFrictionConstraintData::vslot_06_getConstraintInfo(void *a0) const { return g4_rec_1722f20(g4_u32(this), g4_u32(a0)); } // [6] 0x1722f20
G4HkBoolSret hkpWheelFrictionConstraintData::vslot_07_isValid() const { G4HkBoolSret ret; g4_kfn_1722eb0(g4_u32(&ret), g4_u32(this)); return ret; } // [7] 0x1722eb0
int32_t hkpWheelFrictionConstraintData::vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const { return g4_kfn_1722ee0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x1722ee0

namespace {
template <typename Base, size_t N> struct TailProbe : public Base { uint8_t tail[N]; };
__attribute__((unused)) void VerifyHavokConstraintLayouts() {
    static_assert(sizeof(hkpBallAndSocketConstraintData) == 96 && alignof(hkpBallAndSocketConstraintData) == 4, "hkpBallAndSocketConstraintData");
    static_assert(sizeof(TailProbe<hkpBallAndSocketConstraintData, 1>) == 100, "hkpBallAndSocketConstraintData no tail pad");
    static_assert(sizeof(hkpConstraintChainData) == 12 && alignof(hkpConstraintChainData) == 4, "hkpConstraintChainData");
    static_assert(sizeof(TailProbe<hkpConstraintChainData, 1>) == 16, "hkpConstraintChainData no tail pad");
    static_assert(sizeof(hkpBallSocketChainData) == 64 && alignof(hkpBallSocketChainData) == 4, "hkpBallSocketChainData");
    static_assert(sizeof(TailProbe<hkpBallSocketChainData, 1>) == 68, "hkpBallSocketChainData no tail pad");
    static_assert(sizeof(hkpWrappedConstraintData) == 16 && alignof(hkpWrappedConstraintData) == 4, "hkpWrappedConstraintData");
    static_assert(sizeof(TailProbe<hkpWrappedConstraintData, 1>) == 20, "hkpWrappedConstraintData no tail pad");
    static_assert(sizeof(hkpBreakableConstraintData) == 48 && alignof(hkpBreakableConstraintData) == 4, "hkpBreakableConstraintData");
    static_assert(sizeof(TailProbe<hkpBreakableConstraintData, 1>) == 52, "hkpBreakableConstraintData no tail pad");
    static_assert(sizeof(hkpConstraintMotor) == 12 && alignof(hkpConstraintMotor) == 4, "hkpConstraintMotor");
    static_assert(sizeof(TailProbe<hkpConstraintMotor, 3>) == 12 && sizeof(TailProbe<hkpConstraintMotor, 4>) == 16, "hkpConstraintMotor dsize=9");
    static_assert(sizeof(hkpLimitedForceConstraintMotor) == 20 && alignof(hkpLimitedForceConstraintMotor) == 4, "hkpLimitedForceConstraintMotor");
    static_assert(sizeof(TailProbe<hkpLimitedForceConstraintMotor, 1>) == 24, "hkpLimitedForceConstraintMotor no tail pad");
    static_assert(sizeof(hkpCallbackConstraintMotor) == 40 && alignof(hkpCallbackConstraintMotor) == 4, "hkpCallbackConstraintMotor");
    static_assert(sizeof(TailProbe<hkpCallbackConstraintMotor, 1>) == 44, "hkpCallbackConstraintMotor no tail pad");
    static_assert(sizeof(hkpCogWheelConstraintData) == 176 && alignof(hkpCogWheelConstraintData) == 4, "hkpCogWheelConstraintData");
    static_assert(sizeof(TailProbe<hkpCogWheelConstraintData, 1>) == 180, "hkpCogWheelConstraintData no tail pad");
    static_assert(sizeof(hkpConstraintInstance) == 56 && alignof(hkpConstraintInstance) == 4, "hkpConstraintInstance");
    static_assert(sizeof(TailProbe<hkpConstraintInstance, 1>) == 60, "hkpConstraintInstance no tail pad");
    static_assert(sizeof(hkpConstraintChainInstance) == 76 && alignof(hkpConstraintChainInstance) == 4, "hkpConstraintChainInstance");
    static_assert(sizeof(TailProbe<hkpConstraintChainInstance, 1>) == 80, "hkpConstraintChainInstance no tail pad");
    static_assert(sizeof(hkpDeformableFixedConstraintData) == 352 && alignof(hkpDeformableFixedConstraintData) == 4, "hkpDeformableFixedConstraintData");
    static_assert(sizeof(TailProbe<hkpDeformableFixedConstraintData, 1>) == 356, "hkpDeformableFixedConstraintData no tail pad");
    static_assert(sizeof(hkpFixedConstraintData) == 208 && alignof(hkpFixedConstraintData) == 4, "hkpFixedConstraintData");
    static_assert(sizeof(TailProbe<hkpFixedConstraintData, 1>) == 212, "hkpFixedConstraintData no tail pad");
    static_assert(sizeof(hkpGenericConstraintData) == 96 && alignof(hkpGenericConstraintData) == 4, "hkpGenericConstraintData");
    static_assert(sizeof(TailProbe<hkpGenericConstraintData, 1>) == 100, "hkpGenericConstraintData no tail pad");
    static_assert(sizeof(hkpHingeConstraintData) == 208 && alignof(hkpHingeConstraintData) == 4, "hkpHingeConstraintData");
    static_assert(sizeof(TailProbe<hkpHingeConstraintData, 1>) == 212, "hkpHingeConstraintData no tail pad");
    static_assert(sizeof(hkpLimitedHingeConstraintData) == 272 && alignof(hkpLimitedHingeConstraintData) == 4, "hkpLimitedHingeConstraintData");
    static_assert(sizeof(TailProbe<hkpLimitedHingeConstraintData, 1>) == 276, "hkpLimitedHingeConstraintData no tail pad");
    static_assert(sizeof(hkpLinearClearanceConstraintData) == 288 && alignof(hkpLinearClearanceConstraintData) == 4, "hkpLinearClearanceConstraintData");
    static_assert(sizeof(TailProbe<hkpLinearClearanceConstraintData, 1>) == 292, "hkpLinearClearanceConstraintData no tail pad");
    static_assert(sizeof(hkpParametricCurve) == 8 && alignof(hkpParametricCurve) == 4, "hkpParametricCurve");
    static_assert(sizeof(TailProbe<hkpParametricCurve, 1>) == 12, "hkpParametricCurve no tail pad");
    static_assert(sizeof(hkpLinearParametricCurve) == 64 && alignof(hkpLinearParametricCurve) == 4, "hkpLinearParametricCurve");
    static_assert(sizeof(TailProbe<hkpLinearParametricCurve, 1>) == 68, "hkpLinearParametricCurve no tail pad");
    static_assert(sizeof(hkpMalleableConstraintData) == 48 && alignof(hkpMalleableConstraintData) == 4, "hkpMalleableConstraintData");
    static_assert(sizeof(TailProbe<hkpMalleableConstraintData, 1>) == 52, "hkpMalleableConstraintData no tail pad");
    static_assert(sizeof(hkpPointToPathConstraintData) == 176 && alignof(hkpPointToPathConstraintData) == 4, "hkpPointToPathConstraintData");
    static_assert(sizeof(TailProbe<hkpPointToPathConstraintData, 1>) == 180, "hkpPointToPathConstraintData no tail pad");
    static_assert(sizeof(hkpPointToPlaneConstraintData) == 176 && alignof(hkpPointToPlaneConstraintData) == 4, "hkpPointToPlaneConstraintData");
    static_assert(sizeof(TailProbe<hkpPointToPlaneConstraintData, 1>) == 180, "hkpPointToPlaneConstraintData no tail pad");
    static_assert(sizeof(hkpPositionConstraintMotor) == 36 && alignof(hkpPositionConstraintMotor) == 4, "hkpPositionConstraintMotor");
    static_assert(sizeof(TailProbe<hkpPositionConstraintMotor, 1>) == 40, "hkpPositionConstraintMotor no tail pad");
    static_assert(sizeof(hkpPoweredChainData) == 80 && alignof(hkpPoweredChainData) == 4, "hkpPoweredChainData");
    static_assert(sizeof(TailProbe<hkpPoweredChainData, 1>) == 84, "hkpPoweredChainData no tail pad");
    static_assert(sizeof(hkpPoweredChainMapper) == 44 && alignof(hkpPoweredChainMapper) == 4, "hkpPoweredChainMapper");
    static_assert(sizeof(TailProbe<hkpPoweredChainMapper, 1>) == 48, "hkpPoweredChainMapper no tail pad");
    static_assert(sizeof(hkpPrismaticConstraintData) == 256 && alignof(hkpPrismaticConstraintData) == 4, "hkpPrismaticConstraintData");
    static_assert(sizeof(TailProbe<hkpPrismaticConstraintData, 1>) == 260, "hkpPrismaticConstraintData no tail pad");
    static_assert(sizeof(hkpPulleyConstraintData) == 128 && alignof(hkpPulleyConstraintData) == 4, "hkpPulleyConstraintData");
    static_assert(sizeof(TailProbe<hkpPulleyConstraintData, 1>) == 132, "hkpPulleyConstraintData no tail pad");
    static_assert(sizeof(hkpRackAndPinionConstraintData) == 176 && alignof(hkpRackAndPinionConstraintData) == 4, "hkpRackAndPinionConstraintData");
    static_assert(sizeof(TailProbe<hkpRackAndPinionConstraintData, 1>) == 180, "hkpRackAndPinionConstraintData no tail pad");
    static_assert(sizeof(hkpRagdollConstraintData) == 384 && alignof(hkpRagdollConstraintData) == 4, "hkpRagdollConstraintData");
    static_assert(sizeof(TailProbe<hkpRagdollConstraintData, 1>) == 388, "hkpRagdollConstraintData no tail pad");
    static_assert(sizeof(hkpRotationalConstraintData) == 144 && alignof(hkpRotationalConstraintData) == 4, "hkpRotationalConstraintData");
    static_assert(sizeof(TailProbe<hkpRotationalConstraintData, 1>) == 148, "hkpRotationalConstraintData no tail pad");
    static_assert(sizeof(hkpSpringDamperConstraintMotor) == 28 && alignof(hkpSpringDamperConstraintMotor) == 4, "hkpSpringDamperConstraintMotor");
    static_assert(sizeof(TailProbe<hkpSpringDamperConstraintMotor, 1>) == 32, "hkpSpringDamperConstraintMotor no tail pad");
    static_assert(sizeof(hkpStiffSpringChainData) == 64 && alignof(hkpStiffSpringChainData) == 4, "hkpStiffSpringChainData");
    static_assert(sizeof(TailProbe<hkpStiffSpringChainData, 1>) == 68, "hkpStiffSpringChainData no tail pad");
    static_assert(sizeof(hkpStiffSpringConstraintData) == 96 && alignof(hkpStiffSpringConstraintData) == 4, "hkpStiffSpringConstraintData");
    static_assert(sizeof(TailProbe<hkpStiffSpringConstraintData, 1>) == 100, "hkpStiffSpringConstraintData no tail pad");
    static_assert(sizeof(hkpVelocityConstraintMotor) == 32 && alignof(hkpVelocityConstraintMotor) == 4, "hkpVelocityConstraintMotor");
    static_assert(sizeof(TailProbe<hkpVelocityConstraintMotor, 3>) == 32 && sizeof(TailProbe<hkpVelocityConstraintMotor, 4>) == 36, "hkpVelocityConstraintMotor dsize=29");
    static_assert(sizeof(hkpWheelConstraintData) == 384 && alignof(hkpWheelConstraintData) == 4, "hkpWheelConstraintData");
    static_assert(sizeof(TailProbe<hkpWheelConstraintData, 1>) == 388, "hkpWheelConstraintData no tail pad");
    static_assert(sizeof(hkpWheelFrictionConstraintData) == 208 && alignof(hkpWheelFrictionConstraintData) == 4, "hkpWheelFrictionConstraintData");
    static_assert(sizeof(TailProbe<hkpWheelFrictionConstraintData, 1>) == 212, "hkpWheelFrictionConstraintData no tail pad");
    static_assert(offsetof(hkpWrappedConstraintData, m_constraintData) == 0x0c, "hkpWrappedConstraintData offset");
    static_assert(offsetof(hkpConstraintMotor, m_type) == 0x08, "hkpConstraintMotor offset");
    static_assert(offsetof(hkpLimitedForceConstraintMotor, m_minForce) == 0x0c && offsetof(hkpLimitedForceConstraintMotor, m_maxForce) == 0x10, "hkpLimitedForceConstraintMotor offsets");
    static_assert(offsetof(hkpVelocityConstraintMotor, m_tau) == 0x14 && offsetof(hkpVelocityConstraintMotor, m_velocityTarget) == 0x18 && offsetof(hkpVelocityConstraintMotor, m_useVelocityTargetFromConstraintTargets) == 0x1c, "hkpVelocityConstraintMotor offsets");
    static_assert(offsetof(hkpConstraintChainInstance, m_chainedEntities) == 0x38 && offsetof(hkpConstraintChainInstance, m_action) == 0x44 && offsetof(hkpConstraintChainInstance, m_chainConnectedness) == 0x48, "hkpConstraintChainInstance offsets");
}
} // namespace

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-12c: Havok Dynamics / Constraints / Vehicles / VDB) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_209C2C8, _ZTV18hkpConstraintMotor, 8); // [ZTV_PRIMARY] 0x209c2c8
G4_BIND_VTABLE(off_209C2E8, _ZTV30hkpLimitedForceConstraintMotor, 8); // [ZTV_PRIMARY] 0x209c2e8
G4_BIND_VTABLE(off_209C7A8, _ZTV22hkpFixedConstraintData, 8); // [ZTV_PRIMARY] 0x209c7a8
G4_BIND_VTABLE(off_209C828, _ZTV26hkpVelocityConstraintMotor, 8); // [ZTV_PRIMARY] 0x209c828
G4_BIND_VTABLE(off_209CAC8, _ZTV28hkpStiffSpringConstraintData, 8); // [ZTV_PRIMARY] 0x209cac8
G4_BIND_VTABLE(off_209CCE8, _ZTV22hkpHingeConstraintData, 8); // [ZTV_PRIMARY] 0x209cce8
G4_BIND_VTABLE(off_209CD68, _ZTV24hkpLinearParametricCurve, 8); // [ZTV_PRIMARY] 0x209cd68
G4_BIND_VTABLE(off_209D1E8, _ZTV26hkpPositionConstraintMotor, 8); // [ZTV_PRIMARY] 0x209d1e8
G4_BIND_VTABLE(off_209D228, _ZTV23hkpPulleyConstraintData, 8); // [ZTV_PRIMARY] 0x209d228
G4_BIND_VTABLE(off_209D428, _ZTV32hkpDeformableFixedConstraintData, 8); // [ZTV_PRIMARY] 0x209d428
G4_BIND_VTABLE(off_209D528, _ZTV27hkpRotationalConstraintData, 8); // [ZTV_PRIMARY] 0x209d528
G4_BIND_VTABLE(off_209D688, _ZTV32hkpLinearClearanceConstraintData, 8); // [ZTV_PRIMARY] 0x209d688
G4_BIND_VTABLE(off_209D708, _ZTV30hkpSpringDamperConstraintMotor, 8); // [ZTV_PRIMARY] 0x209d708
G4_BIND_VTABLE(off_209D748, _ZTV22hkpWheelConstraintData, 8); // [ZTV_PRIMARY] 0x209d748
G4_BIND_VTABLE(off_209D7C8, _ZTV29hkpLimitedHingeConstraintData, 8); // [ZTV_PRIMARY] 0x209d7c8
G4_BIND_VTABLE(off_209D848, _ZTV28hkpPointToPathConstraintData, 8); // [ZTV_PRIMARY] 0x209d848
G4_BIND_VTABLE(off_209D8C8, _ZTV30hkpWheelFrictionConstraintData, 8); // [ZTV_PRIMARY] 0x209d8c8
G4_BIND_VTABLE(off_209D948, _ZTV25hkpCogWheelConstraintData, 8); // [ZTV_PRIMARY] 0x209d948
G4_BIND_VTABLE(off_209D9C8, _ZTV26hkpCallbackConstraintMotor, 8); // [ZTV_PRIMARY] 0x209d9c8
G4_BIND_VTABLE(off_209DA08, _ZTV30hkpRackAndPinionConstraintData, 8); // [ZTV_PRIMARY] 0x209da08
G4_BIND_VTABLE(off_209DA88, _ZTV29hkpPointToPlaneConstraintData, 8); // [ZTV_PRIMARY] 0x209da88
G4_BIND_VTABLE(off_209DB08, _ZTV30hkpBallAndSocketConstraintData, 8); // [ZTV_PRIMARY] 0x209db08
G4_BIND_VTABLE(off_209DB88, _ZTV24hkpRagdollConstraintData, 8); // [ZTV_PRIMARY] 0x209db88
G4_BIND_VTABLE(off_209DC08, _ZTV26hkpPrismaticConstraintData, 8); // [ZTV_PRIMARY] 0x209dc08
G4_BIND_VTABLE(off_209FDA8, _ZTV21hkpConstraintInstance, 8); // [ZTV_PRIMARY] 0x209fda8
G4_BIND_VTABLE(off_20A0068, _ZTV26hkpBreakableConstraintData, 8); // [ZTV_PRIMARY] 0x20a0068
G4_BIND_VTABLE(off_20A0388, _ZTV22hkpBallSocketChainData, 8); // [ZTV_PRIMARY] 0x20a0388
G4_BIND_VTABLE(off_20A0528, _ZTV26hkpMalleableConstraintData, 8); // [ZTV_PRIMARY] 0x20a0528
G4_BIND_VTABLE(off_20A05C8, _ZTV23hkpStiffSpringChainData, 8); // [ZTV_PRIMARY] 0x20a05c8
G4_BIND_VTABLE(off_20A0A28, _ZTV24hkpGenericConstraintData, 8); // [ZTV_PRIMARY] 0x20a0a28
G4_BIND_VTABLE(off_20A0B48, _ZTV26hkpConstraintChainInstance, 8); // [ZTV_PRIMARY] 0x20a0b48
G4_BIND_VTABLE(off_20A3CA8, _ZTV21hkpPoweredChainMapper, 8); // [ZTV_PRIMARY] 0x20a3ca8
G4_BIND_VTABLE(off_20B1F88, _ZTV24hkpWrappedConstraintData, 8); // [ZTV_PRIMARY] 0x20b1f88
G4_BIND_VTABLE(off_20B21C8, _ZTV19hkpPoweredChainData, 8); // [ZTV_PRIMARY] 0x20b21c8
// Bound 34 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
