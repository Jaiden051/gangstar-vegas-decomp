#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

extern "C" {
int32_t g4_rec_1690a80(uint32_t, uint32_t, uint32_t) __asm__("g4r_1690a80");
int32_t g4_rec_169a230(uint32_t) __asm__("g4r_169a230");
int32_t g4_rec_169a290(uint32_t, uint32_t) __asm__("g4r_169a290");
double g4_rec_169a530(uint32_t, uint32_t, uint32_t) __asm__("g4r_169a530");
int32_t g4_rec_169be70(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_169be70");
int32_t g4_rec_169beb0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_169beb0");
int32_t g4_rec_169bf70(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_169bf70");
int32_t g4_rec_169bfb0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_169bfb0");
int32_t g4_rec_169c070(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_169c070");
int32_t g4_rec_169c0c0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_169c0c0");
int32_t g4_rec_169c330(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_169c330");
int32_t g4_rec_169c480(uint32_t, uint32_t) __asm__("g4r_169c480");
int32_t g4_rec_169c4d0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_169c4d0");
int32_t g4_rec_169c570(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_169c570");
int32_t g4_rec_169c5c0(uint32_t, uint32_t) __asm__("g4r_169c5c0");
int32_t g4_rec_169c5f0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_169c5f0");
int32_t g4_rec_169c640(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_169c640");
int32_t g4_rec_169c6a0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_169c6a0");
int32_t g4_rec_169c700(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_169c700");
void g4_rec_169c900(uint32_t) __asm__("g4r_169c900");
int32_t g4_rec_169cd40(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_169cd40");
int32_t g4_rec_169d650(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_169d650");
int32_t g4_rec_169e410(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_169e410");
int32_t g4_rec_169e600(uint32_t, uint32_t) __asm__("g4r_169e600");
void g4_rec_169e780(uint32_t) __asm__("g4r_169e780");
int32_t g4_rec_16a0210(uint32_t, uint32_t) __asm__("g4r_16a0210");
int32_t g4_rec_16a03c0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16a03c0");
int32_t g4_rec_16a0bd0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16a0bd0");
int32_t g4_rec_16a1120(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16a1120");
int32_t g4_rec_16a1180(uint32_t, uint32_t) __asm__("g4r_16a1180");
int32_t g4_rec_16a14b0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16a14b0");
int32_t g4_rec_16a1a90(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16a1a90");
int32_t g4_rec_16a1f80(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16a1f80");
int32_t g4_rec_16a1fc0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16a1fc0");
int32_t g4_rec_16a25f0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16a25f0");
int32_t g4_rec_16a2b60(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16a2b60");
int32_t g4_rec_16a4a60(uint32_t, uint32_t) __asm__("g4r_16a4a60");
int32_t g4_rec_16a4fe0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16a4fe0");
int32_t g4_rec_16a5160(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16a5160");
int32_t g4_rec_16a51c0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16a51c0");
int32_t g4_rec_16a5a10(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16a5a10");
int32_t g4_rec_16a5ed0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16a5ed0");
int32_t g4_rec_16a5f30(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16a5f30");
void g4_rec_16b4070(uint32_t, uint32_t, uint32_t) __asm__("g4r_16b4070");
void g4_rec_16b40e0(uint32_t, uint32_t, uint32_t) __asm__("g4r_16b40e0");
void g4_rec_16b4120(uint32_t) __asm__("g4r_16b4120");
int32_t g4_rec_16b4200(uint32_t, uint32_t) __asm__("g4r_16b4200");
int32_t g4_rec_16b4bc0(uint32_t, uint32_t) __asm__("g4r_16b4bc0");
int32_t g4_rec_16b4d10(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16b4d10");
int32_t g4_rec_16b5250(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16b5250");
int32_t g4_rec_16b60f0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16b60f0");
int32_t g4_rec_16b61a0(uint32_t) __asm__("g4r_16b61a0");
int32_t g4_rec_16bbe90(uint32_t, uint32_t, uint32_t) __asm__("g4r_16bbe90");
void g4_rec_16bbfe0(uint32_t) __asm__("g4r_16bbfe0");
int32_t g4_rec_16bc050(uint32_t, uint32_t) __asm__("g4r_16bc050");
int32_t g4_rec_16bc380(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16bc380");
int32_t g4_rec_16bcea0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16bcea0");
int32_t g4_rec_16bcee0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16bcee0");
int32_t g4_rec_16bd590(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16bd590");
int32_t g4_rec_16bdbd0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16bdbd0");
int32_t g4_rec_16be1c0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16be1c0");
void g4_rec_16be840(void) __asm__("g4r_16be840");
int32_t g4_rec_16be850(uint32_t) __asm__("g4r_16be850");
int32_t g4_rec_16be880(uint32_t) __asm__("g4r_16be880");
int32_t g4_rec_16be8a0(uint32_t, uint32_t, uint32_t) __asm__("g4r_16be8a0");
int32_t g4_rec_16be8f0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16be8f0");
int32_t g4_rec_16beb70(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16beb70");
int32_t g4_rec_16c0190(uint32_t, uint32_t) __asm__("g4r_16c0190");
int32_t g4_rec_16c01e0(uint32_t, uint32_t) __asm__("g4r_16c01e0");
int32_t g4_rec_16c0230(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16c0230");
int32_t g4_rec_16c0290(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16c0290");
int32_t g4_rec_16c0930(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16c0930");
int32_t g4_rec_16c0d80(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16c0d80");
int32_t g4_rec_16c1100(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16c1100");
int32_t g4_rec_16c1230(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16c1230");
void g4_rec_16c1360(uint32_t) __asm__("g4r_16c1360");
int32_t g4_rec_16c8350(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16c8350");
int32_t g4_rec_16c83b0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16c83b0");
int32_t g4_rec_16c8410(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16c8410");
int32_t g4_rec_16c8560(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16c8560");
int32_t g4_rec_16c8730(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16c8730");
int32_t g4_rec_16cdb30(uint32_t, uint32_t) __asm__("g4r_16cdb30");
int32_t g4_rec_16cdb80(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16cdb80");
int32_t g4_rec_16cdcb0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16cdcb0");
int32_t g4_rec_16cdd50(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16cdd50");
int32_t g4_rec_16cdea0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16cdea0");
int32_t g4_rec_16cdf30(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16cdf30");
int32_t g4_rec_16cdf90(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16cdf90");
int32_t g4_rec_16ce020(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16ce020");
int32_t g4_rec_16ce080(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16ce080");
int32_t g4_rec_16ce110(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16ce110");
int32_t g4_rec_16ce8e0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16ce8e0");
int32_t g4_rec_16ced30(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16ced30");
int32_t g4_rec_16cefd0(uint32_t, uint32_t) __asm__("g4r_16cefd0");
void g4_rec_16cf0e0(uint32_t) __asm__("g4r_16cf0e0");
int32_t g4_rec_16cf600(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16cf600");
int32_t g4_rec_16cf7e0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16cf7e0");
int32_t g4_rec_16cfc60(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16cfc60");
int32_t g4_rec_16cfe30(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16cfe30");
int32_t g4_rec_16d0100(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d0100");
int32_t g4_rec_16d02d0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d02d0");
int32_t g4_rec_16d0330(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d0330");
int32_t g4_rec_16d0590(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d0590");
int32_t g4_rec_16d0d40(uint32_t, uint32_t) __asm__("g4r_16d0d40");
void g4_rec_16d0db0(uint32_t, uint32_t) __asm__("g4r_16d0db0");
int32_t g4_rec_16d0e10(uint32_t, uint32_t) __asm__("g4r_16d0e10");
int32_t g4_rec_16d0e50(uint32_t, uint32_t) __asm__("g4r_16d0e50");
int32_t g4_rec_16d1180(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d1180");
int32_t g4_rec_16d1400(uint32_t, uint32_t) __asm__("g4r_16d1400");
int32_t g4_rec_16d1450(uint32_t, uint32_t) __asm__("g4r_16d1450");
int32_t g4_rec_16d1480(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d1480");
int32_t g4_rec_16d14d0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d14d0");
int32_t g4_rec_16d1540(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d1540");
int32_t g4_rec_16d1640(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d1640");
int32_t g4_rec_16d18a0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d18a0");
void g4_rec_16d1a70(uint32_t) __asm__("g4r_16d1a70");
int32_t g4_rec_16d1fe0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d1fe0");
int32_t g4_rec_16d2020(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d2020");
int32_t g4_rec_16d21a0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d21a0");
int32_t g4_rec_16d21f0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d21f0");
int32_t g4_rec_16d23a0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d23a0");
int32_t g4_rec_16d23e0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d23e0");
void g4_rec_16d6f20(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d6f20");
int32_t g4_rec_16db670(uint32_t, uint32_t) __asm__("g4r_16db670");
int32_t g4_rec_16dba40(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16dba40");
int32_t g4_rec_16dc320(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16dc320");
int32_t g4_rec_16dc8d0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16dc8d0");
int32_t g4_rec_16dd720(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16dd720");
int32_t g4_rec_16dde70(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16dde70");
int32_t g4_rec_16dded0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16dded0");
int32_t g4_rec_16e4010(uint32_t, uint32_t) __asm__("g4r_16e4010");
int32_t g4_rec_16e41c0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16e41c0");
int32_t g4_rec_16e4200(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16e4200");
int32_t g4_rec_16e4550(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16e4550");
int32_t g4_rec_16e9d10(uint32_t, uint32_t) __asm__("g4r_16e9d10");
int32_t g4_rec_16e9d60(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16e9d60");
int32_t g4_rec_16e9dc0(uint32_t, uint32_t) __asm__("g4r_16e9dc0");
int32_t g4_rec_16e9e00(uint32_t, uint32_t) __asm__("g4r_16e9e00");
void g4_rec_16e9e40(uint32_t, uint32_t) __asm__("g4r_16e9e40");
int32_t g4_rec_16e9e80(uint32_t, uint32_t) __asm__("g4r_16e9e80");
void g4_rec_16e9f00(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16e9f00");
void g4_rec_16e9f70(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16e9f70");
int32_t g4_rec_16ea400(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16ea400");
int32_t g4_rec_16ea450(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16ea450");
int32_t g4_rec_16ea7d0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16ea7d0");
int32_t g4_rec_16ea810(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16ea810");
int32_t g4_rec_16eab30(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16eab30");
int32_t g4_rec_16eab70(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16eab70");
int32_t g4_rec_16eb450(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16eb450");
int32_t g4_rec_16ec170(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16ec170");
int32_t g4_rec_16ec340(uint32_t, uint32_t) __asm__("g4r_16ec340");
int32_t g4_rec_16ec440(uint32_t, uint32_t) __asm__("g4r_16ec440");
int32_t g4_rec_16ec540(uint32_t, uint32_t, uint32_t) __asm__("g4r_16ec540");
int32_t g4_rec_16ee9b0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16ee9b0");
int32_t g4_rec_16efaa0(uint32_t, uint32_t) __asm__("g4r_16efaa0");
int32_t g4_rec_16efe50(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16efe50");
int32_t g4_rec_16f0830(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16f0830");
int32_t g4_rec_16f0e10(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16f0e10");
int32_t g4_rec_16f14c0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16f14c0");
int32_t g4_rec_16f1d70(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16f1d70");
int32_t g4_rec_16f1dd0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16f1dd0");
int32_t g4_rec_16f7e80(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16f7e80");
int32_t g4_rec_17052c0(uint32_t) __asm__("g4r_17052c0");
int32_t g4_rec_1705310(uint32_t, uint32_t) __asm__("g4r_1705310");
int32_t g4_rec_17053e0(uint32_t, uint32_t) __asm__("g4r_17053e0");
int32_t g4_rec_1705430(uint32_t, uint32_t) __asm__("g4r_1705430");
int32_t g4_rec_1705470(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1705470");
int32_t g4_rec_1705570(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1705570");
int32_t g4_rec_1705650(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1705650");
int32_t g4_rec_1705a30(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1705a30");
int32_t g4_rec_1705c20(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1705c20");
int32_t g4_rec_1705dd0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1705dd0");
int32_t g4_rec_1705fc0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1705fc0");
int32_t g4_rec_1706190(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1706190");
int32_t g4_rec_1706350(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1706350");
int32_t g4_rec_1706590(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1706590");
int32_t g4_rec_1706750(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1706750");
int32_t g4_rec_170abf0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_170abf0");
int32_t g4_rec_170ac40(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_170ac40");
int32_t g4_rec_170ad90(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_170ad90");
int32_t g4_rec_170adf0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_170adf0");
int32_t g4_rec_170ae50(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_170ae50");
int32_t g4_rec_170b020(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_170b020");
int32_t g4_rec_170bcb0(uint32_t, uint32_t) __asm__("g4r_170bcb0");
int32_t g4_rec_170bd10(uint32_t, uint32_t) __asm__("g4r_170bd10");
int32_t g4_rec_170bd60(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_170bd60");
int32_t g4_rec_170bdc0(uint32_t, uint32_t) __asm__("g4r_170bdc0");
int32_t g4_rec_170bf50(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_170bf50");
int32_t g4_rec_170c220(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_170c220");
void g4_rec_170c2c0(uint32_t) __asm__("g4r_170c2c0");
int32_t g4_rec_170ce90(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_170ce90");
int32_t g4_rec_170cee0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_170cee0");
int32_t g4_rec_170d470(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_170d470");
int32_t g4_rec_170d4b0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_170d4b0");
int32_t g4_rec_170d7d0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_170d7d0");
int32_t g4_rec_170d810(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_170d810");
int32_t g4_rec_170d870(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_170d870");
int32_t g4_rec_170f300(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_170f300");
int32_t g4_rec_180d940(uint32_t, uint32_t) __asm__("g4r_180d940");
int32_t g4_rec_1817800(uint32_t, uint32_t, uint32_t) __asm__("g4r_1817800");
int32_t g4_rec_1850440(void) __asm__("g4r_1850440");
void g4_rec_18504d0(uint32_t) __asm__("g4r_18504d0");
int32_t g4_rec_1850520(uint32_t, uint32_t) __asm__("g4r_1850520");
double g4_rec_1ad2490(uint32_t, uint32_t) __asm__("g4r_1ad2490");
double g4_rec_1aea4d0(uint32_t, uint32_t, uint32_t) __asm__("g4r_1aea4d0");
int32_t g4_rec_1b04dc0(uint32_t, uint32_t) __asm__("g4r_1b04dc0");
int32_t g4_rec_1b05060(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1b05060");
int32_t g4_rec_1b05170(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1b05170");
int32_t g4_rec_1b06290(uint32_t, uint32_t, uint32_t) __asm__("g4r_1b06290");
void g4_rec_1b06310(uint32_t) __asm__("g4r_1b06310");
int32_t g4_rec_1b0fb10(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1b0fb10");
void g4_rec_1b0fd60(uint32_t) __asm__("g4r_1b0fd60");
int32_t g4_kfn_169e5e0(uint32_t) __asm__("_ZN22hkpAllCdPointCollector5resetEPNS_4SelfE");
int32_t g4_kfn_16a0200(void) __asm__("_ZN17hkpCollisionAgent27updateShapeCollectionFilterEv");
int32_t g4_kfn_16a1200(void) __asm__("_ZN52hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_5d8cb127updateShapeCollectionFilterEv");
int32_t g4_kfn_16a4ae0(void) __asm__("_ZN57hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_4500b027updateShapeCollectionFilterEv");
int32_t g4_kfn_16b6220(void) __asm__("_ZN15hkpPhantomAgent16processCollisionEv");
int32_t g4_kfn_16b6230(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("_ZN15hkpPhantomAgent15getPenetrationsEiiiii");
int32_t g4_kfn_16b6290(void) __asm__("_ZN15hkpPhantomAgent16getClosestPointsEv");
int32_t g4_kfn_16b62b0(void) __asm__("_ZN15hkpPhantomAgent10linearCastEv");
int32_t g4_kfn_16bbe70(uint32_t) __asm__("_ZN25hkpAllCdBodyPairCollector5resetEPNS_4SelfE");
int32_t g4_kfn_16bc0d0(void) __asm__("_ZN56hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_5d910127updateShapeCollectionFilterEv");
int32_t g4_kfn_16cdb60(uint32_t, uint32_t) __asm__("_ZN17hkpTransformAgent13invalidateTimEii");
int32_t g4_kfn_16cdbc0(uint32_t, uint32_t) __asm__("_ZN17hkpTransformAgent11removePointEPNS_4SelfEt");
int32_t g4_kfn_16cdbf0(uint32_t, uint32_t) __asm__("_ZN17hkpTransformAgent15commitPotentialEPNS_4SelfEt");
int32_t g4_kfn_16cdc20(uint32_t, uint32_t) __asm__("_ZN17hkpTransformAgent12createZombieEPNS_4SelfEt");
int32_t g4_kfn_16cf020(void) __asm__("_ZN54hkpSymmetricAgentLinearCast_hkpMultiSphereAgent_39928a27updateShapeCollectionFilterEv");
int32_t g4_kfn_16db5c0(void) __asm__("_ZN17hkpCollisionAgent13invalidateTimEv");
int32_t g4_kfn_16db5d0(void) __asm__("_ZN17hkpCollisionAgent8warpTimeEv");
int32_t g4_kfn_16db5e0(void) __asm__("_ZN17hkpCollisionAgent11removePointEv");
int32_t g4_kfn_16db5f0(void) __asm__("_ZN17hkpCollisionAgent15commitPotentialEv");
int32_t g4_kfn_16db600(void) __asm__("_ZN17hkpCollisionAgent12createZombieEv");
int32_t g4_kfn_16db720(void) __asm__("_ZN59hkpSymmetricAgentLinearCast_hkpMultiSphereTriangleAg_a8843a27updateShapeCollectionFilterEv");
int32_t g4_kfn_16efb40(void) __asm__("_ZN58hkpSymmetricAgentLinearCast_hkpCapsuleTriangleAgent_38b2ef27updateShapeCollectionFilterEv");
int32_t g4_kfn_17054e0(uint32_t, uint32_t) __asm__("_ZN10hkpBvAgent11removePointEPNS_4SelfEt");
int32_t g4_kfn_1705510(uint32_t, uint32_t) __asm__("_ZN10hkpBvAgent15commitPotentialEPNS_4SelfEt");
int32_t g4_kfn_1705540(uint32_t, uint32_t) __asm__("_ZN10hkpBvAgent12createZombieEPNS_4SelfEt");
int32_t g4_kfn_17118f0(void) __asm__("_ZN12hkpNullAgent15getPenetrationsEv");
int32_t g4_kfn_1711900(void) __asm__("_ZN12hkpNullAgent16getClosestPointsEv");
int32_t g4_kfn_1711910(void) __asm__("_ZN12hkpNullAgent10linearCastEv");
int32_t g4_kfn_1711920(void) __asm__("_ZN12hkpNullAgent16processCollisionEv");
int32_t g4_kfn_1711930(void) __asm__("_ZN12hkpNullAgent7cleanupEv");
int32_t g4_kfn_1711ad0(uint32_t) __asm__("_ZN26hkpFlagCdBodyPairCollector13addCdBodyPairEPNS_4SelfE");
int32_t g4_kfn_1ae6be0(uint32_t, uint32_t, uint32_t) __asm__("_Z11sub_1AE6BE0iii");
int32_t g4_kfn_1ae7050(uint32_t, uint32_t, uint32_t) __asm__("_Z11sub_1AE7050iii");
int32_t g4_kfn_1b04d90(void) __asm__("_ZN20hkpMoppShapeMediator27setSplittingPlaneDirectionsEv");
int32_t g4_kfn_1b04da0(uint32_t, uint32_t, uint32_t) __asm__("_ZN20hkpMoppShapeMediator22getPrimitivePropertiesEiiPj");
int32_t g4_kfn_1b04e20(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("_ZN20hkpMoppShapeMediator14splitPrimitiveEiPjiiiS0_");
int32_t g4_kfn_1b04e50(uint32_t) __asm__("_ZN20hkpMoppShapeMediator16getNumPrimitivesEPNS_4SelfE");
int32_t g4_kfn_1b06270(void) __asm__("_ZN23hkpMoppDefaultAssembler30getNumSplittingPlaneDirectionsEv");
int32_t g4_kfn_1b06280(uint32_t) __asm__("_ZN23hkpMoppDefaultAssembler27getSplittingPlaneDirectionsEPNS_4SelfE");
int32_t g4_kfn_1b0df90(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("_ZN23hkpMoppDefaultAssembler8assembleEPjiiiiiiiiiiiiiiiiiii");
int32_t g4_kfn_1b0e020(uint32_t) __asm__("_ZN22hkpMoppDefaultSplitter12getFreeNodesEPNS_4SelfE");
int32_t g4_kfn_1b0e030(uint32_t, uint32_t) __asm__("_ZN22hkpMoppDefaultSplitter11releaseNodeEPji");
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

// --- hkpAllCdBodyPairCollector (_ZTV25hkpAllCdBodyPairCollector @ 0x209a618) ---
hkpAllCdBodyPairCollector::~hkpAllCdBodyPairCollector() { g4_rec_16bbfe0(g4_u32(this)); }
int32_t hkpAllCdBodyPairCollector::vslot_02_addCdBodyPair(const void *a0, const void *a1) { return g4_rec_16bbe90(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [2] 0x16bbe90
int32_t hkpAllCdBodyPairCollector::vslot_03_reset() { return g4_kfn_16bbe70(g4_u32(this)); } // [3] 0x16bbe70

// --- hkpAllCdPointCollector (_ZTV22hkpAllCdPointCollector @ 0x2099d38) ---
hkpAllCdPointCollector::~hkpAllCdPointCollector() { g4_rec_169e780(g4_u32(this)); }
int32_t hkpAllCdPointCollector::vslot_02_addCdPoint(const void *a0) { return g4_rec_169e600(g4_u32(this), g4_u32(a0)); } // [2] 0x169e600
int32_t hkpAllCdPointCollector::vslot_03_reset() { return g4_kfn_169e5e0(g4_u32(this)); } // [3] 0x169e5e0

// --- hkpCollisionAgent (_ZTV17hkpCollisionAgent @ 0x209b3a0) ---
hkpCollisionAgent::~hkpCollisionAgent() = default;
int32_t hkpCollisionAgent::vslot_10_updateShapeCollectionFilter(const void *, const void *, const void *, void *) { return g4_kfn_16a0200(); } // [10] 0x16a0200
int32_t hkpCollisionAgent::vslot_11_invalidateTim(const void *) { return g4_kfn_16db5c0(); } // [11] 0x16db5c0
int32_t hkpCollisionAgent::vslot_12_warpTime(float, float, const void *) { return g4_kfn_16db5d0(); } // [12] 0x16db5d0
int32_t hkpCollisionAgent::vslot_13_removePoint(uint32_t) { return g4_kfn_16db5e0(); } // [13] 0x16db5e0
int32_t hkpCollisionAgent::vslot_14_commitPotential(uint32_t) { return g4_kfn_16db5f0(); } // [14] 0x16db5f0
int32_t hkpCollisionAgent::vslot_15_createZombie(uint32_t) { return g4_kfn_16db600(); } // [15] 0x16db600

// --- hkpIterativeLinearCastAgent (_ZTV27hkpIterativeLinearCastAgent @ 0x209bc00) ---
hkpIterativeLinearCastAgent::~hkpIterativeLinearCastAgent() = default;
int32_t hkpIterativeLinearCastAgent::vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) { return g4_rec_16f7e80(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [7] 0x16f7e80

// --- hkpBoxBoxAgent (_ZTV14hkpBoxBoxAgent @ 0x2099e60) ---
hkpBoxBoxAgent::~hkpBoxBoxAgent() = default;
int32_t hkpBoxBoxAgent::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16a0bd0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x16a0bd0
int32_t hkpBoxBoxAgent::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16a1120(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x16a1120
int32_t hkpBoxBoxAgent::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16a03c0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x16a03c0
int32_t hkpBoxBoxAgent::vslot_09_cleanup(void *a0) { return g4_rec_16a0210(g4_u32(this), g4_u32(a0)); } // [9] 0x16a0210

// --- hkpBvAgent (_ZTV10hkpBvAgent @ 0x209be20) ---
hkpBvAgent::~hkpBvAgent() = default;
int32_t hkpBvAgent::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_1706590(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x1706590
int32_t hkpBvAgent::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_1706190(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x1706190
int32_t hkpBvAgent::vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) { return g4_rec_1705a30(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [7] 0x1705a30
int32_t hkpBvAgent::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_1705dd0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x1705dd0
int32_t hkpBvAgent::vslot_09_cleanup(void *a0) { return g4_rec_17053e0(g4_u32(this), g4_u32(a0)); } // [9] 0x17053e0
int32_t hkpBvAgent::vslot_10_updateShapeCollectionFilter(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_1705570(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [10] 0x1705570
int32_t hkpBvAgent::vslot_11_invalidateTim(const void *a0) { return g4_rec_1705430(g4_u32(this), g4_u32(a0)); } // [11] 0x1705430
int32_t hkpBvAgent::vslot_12_warpTime(float a0, float a1, const void *a2) { return g4_rec_1705470(g4_u32(this), g4_f2u(a0), g4_f2u(a1), g4_u32(a2)); } // [12] 0x1705470
int32_t hkpBvAgent::vslot_13_removePoint(uint32_t a0) { return g4_kfn_17054e0(g4_u32(this), g4_u32(a0)); } // [13] 0x17054e0
int32_t hkpBvAgent::vslot_14_commitPotential(uint32_t a0) { return g4_kfn_1705510(g4_u32(this), g4_u32(a0)); } // [14] 0x1705510
int32_t hkpBvAgent::vslot_15_createZombie(uint32_t a0) { return g4_kfn_1705540(g4_u32(this), g4_u32(a0)); } // [15] 0x1705540

// --- hkpNullAgent (_ZTV12hkpNullAgent @ 0x209c1c0) ---
hkpNullAgent::~hkpNullAgent() = default;
int32_t hkpNullAgent::vslot_05_getPenetrations(const void *, const void *, const void *, void *) { return g4_kfn_17118f0(); } // [5] 0x17118f0
int32_t hkpNullAgent::vslot_06_getClosestPoints(const void *, const void *, const void *, void *) { return g4_kfn_1711900(); } // [6] 0x1711900
int32_t hkpNullAgent::vslot_07_linearCast(const void *, const void *, const void *, void *, void *) { return g4_kfn_1711910(); } // [7] 0x1711910
int32_t hkpNullAgent::vslot_08_processCollision(const void *, const void *, const void *, void *) { return g4_kfn_1711920(); } // [8] 0x1711920
int32_t hkpNullAgent::vslot_09_cleanup(void *) { return g4_kfn_1711930(); } // [9] 0x1711930

// --- hkpBvTreeAgent (_ZTV14hkpBvTreeAgent @ 0x209c140) ---
hkpBvTreeAgent::~hkpBvTreeAgent() { g4_rec_170c2c0(g4_u32(this)); }
int32_t hkpBvTreeAgent::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_170d7d0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x170d7d0
int32_t hkpBvTreeAgent::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_170d470(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x170d470
int32_t hkpBvTreeAgent::vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) { return g4_rec_170ce90(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [7] 0x170ce90
int32_t hkpBvTreeAgent::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_170d870(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x170d870
int32_t hkpBvTreeAgent::vslot_09_cleanup(void *a0) { return g4_rec_170bcb0(g4_u32(this), g4_u32(a0)); } // [9] 0x170bcb0
int32_t hkpBvTreeAgent::vslot_10_updateShapeCollectionFilter(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_170bf50(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [10] 0x170bf50
int32_t hkpBvTreeAgent::vslot_11_invalidateTim(const void *a0) { return g4_rec_170bd10(g4_u32(this), g4_u32(a0)); } // [11] 0x170bd10
int32_t hkpBvTreeAgent::vslot_12_warpTime(float a0, float a1, const void *a2) { return g4_rec_170bd60(g4_u32(this), g4_f2u(a0), g4_f2u(a1), g4_u32(a2)); } // [12] 0x170bd60

// --- hkpBvCompressedMeshAgent (_ZTV24hkpBvCompressedMeshAgent @ 0x209c000) ---
hkpBvCompressedMeshAgent::~hkpBvCompressedMeshAgent() = default; // inlined/chained base -> zero double-free
int32_t hkpBvCompressedMeshAgent::vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) { return g4_rec_170abf0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [7] 0x170abf0

// --- hkpBvTreeAgent::LinearCastAabbCastCollector (_ZTVN14hkpBvTreeAgent27LinearCastAabbCastCollectorE @ 0x209c188) ---
int32_t hkpBvTreeAgent::LinearCastAabbCastCollector::vslot_00_addHit(uint32_t a0) { return g4_rec_170bdc0(g4_u32(this), g4_u32(a0)); } // [0] 0x170bdc0
hkpBvTreeAgent::LinearCastAabbCastCollector::~LinearCastAabbCastCollector() = default;

// --- hkpBvTreeStreamAgent (_ZTV20hkpBvTreeStreamAgent @ 0x2099ce0) ---
hkpBvTreeStreamAgent::~hkpBvTreeStreamAgent() { g4_rec_169c900(g4_u32(this)); }
int32_t hkpBvTreeStreamAgent::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_169be70(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x169be70
int32_t hkpBvTreeStreamAgent::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_169bf70(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x169bf70
int32_t hkpBvTreeStreamAgent::vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) { return g4_rec_169c070(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [7] 0x169c070
int32_t hkpBvTreeStreamAgent::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_169d650(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x169d650
int32_t hkpBvTreeStreamAgent::vslot_09_cleanup(void *a0) { return g4_rec_169c480(g4_u32(this), g4_u32(a0)); } // [9] 0x169c480
int32_t hkpBvTreeStreamAgent::vslot_10_updateShapeCollectionFilter(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_169c4d0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [10] 0x169c4d0
int32_t hkpBvTreeStreamAgent::vslot_11_invalidateTim(const void *a0) { return g4_rec_169c5c0(g4_u32(this), g4_u32(a0)); } // [11] 0x169c5c0
int32_t hkpBvTreeStreamAgent::vslot_12_warpTime(float a0, float a1, const void *a2) { return g4_rec_169c5f0(g4_u32(this), g4_f2u(a0), g4_f2u(a1), g4_u32(a2)); } // [12] 0x169c5f0

// --- hkpCapsuleCapsuleAgent (_ZTV22hkpCapsuleCapsuleAgent @ 0x209a3a0) ---
hkpCapsuleCapsuleAgent::~hkpCapsuleCapsuleAgent() = default;
int32_t hkpCapsuleCapsuleAgent::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16b60f0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x16b60f0
int32_t hkpCapsuleCapsuleAgent::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16b5250(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x16b5250
int32_t hkpCapsuleCapsuleAgent::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16b4d10(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x16b4d10
int32_t hkpCapsuleCapsuleAgent::vslot_09_cleanup(void *a0) { return g4_rec_16b4bc0(g4_u32(this), g4_u32(a0)); } // [9] 0x16b4bc0

// --- hkpCapsuleTriangleAgent (_ZTV23hkpCapsuleTriangleAgent @ 0x209baa0) ---
hkpCapsuleTriangleAgent::~hkpCapsuleTriangleAgent() = default;
int32_t hkpCapsuleTriangleAgent::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16f0830(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x16f0830
int32_t hkpCapsuleTriangleAgent::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16f14c0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x16f14c0
int32_t hkpCapsuleTriangleAgent::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16f1dd0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x16f1dd0
int32_t hkpCapsuleTriangleAgent::vslot_09_cleanup(void *a0) { return g4_rec_16efaa0(g4_u32(this), g4_u32(a0)); } // [9] 0x16efaa0

// --- hkpClosestCdPointCollector (_ZTV26hkpClosestCdPointCollector @ 0x20998a8) ---
hkpClosestCdPointCollector::~hkpClosestCdPointCollector() = default;
int32_t hkpClosestCdPointCollector::vslot_02_addCdPoint(const void *a0) { return g4_rec_169a290(g4_u32(this), g4_u32(a0)); } // [2] 0x169a290
int32_t hkpClosestCdPointCollector::vslot_03_reset() { return g4_rec_169a230(g4_u32(this)); } // [3] 0x169a230

// --- hkpClosestRayHitCollector (_ZTV25hkpClosestRayHitCollector @ 0x20990f0) ---
void hkpClosestRayHitCollector::operator delete(void *p, size_t nbytes) { hkRouterFree(p, static_cast<int32_t>(nbytes)); }
int32_t hkpClosestRayHitCollector::vslot_00_addRayHit(const void *a0, const void *a1) { return g4_rec_1690a80(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [0] 0x1690a80
hkpClosestRayHitCollector::~hkpClosestRayHitCollector() = default;

// --- hkpGskBaseAgent (_ZTV15hkpGskBaseAgent @ 0x209a720) ---
hkpGskBaseAgent::~hkpGskBaseAgent() = default;
int32_t hkpGskBaseAgent::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16beb70(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x16beb70
int32_t hkpGskBaseAgent::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16be8f0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x16be8f0
int32_t hkpGskBaseAgent::vslot_08_processCollision(const void *, const void *, const void *, void *) { g4_rec_16be840(); return 0; } // [8] 0x16be840
int32_t hkpGskBaseAgent::vslot_09_cleanup(void *) { return g4_rec_16be880(g4_u32(this)); } // [9] 0x16be880
int32_t hkpGskBaseAgent::vslot_11_invalidateTim(const void *) { return g4_rec_16be850(g4_u32(this)); } // [11] 0x16be850
int32_t hkpGskBaseAgent::vslot_12_warpTime(float a0, float a1, const void *) { return g4_rec_16be8a0(g4_u32(this), g4_f2u(a0), g4_f2u(a1)); } // [12] 0x16be8a0

// --- hkpGskfAgent (_ZTV12hkpGskfAgent @ 0x209aec0) ---
hkpGskfAgent::~hkpGskfAgent() = default;
int32_t hkpGskfAgent::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16d1180(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x16d1180
int32_t hkpGskfAgent::vslot_09_cleanup(void *a0) { return g4_rec_16d0e10(g4_u32(this), g4_u32(a0)); } // [9] 0x16d0e10
int32_t hkpGskfAgent::vslot_13_removePoint(uint32_t a0) { return g4_rec_16d0e50(g4_u32(this), g4_u32(a0)); } // [13] 0x16d0e50
int32_t hkpGskfAgent::vslot_14_commitPotential(uint32_t a0) { return g4_rec_16d0d40(g4_u32(this), g4_u32(a0)); } // [14] 0x16d0d40
int32_t hkpGskfAgent::vslot_15_createZombie(uint32_t a0) { g4_rec_16d0db0(g4_u32(this), g4_u32(a0)); return 0; } // [15] 0x16d0db0

// --- hkpPredGskfAgent (_ZTV16hkpPredGskfAgent @ 0x209b240) ---
hkpPredGskfAgent::~hkpPredGskfAgent() = default;
int32_t hkpPredGskfAgent::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { g4_rec_16d6f20(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); return 0; } // [8] 0x16d6f20

// --- hkpConvexListAgent (_ZTV18hkpConvexListAgent @ 0x209b7a0) ---
hkpConvexListAgent::~hkpConvexListAgent() = default;
int32_t hkpConvexListAgent::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16ea7d0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x16ea7d0
int32_t hkpConvexListAgent::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16eab30(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x16eab30
int32_t hkpConvexListAgent::vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) { return g4_rec_16ea400(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [7] 0x16ea400
int32_t hkpConvexListAgent::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16eb450(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x16eb450
int32_t hkpConvexListAgent::vslot_09_cleanup(void *a0) { return g4_rec_16e9e80(g4_u32(this), g4_u32(a0)); } // [9] 0x16e9e80
int32_t hkpConvexListAgent::vslot_10_updateShapeCollectionFilter(const void *a0, const void *a1, const void *a2, void *a3) { g4_rec_16e9f00(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); return 0; } // [10] 0x16e9f00
int32_t hkpConvexListAgent::vslot_11_invalidateTim(const void *a0) { return g4_rec_16e9d10(g4_u32(this), g4_u32(a0)); } // [11] 0x16e9d10
int32_t hkpConvexListAgent::vslot_12_warpTime(float a0, float a1, const void *a2) { return g4_rec_16e9d60(g4_u32(this), g4_f2u(a0), g4_f2u(a1), g4_u32(a2)); } // [12] 0x16e9d60
int32_t hkpConvexListAgent::vslot_13_removePoint(uint32_t a0) { return g4_rec_16e9dc0(g4_u32(this), g4_u32(a0)); } // [13] 0x16e9dc0
int32_t hkpConvexListAgent::vslot_14_commitPotential(uint32_t a0) { return g4_rec_16e9e00(g4_u32(this), g4_u32(a0)); } // [14] 0x16e9e00
int32_t hkpConvexListAgent::vslot_15_createZombie(uint32_t a0) { g4_rec_16e9e40(g4_u32(this), g4_u32(a0)); return 0; } // [15] 0x16e9e40

// --- hkpFlagCdBodyPairCollector (_ZTV26hkpFlagCdBodyPairCollector @ 0x209c218) ---
hkpFlagCdBodyPairCollector::~hkpFlagCdBodyPairCollector() = default;
int32_t hkpFlagCdBodyPairCollector::vslot_02_addCdBodyPair(const void *, const void *) { return g4_kfn_1711ad0(g4_u32(this)); } // [2] 0x1711ad0

// --- hkpListAgent (_ZTV12hkpListAgent @ 0x209b000) ---
hkpListAgent::~hkpListAgent() { g4_rec_16d1a70(g4_u32(this)); }
int32_t hkpListAgent::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16d23a0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x16d23a0
int32_t hkpListAgent::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16d1fe0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x16d1fe0
int32_t hkpListAgent::vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) { return g4_rec_16d21a0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [7] 0x16d21a0
int32_t hkpListAgent::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16d1640(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x16d1640
int32_t hkpListAgent::vslot_09_cleanup(void *a0) { return g4_rec_16d1400(g4_u32(this), g4_u32(a0)); } // [9] 0x16d1400
int32_t hkpListAgent::vslot_10_updateShapeCollectionFilter(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16d14d0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [10] 0x16d14d0
int32_t hkpListAgent::vslot_11_invalidateTim(const void *a0) { return g4_rec_16d1450(g4_u32(this), g4_u32(a0)); } // [11] 0x16d1450
int32_t hkpListAgent::vslot_12_warpTime(float a0, float a1, const void *a2) { return g4_rec_16d1480(g4_u32(this), g4_f2u(a0), g4_f2u(a1), g4_u32(a2)); } // [12] 0x16d1480

// --- hkpMoppAgent (_ZTV12hkpMoppAgent @ 0x209a9c0) ---
hkpMoppAgent::~hkpMoppAgent() = default; // inlined/chained base -> zero double-free

// --- hkpMoppAssembler (_ZTV16hkpMoppAssembler @ 0x20b2380) ---
hkpMoppAssembler::~hkpMoppAssembler() = default;

// --- hkpMoppCodeGenerator (_ZTV20hkpMoppCodeGenerator @ 0x20b24d8) ---
hkpMoppCodeGenerator::~hkpMoppCodeGenerator() { g4_rec_1b0fd60(g4_u32(this)); }

// --- hkpMoppCostFunction (_ZTV19hkpMoppCostFunction @ 0x20b22e8) ---
hkpMoppCostFunction::~hkpMoppCostFunction() = default;

// --- hkpMoppDefaultAssembler (_ZTV23hkpMoppDefaultAssembler @ 0x20b23c0) ---
hkpMoppDefaultAssembler::~hkpMoppDefaultAssembler() { g4_rec_1b06310(g4_u32(this)); }
int32_t hkpMoppDefaultAssembler::vslot_05_getNumSplittingPlaneDirections() const { return g4_kfn_1b06270(); } // [5] 0x1b06270
int32_t hkpMoppDefaultAssembler::vslot_06_getSplittingPlaneDirections() const { return g4_kfn_1b06280(g4_u32(this)); } // [6] 0x1b06280
int32_t hkpMoppDefaultAssembler::vslot_07_assemble(void *a0, void *a1, int32_t a2) { return g4_kfn_1b0df90(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u); } // [7] 0x1b0df90
int32_t hkpMoppDefaultAssembler::vslot_08_getScaleInfo(void *a0, void *a1) { return g4_rec_1b06290(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [8] 0x1b06290

// --- hkpMoppNodeMgr (_ZTV14hkpMoppNodeMgr @ 0x20b2420) ---
hkpMoppNodeMgr::~hkpMoppNodeMgr() = default;

// --- hkpMoppSplitter (_ZTV15hkpMoppSplitter @ 0x20b2460) ---
hkpMoppSplitter::~hkpMoppSplitter() = default;

// --- hkpMoppDefaultSplitter (_ZTV22hkpMoppDefaultSplitter @ 0x20b24a0) ---
hkpMoppDefaultSplitter::~hkpMoppDefaultSplitter() = default;
int32_t hkpMoppDefaultSplitter::vslot_05_releaseNode(void *a0) { return g4_kfn_1b0e030(g4_u32(this), g4_u32(a0)); } // [5] 0x1b0e030
int32_t hkpMoppDefaultSplitter::vslot_06_getFreeNodes() { return g4_kfn_1b0e020(g4_u32(this)); } // [6] 0x1b0e020
int32_t hkpMoppDefaultSplitter::vslot_07_buildTree(void *a0, void *a1, void *a2, const void *a3, void *a4) { return g4_rec_1b0fb10(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [7] 0x1b0fb10

// --- hkpMoppModifier (_ZTV15hkpMoppModifier @ 0x2099510) ---
hkpMoppModifier::~hkpMoppModifier() = default;

// --- hkpMoppShapeMediator (_ZTV20hkpMoppShapeMediator @ 0x20b22a0) ---
hkpMoppShapeMediator::~hkpMoppShapeMediator() = default;
int32_t hkpMoppShapeMediator::vslot_05_setSplittingPlaneDirections(const void *, int32_t) { return g4_kfn_1b04d90(); } // [5] 0x1b04d90
int32_t hkpMoppShapeMediator::vslot_06_getNumPrimitives() { return g4_kfn_1b04e50(g4_u32(this)); } // [6] 0x1b04e50
int32_t hkpMoppShapeMediator::vslot_07_getPrimitives(void *a0) { return g4_rec_1b04dc0(g4_u32(this), g4_u32(a0)); } // [7] 0x1b04dc0
int32_t hkpMoppShapeMediator::vslot_08_projectPrimitives(const void *a0, int32_t a1, void *a2, int32_t a3, void *a4, void *a5) { return g4_rec_1b05060(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4), g4_u32(a5)); } // [8] 0x1b05060
int32_t hkpMoppShapeMediator::vslot_09_findExtents(const void *a0, int32_t a1, const void *a2, int32_t a3, void *a4, void *a5) { return g4_rec_1b05170(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4), g4_u32(a5)); } // [9] 0x1b05170
int32_t hkpMoppShapeMediator::vslot_10_splitPrimitive(const void *a0, const void *a1, float a2, int32_t a3, void *a4) { return g4_kfn_1b04e20(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_f2u(a2), g4_u32(a3), g4_u32(a4)); } // [10] 0x1b04e20
int32_t hkpMoppShapeMediator::vslot_11_getPrimitiveProperties(const void *a0, void *a1) { return g4_kfn_1b04da0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [11] 0x1b04da0

// --- hkpMultiSphereAgent (_ZTV19hkpMultiSphereAgent @ 0x209ae60) ---
hkpMultiSphereAgent::~hkpMultiSphereAgent() { g4_rec_16cf0e0(g4_u32(this)); }
int32_t hkpMultiSphereAgent::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16d0100(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x16d0100
int32_t hkpMultiSphereAgent::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16cfc60(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x16cfc60
int32_t hkpMultiSphereAgent::vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) { return g4_rec_16cf600(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [7] 0x16cf600
int32_t hkpMultiSphereAgent::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16d0330(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x16d0330
int32_t hkpMultiSphereAgent::vslot_09_cleanup(void *a0) { return g4_rec_16cefd0(g4_u32(this), g4_u32(a0)); } // [9] 0x16cefd0

// --- hkpMultiSphereTriangleAgent (_ZTV27hkpMultiSphereTriangleAgent @ 0x209b460) ---
hkpMultiSphereTriangleAgent::~hkpMultiSphereTriangleAgent() = default;
int32_t hkpMultiSphereTriangleAgent::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16dc320(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x16dc320
int32_t hkpMultiSphereTriangleAgent::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16dd720(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x16dd720
int32_t hkpMultiSphereTriangleAgent::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16dded0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x16dded0
int32_t hkpMultiSphereTriangleAgent::vslot_09_cleanup(void *a0) { return g4_rec_16db670(g4_u32(this), g4_u32(a0)); } // [9] 0x16db670

// --- hkpPhantomAgent (_ZTV15hkpPhantomAgent @ 0x209a400) ---
hkpPhantomAgent::~hkpPhantomAgent() = default;
int32_t hkpPhantomAgent::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_kfn_16b6230(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x16b6230
int32_t hkpPhantomAgent::vslot_06_getClosestPoints(const void *, const void *, const void *, void *) { return g4_kfn_16b6290(); } // [6] 0x16b6290
int32_t hkpPhantomAgent::vslot_07_linearCast(const void *, const void *, const void *, void *, void *) { return g4_kfn_16b62b0(); } // [7] 0x16b62b0
int32_t hkpPhantomAgent::vslot_08_processCollision(const void *, const void *, const void *, void *) { return g4_kfn_16b6220(); } // [8] 0x16b6220
int32_t hkpPhantomAgent::vslot_09_cleanup(void *) { return g4_rec_16b61a0(g4_u32(this)); } // [9] 0x16b61a0

// --- hkpRemoveTerminalsMoppModifier (_ZTV30hkpRemoveTerminalsMoppModifier @ 0x209a280) ---
hkpRemoveTerminalsMoppModifier::~hkpRemoveTerminalsMoppModifier() { g4_rec_16b4120(g4_u32(this)); }
G4HkBoolSret hkpRemoveTerminalsMoppModifier::vslot_mm_shouldTerminalBeRemoved(uint32_t a0, const void *) { G4HkBoolSret ret; g4_rec_16b4070(g4_u32(&ret), g4_u32(this), g4_u32(a0)); return ret; } // [5] 0x16b4070
int32_t hkpRemoveTerminalsMoppModifier::vslot_mm_addTerminalRemoveInfo(int32_t a0) { return g4_rec_16b4200(g4_u32(this), g4_u32(a0)); } // [6] 0x16b4200

// --- hkpRemoveTerminalsMoppModifier2 (_ZTV31hkpRemoveTerminalsMoppModifier2 @ 0x209a2c0) ---
hkpRemoveTerminalsMoppModifier2::~hkpRemoveTerminalsMoppModifier2() = default; // inlined/chained base -> zero double-free
G4HkBoolSret hkpRemoveTerminalsMoppModifier2::vslot_mm_shouldTerminalBeRemoved(uint32_t a0, const void *) { G4HkBoolSret ret; g4_rec_16b40e0(g4_u32(&ret), g4_u32(this), g4_u32(a0)); return ret; } // [5] 0x16b40e0

// --- hkpSaveContactPointsUtil::EntitySelector (_ZTVN24hkpSaveContactPointsUtil14EntitySelectorE @ 0x20a42c0) ---
hkpSaveContactPointsUtil::EntitySelector::~EntitySelector() = default;

// --- hkpShapeCollectionAgent (_ZTV23hkpShapeCollectionAgent @ 0x209a780) ---
hkpShapeCollectionAgent::~hkpShapeCollectionAgent() { g4_rec_16c1360(g4_u32(this)); }
int32_t hkpShapeCollectionAgent::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16c0930(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x16c0930
int32_t hkpShapeCollectionAgent::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16c1100(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), 0u, 0u); } // [6] 0x16c1100
int32_t hkpShapeCollectionAgent::vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) { return g4_rec_16c0d80(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4), 0u); } // [7] 0x16c0d80
int32_t hkpShapeCollectionAgent::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16c1230(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), 0u, 0u); } // [8] 0x16c1230
int32_t hkpShapeCollectionAgent::vslot_09_cleanup(void *a0) { return g4_rec_16c0190(g4_u32(this), g4_u32(a0)); } // [9] 0x16c0190
int32_t hkpShapeCollectionAgent::vslot_10_updateShapeCollectionFilter(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16c0290(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [10] 0x16c0290
int32_t hkpShapeCollectionAgent::vslot_11_invalidateTim(const void *a0) { return g4_rec_16c01e0(g4_u32(this), g4_u32(a0)); } // [11] 0x16c01e0
int32_t hkpShapeCollectionAgent::vslot_12_warpTime(float a0, float a1, const void *a2) { return g4_rec_16c0230(g4_u32(this), g4_f2u(a0), g4_f2u(a1), g4_u32(a2)); } // [12] 0x16c0230

// --- hkpSimpleClosestContactCollector (_ZTV32hkpSimpleClosestContactCollector @ 0x209bd08) ---
hkpSimpleClosestContactCollector::~hkpSimpleClosestContactCollector() = default;
int32_t hkpSimpleClosestContactCollector::vslot_02_addCdPoint(const void *a0) { return g4_rec_1705310(g4_u32(this), g4_u32(a0)); } // [2] 0x1705310
int32_t hkpSimpleClosestContactCollector::vslot_03_reset() { return g4_rec_17052c0(g4_u32(this)); } // [3] 0x17052c0

// --- hkpSimpleWorldRayCaster (_ZTV23hkpSimpleWorldRayCaster @ 0x20b1d68) ---
hkpSimpleWorldRayCaster::~hkpSimpleWorldRayCaster() = default;
double hkpSimpleWorldRayCaster::vslot_02_addBroadPhaseHandle(const void *a0, int32_t a1) { return g4_rec_1aea4d0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [2] 0x1aea4d0

// --- hkpSphereBoxAgent (_ZTV17hkpSphereBoxAgent @ 0x2099f20) ---
hkpSphereBoxAgent::~hkpSphereBoxAgent() = default;
int32_t hkpSphereBoxAgent::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16a1f80(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x16a1f80
int32_t hkpSphereBoxAgent::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16a25f0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x16a25f0
int32_t hkpSphereBoxAgent::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16a14b0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x16a14b0
int32_t hkpSphereBoxAgent::vslot_09_cleanup(void *a0) { return g4_rec_16a1180(g4_u32(this), g4_u32(a0)); } // [9] 0x16a1180

// --- hkpSphereCapsuleAgent (_ZTV21hkpSphereCapsuleAgent @ 0x209a6c0) ---
hkpSphereCapsuleAgent::~hkpSphereCapsuleAgent() = default;
int32_t hkpSphereCapsuleAgent::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16bcea0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x16bcea0
int32_t hkpSphereCapsuleAgent::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16bdbd0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x16bdbd0
int32_t hkpSphereCapsuleAgent::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16bd590(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x16bd590
int32_t hkpSphereCapsuleAgent::vslot_09_cleanup(void *a0) { return g4_rec_16bc050(g4_u32(this), g4_u32(a0)); } // [9] 0x16bc050

// --- hkpSphereSphereAgent (_ZTV20hkpSphereSphereAgent @ 0x209b520) ---
hkpSphereSphereAgent::~hkpSphereSphereAgent() = default;
int32_t hkpSphereSphereAgent::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16e41c0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x16e41c0
int32_t hkpSphereSphereAgent::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16e4550(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x16e4550
int32_t hkpSphereSphereAgent::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16e4200(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x16e4200
int32_t hkpSphereSphereAgent::vslot_09_cleanup(void *a0) { return g4_rec_16e4010(g4_u32(this), g4_u32(a0)); } // [9] 0x16e4010

// --- hkpSphereTriangleAgent (_ZTV22hkpSphereTriangleAgent @ 0x209a0a0) ---
hkpSphereTriangleAgent::~hkpSphereTriangleAgent() = default;
int32_t hkpSphereTriangleAgent::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16a4fe0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x16a4fe0
int32_t hkpSphereTriangleAgent::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16a5a10(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x16a5a10
int32_t hkpSphereTriangleAgent::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16a5f30(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x16a5f30
int32_t hkpSphereTriangleAgent::vslot_09_cleanup(void *a0) { return g4_rec_16a4a60(g4_u32(this), g4_u32(a0)); } // [9] 0x16a4a60

// --- hkpStaticCompoundAgent (_ZTV22hkpStaticCompoundAgent @ 0x209b920) ---
hkpStaticCompoundAgent::~hkpStaticCompoundAgent() = default; // inlined/chained base -> zero double-free
int32_t hkpStaticCompoundAgent::vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) { return g4_rec_16ee9b0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [7] 0x16ee9b0

// --- hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper (_ZTVN32hkpStaticCompoundShape_Internals13AabbCastQuery24AabbCastCollectorWrapperE @ 0x20a11d0) ---
int32_t hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper::vslot_00_addHit(uint32_t a0) { return g4_rec_180d940(g4_u32(this), g4_u32(a0)); } // [0] 0x180d940
hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper::~AabbCastCollectorWrapper() = default;

// --- hkpSymmetricAgentFlipBodyCollector (_ZTV34hkpSymmetricAgentFlipBodyCollector @ 0x209b840) ---
hkpSymmetricAgentFlipBodyCollector::~hkpSymmetricAgentFlipBodyCollector() = default;
int32_t hkpSymmetricAgentFlipBodyCollector::vslot_02_addCdBodyPair(const void *a0, const void *a1) { return g4_rec_16ec540(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [2] 0x16ec540

// --- hkpSymmetricAgentFlipCastCollector (_ZTV34hkpSymmetricAgentFlipCastCollector @ 0x209b828) ---
hkpSymmetricAgentFlipCastCollector::~hkpSymmetricAgentFlipCastCollector() = default;
int32_t hkpSymmetricAgentFlipCastCollector::vslot_02_addCdPoint(const void *a0) { return g4_rec_16ec440(g4_u32(this), g4_u32(a0)); } // [2] 0x16ec440

// --- hkpSymmetricAgentFlipCollector (_ZTV30hkpSymmetricAgentFlipCollector @ 0x209b810) ---
hkpSymmetricAgentFlipCollector::~hkpSymmetricAgentFlipCollector() = default;
int32_t hkpSymmetricAgentFlipCollector::vslot_02_addCdPoint(const void *a0) { return g4_rec_16ec340(g4_u32(this), g4_u32(a0)); } // [2] 0x16ec340

// --- hkpTransformAgent (_ZTV17hkpTransformAgent @ 0x209ad20) ---
hkpTransformAgent::~hkpTransformAgent() = default;
int32_t hkpTransformAgent::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16cdf90(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x16cdf90
int32_t hkpTransformAgent::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16cdea0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x16cdea0
int32_t hkpTransformAgent::vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) { return g4_rec_16cdcb0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [7] 0x16cdcb0
int32_t hkpTransformAgent::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16ce8e0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x16ce8e0
int32_t hkpTransformAgent::vslot_09_cleanup(void *a0) { return g4_rec_16cdb30(g4_u32(this), g4_u32(a0)); } // [9] 0x16cdb30
int32_t hkpTransformAgent::vslot_10_updateShapeCollectionFilter(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16ce080(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [10] 0x16ce080
int32_t hkpTransformAgent::vslot_11_invalidateTim(const void *a0) { return g4_kfn_16cdb60(g4_u32(this), g4_u32(a0)); } // [11] 0x16cdb60
int32_t hkpTransformAgent::vslot_12_warpTime(float a0, float a1, const void *a2) { return g4_rec_16cdb80(g4_u32(this), g4_f2u(a0), g4_f2u(a1), g4_u32(a2)); } // [12] 0x16cdb80
int32_t hkpTransformAgent::vslot_13_removePoint(uint32_t a0) { return g4_kfn_16cdbc0(g4_u32(this), g4_u32(a0)); } // [13] 0x16cdbc0
int32_t hkpTransformAgent::vslot_14_commitPotential(uint32_t a0) { return g4_kfn_16cdbf0(g4_u32(this), g4_u32(a0)); } // [14] 0x16cdbf0
int32_t hkpTransformAgent::vslot_15_createZombie(uint32_t a0) { return g4_kfn_16cdc20(g4_u32(this), g4_u32(a0)); } // [15] 0x16cdc20

// --- hkpWorldLinearCaster (_ZTV20hkpWorldLinearCaster @ 0x20b19a0) ---
hkpWorldLinearCaster::~hkpWorldLinearCaster() = default;
double hkpWorldLinearCaster::vslot_02_addBroadPhaseHandle(const void *a0, int32_t) { return g4_rec_1ad2490(g4_u32(this), g4_u32(a0)); } // [2] 0x1ad2490

// --- hkpWorldRayCaster (_ZTV17hkpWorldRayCaster @ 0x20998d8) ---
hkpWorldRayCaster::~hkpWorldRayCaster() = default;
double hkpWorldRayCaster::vslot_02_addBroadPhaseHandle(const void *a0, int32_t a1) { return g4_rec_169a530(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [2] 0x169a530

// --- hkpSymmetricAgentLinearCast<hkpBvAgent> (_ZTV27hkpSymmetricAgentLinearCastI10hkpBvAgentE @ 0x209bd60) ---
template <> hkpSymmetricAgentLinearCast<hkpBvAgent>::~hkpSymmetricAgentLinearCast() = default;
template <> int32_t hkpSymmetricAgentLinearCast<hkpBvAgent>::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_1706750(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x1706750
template <> int32_t hkpSymmetricAgentLinearCast<hkpBvAgent>::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_1706350(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x1706350
template <> int32_t hkpSymmetricAgentLinearCast<hkpBvAgent>::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_1705fc0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x1705fc0
template <> int32_t hkpSymmetricAgentLinearCast<hkpBvAgent>::vslot_10_updateShapeCollectionFilter(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_1705650(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [10] 0x1705650
template class hkpSymmetricAgentLinearCast<hkpBvAgent>;

// --- hkpSymmetricAgentLinearCast<hkpBvCompressedMeshAgent> (_ZTV27hkpSymmetricAgentLinearCastI24hkpBvCompressedMeshAgentE @ 0x209bf40) ---
template <> hkpSymmetricAgentLinearCast<hkpBvCompressedMeshAgent>::~hkpSymmetricAgentLinearCast() = default; // inlined/chained base -> zero double-free
template <> int32_t hkpSymmetricAgentLinearCast<hkpBvCompressedMeshAgent>::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_170ad90(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x170ad90
template <> int32_t hkpSymmetricAgentLinearCast<hkpBvCompressedMeshAgent>::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_170adf0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x170adf0
template <> int32_t hkpSymmetricAgentLinearCast<hkpBvCompressedMeshAgent>::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_170ae50(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x170ae50
template <> int32_t hkpSymmetricAgentLinearCast<hkpBvCompressedMeshAgent>::vslot_10_updateShapeCollectionFilter(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_170b020(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [10] 0x170b020
template class hkpSymmetricAgentLinearCast<hkpBvCompressedMeshAgent>;

// --- hkpSymmetricAgentLinearCast<hkpBvTreeAgent> (_ZTV27hkpSymmetricAgentLinearCastI14hkpBvTreeAgentE @ 0x209c080) ---
template <> hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::~hkpSymmetricAgentLinearCast() = default; // inlined/chained base -> zero double-free
template <> int32_t hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_170d810(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x170d810
template <> int32_t hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_170d4b0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x170d4b0
template <> int32_t hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_170f300(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x170f300
template <> int32_t hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::vslot_10_updateShapeCollectionFilter(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_170c220(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [10] 0x170c220
template class hkpSymmetricAgentLinearCast<hkpBvTreeAgent>;

// --- hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent> (_ZTV27hkpSymmetricAgentLinearCastI20hkpBvTreeStreamAgentE @ 0x2099b60) ---
template <> hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>::~hkpSymmetricAgentLinearCast() = default; // inlined/chained base -> zero double-free
template <> int32_t hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_169beb0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x169beb0
template <> int32_t hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_169bfb0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x169bfb0
template <> int32_t hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_169e410(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x169e410
template <> int32_t hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>::vslot_10_updateShapeCollectionFilter(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_169c570(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [10] 0x169c570
template class hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>;

// --- hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent> (_ZTV27hkpSymmetricAgentLinearCastI23hkpCapsuleTriangleAgentE @ 0x209ba40) ---
template <> hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::~hkpSymmetricAgentLinearCast() = default;
template <> int32_t hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16f0e10(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x16f0e10
template <> int32_t hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16f1d70(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x16f1d70
template <> int32_t hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16efe50(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x16efe50
template <> int32_t hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::vslot_10_updateShapeCollectionFilter(const void *, const void *, const void *, void *) { return g4_kfn_16efb40(); } // [10] 0x16efb40
template class hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>;

// --- hkpSymmetricAgentLinearCast<hkpConvexListAgent> (_ZTV27hkpSymmetricAgentLinearCastI18hkpConvexListAgentE @ 0x209b6e0) ---
template <> hkpSymmetricAgentLinearCast<hkpConvexListAgent>::~hkpSymmetricAgentLinearCast() = default;
template <> int32_t hkpSymmetricAgentLinearCast<hkpConvexListAgent>::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16ea810(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x16ea810
template <> int32_t hkpSymmetricAgentLinearCast<hkpConvexListAgent>::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16eab70(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x16eab70
template <> int32_t hkpSymmetricAgentLinearCast<hkpConvexListAgent>::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16ec170(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x16ec170
template <> int32_t hkpSymmetricAgentLinearCast<hkpConvexListAgent>::vslot_10_updateShapeCollectionFilter(const void *a0, const void *a1, const void *a2, void *a3) { g4_rec_16e9f70(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); return 0; } // [10] 0x16e9f70
template class hkpSymmetricAgentLinearCast<hkpConvexListAgent>;

// --- hkpSymmetricAgentLinearCast<hkpListAgent> (_ZTV27hkpSymmetricAgentLinearCastI12hkpListAgentE @ 0x209af40) ---
template <> hkpSymmetricAgentLinearCast<hkpListAgent>::~hkpSymmetricAgentLinearCast() = default; // inlined/chained base -> zero double-free
template <> int32_t hkpSymmetricAgentLinearCast<hkpListAgent>::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16d23e0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x16d23e0
template <> int32_t hkpSymmetricAgentLinearCast<hkpListAgent>::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16d2020(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x16d2020
template <> int32_t hkpSymmetricAgentLinearCast<hkpListAgent>::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16d18a0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x16d18a0
template <> int32_t hkpSymmetricAgentLinearCast<hkpListAgent>::vslot_10_updateShapeCollectionFilter(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16d1540(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [10] 0x16d1540
template class hkpSymmetricAgentLinearCast<hkpListAgent>;

// --- hkpSymmetricAgentLinearCast<hkpMoppAgent> (_ZTV27hkpSymmetricAgentLinearCastI12hkpMoppAgentE @ 0x209aa20) ---
template <> hkpSymmetricAgentLinearCast<hkpMoppAgent>::~hkpSymmetricAgentLinearCast() = default; // inlined/chained base -> zero double-free
template <> int32_t hkpSymmetricAgentLinearCast<hkpMoppAgent>::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16c8350(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x16c8350
template <> int32_t hkpSymmetricAgentLinearCast<hkpMoppAgent>::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16c83b0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x16c83b0
template <> int32_t hkpSymmetricAgentLinearCast<hkpMoppAgent>::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16c8560(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x16c8560
template <> int32_t hkpSymmetricAgentLinearCast<hkpMoppAgent>::vslot_10_updateShapeCollectionFilter(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16c8730(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [10] 0x16c8730
template class hkpSymmetricAgentLinearCast<hkpMoppAgent>;

// --- hkpSymmetricAgentLinearCast<hkpMultiSphereAgent> (_ZTV27hkpSymmetricAgentLinearCastI19hkpMultiSphereAgentE @ 0x209ada0) ---
template <> hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::~hkpSymmetricAgentLinearCast() = default; // inlined/chained base -> zero double-free
template <> int32_t hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16d02d0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x16d02d0
template <> int32_t hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16cfe30(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x16cfe30
template <> int32_t hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16d0590(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x16d0590
template <> int32_t hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::vslot_10_updateShapeCollectionFilter(const void *, const void *, const void *, void *) { return g4_kfn_16cf020(); } // [10] 0x16cf020
template class hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>;

// --- hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent> (_ZTV27hkpSymmetricAgentLinearCastI27hkpMultiSphereTriangleAgentE @ 0x209b400) ---
template <> hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::~hkpSymmetricAgentLinearCast() = default;
template <> int32_t hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16dc8d0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x16dc8d0
template <> int32_t hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16dde70(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x16dde70
template <> int32_t hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16dba40(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x16dba40
template <> int32_t hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::vslot_10_updateShapeCollectionFilter(const void *, const void *, const void *, void *) { return g4_kfn_16db720(); } // [10] 0x16db720
template class hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>;

// --- hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent> (_ZTV27hkpSymmetricAgentLinearCastI23hkpShapeCollectionAgentE @ 0x2099c20) ---
template <> hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::~hkpSymmetricAgentLinearCast() = default; // inlined/chained base -> zero double-free
template <> int32_t hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_169c640(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x169c640
template <> int32_t hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_169c6a0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x169c6a0
template <> int32_t hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_169cd40(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x169cd40
template <> int32_t hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::vslot_10_updateShapeCollectionFilter(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_169c700(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [10] 0x169c700
template class hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>;

// --- hkpSymmetricAgentLinearCast<hkpSphereBoxAgent> (_ZTV27hkpSymmetricAgentLinearCastI17hkpSphereBoxAgentE @ 0x2099ec0) ---
template <> hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::~hkpSymmetricAgentLinearCast() = default;
template <> int32_t hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16a1fc0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x16a1fc0
template <> int32_t hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16a2b60(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x16a2b60
template <> int32_t hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16a1a90(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x16a1a90
template <> int32_t hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::vslot_10_updateShapeCollectionFilter(const void *, const void *, const void *, void *) { return g4_kfn_16a1200(); } // [10] 0x16a1200
template class hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>;

// --- hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent> (_ZTV27hkpSymmetricAgentLinearCastI21hkpSphereCapsuleAgentE @ 0x209a660) ---
template <> hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::~hkpSymmetricAgentLinearCast() = default;
template <> int32_t hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16bcee0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x16bcee0
template <> int32_t hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16be1c0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x16be1c0
template <> int32_t hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16bc380(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x16bc380
template <> int32_t hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::vslot_10_updateShapeCollectionFilter(const void *, const void *, const void *, void *) { return g4_kfn_16bc0d0(); } // [10] 0x16bc0d0
template class hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>;

// --- hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent> (_ZTV27hkpSymmetricAgentLinearCastI22hkpSphereTriangleAgentE @ 0x209a040) ---
template <> hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::~hkpSymmetricAgentLinearCast() = default;
template <> int32_t hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16a5160(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x16a5160
template <> int32_t hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16a5ed0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x16a5ed0
template <> int32_t hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16a51c0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x16a51c0
template <> int32_t hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::vslot_10_updateShapeCollectionFilter(const void *, const void *, const void *, void *) { return g4_kfn_16a4ae0(); } // [10] 0x16a4ae0
template class hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>;

// --- hkpSymmetricAgentLinearCast<hkpTransformAgent> (_ZTV27hkpSymmetricAgentLinearCastI17hkpTransformAgentE @ 0x209ac60) ---
template <> hkpSymmetricAgentLinearCast<hkpTransformAgent>::~hkpSymmetricAgentLinearCast() = default;
template <> int32_t hkpSymmetricAgentLinearCast<hkpTransformAgent>::vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16ce020(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [5] 0x16ce020
template <> int32_t hkpSymmetricAgentLinearCast<hkpTransformAgent>::vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16cdf30(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [6] 0x16cdf30
template <> int32_t hkpSymmetricAgentLinearCast<hkpTransformAgent>::vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16ced30(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x16ced30
template <> int32_t hkpSymmetricAgentLinearCast<hkpTransformAgent>::vslot_10_updateShapeCollectionFilter(const void *a0, const void *a1, const void *a2, void *a3) { return g4_rec_16ce110(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [10] 0x16ce110
template class hkpSymmetricAgentLinearCast<hkpTransformAgent>;

// --- hkpSymmetricAgent<hkpBvAgent> (_ZTV17hkpSymmetricAgentI10hkpBvAgentE @ 0x209bdc0) ---
template <> hkpSymmetricAgent<hkpBvAgent>::~hkpSymmetricAgent() = default;
template <> int32_t hkpSymmetricAgent<hkpBvAgent>::vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) { return g4_rec_1705c20(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [7] 0x1705c20
template class hkpSymmetricAgent<hkpBvAgent>;

// --- hkpSymmetricAgent<hkpBvCompressedMeshAgent> (_ZTV17hkpSymmetricAgentI24hkpBvCompressedMeshAgentE @ 0x209bfa0) ---
template <> hkpSymmetricAgent<hkpBvCompressedMeshAgent>::~hkpSymmetricAgent() = default; // inlined/chained base -> zero double-free
template <> int32_t hkpSymmetricAgent<hkpBvCompressedMeshAgent>::vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) { return g4_rec_170ac40(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [7] 0x170ac40
template class hkpSymmetricAgent<hkpBvCompressedMeshAgent>;

// --- hkpSymmetricAgent<hkpBvTreeAgent> (_ZTV17hkpSymmetricAgentI14hkpBvTreeAgentE @ 0x209c0e0) ---
template <> hkpSymmetricAgent<hkpBvTreeAgent>::~hkpSymmetricAgent() = default; // inlined/chained base -> zero double-free
template <> int32_t hkpSymmetricAgent<hkpBvTreeAgent>::vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) { return g4_rec_170cee0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [7] 0x170cee0
template class hkpSymmetricAgent<hkpBvTreeAgent>;

// --- hkpSymmetricAgent<hkpBvTreeStreamAgent> (_ZTV17hkpSymmetricAgentI20hkpBvTreeStreamAgentE @ 0x2099bc0) ---
template <> hkpSymmetricAgent<hkpBvTreeStreamAgent>::~hkpSymmetricAgent() = default; // inlined/chained base -> zero double-free
template <> int32_t hkpSymmetricAgent<hkpBvTreeStreamAgent>::vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) { return g4_rec_169c0c0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [7] 0x169c0c0
template class hkpSymmetricAgent<hkpBvTreeStreamAgent>;

// --- hkpSymmetricAgent<hkpConvexListAgent> (_ZTV17hkpSymmetricAgentI18hkpConvexListAgentE @ 0x209b740) ---
template <> hkpSymmetricAgent<hkpConvexListAgent>::~hkpSymmetricAgent() = default;
template <> int32_t hkpSymmetricAgent<hkpConvexListAgent>::vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) { return g4_rec_16ea450(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [7] 0x16ea450
template class hkpSymmetricAgent<hkpConvexListAgent>;

// --- hkpSymmetricAgent<hkpListAgent> (_ZTV17hkpSymmetricAgentI12hkpListAgentE @ 0x209afa0) ---
template <> hkpSymmetricAgent<hkpListAgent>::~hkpSymmetricAgent() = default; // inlined/chained base -> zero double-free
template <> int32_t hkpSymmetricAgent<hkpListAgent>::vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) { return g4_rec_16d21f0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [7] 0x16d21f0
template class hkpSymmetricAgent<hkpListAgent>;

// --- hkpSymmetricAgent<hkpMoppAgent> (_ZTV17hkpSymmetricAgentI12hkpMoppAgentE @ 0x209aa80) ---
template <> hkpSymmetricAgent<hkpMoppAgent>::~hkpSymmetricAgent() = default; // inlined/chained base -> zero double-free
template <> int32_t hkpSymmetricAgent<hkpMoppAgent>::vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) { return g4_rec_16c8410(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [7] 0x16c8410
template class hkpSymmetricAgent<hkpMoppAgent>;

// --- hkpSymmetricAgent<hkpMultiSphereAgent> (_ZTV17hkpSymmetricAgentI19hkpMultiSphereAgentE @ 0x209ae00) ---
template <> hkpSymmetricAgent<hkpMultiSphereAgent>::~hkpSymmetricAgent() = default; // inlined/chained base -> zero double-free
template <> int32_t hkpSymmetricAgent<hkpMultiSphereAgent>::vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) { return g4_rec_16cf7e0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [7] 0x16cf7e0
template class hkpSymmetricAgent<hkpMultiSphereAgent>;

// --- hkpSymmetricAgent<hkpShapeCollectionAgent> (_ZTV17hkpSymmetricAgentI23hkpShapeCollectionAgentE @ 0x2099c80) ---
template <> hkpSymmetricAgent<hkpShapeCollectionAgent>::~hkpSymmetricAgent() = default; // inlined/chained base -> zero double-free
template <> int32_t hkpSymmetricAgent<hkpShapeCollectionAgent>::vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) { return g4_rec_169c330(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [7] 0x169c330
template class hkpSymmetricAgent<hkpShapeCollectionAgent>;

// --- hkpSymmetricAgent<hkpTransformAgent> (_ZTV17hkpSymmetricAgentI17hkpTransformAgentE @ 0x209acc0) ---
template <> hkpSymmetricAgent<hkpTransformAgent>::~hkpSymmetricAgent() = default;
template <> int32_t hkpSymmetricAgent<hkpTransformAgent>::vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) { return g4_rec_16cdd50(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [7] 0x16cdd50
template class hkpSymmetricAgent<hkpTransformAgent>;

namespace {
// (anonymous namespace)::NearestHitCollector (32A-4: sizeof=16, dsize=16, align=4; None @ 0x2047350, 20B, 3 slots)
class NearestHitCollector : public hkpRayHitCollector {
public:
    struct Self { uint8_t opaque[256]; };
    int32_t vslot_00_addRayHit(const void *a0, const void *a1) override; // [0] 0x1ae6be0
    ~NearestHitCollector() override; // [1] D1=0x1ae6e90
    uint32_t m_data_08[2]; // +0x8..+0xf
};

// (anonymous namespace)::RotateNormalHitCollector (32A-4: sizeof=12, dsize=12, align=4; None @ 0x2047368, 20B, 3 slots)
class RotateNormalHitCollector : public hkpRayHitCollector {
public:
    struct Self { uint8_t opaque[256]; };
    int32_t vslot_00_addRayHit(const void *a0, const void *a1) override; // [0] 0x1ae7050
    ~RotateNormalHitCollector() override; // [1] D1=0x1ae6e70
    uint32_t m_data_08[1]; // +0x8..+0xb
};

// (anonymous namespace)::hkEntitySelectorAll (32A-4: sizeof=4, dsize=4, align=4; None @ 0x203cd28, 20B, 3 slots)
class hkEntitySelectorAll : public hkpSaveContactPointsUtil::EntitySelector {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkEntitySelectorAll() override; // [0] D1=0x1850450
    int32_t vslot_02_isEntitySelected(const void *a0) const override; // [2] 0x1850440
};

// (anonymous namespace)::hkEntitySelectorListed (32A-4: sizeof=16, dsize=16, align=4; None @ 0x203cd40, 20B, 3 slots)
class hkEntitySelectorListed : public hkpSaveContactPointsUtil::EntitySelector {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkEntitySelectorListed() override; // [0] D1=0x18504d0
    int32_t vslot_02_isEntitySelected(const void *a0) const override; // [2] 0x1850520
    uint32_t m_data_04[3]; // +0x4..+0xf
};

// (anonymous namespace)::hkpStaticCompoundShape_RayHitCollectorWrapper (32A-4: sizeof=32, dsize=32, align=4; None @ 0x203c2e8, 20B, 3 slots)
class hkpStaticCompoundShape_RayHitCollectorWrapper : public hkpRayHitCollector {
public:
    struct Self { uint8_t opaque[256]; };
    static void operator delete(void *p, size_t nbytes); // HK_MEMORY_ROUTER_BLOCKFREE
    int32_t vslot_00_addRayHit(const void *a0, const void *a1) override; // [0] 0x1817800
    ~hkpStaticCompoundShape_RayHitCollectorWrapper() override; // [1] D1=0x180d180
    uint32_t m_data_08[6]; // +0x8..+0x1f
};

// --- (anonymous namespace)::NearestHitCollector (anon @ 0x2047350) ---
int32_t NearestHitCollector::vslot_00_addRayHit(const void *a0, const void *a1) { return g4_kfn_1ae6be0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [0] 0x1ae6be0
NearestHitCollector::~NearestHitCollector() = default;

// --- (anonymous namespace)::RotateNormalHitCollector (anon @ 0x2047368) ---
int32_t RotateNormalHitCollector::vslot_00_addRayHit(const void *a0, const void *a1) { return g4_kfn_1ae7050(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [0] 0x1ae7050
RotateNormalHitCollector::~RotateNormalHitCollector() = default;

// --- (anonymous namespace)::hkEntitySelectorAll (anon @ 0x203cd28) ---
hkEntitySelectorAll::~hkEntitySelectorAll() = default;
int32_t hkEntitySelectorAll::vslot_02_isEntitySelected(const void *) const { return g4_rec_1850440(); } // [2] 0x1850440

// --- (anonymous namespace)::hkEntitySelectorListed (anon @ 0x203cd40) ---
hkEntitySelectorListed::~hkEntitySelectorListed() { g4_rec_18504d0(g4_u32(this)); }
int32_t hkEntitySelectorListed::vslot_02_isEntitySelected(const void *a0) const { return g4_rec_1850520(g4_u32(this), g4_u32(a0)); } // [2] 0x1850520

// --- (anonymous namespace)::hkpStaticCompoundShape_RayHitCollectorWrapper (anon @ 0x203c2e8) ---
void hkpStaticCompoundShape_RayHitCollectorWrapper::operator delete(void *p, size_t nbytes) { hkRouterFree(p, static_cast<int32_t>(nbytes)); }
int32_t hkpStaticCompoundShape_RayHitCollectorWrapper::vslot_00_addRayHit(const void *a0, const void *a1) { return g4_rec_1817800(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [0] 0x1817800
hkpStaticCompoundShape_RayHitCollectorWrapper::~hkpStaticCompoundShape_RayHitCollectorWrapper() = default;

__attribute__((used)) void *g4_anchor_32a4_anon_vtables(int kind, void *buf) {
    switch (kind) {
        case 0: return new (buf) NearestHitCollector();
        case 1: return new (buf) RotateNormalHitCollector();
        case 2: return new (buf) hkEntitySelectorAll();
        case 3: return new (buf) hkEntitySelectorListed();
        case 4: return new (buf) hkpStaticCompoundShape_RayHitCollectorWrapper();
        default: return nullptr;
    }
}
} // namespace

namespace {
template <typename Base, size_t N> struct TailProbe : public Base { uint8_t tail[N]; };
__attribute__((unused)) void VerifyHavokCollideAgentsLayouts() {
    static_assert(sizeof(hkpCollisionAgent) == 12 && alignof(hkpCollisionAgent) == 4, "hkpCollisionAgent");
    static_assert(sizeof(TailProbe<hkpCollisionAgent, 1>) == 16, "hkpCollisionAgent no tail pad");
    static_assert(sizeof(hkpIterativeLinearCastAgent) == 12 && alignof(hkpIterativeLinearCastAgent) == 4, "hkpIterativeLinearCastAgent");
    static_assert(sizeof(TailProbe<hkpIterativeLinearCastAgent, 1>) == 16, "hkpIterativeLinearCastAgent no tail pad");
    static_assert(sizeof(hkpBoxBoxAgent) == 80 && alignof(hkpBoxBoxAgent) == 4, "hkpBoxBoxAgent");
    static_assert(sizeof(hkpBvAgent) == 20 && alignof(hkpBvAgent) == 4, "hkpBvAgent");
    static_assert(sizeof(TailProbe<hkpBvAgent, 1>) == 24, "hkpBvAgent no tail pad");
    static_assert(sizeof(hkpBvTreeAgent) == 64 && alignof(hkpBvTreeAgent) == 4, "hkpBvTreeAgent");
    static_assert(sizeof(hkpBvCompressedMeshAgent) == 64 && alignof(hkpBvCompressedMeshAgent) == 4, "hkpBvCompressedMeshAgent");
    static_assert(sizeof(hkpBvTreeStreamAgent) == 64 && alignof(hkpBvTreeStreamAgent) == 4, "hkpBvTreeStreamAgent");
    static_assert(sizeof(hkpCapsuleCapsuleAgent) == 20 && alignof(hkpCapsuleCapsuleAgent) == 4, "hkpCapsuleCapsuleAgent");
    static_assert(sizeof(TailProbe<hkpCapsuleCapsuleAgent, 1>) == 24, "hkpCapsuleCapsuleAgent no tail pad");
    static_assert(sizeof(hkpCapsuleTriangleAgent) == 40 && alignof(hkpCapsuleTriangleAgent) == 4, "hkpCapsuleTriangleAgent");
    static_assert(sizeof(TailProbe<hkpCapsuleTriangleAgent, 1>) == 44, "hkpCapsuleTriangleAgent no tail pad");
    static_assert(sizeof(hkpGskBaseAgent) == 48 && alignof(hkpGskBaseAgent) == 4, "hkpGskBaseAgent");
    static_assert(sizeof(hkpGskfAgent) == 128 && alignof(hkpGskfAgent) == 4, "hkpGskfAgent");
    static_assert(sizeof(hkpPredGskfAgent) == 128 && alignof(hkpPredGskfAgent) == 4, "hkpPredGskfAgent");
    static_assert(sizeof(hkpConvexListAgent) == 128 && alignof(hkpConvexListAgent) == 4, "hkpConvexListAgent");
    static_assert(sizeof(hkpListAgent) == 28 && alignof(hkpListAgent) == 4, "hkpListAgent");
    static_assert(sizeof(TailProbe<hkpListAgent, 1>) == 32, "hkpListAgent no tail pad");
    static_assert(sizeof(hkpMoppAgent) == 64 && alignof(hkpMoppAgent) == 4, "hkpMoppAgent");
    static_assert(sizeof(hkpMultiSphereAgent) == 56 && alignof(hkpMultiSphereAgent) == 4, "hkpMultiSphereAgent");
    static_assert(sizeof(TailProbe<hkpMultiSphereAgent, 1>) == 60, "hkpMultiSphereAgent no tail pad");
    static_assert(sizeof(hkpMultiSphereTriangleAgent) == 44 && alignof(hkpMultiSphereTriangleAgent) == 4, "hkpMultiSphereTriangleAgent");
    static_assert(sizeof(TailProbe<hkpMultiSphereTriangleAgent, 1>) == 48, "hkpMultiSphereTriangleAgent no tail pad");
    static_assert(sizeof(hkpNullAgent) == 12 && alignof(hkpNullAgent) == 4, "hkpNullAgent");
    static_assert(sizeof(TailProbe<hkpNullAgent, 1>) == 16, "hkpNullAgent no tail pad");
    static_assert(sizeof(hkpPhantomAgent) == 36 && alignof(hkpPhantomAgent) == 4, "hkpPhantomAgent");
    static_assert(sizeof(TailProbe<hkpPhantomAgent, 1>) == 40, "hkpPhantomAgent no tail pad");
    static_assert(sizeof(hkpShapeCollectionAgent) == 56 && alignof(hkpShapeCollectionAgent) == 4, "hkpShapeCollectionAgent");
    static_assert(sizeof(TailProbe<hkpShapeCollectionAgent, 1>) == 60, "hkpShapeCollectionAgent no tail pad");
    static_assert(sizeof(hkpSphereBoxAgent) == 16 && alignof(hkpSphereBoxAgent) == 4, "hkpSphereBoxAgent");
    static_assert(sizeof(TailProbe<hkpSphereBoxAgent, 1>) == 20, "hkpSphereBoxAgent no tail pad");
    static_assert(sizeof(hkpSphereCapsuleAgent) == 16 && alignof(hkpSphereCapsuleAgent) == 4, "hkpSphereCapsuleAgent");
    static_assert(sizeof(TailProbe<hkpSphereCapsuleAgent, 1>) == 20, "hkpSphereCapsuleAgent no tail pad");
    static_assert(sizeof(hkpSphereSphereAgent) == 16 && alignof(hkpSphereSphereAgent) == 4, "hkpSphereSphereAgent");
    static_assert(sizeof(TailProbe<hkpSphereSphereAgent, 1>) == 20, "hkpSphereSphereAgent no tail pad");
    static_assert(sizeof(hkpSphereTriangleAgent) == 32 && alignof(hkpSphereTriangleAgent) == 4, "hkpSphereTriangleAgent");
    static_assert(sizeof(TailProbe<hkpSphereTriangleAgent, 1>) == 36, "hkpSphereTriangleAgent no tail pad");
    static_assert(sizeof(hkpStaticCompoundAgent) == 64 && alignof(hkpStaticCompoundAgent) == 4, "hkpStaticCompoundAgent");
    static_assert(sizeof(hkpTransformAgent) == 16 && alignof(hkpTransformAgent) == 4, "hkpTransformAgent");
    static_assert(sizeof(TailProbe<hkpTransformAgent, 1>) == 20, "hkpTransformAgent no tail pad");
    static_assert(sizeof(hkpSymmetricAgentFlipBodyCollector) == 12 && alignof(hkpSymmetricAgentFlipBodyCollector) == 4, "hkpSymmetricAgentFlipBodyCollector");
    static_assert(sizeof(TailProbe<hkpSymmetricAgentFlipBodyCollector, 1>) == 16, "hkpSymmetricAgentFlipBodyCollector no tail pad");
    static_assert(sizeof(hkpSymmetricAgentFlipCollector) == 8 && alignof(hkpSymmetricAgentFlipCollector) == 4, "hkpSymmetricAgentFlipCollector");
    static_assert(sizeof(TailProbe<hkpSymmetricAgentFlipCollector, 1>) == 12, "hkpSymmetricAgentFlipCollector no tail pad");
    static_assert(sizeof(hkpSaveContactPointsUtil::EntitySelector) == 4 && alignof(hkpSaveContactPointsUtil::EntitySelector) == 4, "hkpSaveContactPointsUtil::EntitySelector");
    static_assert(sizeof(TailProbe<hkpSaveContactPointsUtil::EntitySelector, 1>) == 8, "hkpSaveContactPointsUtil::EntitySelector no tail pad");
    static_assert(sizeof(hkpAllCdBodyPairCollector) == 276 && alignof(hkpAllCdBodyPairCollector) == 4, "hkpAllCdBodyPairCollector");
    static_assert(sizeof(TailProbe<hkpAllCdBodyPairCollector, 1>) == 280, "hkpAllCdBodyPairCollector no tail pad");
    static_assert(sizeof(hkpAllCdPointCollector) == 416 && alignof(hkpAllCdPointCollector) == 4, "hkpAllCdPointCollector");
    static_assert(sizeof(hkpBvTreeAgent::LinearCastAabbCastCollector) == 28 && alignof(hkpBvTreeAgent::LinearCastAabbCastCollector) == 4, "hkpBvTreeAgent::LinearCastAabbCastCollector");
    static_assert(sizeof(TailProbe<hkpBvTreeAgent::LinearCastAabbCastCollector, 1>) == 32, "hkpBvTreeAgent::LinearCastAabbCastCollector no tail pad");
    static_assert(sizeof(hkpClosestCdPointCollector) == 80 && alignof(hkpClosestCdPointCollector) == 4, "hkpClosestCdPointCollector");
    static_assert(sizeof(hkpClosestRayHitCollector) == 96 && alignof(hkpClosestRayHitCollector) == 4, "hkpClosestRayHitCollector");
    static_assert(sizeof(hkpFlagCdBodyPairCollector) == 8 && alignof(hkpFlagCdBodyPairCollector) == 4, "hkpFlagCdBodyPairCollector");
    static_assert(sizeof(TailProbe<hkpFlagCdBodyPairCollector, 1>) == 12, "hkpFlagCdBodyPairCollector no tail pad");
    static_assert(sizeof(hkpMoppAssembler) == 8 && alignof(hkpMoppAssembler) == 4, "hkpMoppAssembler");
    static_assert(sizeof(TailProbe<hkpMoppAssembler, 1>) == 12, "hkpMoppAssembler no tail pad");
    static_assert(sizeof(hkpMoppCodeGenerator) == 32 && alignof(hkpMoppCodeGenerator) == 4, "hkpMoppCodeGenerator");
    static_assert(sizeof(TailProbe<hkpMoppCodeGenerator, 1>) == 36, "hkpMoppCodeGenerator no tail pad");
    static_assert(sizeof(hkpMoppCostFunction) == 32 && alignof(hkpMoppCostFunction) == 4, "hkpMoppCostFunction");
    static_assert(sizeof(TailProbe<hkpMoppCostFunction, 1>) == 36, "hkpMoppCostFunction no tail pad");
    static_assert(sizeof(hkpMoppDefaultAssembler) == 128 && alignof(hkpMoppDefaultAssembler) == 4, "hkpMoppDefaultAssembler");
    static_assert(sizeof(hkpMoppNodeMgr) == 8 && alignof(hkpMoppNodeMgr) == 4, "hkpMoppNodeMgr");
    static_assert(sizeof(TailProbe<hkpMoppNodeMgr, 1>) == 12, "hkpMoppNodeMgr no tail pad");
    static_assert(sizeof(hkpMoppSplitter) == 8 && alignof(hkpMoppSplitter) == 4, "hkpMoppSplitter");
    static_assert(sizeof(TailProbe<hkpMoppSplitter, 1>) == 12, "hkpMoppSplitter no tail pad");
    static_assert(sizeof(hkpMoppDefaultSplitter) == 60 && alignof(hkpMoppDefaultSplitter) == 4, "hkpMoppDefaultSplitter");
    static_assert(sizeof(TailProbe<hkpMoppDefaultSplitter, 1>) == 64, "hkpMoppDefaultSplitter no tail pad");
    static_assert(sizeof(hkpMoppModifier) == 4 && alignof(hkpMoppModifier) == 4, "hkpMoppModifier");
    static_assert(sizeof(TailProbe<hkpMoppModifier, 1>) == 8, "hkpMoppModifier no tail pad");
    static_assert(sizeof(hkpMoppShapeMediator) == 16 && alignof(hkpMoppShapeMediator) == 4, "hkpMoppShapeMediator");
    static_assert(sizeof(TailProbe<hkpMoppShapeMediator, 1>) == 20, "hkpMoppShapeMediator no tail pad");
    static_assert(sizeof(hkpRemoveTerminalsMoppModifier) == 28 && alignof(hkpRemoveTerminalsMoppModifier) == 4, "hkpRemoveTerminalsMoppModifier");
    static_assert(sizeof(TailProbe<hkpRemoveTerminalsMoppModifier, 1>) == 32, "hkpRemoveTerminalsMoppModifier no tail pad");
    static_assert(sizeof(hkpRemoveTerminalsMoppModifier2) == 32 && alignof(hkpRemoveTerminalsMoppModifier2) == 4, "hkpRemoveTerminalsMoppModifier2");
    static_assert(sizeof(TailProbe<hkpRemoveTerminalsMoppModifier2, 1>) == 36, "hkpRemoveTerminalsMoppModifier2 no tail pad");
    static_assert(sizeof(hkpSimpleClosestContactCollector) == 48 && alignof(hkpSimpleClosestContactCollector) == 4, "hkpSimpleClosestContactCollector");
    static_assert(sizeof(hkpSimpleWorldRayCaster) == 64 && alignof(hkpSimpleWorldRayCaster) == 4, "hkpSimpleWorldRayCaster");
    static_assert(sizeof(hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper) == 28 && alignof(hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper) == 4, "hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper");
    static_assert(sizeof(TailProbe<hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper, 1>) == 32, "hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper no tail pad");
    static_assert(sizeof(hkpSymmetricAgentFlipCastCollector) == 48 && alignof(hkpSymmetricAgentFlipCastCollector) == 4, "hkpSymmetricAgentFlipCastCollector");
    static_assert(sizeof(hkpWorldLinearCaster) == 144 && alignof(hkpWorldLinearCaster) == 4, "hkpWorldLinearCaster");
    static_assert(sizeof(hkpWorldRayCaster) == 80 && alignof(hkpWorldRayCaster) == 4, "hkpWorldRayCaster");
    static_assert(sizeof(hkpSymmetricAgentLinearCast<hkpBvAgent>) == 20 && alignof(hkpSymmetricAgentLinearCast<hkpBvAgent>) == 4, "hkpSymmetricAgentLinearCast<hkpBvAgent>");
    static_assert(sizeof(TailProbe<hkpSymmetricAgentLinearCast<hkpBvAgent>, 1>) == 24, "hkpSymmetricAgentLinearCast<hkpBvAgent> no tail pad");
    static_assert(sizeof(hkpSymmetricAgentLinearCast<hkpBvCompressedMeshAgent>) == 64 && alignof(hkpSymmetricAgentLinearCast<hkpBvCompressedMeshAgent>) == 4, "hkpSymmetricAgentLinearCast<hkpBvCompressedMeshAgent>");
    static_assert(sizeof(hkpSymmetricAgentLinearCast<hkpBvTreeAgent>) == 64 && alignof(hkpSymmetricAgentLinearCast<hkpBvTreeAgent>) == 4, "hkpSymmetricAgentLinearCast<hkpBvTreeAgent>");
    static_assert(sizeof(hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>) == 64 && alignof(hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>) == 4, "hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>");
    static_assert(sizeof(hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>) == 40 && alignof(hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>) == 4, "hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>");
    static_assert(sizeof(TailProbe<hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>, 1>) == 44, "hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent> no tail pad");
    static_assert(sizeof(hkpSymmetricAgentLinearCast<hkpConvexListAgent>) == 128 && alignof(hkpSymmetricAgentLinearCast<hkpConvexListAgent>) == 4, "hkpSymmetricAgentLinearCast<hkpConvexListAgent>");
    static_assert(sizeof(hkpSymmetricAgentLinearCast<hkpListAgent>) == 28 && alignof(hkpSymmetricAgentLinearCast<hkpListAgent>) == 4, "hkpSymmetricAgentLinearCast<hkpListAgent>");
    static_assert(sizeof(TailProbe<hkpSymmetricAgentLinearCast<hkpListAgent>, 1>) == 32, "hkpSymmetricAgentLinearCast<hkpListAgent> no tail pad");
    static_assert(sizeof(hkpSymmetricAgentLinearCast<hkpMoppAgent>) == 64 && alignof(hkpSymmetricAgentLinearCast<hkpMoppAgent>) == 4, "hkpSymmetricAgentLinearCast<hkpMoppAgent>");
    static_assert(sizeof(hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>) == 56 && alignof(hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>) == 4, "hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>");
    static_assert(sizeof(TailProbe<hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>, 1>) == 60, "hkpSymmetricAgentLinearCast<hkpMultiSphereAgent> no tail pad");
    static_assert(sizeof(hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>) == 44 && alignof(hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>) == 4, "hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>");
    static_assert(sizeof(TailProbe<hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>, 1>) == 48, "hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent> no tail pad");
    static_assert(sizeof(hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>) == 56 && alignof(hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>) == 4, "hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>");
    static_assert(sizeof(TailProbe<hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>, 1>) == 60, "hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent> no tail pad");
    static_assert(sizeof(hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>) == 16 && alignof(hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>) == 4, "hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>");
    static_assert(sizeof(TailProbe<hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>, 1>) == 20, "hkpSymmetricAgentLinearCast<hkpSphereBoxAgent> no tail pad");
    static_assert(sizeof(hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>) == 16 && alignof(hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>) == 4, "hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>");
    static_assert(sizeof(TailProbe<hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>, 1>) == 20, "hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent> no tail pad");
    static_assert(sizeof(hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>) == 32 && alignof(hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>) == 4, "hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>");
    static_assert(sizeof(TailProbe<hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>, 1>) == 36, "hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent> no tail pad");
    static_assert(sizeof(hkpSymmetricAgentLinearCast<hkpTransformAgent>) == 16 && alignof(hkpSymmetricAgentLinearCast<hkpTransformAgent>) == 4, "hkpSymmetricAgentLinearCast<hkpTransformAgent>");
    static_assert(sizeof(TailProbe<hkpSymmetricAgentLinearCast<hkpTransformAgent>, 1>) == 20, "hkpSymmetricAgentLinearCast<hkpTransformAgent> no tail pad");
    static_assert(sizeof(hkpSymmetricAgent<hkpBvAgent>) == 20 && alignof(hkpSymmetricAgent<hkpBvAgent>) == 4, "hkpSymmetricAgent<hkpBvAgent>");
    static_assert(sizeof(TailProbe<hkpSymmetricAgent<hkpBvAgent>, 1>) == 24, "hkpSymmetricAgent<hkpBvAgent> no tail pad");
    static_assert(sizeof(hkpSymmetricAgent<hkpBvCompressedMeshAgent>) == 64 && alignof(hkpSymmetricAgent<hkpBvCompressedMeshAgent>) == 4, "hkpSymmetricAgent<hkpBvCompressedMeshAgent>");
    static_assert(sizeof(hkpSymmetricAgent<hkpBvTreeAgent>) == 64 && alignof(hkpSymmetricAgent<hkpBvTreeAgent>) == 4, "hkpSymmetricAgent<hkpBvTreeAgent>");
    static_assert(sizeof(hkpSymmetricAgent<hkpBvTreeStreamAgent>) == 64 && alignof(hkpSymmetricAgent<hkpBvTreeStreamAgent>) == 4, "hkpSymmetricAgent<hkpBvTreeStreamAgent>");
    static_assert(sizeof(hkpSymmetricAgent<hkpConvexListAgent>) == 128 && alignof(hkpSymmetricAgent<hkpConvexListAgent>) == 4, "hkpSymmetricAgent<hkpConvexListAgent>");
    static_assert(sizeof(hkpSymmetricAgent<hkpListAgent>) == 28 && alignof(hkpSymmetricAgent<hkpListAgent>) == 4, "hkpSymmetricAgent<hkpListAgent>");
    static_assert(sizeof(TailProbe<hkpSymmetricAgent<hkpListAgent>, 1>) == 32, "hkpSymmetricAgent<hkpListAgent> no tail pad");
    static_assert(sizeof(hkpSymmetricAgent<hkpMoppAgent>) == 64 && alignof(hkpSymmetricAgent<hkpMoppAgent>) == 4, "hkpSymmetricAgent<hkpMoppAgent>");
    static_assert(sizeof(hkpSymmetricAgent<hkpMultiSphereAgent>) == 56 && alignof(hkpSymmetricAgent<hkpMultiSphereAgent>) == 4, "hkpSymmetricAgent<hkpMultiSphereAgent>");
    static_assert(sizeof(TailProbe<hkpSymmetricAgent<hkpMultiSphereAgent>, 1>) == 60, "hkpSymmetricAgent<hkpMultiSphereAgent> no tail pad");
    static_assert(sizeof(hkpSymmetricAgent<hkpShapeCollectionAgent>) == 56 && alignof(hkpSymmetricAgent<hkpShapeCollectionAgent>) == 4, "hkpSymmetricAgent<hkpShapeCollectionAgent>");
    static_assert(sizeof(TailProbe<hkpSymmetricAgent<hkpShapeCollectionAgent>, 1>) == 60, "hkpSymmetricAgent<hkpShapeCollectionAgent> no tail pad");
    static_assert(sizeof(hkpSymmetricAgent<hkpTransformAgent>) == 16 && alignof(hkpSymmetricAgent<hkpTransformAgent>) == 4, "hkpSymmetricAgent<hkpTransformAgent>");
    static_assert(sizeof(TailProbe<hkpSymmetricAgent<hkpTransformAgent>, 1>) == 20, "hkpSymmetricAgent<hkpTransformAgent> no tail pad");
    static_assert(sizeof(NearestHitCollector) == 16 && alignof(NearestHitCollector) == 4, "(anonymous namespace)::NearestHitCollector");
    static_assert(sizeof(TailProbe<NearestHitCollector, 1>) == 20, "(anonymous namespace)::NearestHitCollector no tail pad");
    static_assert(sizeof(RotateNormalHitCollector) == 12 && alignof(RotateNormalHitCollector) == 4, "(anonymous namespace)::RotateNormalHitCollector");
    static_assert(sizeof(TailProbe<RotateNormalHitCollector, 1>) == 16, "(anonymous namespace)::RotateNormalHitCollector no tail pad");
    static_assert(sizeof(hkEntitySelectorAll) == 4 && alignof(hkEntitySelectorAll) == 4, "(anonymous namespace)::hkEntitySelectorAll");
    static_assert(sizeof(TailProbe<hkEntitySelectorAll, 1>) == 8, "(anonymous namespace)::hkEntitySelectorAll no tail pad");
    static_assert(sizeof(hkEntitySelectorListed) == 16 && alignof(hkEntitySelectorListed) == 4, "(anonymous namespace)::hkEntitySelectorListed");
    static_assert(sizeof(TailProbe<hkEntitySelectorListed, 1>) == 20, "(anonymous namespace)::hkEntitySelectorListed no tail pad");
    static_assert(sizeof(hkpStaticCompoundShape_RayHitCollectorWrapper) == 32 && alignof(hkpStaticCompoundShape_RayHitCollectorWrapper) == 4, "(anonymous namespace)::hkpStaticCompoundShape_RayHitCollectorWrapper");
    static_assert(sizeof(TailProbe<hkpStaticCompoundShape_RayHitCollectorWrapper, 1>) == 36, "(anonymous namespace)::hkpStaticCompoundShape_RayHitCollectorWrapper no tail pad");
}
} // namespace

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-12b: Havok Collide / Shapes / Agents / Broadphase) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_203C2F0, _ZTVN12_GLOBAL__N_145hkpStaticCompoundShape_RayHitCollectorWrapperE, 8); // [ZTV_PRIMARY] 0x203c2f0
G4_BIND_VTABLE(off_203CD30, _ZTVN12_GLOBAL__N_119hkEntitySelectorAllE, 8); // [ZTV_PRIMARY] 0x203cd30
G4_BIND_VTABLE(off_203CD48, _ZTVN12_GLOBAL__N_122hkEntitySelectorListedE, 8); // [ZTV_PRIMARY] 0x203cd48
G4_BIND_VTABLE(off_2047358, _ZTVN12_GLOBAL__N_119NearestHitCollectorE, 8); // [ZTV_PRIMARY] 0x2047358
G4_BIND_VTABLE(off_2047370, _ZTVN12_GLOBAL__N_124RotateNormalHitCollectorE, 8); // [ZTV_PRIMARY] 0x2047370
G4_BIND_VTABLE(off_20990F8, _ZTV25hkpClosestRayHitCollector, 8); // [ZTV_PRIMARY] 0x20990f8
G4_BIND_VTABLE(off_2099518, _ZTV15hkpMoppModifier, 8); // [ZTV_PRIMARY] 0x2099518
G4_BIND_VTABLE(off_20998B0, _ZTV26hkpClosestCdPointCollector, 8); // [ZTV_PRIMARY] 0x20998b0
G4_BIND_VTABLE(off_20998E0, _ZTV17hkpWorldRayCaster, 8); // [ZTV_PRIMARY] 0x20998e0
G4_BIND_VTABLE(off_2099CE8, _ZTV20hkpBvTreeStreamAgent, 8); // [ZTV_PRIMARY] 0x2099ce8
G4_BIND_VTABLE(off_2099D40, _ZTV22hkpAllCdPointCollector, 8); // [ZTV_PRIMARY] 0x2099d40
G4_BIND_VTABLE(off_2099E68, _ZTV14hkpBoxBoxAgent, 8); // [ZTV_PRIMARY] 0x2099e68
G4_BIND_VTABLE(off_2099F28, _ZTV17hkpSphereBoxAgent, 8); // [ZTV_PRIMARY] 0x2099f28
G4_BIND_VTABLE(off_209A0A8, _ZTV22hkpSphereTriangleAgent, 8); // [ZTV_PRIMARY] 0x209a0a8
G4_BIND_VTABLE(off_209A288, _ZTV30hkpRemoveTerminalsMoppModifier, 8); // [ZTV_PRIMARY] 0x209a288
G4_BIND_VTABLE(off_209A2AC, _ZTV30hkpRemoveTerminalsMoppModifier, 44); // [ZTV_MI_1] 0x209a2ac
G4_BIND_VTABLE(off_209A2C8, _ZTV31hkpRemoveTerminalsMoppModifier2, 8); // [ZTV_PRIMARY] 0x209a2c8
G4_BIND_VTABLE(off_209A2EC, _ZTV31hkpRemoveTerminalsMoppModifier2, 44); // [ZTV_MI_1] 0x209a2ec
G4_BIND_VTABLE(off_209A3A8, _ZTV22hkpCapsuleCapsuleAgent, 8); // [ZTV_PRIMARY] 0x209a3a8
G4_BIND_VTABLE(off_209A408, _ZTV15hkpPhantomAgent, 8); // [ZTV_PRIMARY] 0x209a408
G4_BIND_VTABLE(off_209A620, _ZTV25hkpAllCdBodyPairCollector, 8); // [ZTV_PRIMARY] 0x209a620
G4_BIND_VTABLE(off_209A6C8, _ZTV21hkpSphereCapsuleAgent, 8); // [ZTV_PRIMARY] 0x209a6c8
G4_BIND_VTABLE(off_209A728, _ZTV15hkpGskBaseAgent, 8); // [ZTV_PRIMARY] 0x209a728
G4_BIND_VTABLE(off_209A788, _ZTV23hkpShapeCollectionAgent, 8); // [ZTV_PRIMARY] 0x209a788
G4_BIND_VTABLE(off_209A9C8, _ZTV12hkpMoppAgent, 8); // [ZTV_PRIMARY] 0x209a9c8
G4_BIND_VTABLE(off_209AD28, _ZTV17hkpTransformAgent, 8); // [ZTV_PRIMARY] 0x209ad28
G4_BIND_VTABLE(off_209AE68, _ZTV19hkpMultiSphereAgent, 8); // [ZTV_PRIMARY] 0x209ae68
G4_BIND_VTABLE(off_209AEC8, _ZTV12hkpGskfAgent, 8); // [ZTV_PRIMARY] 0x209aec8
G4_BIND_VTABLE(off_209B008, _ZTV12hkpListAgent, 8); // [ZTV_PRIMARY] 0x209b008
G4_BIND_VTABLE(off_209B248, _ZTV16hkpPredGskfAgent, 8); // [ZTV_PRIMARY] 0x209b248
G4_BIND_VTABLE(off_209B468, _ZTV27hkpMultiSphereTriangleAgent, 8); // [ZTV_PRIMARY] 0x209b468
G4_BIND_VTABLE(off_209B528, _ZTV20hkpSphereSphereAgent, 8); // [ZTV_PRIMARY] 0x209b528
G4_BIND_VTABLE(off_209B7A8, _ZTV18hkpConvexListAgent, 8); // [ZTV_PRIMARY] 0x209b7a8
G4_BIND_VTABLE(off_209B818, _ZTV30hkpSymmetricAgentFlipCollector, 8); // [ZTV_PRIMARY] 0x209b818
G4_BIND_VTABLE(off_209B830, _ZTV34hkpSymmetricAgentFlipCastCollector, 8); // [ZTV_PRIMARY] 0x209b830
G4_BIND_VTABLE(off_209B848, _ZTV34hkpSymmetricAgentFlipBodyCollector, 8); // [ZTV_PRIMARY] 0x209b848
G4_BIND_VTABLE(off_209B928, _ZTV22hkpStaticCompoundAgent, 8); // [ZTV_PRIMARY] 0x209b928
G4_BIND_VTABLE(off_209BAA8, _ZTV23hkpCapsuleTriangleAgent, 8); // [ZTV_PRIMARY] 0x209baa8
G4_BIND_VTABLE(off_209BD10, _ZTV32hkpSimpleClosestContactCollector, 8); // [ZTV_PRIMARY] 0x209bd10
G4_BIND_VTABLE(off_209BE28, _ZTV10hkpBvAgent, 8); // [ZTV_PRIMARY] 0x209be28
G4_BIND_VTABLE(off_209C008, _ZTV24hkpBvCompressedMeshAgent, 8); // [ZTV_PRIMARY] 0x209c008
G4_BIND_VTABLE(off_209C148, _ZTV14hkpBvTreeAgent, 8); // [ZTV_PRIMARY] 0x209c148
G4_BIND_VTABLE(off_209C190, _ZTVN14hkpBvTreeAgent27LinearCastAabbCastCollectorE, 8); // [ZTV_PRIMARY] 0x209c190
G4_BIND_VTABLE(off_209C1C8, _ZTV12hkpNullAgent, 8); // [ZTV_PRIMARY] 0x209c1c8
G4_BIND_VTABLE(off_209C220, _ZTV26hkpFlagCdBodyPairCollector, 8); // [ZTV_PRIMARY] 0x209c220
G4_BIND_VTABLE(off_20A11D8, _ZTVN32hkpStaticCompoundShape_Internals13AabbCastQuery24AabbCastCollectorWrapperE, 8); // [ZTV_PRIMARY] 0x20a11d8
G4_BIND_VTABLE(off_20A42C8, _ZTVN24hkpSaveContactPointsUtil14EntitySelectorE, 8); // [ZTV_PRIMARY] 0x20a42c8
G4_BIND_VTABLE(off_20B19A8, _ZTV20hkpWorldLinearCaster, 8); // [ZTV_PRIMARY] 0x20b19a8
G4_BIND_VTABLE(off_20B1D70, _ZTV23hkpSimpleWorldRayCaster, 8); // [ZTV_PRIMARY] 0x20b1d70
G4_BIND_VTABLE(off_20B22A8, _ZTV20hkpMoppShapeMediator, 8); // [ZTV_PRIMARY] 0x20b22a8
G4_BIND_VTABLE(off_20B22F0, _ZTV19hkpMoppCostFunction, 8); // [ZTV_PRIMARY] 0x20b22f0
G4_BIND_VTABLE(off_20B23C8, _ZTV23hkpMoppDefaultAssembler, 8); // [ZTV_PRIMARY] 0x20b23c8
G4_BIND_VTABLE(off_20B24A8, _ZTV22hkpMoppDefaultSplitter, 8); // [ZTV_PRIMARY] 0x20b24a8
G4_BIND_VTABLE(off_20B24E0, _ZTV20hkpMoppCodeGenerator, 8); // [ZTV_PRIMARY] 0x20b24e0
// Bound 54 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
