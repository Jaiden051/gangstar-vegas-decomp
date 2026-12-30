#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
int32_t g4_rec_16a71a0(uint32_t, uint32_t) __asm__("g4r_16a71a0");
void g4_rec_16b3c30(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16b3c30");
void g4_rec_16b3c90(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16b3c90");
void g4_rec_16b3d40(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16b3d40");
void g4_rec_16b3db0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16b3db0");
void g4_rec_16b3e10(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16b3e10");
void g4_rec_16c3490(uint32_t) __asm__("g4r_16c3490");
int32_t g4_rec_16e9840(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16e9840");
void g4_rec_16e99f0(uint32_t, uint32_t, uint32_t) __asm__("g4r_16e99f0");
int32_t g4_rec_16e9a20(uint32_t, uint32_t, uint32_t) __asm__("g4r_16e9a20");
int32_t g4_rec_16e9a50(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16e9a50");
int32_t g4_rec_16e9ab0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16e9ab0");
int32_t g4_rec_16e9c80(uint32_t, uint32_t, uint32_t) __asm__("g4r_16e9c80");
void g4_rec_16f3e40(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16f3e40");
void g4_rec_16f3ee0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16f3ee0");
void g4_rec_16f3f90(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16f3f90");
void g4_rec_16f4030(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16f4030");
void g4_rec_16f40f0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16f40f0");
int32_t g4_rec_16f4190(uint32_t, uint32_t) __asm__("g4r_16f4190");
void g4_rec_16f41e0(uint32_t) __asm__("g4r_16f41e0");
void g4_rec_1707fe0(uint32_t) __asm__("g4r_1707fe0");
void g4_rec_172bb00(void) __asm__("g4r_172bb00");
int32_t g4_rec_172bba0(uint32_t, uint32_t) __asm__("g4r_172bba0");
int32_t g4_rec_172bc70(uint32_t, uint32_t) __asm__("g4r_172bc70");
void g4_rec_172bd50(uint32_t) __asm__("g4r_172bd50");
int32_t g4_rec_172bf20(uint32_t) __asm__("g4r_172bf20");
int32_t g4_rec_172c000(uint32_t) __asm__("g4r_172c000");
int32_t g4_rec_172c720(uint32_t) __asm__("g4r_172c720");
int32_t g4_rec_172dd90(uint32_t) __asm__("g4r_172dd90");
int32_t g4_rec_172dfa0(uint32_t) __asm__("g4r_172dfa0");
int32_t g4_rec_17331c0(void) __asm__("g4r_17331c0");
int32_t g4_rec_17331f0(void) __asm__("g4r_17331f0");
int32_t g4_rec_1748a70(uint32_t, uint32_t) __asm__("g4r_1748a70");
void g4_rec_1748ac0(uint32_t, uint32_t, uint32_t) __asm__("g4r_1748ac0");
int32_t g4_rec_1748b10(uint32_t, uint32_t) __asm__("g4r_1748b10");
int32_t g4_rec_1748c80(uint32_t, uint32_t) __asm__("g4r_1748c80");
int32_t g4_rec_1748d80(uint32_t) __asm__("g4r_1748d80");
int32_t g4_rec_1748ff0(uint32_t) __asm__("g4r_1748ff0");
int32_t g4_rec_174a540(uint32_t) __asm__("g4r_174a540");
int32_t g4_rec_174a760(uint32_t, uint32_t) __asm__("g4r_174a760");
void g4_rec_174a7d0(uint32_t, uint32_t) __asm__("g4r_174a7d0");
void g4_rec_174a9b0(uint32_t, uint32_t) __asm__("g4r_174a9b0");
int32_t g4_rec_174acd0(uint32_t, uint32_t) __asm__("g4r_174acd0");
int32_t g4_rec_174ad50(uint32_t, uint32_t) __asm__("g4r_174ad50");
int32_t g4_rec_175f020(uint32_t, uint32_t) __asm__("g4r_175f020");
int32_t g4_rec_175f0b0(uint32_t, uint32_t) __asm__("g4r_175f0b0");
int32_t g4_rec_175f210(uint32_t, uint32_t) __asm__("g4r_175f210");
int32_t g4_rec_175f2b0(uint32_t, uint32_t) __asm__("g4r_175f2b0");
void g4_rec_1761330(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1761330");
void g4_rec_17613b0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_17613b0");
void g4_rec_1761440(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1761440");
void g4_rec_17614b0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_17614b0");
void g4_rec_1761520(uint32_t) __asm__("g4r_1761520");
void g4_rec_1761800(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1761800");
int32_t g4_rec_1762200(uint32_t, uint32_t, uint32_t) __asm__("g4r_1762200");
int32_t g4_rec_17622a0(uint32_t, uint32_t, uint32_t) __asm__("g4r_17622a0");
void g4_rec_1762350(uint32_t, uint32_t, uint32_t) __asm__("g4r_1762350");
int32_t g4_rec_17623a0(uint32_t) __asm__("g4r_17623a0");
int32_t g4_rec_1762580(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1762580");
int32_t g4_rec_1762980(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1762980");
int32_t g4_rec_1762b00(uint32_t, uint32_t) __asm__("g4r_1762b00");
int32_t g4_rec_1762d90(uint32_t) __asm__("g4r_1762d90");
int32_t g4_rec_1762e20(uint32_t, uint32_t) __asm__("g4r_1762e20");
int32_t g4_rec_1763080(uint32_t) __asm__("g4r_1763080");
void g4_rec_1763660(uint32_t) __asm__("g4r_1763660");
int32_t g4_rec_1765550(uint32_t, uint32_t) __asm__("g4r_1765550");
int32_t g4_rec_17656c0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_17656c0");
int32_t g4_rec_17657e0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_17657e0");
void g4_rec_1765a00(uint32_t) __asm__("g4r_1765a00");
int32_t g4_rec_1772060(uint32_t, uint32_t, uint32_t) __asm__("g4r_1772060");
int32_t g4_rec_1772120(uint32_t, uint32_t, uint32_t) __asm__("g4r_1772120");
void g4_rec_17721e0(uint32_t, uint32_t, uint32_t) __asm__("g4r_17721e0");
int32_t g4_rec_1772230(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1772230");
int32_t g4_rec_1772640(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1772640");
int32_t g4_rec_1772790(uint32_t, uint32_t) __asm__("g4r_1772790");
int32_t g4_rec_1772980(uint32_t, uint32_t) __asm__("g4r_1772980");
int32_t g4_rec_1772ba0(uint32_t) __asm__("g4r_1772ba0");
int32_t g4_rec_1773900(uint32_t) __asm__("g4r_1773900");
int32_t g4_rec_1775ec0(uint32_t, uint32_t) __asm__("g4r_1775ec0");
int32_t g4_rec_1775f50(uint32_t, uint32_t) __asm__("g4r_1775f50");
void g4_rec_17761b0(uint32_t, uint32_t, uint32_t) __asm__("g4r_17761b0");
int32_t g4_rec_1776220(uint32_t, uint32_t) __asm__("g4r_1776220");
void g4_rec_1776280(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1776280");
int32_t g4_rec_1776390(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1776390");
int32_t g4_rec_1776410(uint32_t, uint32_t) __asm__("g4r_1776410");
int32_t g4_rec_17764a0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_17764a0");
int32_t g4_rec_17764f0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_17764f0");
int32_t g4_rec_1776550(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1776550");
int32_t g4_rec_1776830(uint32_t, uint32_t, uint32_t) __asm__("g4r_1776830");
int32_t g4_rec_17768d0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_17768d0");
int32_t g4_rec_1776f90(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1776f90");
int32_t g4_rec_1777470(uint32_t, uint32_t, uint32_t) __asm__("g4r_1777470");
int32_t g4_rec_17778e0(uint32_t, uint32_t, uint32_t) __asm__("g4r_17778e0");
void g4_rec_1777ac0(uint32_t) __asm__("g4r_1777ac0");
int32_t g4_rec_1777ca0(uint32_t, uint32_t, uint32_t) __asm__("g4r_1777ca0");
int32_t g4_rec_1777d40(uint32_t, uint32_t, uint32_t) __asm__("g4r_1777d40");
int32_t g4_rec_1777f30(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1777f30");
int32_t g4_rec_1778030(uint32_t, uint32_t, uint32_t) __asm__("g4r_1778030");
int32_t g4_rec_17780d0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_17780d0");
int32_t g4_rec_1778200(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1778200");
int32_t g4_rec_17784c0(uint32_t, uint32_t, uint32_t) __asm__("g4r_17784c0");
int32_t g4_rec_177cb30(uint32_t, uint32_t) __asm__("g4r_177cb30");
int32_t g4_rec_177cb80(uint32_t, uint32_t) __asm__("g4r_177cb80");
int32_t g4_rec_177cbd0(uint32_t, uint32_t) __asm__("g4r_177cbd0");
int32_t g4_rec_177ccd0(uint32_t, uint32_t) __asm__("g4r_177ccd0");
void g4_rec_177ce30(uint32_t) __asm__("g4r_177ce30");
int32_t g4_rec_1787550(uint32_t, uint32_t) __asm__("g4r_1787550");
int32_t g4_rec_1787610(uint32_t, uint32_t) __asm__("g4r_1787610");
int32_t g4_rec_17ce910(uint32_t, uint32_t, uint32_t) __asm__("g4r_17ce910");
int32_t g4_rec_17ce940(uint32_t, uint32_t, uint32_t) __asm__("g4r_17ce940");
int32_t g4_rec_17ce9b0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_17ce9b0");
int32_t g4_rec_17cec10(uint32_t, uint32_t) __asm__("g4r_17cec10");
int32_t g4_rec_17cec50(uint32_t) __asm__("g4r_17cec50");
int32_t g4_rec_17cec90(uint32_t, uint32_t, uint32_t) __asm__("g4r_17cec90");
int32_t g4_rec_17ced20(uint32_t, uint32_t, uint32_t) __asm__("g4r_17ced20");
int32_t g4_rec_17cf4c0(uint32_t, uint32_t) __asm__("g4r_17cf4c0");
int32_t g4_rec_17cf780(uint32_t, uint32_t, uint32_t) __asm__("g4r_17cf780");
int32_t g4_rec_17cfa90(uint32_t, uint32_t, uint32_t) __asm__("g4r_17cfa90");
int32_t g4_rec_17d04a0(uint32_t) __asm__("g4r_17d04a0");
int32_t g4_rec_17d35f0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_17d35f0");
int32_t g4_rec_17d4750(uint32_t, uint32_t, uint32_t) __asm__("g4r_17d4750");
int32_t g4_rec_17d47f0(uint32_t, uint32_t, uint32_t) __asm__("g4r_17d47f0");
int32_t g4_rec_17d6020(uint32_t, uint32_t, uint32_t) __asm__("g4r_17d6020");
int32_t g4_rec_17d60b0(uint32_t, uint32_t, uint32_t) __asm__("g4r_17d60b0");
int32_t g4_rec_17d61e0(uint32_t, uint32_t, uint32_t) __asm__("g4r_17d61e0");
int32_t g4_rec_17d76b0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_17d76b0");
int32_t g4_rec_17d7710(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_17d7710");
void g4_rec_17d7980(uint32_t, uint32_t, uint32_t) __asm__("g4r_17d7980");
int32_t g4_rec_17ddb10(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_17ddb10");
int32_t g4_rec_17dddf0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_17dddf0");
int32_t g4_rec_17dde90(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_17dde90");
void g4_rec_17de6b0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_17de6b0");
void g4_rec_17deee0(uint32_t, uint32_t, uint32_t) __asm__("g4r_17deee0");
int32_t g4_rec_17ffbd0(uint32_t, uint32_t, uint32_t) __asm__("g4r_17ffbd0");
int32_t g4_rec_17ffc00(uint32_t, uint32_t, uint32_t) __asm__("g4r_17ffc00");
int32_t g4_rec_17ffc60(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_17ffc60");
int32_t g4_rec_17ffec0(uint32_t, uint32_t) __asm__("g4r_17ffec0");
int32_t g4_rec_17fff00(uint32_t) __asm__("g4r_17fff00");
int32_t g4_rec_17fff40(uint32_t, uint32_t, uint32_t) __asm__("g4r_17fff40");
int32_t g4_rec_17fffd0(uint32_t, uint32_t, uint32_t) __asm__("g4r_17fffd0");
int32_t g4_rec_1800600(uint32_t, uint32_t) __asm__("g4r_1800600");
int32_t g4_rec_1800870(uint32_t, uint32_t, uint32_t) __asm__("g4r_1800870");
int32_t g4_rec_1800ab0(uint32_t, uint32_t, uint32_t) __asm__("g4r_1800ab0");
int32_t g4_rec_1800f90(uint32_t) __asm__("g4r_1800f90");
int32_t g4_rec_1803610(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1803610");
int32_t g4_rec_1804190(uint32_t, uint32_t, uint32_t) __asm__("g4r_1804190");
int32_t g4_rec_1804230(uint32_t, uint32_t, uint32_t) __asm__("g4r_1804230");
int32_t g4_rec_1805b90(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1805b90");
int32_t g4_rec_1805bf0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1805bf0");
int32_t g4_rec_1806520(uint32_t, uint32_t, uint32_t) __asm__("g4r_1806520");
int32_t g4_rec_18070a0(uint32_t, uint32_t, uint32_t) __asm__("g4r_18070a0");
int32_t g4_rec_1807130(uint32_t, uint32_t, uint32_t) __asm__("g4r_1807130");
int32_t g4_rec_1807260(uint32_t, uint32_t, uint32_t) __asm__("g4r_1807260");
int32_t g4_rec_180a350(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_180a350");
int32_t g4_rec_180a630(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_180a630");
int32_t g4_rec_180a6d0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_180a6d0");
void g4_rec_180b200(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_180b200");
void g4_rec_180ba30(uint32_t, uint32_t, uint32_t) __asm__("g4r_180ba30");
void g4_rec_1822560(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1822560");
void g4_rec_1822680(uint32_t) __asm__("g4r_1822680");
int32_t g4_rec_1822b60(uint32_t, uint32_t) __asm__("g4r_1822b60");
int32_t g4_rec_182c8d0(uint32_t, uint32_t) __asm__("g4r_182c8d0");
void g4_rec_1830600(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1830600");
void g4_rec_1830660(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1830660");
void g4_rec_1830760(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1830760");
void g4_rec_18307d0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_18307d0");
void g4_rec_1833f80(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1833f80");
void g4_rec_1834000(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1834000");
void g4_rec_1834090(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1834090");
void g4_rec_1834100(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1834100");
void g4_rec_1834190(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1834190");
int32_t g4_rec_18342e0(uint32_t, uint32_t) __asm__("g4r_18342e0");
void g4_rec_1834340(uint32_t) __asm__("g4r_1834340");
void g4_rec_184a480(uint32_t) __asm__("g4r_184a480");
void g4_kfn_16934e0(uint32_t, uint32_t, uint32_t) __asm__("_ZN22hkpNullCollisionFilter18isCollisionEnabledEPNS_4SelfEPKN13hkpCollidable4SelfES5_");
void g4_kfn_1693500(uint32_t) __asm__("_ZN22hkpNullCollisionFilter18isCollisionEnabledEPh");
void g4_kfn_1693520(uint32_t) __asm__("_ZN22hkpNullCollisionFilter28isCollisionEnabled_ea1693520EPh");
void g4_kfn_1693540(uint32_t) __asm__("_ZN22hkpNullCollisionFilter28isCollisionEnabled_ea1693540EPh");
void g4_kfn_1693560(uint32_t) __asm__("_ZN22hkpNullCollisionFilter28isCollisionEnabled_ea1693560EPh");
int32_t g4_kfn_169ae90(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("_ZN18hkpCollisionFilter28numShapeKeyHitsLimitBreachedEiiiiiiii");
int32_t g4_kfn_16b39b0(void) __asm__("_ZN14hkpGroupFilter11dummyUnusedEv");
int32_t g4_kfn_16e97f0(void) __asm__("_ZN13hkpContactMgr7cleanupEv");
int32_t g4_kfn_16e9a90(uint32_t) __asm__("_ZN32hkpMapPointsToSubShapeContactMgr7cleanupEPNS_4SelfE");
int32_t g4_kfn_16ecb90(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("_ZN26hkpDefaultConvexListFilter26getConvexListCollisionTypeEiiiPj");
int32_t g4_kfn_172dd80(void) __asm__("_ZN10hkpPhantom27updateShapeCollectionFilterEv");
int32_t g4_kfn_17331d0(void) __asm__("_ZN17hkpNullContactMgr22removeContactPointImplEv");
int32_t g4_kfn_17331e0(void) __asm__("_ZN17hkpNullContactMgr18processContactImplEv");
int32_t g4_kfn_1733200(void) __asm__("_ZN17hkpNullContactMgr13removeToiImplEv");
void g4_kfn_1733210(uint32_t, uint32_t) __asm__("_ZN17hkpNullContactMgr24reserveContactPointsImplEPNS_4SelfEi");
int32_t g4_kfn_1733220(void) __asm__("_ZN17hkpNullContactMgr7cleanupEv");
int32_t g4_kfn_1733250(uint32_t) __asm__("_ZN24hkpNullContactMgrFactory16createContactMgrEi");
int32_t g4_kfn_1748a50(void) __asm__("_ZN14hkpAabbPhantom14getMotionStateEv");
int32_t g4_kfn_1748a60(void) __asm__("_ZN14hkpAabbPhantom7getTypeEv");
int32_t g4_kfn_17621f0(void) __asm__("_ZN22hkpCachingShapePhantom7getTypeEv");
int32_t g4_kfn_1765670(uint32_t, uint32_t, uint32_t) __asm__("_ZN30hkpSimpleContactConstraintData14getRuntimeInfoEiiPj");
int32_t g4_kfn_1765690(void) __asm__("_ZN30hkpSimpleContactConstraintData16getSolverResultsEv");
void g4_kfn_17656a0(uint32_t) __asm__("_ZN30hkpSimpleContactConstraintData7isValidEPNS_4SelfE");
int32_t g4_kfn_17656b0(void) __asm__("_ZN30hkpSimpleContactConstraintData7getTypeEv");
int32_t g4_kfn_1772050(void) __asm__("_ZN21hkpSimpleShapePhantom7getTypeEv");
int32_t g4_kfn_1772700(uint32_t) __asm__("_ZN21hkpSimpleShapePhantom24deallocateInternalArraysEPNS_4SelfE");
int32_t g4_kfn_17760a0(void) __asm__("_ZN21hkpDynamicsContactMgr25getContactPointPropertiesEv");
int32_t g4_kfn_17760b0(void) __asm__("_ZN21hkpDynamicsContactMgr15getContactPointEv");
int32_t g4_kfn_17760c0(void) __asm__("_ZN21hkpDynamicsContactMgr21getAllContactPointIdsEv");
int32_t g4_kfn_17760d0(void) __asm__("_ZN21hkpDynamicsContactMgr33toiCollisionResponseBeginCallbackEv");
int32_t g4_kfn_17760e0(void) __asm__("_ZN21hkpDynamicsContactMgr31toiCollisionResponseEndCallbackEv");
int32_t g4_kfn_17760f0(void) __asm__("_ZN21hkpDynamicsContactMgr21getConstraintInstanceEv");
void g4_kfn_1776100(uint32_t) __asm__("_ZN21hkpDynamicsContactMgr27fireCallbacksForEarliestToiEPh");
int32_t g4_kfn_1776110(void) __asm__("_ZN21hkpDynamicsContactMgr10confirmToiEv");
int32_t g4_kfn_1776140(uint32_t) __asm__("_ZN29hkpSimpleConstraintContactMgr7cleanupEPNS_4SelfE");
int32_t g4_kfn_1776160(void) __asm__("_ZN29hkpSimpleConstraintContactMgr7getTypeEv");
int32_t g4_kfn_1776170(void) __asm__("_ZN29hkpSimpleConstraintContactMgr12getClassTypeEv");
int32_t g4_kfn_1776190(uint32_t) __asm__("_ZN29hkpSimpleConstraintContactMgr21getConstraintInstanceEPNS_4SelfE");
int32_t g4_kfn_17761a0(uint32_t) __asm__("_ZN29hkpSimpleConstraintContactMgr31getConstraintInstance_ea17761a0EPNS_4SelfE");
int32_t g4_kfn_1776200(uint32_t, uint32_t) __asm__("_ZN29hkpSimpleConstraintContactMgr15getContactPointEPNS_4SelfEi");
void g4_kfn_1777c20(uint32_t, uint32_t) __asm__("_ZN19hkpReportContactMgr24reserveContactPointsImplEPNS_4SelfEi");
int32_t g4_kfn_1777c30(uint32_t) __asm__("_ZN19hkpReportContactMgr7cleanupEPNS_4SelfE");
int32_t g4_kfn_1777c50(void) __asm__("_ZN19hkpReportContactMgr7getTypeEv");
int32_t g4_kfn_1787540(uint32_t) __asm__("_ZN15hkpShapePhantom14getMotionStateEPNS_4SelfE");
int32_t g4_kfn_17875b0(uint32_t) __asm__("_ZN15hkpShapePhantom24deallocateInternalArraysEPNS_4SelfE");
int32_t g4_kfn_17ce8e0(uint32_t) __asm__("_ZN17hkpTreeBroadPhase16getAabbCacheSizeEPNS_4SelfE");
int32_t g4_kfn_17ce970(void) __asm__("_ZN17hkpTreeBroadPhase7getTypeEv");
int32_t g4_kfn_17ffba0(uint32_t) __asm__("_ZN19hkpTreeBroadPhase3216getAabbCacheSizeEPNS_4SelfE");
int32_t g4_kfn_17ffc30(void) __asm__("_ZN19hkpTreeBroadPhase327getTypeEv");
void g4_kfn_18225e0(uint32_t) __asm__("_ZN31hkpDisableEntityCollisionFilter18isCollisionEnabledEPh");
void g4_kfn_1822600(uint32_t) __asm__("_ZN31hkpDisableEntityCollisionFilter28isCollisionEnabled_ea1822600EPh");
void g4_kfn_1822620(uint32_t) __asm__("_ZN31hkpDisableEntityCollisionFilter28isCollisionEnabled_ea1822620EPh");
void g4_kfn_1822640(uint32_t) __asm__("_ZN31hkpDisableEntityCollisionFilter28isCollisionEnabled_ea1822640EPh");
int32_t g4_kfn_1822660(void) __asm__("_ZN31hkpDisableEntityCollisionFilter21entityDeletedCallbackEv");
void g4_kfn_182c140(uint32_t) __asm__("_ZN25hkpSerializedAgentNnEntry7DestroyEPNS_4SelfE");
void g4_kfn_182c320(uint32_t) __asm__("_ZN28hkpPhysicsSystemWithContacts11hasContactsEPNS_4SelfE");
int32_t g4_kfn_182c330(void) __asm__("_ZN28hkpPhysicsSystemWithContacts5cloneEv");
int32_t g4_kfn_182c8b0(void) __asm__("_ZN18hkpPhantomListener20phantomAddedCallbackEv");
int32_t g4_kfn_182c8c0(void) __asm__("_ZN18hkpPhantomListener22phantomRemovedCallbackEv");
int32_t g4_kfn_182c910(void) __asm__("_ZN18hkpPhantomListener22phantomDeletedCallbackEv");
void g4_kfn_18306e0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("_ZN23hkpGroupCollisionFilter18isCollisionEnabledEPNS_4SelfEjiiiiiii");
int32_t g4_kfn_1833f60(void) __asm__("_ZN26hkpConstrainedSystemFilter12getClassTypeEv");
int32_t g4_kfn_1834170(void) __asm__("_ZN26hkpConstrainedSystemFilter25constraintRemovedCallbackEv");
int32_t g4_kfn_1aed1e0(void) __asm__("_ZN25hkpNullBroadPhaseListener16addCollisionPairEv");
int32_t g4_kfn_1aed200(void) __asm__("_ZN25hkpNullBroadPhaseListener19removeCollisionPairEv");
int32_t g4_kfn_6b0db0(void) __asm__("_Z10sub_6B0DB0v");
}

namespace {
__attribute__((unused)) inline uint32_t g4_u32(const void *p) { return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p)); } // G4_PTR32
__attribute__((unused)) inline uint32_t g4_u32(uint32_t v) { return v; }
__attribute__((unused)) inline uint32_t g4_u32(int32_t v) { return static_cast<uint32_t>(v); }
__attribute__((unused)) inline uint32_t g4_f2u(float f) { uint32_t u = 0; std::memcpy(&u, &f, sizeof(u)); return u; }

__attribute__((unused)) void hkRouterFree(void *ptr, int32_t size) {
    if (ptr == nullptr) return;
    const uintptr_t addr = reinterpret_cast<uintptr_t>(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    uint32_t *const heap = *reinterpret_cast<uint32_t **>(*reinterpret_cast<uint32_t *>(addr) + 44);
    G4_VCALL<void>(heap, 12, ptr, size);
}

__attribute__((unused)) void hkHeapArrayDestroy(G4HkArrayRaw *arr, int32_t elemSize) {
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

__attribute__((unused)) void hkRefReleaseNoNull(void *rawObj) {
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

__attribute__((unused)) void hkRefPtrRelease(void **slot) {
    void *const obj = *slot;
    *slot = nullptr;
    hkRefReleaseNoNull(obj);
}
} // namespace

// --- hkpPhantomOverlapListener (_ZTV25hkpPhantomOverlapListener @ 0x209e830) ---
void hkpPhantomOverlapListener::operator delete(void *p, size_t nbytes) { hkRouterFree(p, static_cast<int32_t>(nbytes)); }
hkpPhantomOverlapListener::~hkpPhantomOverlapListener() = default;

// --- hkpPhantom (_ZTV10hkpPhantom @ 0x209eaa0) ---
hkpPhantom::~hkpPhantom() { // MUST_SPLIT derived-only cleanup
    g4_rec_172dfa0(g4_u32(this));
    hkHeapArrayDestroy(&m_phantomListeners, 4);
    hkHeapArrayDestroy(&m_overlapListeners, 4);
}
int32_t hkpPhantom::vslot_15_updateShapeCollectionFilter() { return g4_kfn_172dd80(); } // [15] 0x172dd80
int32_t hkpPhantom::vslot_16_deallocateInternalArrays() { return g4_rec_172dd90(g4_u32(this)); } // [16] 0x172dd90

// --- hkpAabbPhantom (_ZTV14hkpAabbPhantom @ 0x209f4c0) ---
hkpAabbPhantom::~hkpAabbPhantom() { // MUST_SPLIT derived-only cleanup
    hkHeapArrayDestroy(&m_overlappingCollidables, 4);
}
int32_t hkpAabbPhantom::vslot_07_getMotionState() { return g4_kfn_1748a50(); } // [7] 0x1748a50
int32_t hkpAabbPhantom::vslot_08_getType() const { return g4_kfn_1748a60(); } // [8] 0x1748a60
int32_t hkpAabbPhantom::vslot_09_calcAabb(void *a0) { return g4_rec_1748a70(g4_u32(this), g4_u32(a0)); } // [9] 0x1748a70
int32_t hkpAabbPhantom::vslot_10_addOverlappingCollidable(void *a0) { return g4_rec_1748c80(g4_u32(this), g4_u32(a0)); } // [10] 0x1748c80
G4HkBoolSret hkpAabbPhantom::vslot_11_isOverlappingCollidableAdded(const void *a0) { G4HkBoolSret ret; g4_rec_1748ac0(g4_u32(&ret), g4_u32(this), g4_u32(a0)); return ret; } // [11] 0x1748ac0
int32_t hkpAabbPhantom::vslot_12_removeOverlappingCollidable(void *a0) { return g4_rec_1748b10(g4_u32(this), g4_u32(a0)); } // [12] 0x1748b10
int32_t hkpAabbPhantom::vslot_13_ensureDeterministicOrder() { return g4_rec_174a540(g4_u32(this)); } // [13] 0x174a540
int32_t hkpAabbPhantom::vslot_14_clone() const { return g4_rec_1748ff0(g4_u32(this)); } // [14] 0x1748ff0
int32_t hkpAabbPhantom::vslot_16_deallocateInternalArrays() { return g4_rec_1748d80(g4_u32(this)); } // [16] 0x1748d80

// --- hkpBroadPhase (_ZTV13hkpBroadPhase @ 0x209be80) ---
hkpBroadPhase::~hkpBroadPhase() { g4_rec_1707fe0(g4_u32(this)); }
int32_t hkpBroadPhase::vslot_06_getCapabilityDelegate(int32_t a0) const { return g4_rec_16a71a0(g4_u32(this), g4_u32(a0)); } // [6] 0x16a71a0
int32_t hkpBroadPhase::vslot_16_checkDeterminism() { return 0; } // [16] 0x1707fd0

// --- hkpBroadPhaseBorder (_ZTV19hkpBroadPhaseBorder @ 0x209e880) ---
hkpBroadPhaseBorder::~hkpBroadPhaseBorder() { g4_rec_172bd50(g4_u32(this)); }
int32_t hkpBroadPhaseBorder::vslot_05_maxPositionExceededCallback(void *a0) { return g4_rec_172bba0(g4_u32(this), g4_u32(a0)); } // [5] 0x172bba0
int32_t hkpBroadPhaseBorder::vslot_06_deactivate() { return g4_rec_172bf20(g4_u32(this)); } // [6] 0x172bf20
int32_t hkpBroadPhaseBorder::vslot_pol_collidableAddedCallback(const void *a0) { return g4_rec_172bc70(g4_u32(this), g4_u32(a0)); } // [7] 0x172bc70
int32_t hkpBroadPhaseBorder::vslot_pol_collidableRemovedCallback(const void *) { g4_rec_172bb00(); return 0; } // [8] 0x172bb00
int32_t hkpBroadPhaseBorder::vslot_wpsl_postSimulationCallback(void *) { return g4_rec_172c720(g4_u32(this)); } // [9] 0x172c720
int32_t hkpBroadPhaseBorder::vslot_wdl_worldDeletedCallback(void *) { return g4_rec_172c000(g4_u32(this)); } // [10] 0x172c000

// --- hkpBroadPhaseListener (_ZTV21hkpBroadPhaseListener @ 0x209f120) ---
hkpBroadPhaseListener::~hkpBroadPhaseListener() = default;

// --- hkpBroadPhaseBorderListener (_ZTV27hkpBroadPhaseBorderListener @ 0x209fd40) ---
hkpBroadPhaseBorderListener::~hkpBroadPhaseBorderListener() = default;
int32_t hkpBroadPhaseBorderListener::vslot_bpl_addCollisionPair(void *a0) { return g4_rec_175f210(g4_u32(this), g4_u32(a0)); } // [5] 0x175f210
int32_t hkpBroadPhaseBorderListener::vslot_bpl_removeCollisionPair(void *a0) { return g4_rec_175f2b0(g4_u32(this), g4_u32(a0)); } // [6] 0x175f2b0

// --- hkpShapePhantom (_ZTV15hkpShapePhantom @ 0x20a0b80) ---
hkpShapePhantom::~hkpShapePhantom() = default; // inlined/chained base -> zero double-free
int32_t hkpShapePhantom::vslot_05_setShape(const void *a0) { return g4_rec_1787610(g4_u32(this), g4_u32(a0)); } // [5] 0x1787610
int32_t hkpShapePhantom::vslot_07_getMotionState() { return g4_kfn_1787540(g4_u32(this)); } // [7] 0x1787540
int32_t hkpShapePhantom::vslot_09_calcAabb(void *a0) { return g4_rec_1787550(g4_u32(this), g4_u32(a0)); } // [9] 0x1787550
int32_t hkpShapePhantom::vslot_16_deallocateInternalArrays() { return g4_kfn_17875b0(g4_u32(this)); } // [16] 0x17875b0

// --- hkpCachingShapePhantom (_ZTV22hkpCachingShapePhantom @ 0x209fee0) ---
hkpCachingShapePhantom::~hkpCachingShapePhantom() { // MUST_SPLIT derived-only cleanup
    uint32_t dummyOwner[11] = {};
    dummyOwner[0] = g4_u32(&off_209FEA8);
    dummyOwner[1] = 0xffff0001u;
    uint8_t *const details = static_cast<uint8_t *>(m_collisionDetails.m_data);
    for (int32_t i = m_collisionDetails.m_size - 1; i >= 0; --i) {
        void *agent = *reinterpret_cast<void **>(details + i * 8);
        G4_VCALL<void>(agent, 0x24, dummyOwner);
    }
    hkHeapArrayDestroy(&m_collisionDetails, 8);
}
int32_t hkpCachingShapePhantom::vslot_08_getType() const { return g4_kfn_17621f0(); } // [8] 0x17621f0
int32_t hkpCachingShapePhantom::vslot_10_addOverlappingCollidable(void *a0) { return g4_rec_1762b00(g4_u32(this), g4_u32(a0)); } // [10] 0x1762b00
G4HkBoolSret hkpCachingShapePhantom::vslot_11_isOverlappingCollidableAdded(const void *a0) { G4HkBoolSret ret; g4_rec_1762350(g4_u32(&ret), g4_u32(this), g4_u32(a0)); return ret; } // [11] 0x1762350
int32_t hkpCachingShapePhantom::vslot_12_removeOverlappingCollidable(void *a0) { return g4_rec_1762e20(g4_u32(this), g4_u32(a0)); } // [12] 0x1762e20
int32_t hkpCachingShapePhantom::vslot_13_ensureDeterministicOrder() { g4_rec_1763660(g4_u32(this)); return 0; } // [13] 0x1763660
int32_t hkpCachingShapePhantom::vslot_14_clone() const { return g4_rec_1763080(g4_u32(this)); } // [14] 0x1763080
int32_t hkpCachingShapePhantom::vslot_15_updateShapeCollectionFilter() { return g4_rec_17623a0(g4_u32(this)); } // [15] 0x17623a0
int32_t hkpCachingShapePhantom::vslot_16_deallocateInternalArrays() { return g4_rec_1762d90(g4_u32(this)); } // [16] 0x1762d90
int32_t hkpCachingShapePhantom::vslot_17_setPositionAndLinearCast(const void *a0, const void *a1, void *a2, void *a3) { return g4_rec_1762580(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [17] 0x1762580
int32_t hkpCachingShapePhantom::vslot_18_setTransformAndLinearCast(const void *a0, const void *a1, void *a2, void *a3) { return g4_rec_1762980(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [18] 0x1762980
int32_t hkpCachingShapePhantom::vslot_19_getClosestPoints(void *a0, const void *a1) { return g4_rec_1762200(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x1762200
int32_t hkpCachingShapePhantom::vslot_20_getPenetrations(void *a0, const void *a1) { return g4_rec_17622a0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [20] 0x17622a0

// --- hkpCollisionCallbackUtil (_ZTV24hkpCollisionCallbackUtil @ 0x20a09c0) ---
hkpCollisionCallbackUtil::~hkpCollisionCallbackUtil() { g4_rec_177ce30(g4_u32(this)); }
int32_t hkpCollisionCallbackUtil::vslot_05_performAttachments(void *a0) { return g4_rec_177cb30(g4_u32(this), g4_u32(a0)); } // [5] 0x177cb30
int32_t hkpCollisionCallbackUtil::vslot_06_performDetachments(void *a0) { return g4_rec_177cb80(g4_u32(this), g4_u32(a0)); } // [6] 0x177cb80
int32_t hkpCollisionCallbackUtil::vslot_cnl_constraintAddedCallback(void *a0) { return g4_rec_177ccd0(g4_u32(this), g4_u32(a0)); } // [7] 0x177ccd0
int32_t hkpCollisionCallbackUtil::vslot_cnl_constraintRemovedCallback(void *a0) { return g4_rec_177cbd0(g4_u32(this), g4_u32(a0)); } // [8] 0x177cbd0

// --- hkpContactMgrFactory (_ZTV20hkpContactMgrFactory @ 0x209f0a0) ---
hkpContactMgrFactory::~hkpContactMgrFactory() = default;

// --- hkpCollisionDispatcher (_ZTV22hkpCollisionDispatcher @ 0x209a880) ---
hkpCollisionDispatcher::~hkpCollisionDispatcher() { g4_rec_16c3490(g4_u32(this)); }

// --- hkpCollisionFilter (_ZTV18hkpCollisionFilter @ 0x2099980) ---
hkpCollisionFilter::~hkpCollisionFilter() = default;
int32_t hkpCollisionFilter::vslot_05_init(void *) { return g4_kfn_6b0db0(); } // [5] 0x6b0db0
int32_t hkpCollisionFilter::vslot_scf_numShapeKeyHitsLimitBreached(const void *a0, const void *a1, const void *a2, const void *a3, void *a4, void *a5, int32_t a6) const { return g4_kfn_169ae90(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4), g4_u32(a5), g4_u32(a6)); } // [9] 0x169ae90

// --- hkpCollisionFilterList (_ZTV22hkpCollisionFilterList @ 0x209bb00) ---
hkpCollisionFilterList::~hkpCollisionFilterList() { g4_rec_16f41e0(g4_u32(this)); }
int32_t hkpCollisionFilterList::vslot_05_init(void *a0) { return g4_rec_16f4190(g4_u32(this), g4_u32(a0)); } // [5] 0x16f4190
G4HkBoolSret hkpCollisionFilterList::vslot_ccf_isCollisionEnabled(const void *a0, const void *a1) const { G4HkBoolSret ret; g4_rec_16f3e40(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1)); return ret; } // [6] 0x16f3e40
G4HkBoolSret hkpCollisionFilterList::vslot_scf_isCollisionEnabled1(const void *a0, const void *a1, const void *a2, const void *a3, uint32_t a4) const { G4HkBoolSret ret; g4_rec_16f3ee0(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); return ret; } // [7] 0x16f3ee0
G4HkBoolSret hkpCollisionFilterList::vslot_scf_isCollisionEnabled2(const void *a0, const void *a1, const void *a2, const void *a3, const void *a4, uint32_t a5, uint32_t a6) const { G4HkBoolSret ret; g4_rec_16f4030(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4), g4_u32(a5), g4_u32(a6)); return ret; } // [8] 0x16f4030
G4HkBoolSret hkpCollisionFilterList::vslot_rscf_isCollisionEnabled(const void *a0, const void *a1, uint32_t a2) const { G4HkBoolSret ret; g4_rec_16f3f90(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); return ret; } // [10] 0x16f3f90
G4HkBoolSret hkpCollisionFilterList::vslot_rcf_isCollisionEnabled(const void *a0, const void *a1) const { G4HkBoolSret ret; g4_rec_16f40f0(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1)); return ret; } // [11] 0x16f40f0

// --- hkpConstrainedSystemFilter (_ZTV26hkpConstrainedSystemFilter @ 0x20a22e0) ---
hkpConstrainedSystemFilter::~hkpConstrainedSystemFilter() { g4_rec_1834340(g4_u32(this)); }
int32_t hkpConstrainedSystemFilter::vslot_03_getClassType() const { return g4_kfn_1833f60(); } // [3] 0x1833f60
G4HkBoolSret hkpConstrainedSystemFilter::vslot_ccf_isCollisionEnabled(const void *a0, const void *a1) const { G4HkBoolSret ret; g4_rec_1834190(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1)); return ret; } // [6] 0x1834190
G4HkBoolSret hkpConstrainedSystemFilter::vslot_scf_isCollisionEnabled1(const void *a0, const void *a1, const void *a2, const void *a3, uint32_t a4) const { G4HkBoolSret ret; g4_rec_1833f80(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); return ret; } // [7] 0x1833f80
G4HkBoolSret hkpConstrainedSystemFilter::vslot_scf_isCollisionEnabled2(const void *a0, const void *a1, const void *a2, const void *a3, const void *a4, uint32_t a5, uint32_t a6) const { G4HkBoolSret ret; g4_rec_1834000(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4), g4_u32(a5), g4_u32(a6)); return ret; } // [8] 0x1834000
G4HkBoolSret hkpConstrainedSystemFilter::vslot_rscf_isCollisionEnabled(const void *a0, const void *a1, uint32_t a2) const { G4HkBoolSret ret; g4_rec_1834090(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); return ret; } // [10] 0x1834090
G4HkBoolSret hkpConstrainedSystemFilter::vslot_rcf_isCollisionEnabled(const void *a0, const void *a1) const { G4HkBoolSret ret; g4_rec_1834100(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1)); return ret; } // [11] 0x1834100
int32_t hkpConstrainedSystemFilter::vslot_cnl_constraintAddedCallback(void *a0) { return g4_rec_18342e0(g4_u32(this), g4_u32(a0)); } // [12] 0x18342e0
int32_t hkpConstrainedSystemFilter::vslot_cnl_constraintRemovedCallback(void *) { return g4_kfn_1834170(); } // [13] 0x1834170

// --- hkpPairCollisionFilter (_ZTV22hkpPairCollisionFilter @ 0x209fde0) ---
hkpPairCollisionFilter::~hkpPairCollisionFilter() { g4_rec_1761520(g4_u32(this)); }
G4HkBoolSret hkpPairCollisionFilter::vslot_ccf_isCollisionEnabled(const void *a0, const void *a1) const { G4HkBoolSret ret; g4_rec_1761800(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1)); return ret; } // [6] 0x1761800
G4HkBoolSret hkpPairCollisionFilter::vslot_scf_isCollisionEnabled1(const void *a0, const void *a1, const void *a2, const void *a3, uint32_t a4) const { G4HkBoolSret ret; g4_rec_1761330(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); return ret; } // [7] 0x1761330
G4HkBoolSret hkpPairCollisionFilter::vslot_scf_isCollisionEnabled2(const void *a0, const void *a1, const void *a2, const void *a3, const void *a4, uint32_t a5, uint32_t a6) const { G4HkBoolSret ret; g4_rec_17613b0(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4), g4_u32(a5), g4_u32(a6)); return ret; } // [8] 0x17613b0
G4HkBoolSret hkpPairCollisionFilter::vslot_rscf_isCollisionEnabled(const void *a0, const void *a1, uint32_t a2) const { G4HkBoolSret ret; g4_rec_1761440(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); return ret; } // [10] 0x1761440
G4HkBoolSret hkpPairCollisionFilter::vslot_rcf_isCollisionEnabled(const void *a0, const void *a1) const { G4HkBoolSret ret; g4_rec_17614b0(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1)); return ret; } // [11] 0x17614b0

// --- hkpConstraintCollisionFilter (_ZTV28hkpConstraintCollisionFilter @ 0x209f540) ---
hkpConstraintCollisionFilter::~hkpConstraintCollisionFilter() = default; // inlined/chained base -> zero double-free
int32_t hkpConstraintCollisionFilter::vslot_05_init(void *a0) { return g4_rec_174a760(g4_u32(this), g4_u32(a0)); } // [5] 0x174a760
int32_t hkpConstraintCollisionFilter::vslot_cnl_constraintAddedCallback(void *a0) { g4_rec_174a9b0(g4_u32(this), g4_u32(a0)); return 0; } // [12] 0x174a9b0
int32_t hkpConstraintCollisionFilter::vslot_cnl_constraintRemovedCallback(void *a0) { g4_rec_174a7d0(g4_u32(this), g4_u32(a0)); return 0; } // [13] 0x174a7d0
int32_t hkpConstraintCollisionFilter::vslot_cnl_constraintBreakingCallback(const void *a0) { return g4_rec_174acd0(g4_u32(this), g4_u32(a0)); } // [14] 0x174acd0
int32_t hkpConstraintCollisionFilter::vslot_cnl_constraintRepairedCallback(const void *a0) { return g4_rec_174ad50(g4_u32(this), g4_u32(a0)); } // [15] 0x174ad50

// --- hkpContactMgr (_ZTV13hkpContactMgr @ 0x209b660) ---
hkpContactMgr::~hkpContactMgr() = default;
int32_t hkpContactMgr::vslot_11_cleanup() { return g4_kfn_16e97f0(); } // [11] 0x16e97f0

// --- hkpConvexListFilter (_ZTV19hkpConvexListFilter @ 0x209a860) ---
hkpConvexListFilter::~hkpConvexListFilter() = default;

// --- hkpDefaultConvexListFilter (_ZTV26hkpDefaultConvexListFilter @ 0x209b8c0) ---
hkpDefaultConvexListFilter::~hkpDefaultConvexListFilter() = default;
int32_t hkpDefaultConvexListFilter::vslot_05_getConvexListCollisionType(const void *a0, const void *a1, const void *a2) const { return g4_kfn_16ecb90(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [5] 0x16ecb90

// --- hkpDisableEntityCollisionFilter (_ZTV31hkpDisableEntityCollisionFilter @ 0x20a14a0) ---
hkpDisableEntityCollisionFilter::~hkpDisableEntityCollisionFilter() { g4_rec_1822680(g4_u32(this)); }
G4HkBoolSret hkpDisableEntityCollisionFilter::vslot_ccf_isCollisionEnabled(const void *a0, const void *a1) const { G4HkBoolSret ret; g4_rec_1822560(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1)); return ret; } // [6] 0x1822560
G4HkBoolSret hkpDisableEntityCollisionFilter::vslot_scf_isCollisionEnabled1(const void *, const void *, const void *, const void *, uint32_t) const { G4HkBoolSret ret; g4_kfn_18225e0(g4_u32(&ret)); return ret; } // [7] 0x18225e0
G4HkBoolSret hkpDisableEntityCollisionFilter::vslot_scf_isCollisionEnabled2(const void *, const void *, const void *, const void *, const void *, uint32_t, uint32_t) const { G4HkBoolSret ret; g4_kfn_1822620(g4_u32(&ret)); return ret; } // [8] 0x1822620
G4HkBoolSret hkpDisableEntityCollisionFilter::vslot_rscf_isCollisionEnabled(const void *, const void *, uint32_t) const { G4HkBoolSret ret; g4_kfn_1822600(g4_u32(&ret)); return ret; } // [10] 0x1822600
G4HkBoolSret hkpDisableEntityCollisionFilter::vslot_rcf_isCollisionEnabled(const void *, const void *) const { G4HkBoolSret ret; g4_kfn_1822640(g4_u32(&ret)); return ret; } // [11] 0x1822640
void hkpDisableEntityCollisionFilter::entityRemovedCallback(void *entity) { g4_rec_1822b60(g4_u32(this), g4_u32(entity)); } // [12] 0x1822b60
void hkpDisableEntityCollisionFilter::entityDeletedCallback(void *) { g4_kfn_1822660(); } // [13] 0x1822660

// --- hkpDynamicsContactMgr (_ZTV21hkpDynamicsContactMgr @ 0x20a07c0) ---
hkpDynamicsContactMgr::~hkpDynamicsContactMgr() = default;
int32_t hkpDynamicsContactMgr::vslot_12_getContactPointProperties(uint32_t) { return g4_kfn_17760a0(); } // [12] 0x17760a0
int32_t hkpDynamicsContactMgr::vslot_13_getContactPoint(uint32_t) { return g4_kfn_17760b0(); } // [13] 0x17760b0
int32_t hkpDynamicsContactMgr::vslot_14_getAllContactPointIds(void *) const { return g4_kfn_17760c0(); } // [14] 0x17760c0
int32_t hkpDynamicsContactMgr::vslot_16_toiCollisionResponseBeginCallback(const void *, void *, void *, void *, void *) { return g4_kfn_17760d0(); } // [16] 0x17760d0
int32_t hkpDynamicsContactMgr::vslot_17_toiCollisionResponseEndCallback(const void *, float, void *, void *, void *, void *) { return g4_kfn_17760e0(); } // [17] 0x17760e0
int32_t hkpDynamicsContactMgr::vslot_18_getConstraintInstance() { return g4_kfn_17760f0(); } // [18] 0x17760f0
G4HkBoolSret hkpDynamicsContactMgr::vslot_19_fireCallbacksForEarliestToi(void *, void *) { G4HkBoolSret ret; g4_kfn_1776100(g4_u32(&ret)); return ret; } // [19] 0x1776100
int32_t hkpDynamicsContactMgr::vslot_20_confirmToi(void *, float, void *) { return g4_kfn_1776110(); } // [20] 0x1776110

// --- hkpEntityEntityBroadPhaseListener (_ZTV33hkpEntityEntityBroadPhaseListener @ 0x209fce0) ---
hkpEntityEntityBroadPhaseListener::~hkpEntityEntityBroadPhaseListener() = default;
int32_t hkpEntityEntityBroadPhaseListener::vslot_bpl_addCollisionPair(void *a0) { return g4_rec_175f020(g4_u32(this), g4_u32(a0)); } // [5] 0x175f020
int32_t hkpEntityEntityBroadPhaseListener::vslot_bpl_removeCollisionPair(void *a0) { return g4_rec_175f0b0(g4_u32(this), g4_u32(a0)); } // [6] 0x175f0b0

// --- hkpGroupCollisionFilter (_ZTV23hkpGroupCollisionFilter @ 0x20a1f40) ---
hkpGroupCollisionFilter::~hkpGroupCollisionFilter() = default;
G4HkBoolSret hkpGroupCollisionFilter::vslot_ccf_isCollisionEnabled(const void *a0, const void *a1) const { G4HkBoolSret ret; g4_rec_1830600(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1)); return ret; } // [6] 0x1830600
G4HkBoolSret hkpGroupCollisionFilter::vslot_scf_isCollisionEnabled1(const void *a0, const void *a1, const void *a2, const void *a3, uint32_t a4) const { G4HkBoolSret ret; g4_rec_1830660(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); return ret; } // [7] 0x1830660
G4HkBoolSret hkpGroupCollisionFilter::vslot_scf_isCollisionEnabled2(const void *a0, const void *a1, const void *a2, const void *a3, const void *a4, uint32_t a5, uint32_t a6) const { G4HkBoolSret ret; g4_kfn_18306e0(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4), g4_u32(a5), g4_u32(a6)); return ret; } // [8] 0x18306e0
G4HkBoolSret hkpGroupCollisionFilter::vslot_rscf_isCollisionEnabled(const void *a0, const void *a1, uint32_t a2) const { G4HkBoolSret ret; g4_rec_1830760(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); return ret; } // [10] 0x1830760
G4HkBoolSret hkpGroupCollisionFilter::vslot_rcf_isCollisionEnabled(const void *a0, const void *a1) const { G4HkBoolSret ret; g4_rec_18307d0(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1)); return ret; } // [11] 0x18307d0

// --- hkpGroupFilter (_ZTV14hkpGroupFilter @ 0x209a1a0) ---
hkpGroupFilter::~hkpGroupFilter() = default;
G4HkBoolSret hkpGroupFilter::vslot_ccf_isCollisionEnabled(const void *a0, const void *a1) const { G4HkBoolSret ret; g4_rec_16b3c30(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1)); return ret; } // [6] 0x16b3c30
G4HkBoolSret hkpGroupFilter::vslot_scf_isCollisionEnabled1(const void *a0, const void *a1, const void *a2, const void *a3, uint32_t a4) const { G4HkBoolSret ret; g4_rec_16b3e10(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); return ret; } // [7] 0x16b3e10
G4HkBoolSret hkpGroupFilter::vslot_scf_isCollisionEnabled2(const void *a0, const void *a1, const void *a2, const void *a3, const void *a4, uint32_t a5, uint32_t a6) const { G4HkBoolSret ret; g4_rec_16b3c90(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4), g4_u32(a5), g4_u32(a6)); return ret; } // [8] 0x16b3c90
G4HkBoolSret hkpGroupFilter::vslot_rscf_isCollisionEnabled(const void *a0, const void *a1, uint32_t a2) const { G4HkBoolSret ret; g4_rec_16b3d40(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); return ret; } // [10] 0x16b3d40
G4HkBoolSret hkpGroupFilter::vslot_rcf_isCollisionEnabled(const void *a0, const void *a1) const { G4HkBoolSret ret; g4_rec_16b3db0(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1)); return ret; } // [11] 0x16b3db0
int32_t hkpGroupFilter::vslot_12_dummyUnused() { return g4_kfn_16b39b0(); } // [12] 0x16b39b0

// --- hkpMapPointsToSubShapeContactMgr (_ZTV32hkpMapPointsToSubShapeContactMgr @ 0x209b6a0) ---
hkpMapPointsToSubShapeContactMgr::~hkpMapPointsToSubShapeContactMgr() = default;
int32_t hkpMapPointsToSubShapeContactMgr::vslot_05_addContactPointImpl(const void *a0, const void *a1, const void *a2, void *a3, const void *a4, void *a5) { return g4_rec_16e9840(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4), g4_u32(a5)); } // [5] 0x16e9840
G4HkResultSret hkpMapPointsToSubShapeContactMgr::vslot_06_reserveContactPointsImpl(int32_t a0) { G4HkResultSret ret; g4_rec_16e99f0(g4_u32(&ret), g4_u32(this), g4_u32(a0)); return ret; } // [6] 0x16e99f0
int32_t hkpMapPointsToSubShapeContactMgr::vslot_07_removeContactPointImpl(uint32_t a0, void *a1) { return g4_rec_16e9a20(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [7] 0x16e9a20
int32_t hkpMapPointsToSubShapeContactMgr::vslot_08_processContactImpl(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16e9a50(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x16e9a50
int32_t hkpMapPointsToSubShapeContactMgr::vslot_09_addToiImpl(const void *a0, const void *a1, const void *a2, void *a3, float a4, void *a5, const void *a6, void *a7, void *a8) { return g4_rec_16e9ab0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_f2u(a4), g4_u32(a5), g4_u32(a6), g4_u32(a7), g4_u32(a8)); } // [9] 0x16e9ab0
int32_t hkpMapPointsToSubShapeContactMgr::vslot_10_removeToiImpl(void *a0, void *a1) { return g4_rec_16e9c80(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [10] 0x16e9c80
int32_t hkpMapPointsToSubShapeContactMgr::vslot_11_cleanup() { return g4_kfn_16e9a90(g4_u32(this)); } // [11] 0x16e9a90

// --- hkpNullBroadPhaseListener (_ZTV25hkpNullBroadPhaseListener @ 0x20b1f20) ---
hkpNullBroadPhaseListener::~hkpNullBroadPhaseListener() = default;
int32_t hkpNullBroadPhaseListener::vslot_bpl_addCollisionPair(void *) { return g4_kfn_1aed1e0(); } // [5] 0x1aed1e0
int32_t hkpNullBroadPhaseListener::vslot_bpl_removeCollisionPair(void *) { return g4_kfn_1aed200(); } // [6] 0x1aed200

// --- hkpNullCollisionFilter (_ZTV22hkpNullCollisionFilter @ 0x20992c0) ---
hkpNullCollisionFilter::~hkpNullCollisionFilter() = default;
G4HkBoolSret hkpNullCollisionFilter::vslot_ccf_isCollisionEnabled(const void *a0, const void *) const { G4HkBoolSret ret; g4_kfn_16934e0(g4_u32(&ret), g4_u32(this), g4_u32(a0)); return ret; } // [6] 0x16934e0
G4HkBoolSret hkpNullCollisionFilter::vslot_scf_isCollisionEnabled1(const void *, const void *, const void *, const void *, uint32_t) const { G4HkBoolSret ret; g4_kfn_1693500(g4_u32(&ret)); return ret; } // [7] 0x1693500
G4HkBoolSret hkpNullCollisionFilter::vslot_scf_isCollisionEnabled2(const void *, const void *, const void *, const void *, const void *, uint32_t, uint32_t) const { G4HkBoolSret ret; g4_kfn_1693520(g4_u32(&ret)); return ret; } // [8] 0x1693520
G4HkBoolSret hkpNullCollisionFilter::vslot_rscf_isCollisionEnabled(const void *, const void *, uint32_t) const { G4HkBoolSret ret; g4_kfn_1693540(g4_u32(&ret)); return ret; } // [10] 0x1693540
G4HkBoolSret hkpNullCollisionFilter::vslot_rcf_isCollisionEnabled(const void *, const void *) const { G4HkBoolSret ret; g4_kfn_1693560(g4_u32(&ret)); return ret; } // [11] 0x1693560

// --- hkpNullContactMgr (_ZTV17hkpNullContactMgr @ 0x209f0c0) ---
hkpNullContactMgr::~hkpNullContactMgr() = default;
int32_t hkpNullContactMgr::vslot_05_addContactPointImpl(const void *, const void *, const void *, void *, const void *, void *) { return g4_rec_17331c0(); } // [5] 0x17331c0
G4HkResultSret hkpNullContactMgr::vslot_06_reserveContactPointsImpl(int32_t) { G4HkResultSret ret; g4_kfn_1733210(g4_u32(&ret), g4_u32(this)); return ret; } // [6] 0x1733210
int32_t hkpNullContactMgr::vslot_07_removeContactPointImpl(uint32_t, void *) { return g4_kfn_17331d0(); } // [7] 0x17331d0
int32_t hkpNullContactMgr::vslot_08_processContactImpl(const void *, const void *, const void *, void *) { return g4_kfn_17331e0(); } // [8] 0x17331e0
int32_t hkpNullContactMgr::vslot_09_addToiImpl(const void *, const void *, const void *, void *, float, void *, const void *, void *, void *) { return g4_rec_17331f0(); } // [9] 0x17331f0
int32_t hkpNullContactMgr::vslot_10_removeToiImpl(void *, void *) { return g4_kfn_1733200(); } // [10] 0x1733200
int32_t hkpNullContactMgr::vslot_11_cleanup() { return g4_kfn_1733220(); } // [11] 0x1733220

// --- hkpNullContactMgrFactory (_ZTV24hkpNullContactMgrFactory @ 0x209f100) ---
hkpNullContactMgrFactory::~hkpNullContactMgrFactory() = default;
int32_t hkpNullContactMgrFactory::vslot_05_createContactMgr(const void *, const void *, const void *) { return g4_kfn_1733250(g4_u32(this)); } // [5] 0x1733250

// --- hkpPhantomBroadPhaseListener (_ZTV28hkpPhantomBroadPhaseListener @ 0x20a0760) ---
hkpPhantomBroadPhaseListener::~hkpPhantomBroadPhaseListener() = default;
int32_t hkpPhantomBroadPhaseListener::vslot_bpl_addCollisionPair(void *a0) { return g4_rec_1775ec0(g4_u32(this), g4_u32(a0)); } // [5] 0x1775ec0
int32_t hkpPhantomBroadPhaseListener::vslot_bpl_removeCollisionPair(void *a0) { return g4_rec_1775f50(g4_u32(this), g4_u32(a0)); } // [6] 0x1775f50

// --- hkpPhantomListener (_ZTV18hkpPhantomListener @ 0x20a1c20) ---
hkpPhantomListener::~hkpPhantomListener() = default;
int32_t hkpPhantomListener::vslot_02_phantomAddedCallback(void *) { return g4_kfn_182c8b0(); } // [2] 0x182c8b0
int32_t hkpPhantomListener::vslot_03_phantomRemovedCallback(void *) { return g4_kfn_182c8c0(); } // [3] 0x182c8c0
int32_t hkpPhantomListener::vslot_04_phantomShapeSetCallback(void *a0) { return g4_rec_182c8d0(g4_u32(this), g4_u32(a0)); } // [4] 0x182c8d0
int32_t hkpPhantomListener::vslot_05_phantomDeletedCallback(void *) { return g4_kfn_182c910(); } // [5] 0x182c910

// --- hkpSerializedAgentNnEntry (_ZTV25hkpSerializedAgentNnEntry @ 0x20a1b40) ---
hkpSerializedAgentNnEntry::~hkpSerializedAgentNnEntry() { g4_kfn_182c140(g4_u32(this)); }

// --- hkpPhysicsSystemWithContacts (_ZTV28hkpPhysicsSystemWithContacts @ 0x20a1b80) ---
hkpPhysicsSystemWithContacts::~hkpPhysicsSystemWithContacts() { // MUST_SPLIT derived-only cleanup
    for (int32_t i = 0; i < m_contacts.m_size; ++i) {
        void **arr = static_cast<void **>(m_contacts.m_data);
        hkRefReleaseNoNull(arr[i]);
    }
    hkHeapArrayDestroy(&m_contacts, 4);
}
int32_t hkpPhysicsSystemWithContacts::vslot_05_clone(int32_t) const { return g4_kfn_182c330(); } // [5] 0x182c330
G4HkBoolSret hkpPhysicsSystemWithContacts::vslot_06_hasContacts() { G4HkBoolSret ret; g4_kfn_182c320(g4_u32(&ret)); return ret; } // [6] 0x182c320

// --- hkpReportContactMgr (_ZTV19hkpReportContactMgr @ 0x20a08c0) ---
hkpReportContactMgr::~hkpReportContactMgr() = default;
int32_t hkpReportContactMgr::vslot_05_addContactPointImpl(const void *a0, const void *a1, const void *a2, void *a3, const void *a4, void *a5) { return g4_rec_1778200(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4), g4_u32(a5)); } // [5] 0x1778200
G4HkResultSret hkpReportContactMgr::vslot_06_reserveContactPointsImpl(int32_t) { G4HkResultSret ret; g4_kfn_1777c20(g4_u32(&ret), g4_u32(this)); return ret; } // [6] 0x1777c20
int32_t hkpReportContactMgr::vslot_07_removeContactPointImpl(uint32_t a0, void *a1) { return g4_rec_1777ca0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [7] 0x1777ca0
int32_t hkpReportContactMgr::vslot_08_processContactImpl(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_1777f30(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x1777f30
int32_t hkpReportContactMgr::vslot_09_addToiImpl(const void *a0, const void *a1, const void *a2, void *a3, float a4, void *a5, const void *a6, void *a7, void *a8) { return g4_rec_17780d0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_f2u(a4), g4_u32(a5), g4_u32(a6), g4_u32(a7), g4_u32(a8)); } // [9] 0x17780d0
int32_t hkpReportContactMgr::vslot_10_removeToiImpl(void *a0, void *a1) { return g4_rec_1778030(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [10] 0x1778030
int32_t hkpReportContactMgr::vslot_11_cleanup() { return g4_kfn_1777c30(g4_u32(this)); } // [11] 0x1777c30
int32_t hkpReportContactMgr::vslot_15_getType() const { return g4_kfn_1777c50(); } // [15] 0x1777c50
int32_t hkpReportContactMgr::vslot_20_confirmToi(void *a0, float a1, void *) { return g4_rec_1777d40(g4_u32(this), g4_u32(a0), g4_f2u(a1)); } // [20] 0x1777d40

// --- hkpReportContactMgr::Factory (_ZTVN19hkpReportContactMgr7FactoryE @ 0x20a0920) ---
hkpReportContactMgr::Factory::~Factory() = default;
int32_t hkpReportContactMgr::Factory::vslot_05_createContactMgr(const void *a0, const void *a1, const void *) { return g4_rec_17784c0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [5] 0x17784c0

// --- hkpSimpleConstraintContactMgr (_ZTV29hkpSimpleConstraintContactMgr @ 0x20a0820) ---
hkpSimpleConstraintContactMgr::~hkpSimpleConstraintContactMgr() { g4_rec_1777ac0(g4_u32(this)); }
int32_t hkpSimpleConstraintContactMgr::vslot_03_getClassType() const { return g4_kfn_1776170(); } // [3] 0x1776170
int32_t hkpSimpleConstraintContactMgr::vslot_05_addContactPointImpl(const void *a0, const void *a1, const void *a2, void *a3, const void *a4, void *a5) { return g4_rec_17768d0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4), g4_u32(a5)); } // [5] 0x17768d0
G4HkResultSret hkpSimpleConstraintContactMgr::vslot_06_reserveContactPointsImpl(int32_t a0) { G4HkResultSret ret; g4_rec_17761b0(g4_u32(&ret), g4_u32(this), g4_u32(a0)); return ret; } // [6] 0x17761b0
int32_t hkpSimpleConstraintContactMgr::vslot_07_removeContactPointImpl(uint32_t a0, void *a1) { return g4_rec_17778e0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [7] 0x17778e0
int32_t hkpSimpleConstraintContactMgr::vslot_08_processContactImpl(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_1776550(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x1776550
int32_t hkpSimpleConstraintContactMgr::vslot_09_addToiImpl(const void *a0, const void *a1, const void *a2, void *a3, float a4, void *a5, const void *a6, void *a7, void *a8) { return g4_rec_1776f90(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_f2u(a4), g4_u32(a5), g4_u32(a6), g4_u32(a7), g4_u32(a8)); } // [9] 0x1776f90
int32_t hkpSimpleConstraintContactMgr::vslot_10_removeToiImpl(void *a0, void *a1) { return g4_rec_1776830(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [10] 0x1776830
int32_t hkpSimpleConstraintContactMgr::vslot_11_cleanup() { return g4_kfn_1776140(g4_u32(this)); } // [11] 0x1776140
int32_t hkpSimpleConstraintContactMgr::vslot_12_getContactPointProperties(uint32_t a0) { return g4_rec_1776220(g4_u32(this), g4_u32(a0)); } // [12] 0x1776220
int32_t hkpSimpleConstraintContactMgr::vslot_13_getContactPoint(uint32_t a0) { return g4_kfn_1776200(g4_u32(this), g4_u32(a0)); } // [13] 0x1776200
int32_t hkpSimpleConstraintContactMgr::vslot_14_getAllContactPointIds(void *a0) const { return g4_rec_1776410(g4_u32(this), g4_u32(a0)); } // [14] 0x1776410
int32_t hkpSimpleConstraintContactMgr::vslot_15_getType() const { return g4_kfn_1776160(); } // [15] 0x1776160
int32_t hkpSimpleConstraintContactMgr::vslot_16_toiCollisionResponseBeginCallback(const void *a0, void *a1, void *a2, void *a3, void *a4) { return g4_rec_17764a0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [16] 0x17764a0
int32_t hkpSimpleConstraintContactMgr::vslot_17_toiCollisionResponseEndCallback(const void *a0, float a1, void *a2, void *a3, void *a4, void *a5) { return g4_rec_17764f0(g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4), g4_u32(a5)); } // [17] 0x17764f0
int32_t hkpSimpleConstraintContactMgr::vslot_18_getConstraintInstance() { return g4_kfn_1776190(g4_u32(this)); } // [18] 0x1776190
G4HkBoolSret hkpSimpleConstraintContactMgr::vslot_19_fireCallbacksForEarliestToi(void *a0, void *a1) { G4HkBoolSret ret; g4_rec_1776280(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1)); return ret; } // [19] 0x1776280
int32_t hkpSimpleConstraintContactMgr::vslot_20_confirmToi(void *a0, float a1, void *a2) { return g4_rec_1776390(g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_u32(a2)); } // [20] 0x1776390
int32_t hkpSimpleConstraintContactMgr::vslot_21_getConstraintInstance() const { return g4_kfn_17761a0(g4_u32(this)); } // [21] 0x17761a0

// --- hkpSimpleConstraintContactMgr::Factory (_ZTVN29hkpSimpleConstraintContactMgr7FactoryE @ 0x20a0880) ---
hkpSimpleConstraintContactMgr::Factory::~Factory() = default;
int32_t hkpSimpleConstraintContactMgr::Factory::vslot_05_createContactMgr(const void *a0, const void *a1, const void *) { return g4_rec_1777470(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [5] 0x1777470

// --- hkpSimpleContactConstraintData (_ZTV30hkpSimpleContactConstraintData @ 0x209ffe0) ---
hkpSimpleContactConstraintData::~hkpSimpleContactConstraintData() { g4_rec_1765a00(g4_u32(this)); }
int32_t hkpSimpleContactConstraintData::vslot_05_getType() const { return g4_kfn_17656b0(); } // [5] 0x17656b0
int32_t hkpSimpleContactConstraintData::vslot_06_getConstraintInfo(void *a0) const { return g4_rec_1765550(g4_u32(this), g4_u32(a0)); } // [6] 0x1765550
G4HkBoolSret hkpSimpleContactConstraintData::vslot_07_isValid() const { G4HkBoolSret ret; g4_kfn_17656a0(g4_u32(&ret)); return ret; } // [7] 0x17656a0
int32_t hkpSimpleContactConstraintData::vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const { return g4_kfn_1765670(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x1765670
int32_t hkpSimpleContactConstraintData::vslot_20_getSolverResults(void *) const { return g4_kfn_1765690(); } // [20] 0x1765690
int32_t hkpSimpleContactConstraintData::vslot_25_collisionResponseBeginCallback(const void *a0, void *a1, void *a2, void *a3, void *a4) { return g4_rec_17656c0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [25] 0x17656c0
int32_t hkpSimpleContactConstraintData::vslot_26_collisionResponseEndCallback(const void *a0, float a1, void *a2, void *a3, void *a4, void *a5) { return g4_rec_17657e0(g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4), g4_u32(a5)); } // [26] 0x17657e0

// --- hkpSimpleShapePhantom (_ZTV21hkpSimpleShapePhantom @ 0x20a04a0) ---
hkpSimpleShapePhantom::~hkpSimpleShapePhantom() { // MUST_SPLIT derived-only cleanup
    hkHeapArrayDestroy(&m_collisionDetails, 4);
}
int32_t hkpSimpleShapePhantom::vslot_08_getType() const { return g4_kfn_1772050(); } // [8] 0x1772050
int32_t hkpSimpleShapePhantom::vslot_10_addOverlappingCollidable(void *a0) { return g4_rec_1772790(g4_u32(this), g4_u32(a0)); } // [10] 0x1772790
G4HkBoolSret hkpSimpleShapePhantom::vslot_11_isOverlappingCollidableAdded(const void *a0) { G4HkBoolSret ret; g4_rec_17721e0(g4_u32(&ret), g4_u32(this), g4_u32(a0)); return ret; } // [11] 0x17721e0
int32_t hkpSimpleShapePhantom::vslot_12_removeOverlappingCollidable(void *a0) { return g4_rec_1772980(g4_u32(this), g4_u32(a0)); } // [12] 0x1772980
int32_t hkpSimpleShapePhantom::vslot_13_ensureDeterministicOrder() { return g4_rec_1773900(g4_u32(this)); } // [13] 0x1773900
int32_t hkpSimpleShapePhantom::vslot_14_clone() const { return g4_rec_1772ba0(g4_u32(this)); } // [14] 0x1772ba0
int32_t hkpSimpleShapePhantom::vslot_16_deallocateInternalArrays() { return g4_kfn_1772700(g4_u32(this)); } // [16] 0x1772700
int32_t hkpSimpleShapePhantom::vslot_17_setPositionAndLinearCast(const void *a0, const void *a1, void *a2, void *a3) { return g4_rec_1772230(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [17] 0x1772230
int32_t hkpSimpleShapePhantom::vslot_18_setTransformAndLinearCast(const void *a0, const void *a1, void *a2, void *a3) { return g4_rec_1772640(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [18] 0x1772640
int32_t hkpSimpleShapePhantom::vslot_19_getClosestPoints(void *a0, const void *a1) { return g4_rec_1772060(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x1772060
int32_t hkpSimpleShapePhantom::vslot_20_getPenetrations(void *a0, const void *a1) { return g4_rec_1772120(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [20] 0x1772120

// --- hkpTreeBroadPhase (_ZTV17hkpTreeBroadPhase @ 0x20a0c80) ---
hkpTreeBroadPhase::~hkpTreeBroadPhase() { // MUST_SPLIT derived-only cleanup
    uint8_t *const base = reinterpret_cast<uint8_t *>(this);
    hkRefReleaseNoNull(*reinterpret_cast<void **>(base + 0x130));
    for (int32_t k = 0; k < 5; ++k) {
        hkHeapArrayDestroy(reinterpret_cast<G4HkArrayRaw *>(base + 0x20 + k * 0x20), 32);
    }
    hkHeapArrayDestroy(reinterpret_cast<G4HkArrayRaw *>(base + 0xcc), 8);
    hkHeapArrayDestroy(reinterpret_cast<G4HkArrayRaw *>(base + 0xc0), 8);
}
int32_t hkpTreeBroadPhase::vslot_05_getType() const { return g4_kfn_17ce970(); } // [5] 0x17ce970
int32_t hkpTreeBroadPhase::vslot_06_getCapabilityDelegate(int32_t a0) const { return g4_rec_17cec10(g4_u32(this), g4_u32(a0)); } // [6] 0x17cec10
int32_t hkpTreeBroadPhase::vslot_07_addObject(void *a0, const void *a1, void *a2, uint32_t) { return g4_rec_17ddb10(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [7] 0x17ddb10
int32_t hkpTreeBroadPhase::vslot_08_addObject(void *a0, const void *a1, void *a2, uint32_t) { return g4_rec_17dddf0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [8] 0x17dddf0
int32_t hkpTreeBroadPhase::vslot_09_addObjectBatch(const void *a0, const void *a1, void *a2) { return g4_rec_17dde90(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [9] 0x17dde90
int32_t hkpTreeBroadPhase::vslot_10_removeObject(void *a0, void *a1) { return g4_rec_17d4750(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [10] 0x17d4750
int32_t hkpTreeBroadPhase::vslot_11_removeObjectBatch(const void *a0, void *a1) { return g4_rec_17d47f0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [11] 0x17d47f0
int32_t hkpTreeBroadPhase::vslot_12_getNumObjects() const { return g4_rec_17cec50(g4_u32(this)); } // [12] 0x17cec50
int32_t hkpTreeBroadPhase::vslot_13_updateAabbs(void *a0, const void *a1, int32_t a2, void *a3, void *a4) { return g4_rec_17d76b0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [13] 0x17d76b0
int32_t hkpTreeBroadPhase::vslot_14_updateAabbsUint32(void *a0, const void *a1, int32_t a2, void *a3, void *a4) { return g4_rec_17d7710(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [14] 0x17d7710
int32_t hkpTreeBroadPhase::vslot_15_defragment() { return g4_rec_17d04a0(g4_u32(this)); } // [15] 0x17d04a0
int32_t hkpTreeBroadPhase::vslot_17_getAllAabbs(void *a0) const { return g4_rec_17cf4c0(g4_u32(this), g4_u32(a0)); } // [17] 0x17cf4c0
int32_t hkpTreeBroadPhase::vslot_18_getAabb(const void *a0, void *a1) const { return g4_rec_17ced20(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [18] 0x17ced20
int32_t hkpTreeBroadPhase::vslot_19_getExtents(void *a0, void *a1) const { return g4_rec_17cf780(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x17cf780
int32_t hkpTreeBroadPhase::vslot_20_querySingleAabb(const void *a0, void *a1) const { return g4_rec_17d61e0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [20] 0x17d61e0
int32_t hkpTreeBroadPhase::vslot_21_reQuerySingleObject(const void *a0, void *a1) const { return g4_rec_17d6020(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [21] 0x17d6020
int32_t hkpTreeBroadPhase::vslot_22_querySingleAabbWithCollector(const void *a0, void *a1) const { return g4_rec_17d60b0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [22] 0x17d60b0
int32_t hkpTreeBroadPhase::vslot_23_areAabbsOverlapping(const void *a0, const void *a1) const { return g4_rec_17cfa90(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [23] 0x17cfa90
int32_t hkpTreeBroadPhase::vslot_24_shiftAllObjects(const void *a0, void *a1, void *a2) { return g4_rec_17d35f0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [24] 0x17d35f0
int32_t hkpTreeBroadPhase::vslot_25_shiftBroadPhase(const void *a0, void *a1, void *) { g4_rec_17deee0(g4_u32(this), g4_u32(a0), g4_u32(a1)); return 0; } // [25] 0x17deee0
int32_t hkpTreeBroadPhase::vslot_26_getOffsetLowHigh32bit(void *a0, void *a1) const { return g4_rec_17cec90(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [26] 0x17cec90
int32_t hkpTreeBroadPhase::vslot_27_castRay(const void *a0, void *a1, int32_t a2) const { g4_rec_17de6b0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); return 0; } // [27] 0x17de6b0
int32_t hkpTreeBroadPhase::vslot_28_getAabbCacheSize() const { return g4_kfn_17ce8e0(g4_u32(this)); } // [28] 0x17ce8e0
int32_t hkpTreeBroadPhase::vslot_29_calcAabbCache(const void *a0, void *a1) const { return g4_rec_17ce910(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [29] 0x17ce910
int32_t hkpTreeBroadPhase::vslot_30_calcAabbCache(const void *a0, void *a1) const { return g4_rec_17ce940(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [30] 0x17ce940
int32_t hkpTreeBroadPhase::vslot_31_castAabb(const void *a0, void *a1) const { g4_rec_17d7980(g4_u32(this), g4_u32(a0), g4_u32(a1)); return 0; } // [31] 0x17d7980
int32_t hkpTreeBroadPhase::vslot_32_set32BitOffsetAndScale(const void *a0, const void *a1, const void *a2) { return g4_rec_17ce9b0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [32] 0x17ce9b0

// --- hkpTreeBroadPhase32 (_ZTV19hkpTreeBroadPhase32 @ 0x20a1020) ---
hkpTreeBroadPhase32::~hkpTreeBroadPhase32() { // MUST_SPLIT derived-only cleanup
    uint8_t *const base = reinterpret_cast<uint8_t *>(this);
    hkRefReleaseNoNull(*reinterpret_cast<void **>(base + 0x130));
    for (int32_t k = 0; k < 5; ++k) {
        hkHeapArrayDestroy(reinterpret_cast<G4HkArrayRaw *>(base + 0x20 + k * 0x20), 48);
    }
    hkHeapArrayDestroy(reinterpret_cast<G4HkArrayRaw *>(base + 0xcc), 8);
    hkHeapArrayDestroy(reinterpret_cast<G4HkArrayRaw *>(base + 0xc0), 8);
}
int32_t hkpTreeBroadPhase32::vslot_05_getType() const { return g4_kfn_17ffc30(); } // [5] 0x17ffc30
int32_t hkpTreeBroadPhase32::vslot_06_getCapabilityDelegate(int32_t a0) const { return g4_rec_17ffec0(g4_u32(this), g4_u32(a0)); } // [6] 0x17ffec0
int32_t hkpTreeBroadPhase32::vslot_07_addObject(void *a0, const void *a1, void *a2, uint32_t) { return g4_rec_180a350(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [7] 0x180a350
int32_t hkpTreeBroadPhase32::vslot_08_addObject(void *a0, const void *a1, void *a2, uint32_t) { return g4_rec_180a630(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [8] 0x180a630
int32_t hkpTreeBroadPhase32::vslot_09_addObjectBatch(const void *a0, const void *a1, void *a2) { return g4_rec_180a6d0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [9] 0x180a6d0
int32_t hkpTreeBroadPhase32::vslot_10_removeObject(void *a0, void *a1) { return g4_rec_1804190(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [10] 0x1804190
int32_t hkpTreeBroadPhase32::vslot_11_removeObjectBatch(const void *a0, void *a1) { return g4_rec_1804230(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [11] 0x1804230
int32_t hkpTreeBroadPhase32::vslot_12_getNumObjects() const { return g4_rec_17fff00(g4_u32(this)); } // [12] 0x17fff00
int32_t hkpTreeBroadPhase32::vslot_13_updateAabbs(void *a0, const void *a1, int32_t a2, void *a3, void *a4) { return g4_rec_1805b90(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [13] 0x1805b90
int32_t hkpTreeBroadPhase32::vslot_14_updateAabbsUint32(void *a0, const void *a1, int32_t a2, void *a3, void *a4) { return g4_rec_1805bf0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [14] 0x1805bf0
int32_t hkpTreeBroadPhase32::vslot_15_defragment() { return g4_rec_1800f90(g4_u32(this)); } // [15] 0x1800f90
int32_t hkpTreeBroadPhase32::vslot_17_getAllAabbs(void *a0) const { return g4_rec_1800600(g4_u32(this), g4_u32(a0)); } // [17] 0x1800600
int32_t hkpTreeBroadPhase32::vslot_18_getAabb(const void *a0, void *a1) const { return g4_rec_17fffd0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [18] 0x17fffd0
int32_t hkpTreeBroadPhase32::vslot_19_getExtents(void *a0, void *a1) const { return g4_rec_1800870(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x1800870
int32_t hkpTreeBroadPhase32::vslot_20_querySingleAabb(const void *a0, void *a1) const { return g4_rec_1807260(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [20] 0x1807260
int32_t hkpTreeBroadPhase32::vslot_21_reQuerySingleObject(const void *a0, void *a1) const { return g4_rec_18070a0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [21] 0x18070a0
int32_t hkpTreeBroadPhase32::vslot_22_querySingleAabbWithCollector(const void *a0, void *a1) const { return g4_rec_1807130(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [22] 0x1807130
int32_t hkpTreeBroadPhase32::vslot_23_areAabbsOverlapping(const void *a0, const void *a1) const { return g4_rec_1800ab0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [23] 0x1800ab0
int32_t hkpTreeBroadPhase32::vslot_24_shiftAllObjects(const void *a0, void *a1, void *a2) { return g4_rec_1803610(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [24] 0x1803610
int32_t hkpTreeBroadPhase32::vslot_25_shiftBroadPhase(const void *a0, void *a1, void *) { g4_rec_180ba30(g4_u32(this), g4_u32(a0), g4_u32(a1)); return 0; } // [25] 0x180ba30
int32_t hkpTreeBroadPhase32::vslot_26_getOffsetLowHigh32bit(void *a0, void *a1) const { return g4_rec_17fff40(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [26] 0x17fff40
int32_t hkpTreeBroadPhase32::vslot_27_castRay(const void *a0, void *a1, int32_t a2) const { g4_rec_180b200(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); return 0; } // [27] 0x180b200
int32_t hkpTreeBroadPhase32::vslot_28_getAabbCacheSize() const { return g4_kfn_17ffba0(g4_u32(this)); } // [28] 0x17ffba0
int32_t hkpTreeBroadPhase32::vslot_29_calcAabbCache(const void *a0, void *a1) const { return g4_rec_17ffbd0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [29] 0x17ffbd0
int32_t hkpTreeBroadPhase32::vslot_30_calcAabbCache(const void *a0, void *a1) const { return g4_rec_17ffc00(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [30] 0x17ffc00
int32_t hkpTreeBroadPhase32::vslot_31_castAabb(const void *a0, void *a1) const { return g4_rec_1806520(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [31] 0x1806520
int32_t hkpTreeBroadPhase32::vslot_32_set32BitOffsetAndScale(const void *a0, const void *a1, const void *a2) { return g4_rec_17ffc60(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [32] 0x17ffc60

// --- hkpUserShapePhantomTypeIdentifier (_ZTV33hkpUserShapePhantomTypeIdentifier @ 0x20a3d40) ---
hkpUserShapePhantomTypeIdentifier::~hkpUserShapePhantomTypeIdentifier() { g4_rec_184a480(g4_u32(this)); }

namespace {
template <typename Base, size_t N> struct TailProbe : public Base { uint8_t tail[N]; };
__attribute__((unused)) void VerifyHavokCollideBroadphaseLayouts() {
    static_assert(sizeof(hkpBroadPhase) == 32 && alignof(hkpBroadPhase) == 4, "hkpBroadPhase");
    static_assert(sizeof(TailProbe<hkpBroadPhase, 1>) == 36, "hkpBroadPhase no tail pad");
    static_assert(sizeof(hkpPhantom) == 160 && alignof(hkpPhantom) == 4, "hkpPhantom");
    static_assert(sizeof(TailProbe<hkpPhantom, 1>) == 164, "hkpPhantom no tail pad");
    static_assert(offsetof(hkpPhantom, m_overlapListeners) == 0x88 && offsetof(hkpPhantom, m_phantomListeners) == 0x94, "hkpPhantom offsets");
    static_assert(sizeof(hkpAabbPhantom) == 208 && alignof(hkpAabbPhantom) == 4, "hkpAabbPhantom");
    static_assert(offsetof(hkpAabbPhantom, m_overlappingCollidables) == 0xc0, "hkpAabbPhantom::m_overlappingCollidables");
    static_assert(sizeof(hkpPhantomOverlapListener) == 4 && alignof(hkpPhantomOverlapListener) == 4, "hkpPhantomOverlapListener");
    static_assert(sizeof(TailProbe<hkpPhantomOverlapListener, 1>) == 8, "hkpPhantomOverlapListener no tail pad");
    static_assert(sizeof(hkpBroadPhaseBorder) == 68 && alignof(hkpBroadPhaseBorder) == 4, "hkpBroadPhaseBorder");
    static_assert(sizeof(TailProbe<hkpBroadPhaseBorder, 1>) == 72, "hkpBroadPhaseBorder no tail pad");
    static_assert(sizeof(hkpBroadPhaseListener) == 4 && alignof(hkpBroadPhaseListener) == 4, "hkpBroadPhaseListener");
    static_assert(sizeof(TailProbe<hkpBroadPhaseListener, 1>) == 8, "hkpBroadPhaseListener no tail pad");
    static_assert(sizeof(hkpBroadPhaseBorderListener) == 12 && alignof(hkpBroadPhaseBorderListener) == 4, "hkpBroadPhaseBorderListener");
    static_assert(sizeof(TailProbe<hkpBroadPhaseBorderListener, 1>) == 16, "hkpBroadPhaseBorderListener no tail pad");
    static_assert(sizeof(hkpShapePhantom) == 336 && alignof(hkpShapePhantom) == 4, "hkpShapePhantom");
    static_assert(sizeof(hkpCachingShapePhantom) == 352 && alignof(hkpCachingShapePhantom) == 4, "hkpCachingShapePhantom");
    static_assert(offsetof(hkpCachingShapePhantom, m_collisionDetails) == 0x150, "hkpCachingShapePhantom::m_collisionDetails");
    static_assert(sizeof(hkpCollisionCallbackUtil) == 80 && alignof(hkpCollisionCallbackUtil) == 4, "hkpCollisionCallbackUtil");
    static_assert(sizeof(TailProbe<hkpCollisionCallbackUtil, 1>) == 84, "hkpCollisionCallbackUtil no tail pad");
    static_assert(sizeof(hkpCollisionDispatcher) == 8448 && alignof(hkpCollisionDispatcher) == 4, "hkpCollisionDispatcher");
    static_assert(sizeof(hkpCollisionFilter) == 48 && alignof(hkpCollisionFilter) == 4, "hkpCollisionFilter");
    static_assert(sizeof(TailProbe<hkpCollisionFilter, 1>) == 52, "hkpCollisionFilter no tail pad");
    static_assert(sizeof(hkpCollisionFilterList) == 60 && alignof(hkpCollisionFilterList) == 4, "hkpCollisionFilterList");
    static_assert(sizeof(TailProbe<hkpCollisionFilterList, 1>) == 64, "hkpCollisionFilterList no tail pad");
    static_assert(sizeof(hkpConstrainedSystemFilter) == 56 && alignof(hkpConstrainedSystemFilter) == 4, "hkpConstrainedSystemFilter");
    static_assert(sizeof(TailProbe<hkpConstrainedSystemFilter, 1>) == 60, "hkpConstrainedSystemFilter no tail pad");
    static_assert(sizeof(hkpPairCollisionFilter) == 64 && alignof(hkpPairCollisionFilter) == 4, "hkpPairCollisionFilter");
    static_assert(sizeof(TailProbe<hkpPairCollisionFilter, 1>) == 68, "hkpPairCollisionFilter no tail pad");
    static_assert(sizeof(hkpConstraintCollisionFilter) == 68 && alignof(hkpConstraintCollisionFilter) == 4, "hkpConstraintCollisionFilter");
    static_assert(sizeof(TailProbe<hkpConstraintCollisionFilter, 1>) == 72, "hkpConstraintCollisionFilter no tail pad");
    static_assert(sizeof(hkpContactMgr) == 12 && alignof(hkpContactMgr) == 4, "hkpContactMgr");
    static_assert(sizeof(TailProbe<hkpContactMgr, 1>) == 16, "hkpContactMgr no tail pad");
    static_assert(sizeof(hkpContactMgrFactory) == 8 && alignof(hkpContactMgrFactory) == 4, "hkpContactMgrFactory");
    static_assert(sizeof(TailProbe<hkpContactMgrFactory, 1>) == 12, "hkpContactMgrFactory no tail pad");
    static_assert(sizeof(hkpConvexListFilter) == 8 && alignof(hkpConvexListFilter) == 4, "hkpConvexListFilter");
    static_assert(sizeof(TailProbe<hkpConvexListFilter, 1>) == 12, "hkpConvexListFilter no tail pad");
    static_assert(sizeof(hkpDefaultConvexListFilter) == 8 && alignof(hkpDefaultConvexListFilter) == 4, "hkpDefaultConvexListFilter");
    static_assert(sizeof(TailProbe<hkpDefaultConvexListFilter, 1>) == 12, "hkpDefaultConvexListFilter no tail pad");
    static_assert(sizeof(hkpDisableEntityCollisionFilter) == 64 && alignof(hkpDisableEntityCollisionFilter) == 4, "hkpDisableEntityCollisionFilter");
    static_assert(sizeof(TailProbe<hkpDisableEntityCollisionFilter, 1>) == 68, "hkpDisableEntityCollisionFilter no tail pad");
    static_assert(sizeof(hkpDynamicsContactMgr) == 16 && alignof(hkpDynamicsContactMgr) == 4, "hkpDynamicsContactMgr");
    static_assert(sizeof(TailProbe<hkpDynamicsContactMgr, 1>) == 20, "hkpDynamicsContactMgr no tail pad");
    static_assert(sizeof(hkpEntityEntityBroadPhaseListener) == 16 && alignof(hkpEntityEntityBroadPhaseListener) == 4, "hkpEntityEntityBroadPhaseListener");
    static_assert(sizeof(TailProbe<hkpEntityEntityBroadPhaseListener, 1>) == 20, "hkpEntityEntityBroadPhaseListener no tail pad");
    static_assert(sizeof(hkpGroupCollisionFilter) == 180 && alignof(hkpGroupCollisionFilter) == 4, "hkpGroupCollisionFilter");
    static_assert(sizeof(TailProbe<hkpGroupCollisionFilter, 1>) == 184, "hkpGroupCollisionFilter no tail pad");
    static_assert(sizeof(hkpGroupFilter) == 256 && alignof(hkpGroupFilter) == 4, "hkpGroupFilter");
    static_assert(sizeof(hkpMapPointsToSubShapeContactMgr) == 20 && alignof(hkpMapPointsToSubShapeContactMgr) == 4, "hkpMapPointsToSubShapeContactMgr");
    static_assert(sizeof(TailProbe<hkpMapPointsToSubShapeContactMgr, 1>) == 24, "hkpMapPointsToSubShapeContactMgr no tail pad");
    static_assert(sizeof(hkpNullBroadPhaseListener) == 12 && alignof(hkpNullBroadPhaseListener) == 4, "hkpNullBroadPhaseListener");
    static_assert(sizeof(TailProbe<hkpNullBroadPhaseListener, 1>) == 16, "hkpNullBroadPhaseListener no tail pad");
    static_assert(sizeof(hkpNullCollisionFilter) == 48 && alignof(hkpNullCollisionFilter) == 4, "hkpNullCollisionFilter");
    static_assert(sizeof(TailProbe<hkpNullCollisionFilter, 1>) == 52, "hkpNullCollisionFilter no tail pad");
    static_assert(sizeof(hkpNullContactMgr) == 12 && alignof(hkpNullContactMgr) == 4, "hkpNullContactMgr");
    static_assert(sizeof(TailProbe<hkpNullContactMgr, 1>) == 16, "hkpNullContactMgr no tail pad");
    static_assert(sizeof(hkpNullContactMgrFactory) == 20 && alignof(hkpNullContactMgrFactory) == 4, "hkpNullContactMgrFactory");
    static_assert(sizeof(TailProbe<hkpNullContactMgrFactory, 1>) == 24, "hkpNullContactMgrFactory no tail pad");
    static_assert(sizeof(hkpPhantomBroadPhaseListener) == 12 && alignof(hkpPhantomBroadPhaseListener) == 4, "hkpPhantomBroadPhaseListener");
    static_assert(sizeof(TailProbe<hkpPhantomBroadPhaseListener, 1>) == 16, "hkpPhantomBroadPhaseListener no tail pad");
    static_assert(sizeof(hkpPhantomListener) == 4 && alignof(hkpPhantomListener) == 4, "hkpPhantomListener");
    static_assert(sizeof(TailProbe<hkpPhantomListener, 1>) == 8, "hkpPhantomListener no tail pad");
    static_assert(sizeof(hkpPhysicsSystemWithContacts) == 80 && alignof(hkpPhysicsSystemWithContacts) == 4, "hkpPhysicsSystemWithContacts");
    static_assert(sizeof(TailProbe<hkpPhysicsSystemWithContacts, 1>) == 84, "hkpPhysicsSystemWithContacts no tail pad");
    static_assert(offsetof(hkpPhysicsSystemWithContacts, m_contacts) == 0x44, "hkpPhysicsSystemWithContacts::m_contacts");
    static_assert(sizeof(hkpReportContactMgr) == 28 && alignof(hkpReportContactMgr) == 4, "hkpReportContactMgr");
    static_assert(sizeof(TailProbe<hkpReportContactMgr, 1>) == 32, "hkpReportContactMgr no tail pad");
    static_assert(sizeof(hkpReportContactMgr::Factory) == 12 && alignof(hkpReportContactMgr::Factory) == 4, "hkpReportContactMgr::Factory");
    static_assert(sizeof(TailProbe<hkpReportContactMgr::Factory, 1>) == 16, "hkpReportContactMgr::Factory no tail pad");
    static_assert(sizeof(hkpSerializedAgentNnEntry) == 352 && alignof(hkpSerializedAgentNnEntry) == 4, "hkpSerializedAgentNnEntry");
    static_assert(sizeof(hkpSimpleConstraintContactMgr) == 128 && alignof(hkpSimpleConstraintContactMgr) == 4, "hkpSimpleConstraintContactMgr");
    static_assert(sizeof(TailProbe<hkpSimpleConstraintContactMgr, 1>) == 132, "hkpSimpleConstraintContactMgr no tail pad");
    static_assert(sizeof(hkpSimpleConstraintContactMgr::Factory) == 12 && alignof(hkpSimpleConstraintContactMgr::Factory) == 4, "hkpSimpleConstraintContactMgr::Factory");
    static_assert(sizeof(TailProbe<hkpSimpleConstraintContactMgr::Factory, 1>) == 16, "hkpSimpleConstraintContactMgr::Factory no tail pad");
    static_assert(sizeof(hkpSimpleContactConstraintData) == 48 && alignof(hkpSimpleContactConstraintData) == 4, "hkpSimpleContactConstraintData");
    static_assert(sizeof(TailProbe<hkpSimpleContactConstraintData, 1>) == 52, "hkpSimpleContactConstraintData no tail pad");
    static_assert(sizeof(hkpSimpleShapePhantom) == 352 && alignof(hkpSimpleShapePhantom) == 4, "hkpSimpleShapePhantom");
    static_assert(offsetof(hkpSimpleShapePhantom, m_collisionDetails) == 0x150, "hkpSimpleShapePhantom::m_collisionDetails");
    static_assert(sizeof(hkpTreeBroadPhase) == 320 && alignof(hkpTreeBroadPhase) == 4, "hkpTreeBroadPhase");
    static_assert(sizeof(hkpTreeBroadPhase32) == 320 && alignof(hkpTreeBroadPhase32) == 4, "hkpTreeBroadPhase32");
    static_assert(sizeof(hkpUserShapePhantomTypeIdentifier) == 20 && alignof(hkpUserShapePhantomTypeIdentifier) == 4, "hkpUserShapePhantomTypeIdentifier");
    static_assert(sizeof(TailProbe<hkpUserShapePhantomTypeIdentifier, 1>) == 24, "hkpUserShapePhantomTypeIdentifier no tail pad");
}
} // namespace

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-12b: Havok Collide / Shapes / Agents / Broadphase) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20992C8, _ZTV22hkpNullCollisionFilter, 8); // [ZTV_PRIMARY] 0x20992c8
G4_BIND_VTABLE(off_2099300, _ZTV22hkpNullCollisionFilter, 64); // [ZTV_MI_1] 0x2099300
G4_BIND_VTABLE(off_2099314, _ZTV22hkpNullCollisionFilter, 84); // [ZTV_MI_2] 0x2099314
G4_BIND_VTABLE(off_2099330, _ZTV22hkpNullCollisionFilter, 112); // [ZTV_MI_3] 0x2099330
G4_BIND_VTABLE(off_2099344, _ZTV22hkpNullCollisionFilter, 132); // [ZTV_MI_4] 0x2099344
G4_BIND_VTABLE(off_2099988, _ZTV18hkpCollisionFilter, 8); // [ZTV_PRIMARY] 0x2099988
G4_BIND_VTABLE(off_20999C0, _ZTV18hkpCollisionFilter, 64); // [ZTV_MI_1] 0x20999c0
G4_BIND_VTABLE(off_20999D4, _ZTV18hkpCollisionFilter, 84); // [ZTV_MI_2] 0x20999d4
G4_BIND_VTABLE(off_20999F0, _ZTV18hkpCollisionFilter, 112); // [ZTV_MI_3] 0x20999f0
G4_BIND_VTABLE(off_2099A04, _ZTV18hkpCollisionFilter, 132); // [ZTV_MI_4] 0x2099a04
G4_BIND_VTABLE(off_209A1A8, _ZTV14hkpGroupFilter, 8); // [ZTV_PRIMARY] 0x209a1a8
G4_BIND_VTABLE(off_209A1E4, _ZTV14hkpGroupFilter, 68); // [ZTV_MI_1] 0x209a1e4
G4_BIND_VTABLE(off_209A1F8, _ZTV14hkpGroupFilter, 88); // [ZTV_MI_2] 0x209a1f8
G4_BIND_VTABLE(off_209A214, _ZTV14hkpGroupFilter, 116); // [ZTV_MI_3] 0x209a214
G4_BIND_VTABLE(off_209A228, _ZTV14hkpGroupFilter, 136); // [ZTV_MI_4] 0x209a228
G4_BIND_VTABLE(off_209A888, _ZTV22hkpCollisionDispatcher, 8); // [ZTV_PRIMARY] 0x209a888
G4_BIND_VTABLE(off_209B6A8, _ZTV32hkpMapPointsToSubShapeContactMgr, 8); // [ZTV_PRIMARY] 0x209b6a8
G4_BIND_VTABLE(off_209B8C8, _ZTV26hkpDefaultConvexListFilter, 8); // [ZTV_PRIMARY] 0x209b8c8
G4_BIND_VTABLE(off_209BB08, _ZTV22hkpCollisionFilterList, 8); // [ZTV_PRIMARY] 0x209bb08
G4_BIND_VTABLE(off_209BB40, _ZTV22hkpCollisionFilterList, 64); // [ZTV_MI_1] 0x209bb40
G4_BIND_VTABLE(off_209BB54, _ZTV22hkpCollisionFilterList, 84); // [ZTV_MI_2] 0x209bb54
G4_BIND_VTABLE(off_209BB70, _ZTV22hkpCollisionFilterList, 112); // [ZTV_MI_3] 0x209bb70
G4_BIND_VTABLE(off_209BB84, _ZTV22hkpCollisionFilterList, 132); // [ZTV_MI_4] 0x209bb84
G4_BIND_VTABLE(off_209BE88, _ZTV13hkpBroadPhase, 8); // [ZTV_PRIMARY] 0x209be88
G4_BIND_VTABLE(off_209E838, _ZTV25hkpPhantomOverlapListener, 8); // [ZTV_PRIMARY] 0x209e838
G4_BIND_VTABLE(off_209E888, _ZTV19hkpBroadPhaseBorder, 8); // [ZTV_PRIMARY] 0x209e888
G4_BIND_VTABLE(off_209E8BC, _ZTV19hkpBroadPhaseBorder, 60); // [ZTV_MI_1] 0x209e8bc
G4_BIND_VTABLE(off_209E8D4, _ZTV19hkpBroadPhaseBorder, 84); // [ZTV_MI_2] 0x209e8d4
G4_BIND_VTABLE(off_209E8EC, _ZTV19hkpBroadPhaseBorder, 108); // [ZTV_MI_3] 0x209e8ec
G4_BIND_VTABLE(off_209EAA8, _ZTV10hkpPhantom, 8); // [ZTV_PRIMARY] 0x209eaa8
G4_BIND_VTABLE(off_209F0C8, _ZTV17hkpNullContactMgr, 8); // [ZTV_PRIMARY] 0x209f0c8
G4_BIND_VTABLE(off_209F108, _ZTV24hkpNullContactMgrFactory, 8); // [ZTV_PRIMARY] 0x209f108
G4_BIND_VTABLE(off_209F128, _ZTV21hkpBroadPhaseListener, 8); // [ZTV_PRIMARY] 0x209f128
G4_BIND_VTABLE(off_209F4C8, _ZTV14hkpAabbPhantom, 8); // [ZTV_PRIMARY] 0x209f4c8
G4_BIND_VTABLE(off_209F548, _ZTV28hkpConstraintCollisionFilter, 8); // [ZTV_PRIMARY] 0x209f548
G4_BIND_VTABLE(off_209F590, _ZTV28hkpConstraintCollisionFilter, 80); // [ZTV_MI_1] 0x209f590
G4_BIND_VTABLE(off_209F5A4, _ZTV28hkpConstraintCollisionFilter, 100); // [ZTV_MI_2] 0x209f5a4
G4_BIND_VTABLE(off_209F5C0, _ZTV28hkpConstraintCollisionFilter, 128); // [ZTV_MI_3] 0x209f5c0
G4_BIND_VTABLE(off_209F5D4, _ZTV28hkpConstraintCollisionFilter, 148); // [ZTV_MI_4] 0x209f5d4
G4_BIND_VTABLE(off_209F5E8, _ZTV28hkpConstraintCollisionFilter, 168); // [ZTV_MI_5] 0x209f5e8
G4_BIND_VTABLE(off_209FCE8, _ZTV33hkpEntityEntityBroadPhaseListener, 8); // [ZTV_PRIMARY] 0x209fce8
G4_BIND_VTABLE(off_209FD0C, _ZTV33hkpEntityEntityBroadPhaseListener, 44); // [ZTV_MI_1] 0x209fd0c
G4_BIND_VTABLE(off_209FD48, _ZTV27hkpBroadPhaseBorderListener, 8); // [ZTV_PRIMARY] 0x209fd48
G4_BIND_VTABLE(off_209FD6C, _ZTV27hkpBroadPhaseBorderListener, 44); // [ZTV_MI_1] 0x209fd6c
G4_BIND_VTABLE(off_209FDE8, _ZTV22hkpPairCollisionFilter, 8); // [ZTV_PRIMARY] 0x209fde8
G4_BIND_VTABLE(off_209FE20, _ZTV22hkpPairCollisionFilter, 64); // [ZTV_MI_1] 0x209fe20
G4_BIND_VTABLE(off_209FE34, _ZTV22hkpPairCollisionFilter, 84); // [ZTV_MI_2] 0x209fe34
G4_BIND_VTABLE(off_209FE50, _ZTV22hkpPairCollisionFilter, 112); // [ZTV_MI_3] 0x209fe50
G4_BIND_VTABLE(off_209FE64, _ZTV22hkpPairCollisionFilter, 132); // [ZTV_MI_4] 0x209fe64
G4_BIND_VTABLE(off_209FEE8, _ZTV22hkpCachingShapePhantom, 8); // [ZTV_PRIMARY] 0x209fee8
G4_BIND_VTABLE(off_209FFE8, _ZTV30hkpSimpleContactConstraintData, 8); // [ZTV_PRIMARY] 0x209ffe8
G4_BIND_VTABLE(off_20A04A8, _ZTV21hkpSimpleShapePhantom, 8); // [ZTV_PRIMARY] 0x20a04a8
G4_BIND_VTABLE(off_20A0768, _ZTV28hkpPhantomBroadPhaseListener, 8); // [ZTV_PRIMARY] 0x20a0768
G4_BIND_VTABLE(off_20A078C, _ZTV28hkpPhantomBroadPhaseListener, 44); // [ZTV_MI_1] 0x20a078c
G4_BIND_VTABLE(off_20A0828, _ZTV29hkpSimpleConstraintContactMgr, 8); // [ZTV_PRIMARY] 0x20a0828
G4_BIND_VTABLE(off_20A0888, _ZTVN29hkpSimpleConstraintContactMgr7FactoryE, 8); // [ZTV_PRIMARY] 0x20a0888
G4_BIND_VTABLE(off_20A08C8, _ZTV19hkpReportContactMgr, 8); // [ZTV_PRIMARY] 0x20a08c8
G4_BIND_VTABLE(off_20A0928, _ZTVN19hkpReportContactMgr7FactoryE, 8); // [ZTV_PRIMARY] 0x20a0928
G4_BIND_VTABLE(off_20A09C8, _ZTV24hkpCollisionCallbackUtil, 8); // [ZTV_PRIMARY] 0x20a09c8
G4_BIND_VTABLE(off_20A09F4, _ZTV24hkpCollisionCallbackUtil, 52); // [ZTV_MI_1] 0x20a09f4
G4_BIND_VTABLE(off_20A0B88, _ZTV15hkpShapePhantom, 8); // [ZTV_PRIMARY] 0x20a0b88
G4_BIND_VTABLE(off_20A0C88, _ZTV17hkpTreeBroadPhase, 8); // [ZTV_PRIMARY] 0x20a0c88
G4_BIND_VTABLE(off_20A1028, _ZTV19hkpTreeBroadPhase32, 8); // [ZTV_PRIMARY] 0x20a1028
G4_BIND_VTABLE(off_20A14A8, _ZTV31hkpDisableEntityCollisionFilter, 8); // [ZTV_PRIMARY] 0x20a14a8
G4_BIND_VTABLE(off_20A14E8, _ZTV31hkpDisableEntityCollisionFilter, 72); // [ZTV_MI_1] 0x20a14e8
G4_BIND_VTABLE(off_20A14FC, _ZTV31hkpDisableEntityCollisionFilter, 92); // [ZTV_MI_2] 0x20a14fc
G4_BIND_VTABLE(off_20A1518, _ZTV31hkpDisableEntityCollisionFilter, 120); // [ZTV_MI_3] 0x20a1518
G4_BIND_VTABLE(off_20A152C, _ZTV31hkpDisableEntityCollisionFilter, 140); // [ZTV_MI_4] 0x20a152c
G4_BIND_VTABLE(off_20A1540, _ZTV31hkpDisableEntityCollisionFilter, 160); // [ZTV_MI_5] 0x20a1540
G4_BIND_VTABLE(off_20A1B48, _ZTV25hkpSerializedAgentNnEntry, 8); // [ZTV_PRIMARY] 0x20a1b48
G4_BIND_VTABLE(off_20A1B88, _ZTV28hkpPhysicsSystemWithContacts, 8); // [ZTV_PRIMARY] 0x20a1b88
G4_BIND_VTABLE(off_20A1C28, _ZTV18hkpPhantomListener, 8); // [ZTV_PRIMARY] 0x20a1c28
G4_BIND_VTABLE(off_20A1F48, _ZTV23hkpGroupCollisionFilter, 8); // [ZTV_PRIMARY] 0x20a1f48
G4_BIND_VTABLE(off_20A1F80, _ZTV23hkpGroupCollisionFilter, 64); // [ZTV_MI_1] 0x20a1f80
G4_BIND_VTABLE(off_20A1F94, _ZTV23hkpGroupCollisionFilter, 84); // [ZTV_MI_2] 0x20a1f94
G4_BIND_VTABLE(off_20A1FB0, _ZTV23hkpGroupCollisionFilter, 112); // [ZTV_MI_3] 0x20a1fb0
G4_BIND_VTABLE(off_20A1FC4, _ZTV23hkpGroupCollisionFilter, 132); // [ZTV_MI_4] 0x20a1fc4
G4_BIND_VTABLE(off_20A22E8, _ZTV26hkpConstrainedSystemFilter, 8); // [ZTV_PRIMARY] 0x20a22e8
G4_BIND_VTABLE(off_20A2328, _ZTV26hkpConstrainedSystemFilter, 72); // [ZTV_MI_1] 0x20a2328
G4_BIND_VTABLE(off_20A233C, _ZTV26hkpConstrainedSystemFilter, 92); // [ZTV_MI_2] 0x20a233c
G4_BIND_VTABLE(off_20A2358, _ZTV26hkpConstrainedSystemFilter, 120); // [ZTV_MI_3] 0x20a2358
G4_BIND_VTABLE(off_20A236C, _ZTV26hkpConstrainedSystemFilter, 140); // [ZTV_MI_4] 0x20a236c
G4_BIND_VTABLE(off_20A2380, _ZTV26hkpConstrainedSystemFilter, 160); // [ZTV_MI_5] 0x20a2380
G4_BIND_VTABLE(off_20A3D48, _ZTV33hkpUserShapePhantomTypeIdentifier, 8); // [ZTV_PRIMARY] 0x20a3d48
G4_BIND_VTABLE(off_20B1F28, _ZTV25hkpNullBroadPhaseListener, 8); // [ZTV_PRIMARY] 0x20b1f28
G4_BIND_VTABLE(off_20B1F4C, _ZTV25hkpNullBroadPhaseListener, 44); // [ZTV_MI_1] 0x20b1f4c
// Bound 86 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
