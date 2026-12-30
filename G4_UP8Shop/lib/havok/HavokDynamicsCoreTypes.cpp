#include "Core/Utils/DecompTypes.h"
#include "havok/HavokVdbLegacyDecls.h"
#include "havok/HavokVehicleLegacyDecls.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
void g4_rec_1554c40(uint32_t, uint32_t) __asm__("g4r_1554c40");
void g4_rec_15633c0(uint32_t) __asm__("g4r_15633c0");
int32_t g4_rec_16a71c0(uint32_t, uint32_t, uint32_t) __asm__("g4r_16a71c0");
int32_t g4_rec_16a7220(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16a7220");
int32_t g4_rec_16a7350(uint32_t, uint32_t, uint32_t) __asm__("g4r_16a7350");
int32_t g4_rec_16a75e0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16a75e0");
int32_t g4_rec_16a7db0(uint32_t, uint32_t, uint32_t) __asm__("g4r_16a7db0");
int32_t g4_rec_16a7fb0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16a7fb0");
int32_t g4_rec_16a83c0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16a83c0");
int32_t g4_rec_16a9af0(uint32_t, uint32_t, uint32_t) __asm__("g4r_16a9af0");
int32_t g4_rec_16acb60(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16acb60");
int32_t g4_rec_16acde0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16acde0");
int32_t g4_rec_16acf00(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16acf00");
int32_t g4_rec_16ae280(uint32_t, uint32_t, uint32_t) __asm__("g4r_16ae280");
int32_t g4_rec_16af4c0(uint32_t, uint32_t, uint32_t) __asm__("g4r_16af4c0");
int32_t g4_rec_16af890(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16af890");
int32_t g4_rec_16afeb0(uint32_t, uint32_t, uint32_t) __asm__("g4r_16afeb0");
int32_t g4_rec_16b0dc0(uint32_t, uint32_t, uint32_t) __asm__("g4r_16b0dc0");
int32_t g4_rec_16b0e10(uint32_t, uint32_t, uint32_t) __asm__("g4r_16b0e10");
int32_t g4_rec_16b1100(uint32_t, uint32_t, uint32_t) __asm__("g4r_16b1100");
int32_t g4_rec_16b1140(uint32_t, uint32_t) __asm__("g4r_16b1140");
int32_t g4_rec_16b16e0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16b16e0");
int32_t g4_rec_16b2940(uint32_t, uint32_t, uint32_t) __asm__("g4r_16b2940");
int32_t g4_rec_16b2b30(uint32_t, uint32_t, uint32_t) __asm__("g4r_16b2b30");
int32_t g4_rec_16b3550(uint32_t) __asm__("g4r_16b3550");
int32_t g4_rec_1714690(uint32_t, uint32_t) __asm__("g4r_1714690");
void g4_rec_17146d0(uint32_t, uint32_t) __asm__("g4r_17146d0");
int32_t g4_rec_171ce70(uint32_t, uint32_t) __asm__("g4r_171ce70");
void g4_rec_171ceb0(uint32_t, uint32_t) __asm__("g4r_171ceb0");
void g4_rec_172f780(uint32_t) __asm__("g4r_172f780");
void g4_rec_1732120(uint32_t, uint32_t) __asm__("g4r_1732120");
int32_t g4_rec_1732580(uint32_t) __asm__("g4r_1732580");
void g4_rec_1737650(uint32_t, uint32_t, uint32_t) __asm__("g4r_1737650");
void g4_rec_173a710(uint32_t) __asm__("g4r_173a710");
int32_t g4_rec_173f530(uint32_t, uint32_t, uint32_t) __asm__("g4r_173f530");
int32_t g4_rec_173f7a0(uint32_t, uint32_t, uint32_t) __asm__("g4r_173f7a0");
int32_t g4_rec_173fbb0(uint32_t) __asm__("g4r_173fbb0");
int32_t g4_rec_173fc20(uint32_t, uint32_t) __asm__("g4r_173fc20");
int32_t g4_rec_173fcc0(uint32_t, uint32_t) __asm__("g4r_173fcc0");
int32_t g4_rec_173fcf0(uint32_t, uint32_t) __asm__("g4r_173fcf0");
int32_t g4_rec_173fd20(uint32_t, uint32_t) __asm__("g4r_173fd20");
int32_t g4_rec_173fd90(uint32_t, uint32_t) __asm__("g4r_173fd90");
int32_t g4_rec_173ffa0(uint32_t, uint32_t) __asm__("g4r_173ffa0");
int32_t g4_rec_1740050(uint32_t, uint32_t) __asm__("g4r_1740050");
int32_t g4_rec_1740080(uint32_t, uint32_t) __asm__("g4r_1740080");
int32_t g4_rec_17400b0(uint32_t, uint32_t) __asm__("g4r_17400b0");
int32_t g4_rec_17400e0(uint32_t, uint32_t, uint32_t) __asm__("g4r_17400e0");
int32_t g4_rec_1740120(uint32_t, uint32_t) __asm__("g4r_1740120");
int32_t g4_rec_1740650(uint32_t, uint32_t) __asm__("g4r_1740650");
void g4_rec_1740710(uint32_t) __asm__("g4r_1740710");
int32_t g4_rec_1740810(uint32_t, uint32_t) __asm__("g4r_1740810");
void g4_rec_1740930(uint32_t, uint32_t, uint32_t) __asm__("g4r_1740930");
int32_t g4_rec_1741b50(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1741b50");
int32_t g4_rec_1742dd0(uint32_t) __asm__("g4r_1742dd0");
void g4_rec_1744230(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1744230");
int32_t g4_rec_17446f0(uint32_t, uint32_t) __asm__("g4r_17446f0");
int32_t g4_rec_1744bd0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1744bd0");
int32_t g4_rec_1747200(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1747200");
int32_t g4_rec_1747cc0(uint32_t) __asm__("g4r_1747cc0");
int32_t g4_rec_1747cf0(uint32_t, uint32_t) __asm__("g4r_1747cf0");
int32_t g4_rec_17521b0(uint32_t, uint32_t) __asm__("g4r_17521b0");
int32_t g4_rec_17521e0(uint32_t, uint32_t) __asm__("g4r_17521e0");
int32_t g4_rec_1752230(uint32_t, uint32_t) __asm__("g4r_1752230");
int32_t g4_rec_1752280(uint32_t, uint32_t, uint32_t) __asm__("g4r_1752280");
int32_t g4_rec_17523d0(uint32_t, uint32_t, uint32_t) __asm__("g4r_17523d0");
int32_t g4_rec_1752460(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1752460");
int32_t g4_rec_17524a0(uint32_t, uint32_t, uint32_t) __asm__("g4r_17524a0");
int32_t g4_rec_17524e0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_17524e0");
int32_t g4_rec_17525c0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_17525c0");
int32_t g4_rec_17526a0(uint32_t, uint32_t) __asm__("g4r_17526a0");
int32_t g4_rec_17527d0(uint32_t, uint32_t) __asm__("g4r_17527d0");
int32_t g4_rec_1752850(uint32_t, uint32_t) __asm__("g4r_1752850");
int32_t g4_rec_1752910(uint32_t, uint32_t) __asm__("g4r_1752910");
int32_t g4_rec_175bba0(uint32_t, uint32_t) __asm__("g4r_175bba0");
int32_t g4_rec_175be00(uint32_t, uint32_t) __asm__("g4r_175be00");
int32_t g4_rec_175caf0(uint32_t) __asm__("g4r_175caf0");
int32_t g4_rec_175d970(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_175d970");
int32_t g4_rec_175da50(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_175da50");
void g4_rec_175db30(uint32_t) __asm__("g4r_175db30");
int32_t g4_rec_175dc10(uint32_t, uint32_t) __asm__("g4r_175dc10");
int32_t g4_rec_17638b0(uint32_t, uint32_t) __asm__("g4r_17638b0");
void g4_rec_1767370(uint32_t) __asm__("g4r_1767370");
int32_t g4_rec_1767bd0(uint32_t) __asm__("g4r_1767bd0");
int32_t g4_rec_17687f0(uint32_t, uint32_t) __asm__("g4r_17687f0");
int32_t g4_rec_1768860(uint32_t, uint32_t) __asm__("g4r_1768860");
int32_t g4_rec_1768890(uint32_t, uint32_t, uint32_t) __asm__("g4r_1768890");
int32_t g4_rec_1768a90(uint32_t, uint32_t, uint32_t) __asm__("g4r_1768a90");
int32_t g4_rec_1768b20(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1768b20");
int32_t g4_rec_1768b60(uint32_t, uint32_t, uint32_t) __asm__("g4r_1768b60");
int32_t g4_rec_1768ba0(uint32_t, uint32_t) __asm__("g4r_1768ba0");
int32_t g4_rec_1768d60(uint32_t, uint32_t) __asm__("g4r_1768d60");
int32_t g4_rec_1768e10(uint32_t, uint32_t) __asm__("g4r_1768e10");
int32_t g4_rec_1768f30(uint32_t, uint32_t) __asm__("g4r_1768f30");
int32_t g4_rec_1768fd0(uint32_t, uint32_t) __asm__("g4r_1768fd0");
int32_t g4_rec_1769050(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1769050");
int32_t g4_rec_17691c0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_17691c0");
int32_t g4_rec_1769340(uint32_t, uint32_t) __asm__("g4r_1769340");
int32_t g4_rec_1769490(uint32_t, uint32_t) __asm__("g4r_1769490");
int32_t g4_rec_176c5a0(uint32_t, uint32_t) __asm__("g4r_176c5a0");
int32_t g4_rec_176ca70(uint32_t) __asm__("g4r_176ca70");
int32_t g4_rec_176ccd0(uint32_t) __asm__("g4r_176ccd0");
int32_t g4_rec_176d490(uint32_t, uint32_t) __asm__("g4r_176d490");
int32_t g4_rec_176dfe0(uint32_t, uint32_t) __asm__("g4r_176dfe0");
int32_t g4_rec_176f510(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_176f510");
void g4_rec_176f720(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_176f720");
void g4_rec_176f990(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_176f990");
int32_t g4_rec_1770570(uint32_t, uint32_t) __asm__("g4r_1770570");
int32_t g4_rec_17706e0(uint32_t, uint32_t) __asm__("g4r_17706e0");
int32_t g4_rec_17718b0(uint32_t, uint32_t) __asm__("g4r_17718b0");
int32_t g4_rec_17718e0(uint32_t, uint32_t) __asm__("g4r_17718e0");
int32_t g4_rec_1771930(uint32_t, uint32_t) __asm__("g4r_1771930");
int32_t g4_rec_1771980(uint32_t, uint32_t, uint32_t) __asm__("g4r_1771980");
int32_t g4_rec_1771ad0(uint32_t, uint32_t, uint32_t) __asm__("g4r_1771ad0");
int32_t g4_rec_1771b60(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1771b60");
int32_t g4_rec_1771ba0(uint32_t, uint32_t, uint32_t) __asm__("g4r_1771ba0");
int32_t g4_rec_1771be0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1771be0");
int32_t g4_rec_1771cd0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1771cd0");
int32_t g4_rec_1771dc0(uint32_t, uint32_t) __asm__("g4r_1771dc0");
int32_t g4_rec_1771ef0(uint32_t, uint32_t) __asm__("g4r_1771ef0");
int32_t g4_rec_1771f70(uint32_t, uint32_t) __asm__("g4r_1771f70");
int32_t g4_rec_1775bc0(uint32_t, uint32_t) __asm__("g4r_1775bc0");
int32_t g4_rec_17810a0(uint32_t) __asm__("g4r_17810a0");
int32_t g4_rec_1783770(uint32_t, uint32_t) __asm__("g4r_1783770");
int32_t g4_rec_17837a0(uint32_t, uint32_t) __asm__("g4r_17837a0");
void g4_rec_17837d0(uint32_t) __asm__("g4r_17837d0");
int32_t g4_rec_17fabb0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_17fabb0");
void g4_rec_17faca0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_17faca0");
int32_t g4_rec_1823df0(uint32_t, uint32_t) __asm__("g4r_1823df0");
int32_t g4_rec_1823ed0(uint32_t, uint32_t) __asm__("g4r_1823ed0");
int32_t g4_rec_1823fd0(uint32_t, uint32_t) __asm__("g4r_1823fd0");
void g4_rec_1824160(uint32_t) __asm__("g4r_1824160");
int32_t g4_rec_18245a0(uint32_t, uint32_t) __asm__("g4r_18245a0");
int32_t g4_rec_18248c0(uint32_t, uint32_t) __asm__("g4r_18248c0");
int32_t g4_rec_1824960(uint32_t, uint32_t) __asm__("g4r_1824960");
int32_t g4_rec_18250f0(uint32_t, uint32_t) __asm__("g4r_18250f0");
int32_t g4_rec_1825320(uint32_t) __asm__("g4r_1825320");
int32_t g4_rec_1829100(uint32_t, uint32_t) __asm__("g4r_1829100");
int32_t g4_rec_18294d0(uint32_t, uint32_t, uint32_t) __asm__("g4r_18294d0");
int32_t g4_rec_1829700(uint32_t, uint32_t) __asm__("g4r_1829700");
int32_t g4_rec_182a090(uint32_t, uint32_t, uint32_t) __asm__("g4r_182a090");
int32_t g4_rec_182a860(uint32_t, uint32_t) __asm__("g4r_182a860");
int32_t g4_rec_182afc0(uint32_t, uint32_t) __asm__("g4r_182afc0");
int32_t g4_rec_182b540(uint32_t, uint32_t, uint32_t) __asm__("g4r_182b540");
int32_t g4_rec_182b8d0(uint32_t, uint32_t) __asm__("g4r_182b8d0");
int32_t g4_rec_182bf10(uint32_t, uint32_t, uint32_t) __asm__("g4r_182bf10");
int32_t g4_rec_182c9b0(uint32_t, uint32_t) __asm__("g4r_182c9b0");
int32_t g4_rec_182ca10(uint32_t, uint32_t) __asm__("g4r_182ca10");
int32_t g4_rec_182ca70(uint32_t, uint32_t) __asm__("g4r_182ca70");
int32_t g4_rec_182cad0(uint32_t, uint32_t) __asm__("g4r_182cad0");
int32_t g4_rec_182cb20(uint32_t, uint32_t) __asm__("g4r_182cb20");
int32_t g4_rec_182cb70(uint32_t, uint32_t) __asm__("g4r_182cb70");
void g4_rec_182cbc0(uint32_t, uint32_t) __asm__("g4r_182cbc0");
int32_t g4_rec_182cc20(uint32_t, uint32_t) __asm__("g4r_182cc20");
void g4_rec_182d370(uint32_t, uint32_t) __asm__("g4r_182d370");
void g4_rec_182d450(uint32_t, uint32_t) __asm__("g4r_182d450");
int32_t g4_rec_182e440(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_182e440");
int32_t g4_rec_182e530(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_182e530");
int32_t g4_rec_182ebc0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_182ebc0");
int32_t g4_rec_182efd0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_182efd0");
int32_t g4_rec_182f990(uint32_t, uint32_t, uint32_t) __asm__("g4r_182f990");
int32_t g4_rec_18316b0(uint32_t, uint32_t, uint32_t) __asm__("g4r_18316b0");
int32_t g4_rec_1832260(uint32_t, uint32_t) __asm__("g4r_1832260");
int32_t g4_rec_18322e0(uint32_t, uint32_t, uint32_t) __asm__("g4r_18322e0");
int32_t g4_rec_18323e0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_18323e0");
int32_t g4_rec_1832900(uint32_t, uint32_t) __asm__("g4r_1832900");
void g4_rec_1832990(uint32_t) __asm__("g4r_1832990");
int32_t g4_rec_1832b80(uint32_t, uint32_t, uint32_t) __asm__("g4r_1832b80");
int32_t g4_rec_183ae00(uint32_t, uint32_t) __asm__("g4r_183ae00");
int32_t g4_rec_183b1e0(uint32_t, uint32_t, uint32_t) __asm__("g4r_183b1e0");
void g4_rec_1840030(uint32_t) __asm__("g4r_1840030");
int32_t g4_rec_1840a20(uint32_t, uint32_t) __asm__("g4r_1840a20");
int32_t g4_rec_1840ee0(uint32_t, uint32_t, uint32_t) __asm__("g4r_1840ee0");
int32_t g4_rec_18446c0(uint32_t) __asm__("g4r_18446c0");
void g4_rec_1844e20(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1844e20");
void g4_rec_1845060(uint32_t) __asm__("g4r_1845060");
int32_t g4_rec_1846b80(uint32_t, uint32_t) __asm__("g4r_1846b80");
int32_t g4_rec_1847140(uint32_t, uint32_t, uint32_t) __asm__("g4r_1847140");
int32_t g4_rec_1848570(uint32_t, uint32_t, uint32_t) __asm__("g4r_1848570");
int32_t g4_rec_184ddb0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_184ddb0");
int32_t g4_rec_184de30(uint32_t, uint32_t, uint32_t) __asm__("g4r_184de30");
void g4_rec_184e070(uint32_t) __asm__("g4r_184e070");
int32_t g4_rec_184e6b0(uint32_t) __asm__("g4r_184e6b0");
void g4_rec_184ebb0(uint32_t, uint32_t) __asm__("g4r_184ebb0");
int32_t g4_rec_1854560(void) __asm__("g4r_1854560");
int32_t g4_rec_185d300(uint32_t, uint32_t, uint32_t) __asm__("g4r_185d300");
int32_t g4_rec_185d410(uint32_t, uint32_t) __asm__("g4r_185d410");
int32_t g4_rec_185d470(uint32_t) __asm__("g4r_185d470");
double g4_rec_185d4c0(uint32_t) __asm__("g4r_185d4c0");
double g4_rec_185d5c0(uint32_t) __asm__("g4r_185d5c0");
int32_t g4_rec_185d6c0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_185d6c0");
int32_t g4_rec_185e160(uint32_t, uint32_t, uint32_t) __asm__("g4r_185e160");
int32_t g4_rec_185ec70(uint32_t) __asm__("g4r_185ec70");
int32_t g4_rec_1860030(uint32_t, uint32_t) __asm__("g4r_1860030");
void g4_rec_1869320(uint32_t) __asm__("g4r_1869320");
void g4_rec_18696e0(uint32_t) __asm__("g4r_18696e0");
int32_t g4_rec_1869980(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1869980");
int32_t g4_rec_1869ac0(uint32_t, uint32_t, uint32_t) __asm__("g4r_1869ac0");
int32_t g4_rec_186ea40(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_186ea40");
int32_t g4_rec_1b02f70(uint32_t) __asm__("g4r_1b02f70");
int32_t g4_rec_1b02fa0(uint32_t, uint32_t) __asm__("g4r_1b02fa0");
int32_t g4_kfn_16a7210(void) __asm__("_ZN13hkp3AxisSweep7getTypeEv");
int32_t g4_kfn_16a73c0(uint32_t) __asm__("_ZN13hkp3AxisSweep13getNumObjectsEPNS_4SelfE");
int32_t g4_kfn_16a73d0(uint32_t) __asm__("_ZN13hkp3AxisSweep16getAabbCacheSizeEPNS_4SelfE");
int32_t g4_kfn_16a7400(void) __asm__("_ZN13hkp3AxisSweep16checkDeterminismEv");
int32_t g4_kfn_1714640(uint32_t, uint32_t, uint32_t) __asm__("_ZN20hkpRagdollLimitsData14getRuntimeInfoEiiPj");
int32_t g4_kfn_1714660(void) __asm__("_ZN20hkpRagdollLimitsData7getTypeEv");
int32_t g4_kfn_171ce20(uint32_t, uint32_t, uint32_t) __asm__("_ZN18hkpHingeLimitsData14getRuntimeInfoEiiPj");
int32_t g4_kfn_171ce40(void) __asm__("_ZN18hkpHingeLimitsData7getTypeEv");
int32_t g4_kfn_1731670(void) __asm__("_ZN9hkpEntity14getMotionStateEv");
int32_t g4_kfn_173f480(uint32_t, uint32_t) __asm__("_ZN29hkpDefaultWorldMaintenanceMgr4initEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_173fa10(void) __asm__("_ZN26hkpSimpleBreakableMaterial12getClassTypeEv");
int32_t g4_kfn_173fa30(uint32_t) __asm__("_ZN26hkpSimpleBreakableMaterial17setDefaultMappingEPNS_4SelfE");
int32_t g4_kfn_173fa40(uint32_t) __asm__("_ZN26hkpSimpleBreakableMaterial19getShapeKeyMaterialEPNS_4SelfE");
int32_t g4_kfn_173fc80(uint32_t, uint32_t) __asm__("_ZN9hkpMotion10setMassInvEPNS_4SelfEf");
int32_t g4_kfn_173fca0(uint32_t, uint32_t) __asm__("_ZN9hkpMotion10setMassInvEiPj");
int32_t g4_kfn_17405f0(void) __asm__("_ZN13hkpSimulation11stepBeginStEv");
int32_t g4_kfn_1740600(void) __asm__("_ZN13hkpSimulation12finishMtStepEv");
int32_t g4_kfn_1740610(void) __asm__("_ZN13hkpSimulation20getMultithreadConfigEv");
int32_t g4_kfn_1740620(void) __asm__("_ZN13hkpSimulation20setMultithreadConfigEv");
int32_t g4_kfn_1740630(void) __asm__("_ZN23hkpContinuousSimulation46assertThereIsNoCollisionInformationForEntitiesEv");
int32_t g4_kfn_1740640(void) __asm__("_ZN23hkpContinuousSimulation43assertThereIsNoCollisionInformationForAgentEv");
int32_t g4_kfn_175b960(uint32_t) __asm__("_ZN12hkpRigidBody14getMotionStateEPNS_4SelfE");
int32_t g4_kfn_175d820(void) __asm__("_ZN23hkpKeyframedRigidMotion7setMassEv");
int32_t g4_kfn_175d830(void) __asm__("_ZN23hkpKeyframedRigidMotion17setMass_ea175d830Ev");
int32_t g4_kfn_175d840(void) __asm__("_ZN23hkpKeyframedRigidMotion10setMassInvEv");
int32_t g4_kfn_175d850(void) __asm__("_ZN23hkpKeyframedRigidMotion20setMassInv_ea175d850Ev");
int32_t g4_kfn_175d860(uint32_t, uint32_t) __asm__("_ZN23hkpKeyframedRigidMotion15getInertiaLocalEPNS_4SelfEPN10hkMatrix3f4SelfE");
int32_t g4_kfn_175d880(uint32_t, uint32_t) __asm__("_ZN23hkpKeyframedRigidMotion15getInertiaWorldEPNS_4SelfEPN10hkMatrix3f4SelfE");
int32_t g4_kfn_175d8a0(void) __asm__("_ZN23hkpKeyframedRigidMotion15setInertiaLocalEv");
int32_t g4_kfn_175d8b0(void) __asm__("_ZN23hkpKeyframedRigidMotion18setInertiaInvLocalEv");
int32_t g4_kfn_175d8c0(uint32_t, uint32_t) __asm__("_ZN23hkpKeyframedRigidMotion18getInertiaInvLocalEPNS_4SelfEPN10hkMatrix3f4SelfE");
int32_t g4_kfn_175d8e0(uint32_t, uint32_t) __asm__("_ZN23hkpKeyframedRigidMotion18getInertiaInvWorldEPNS_4SelfEPN10hkMatrix3f4SelfE");
int32_t g4_kfn_175d900(void) __asm__("_ZN23hkpKeyframedRigidMotion18applyLinearImpulseEv");
int32_t g4_kfn_175d910(void) __asm__("_ZN23hkpKeyframedRigidMotion17applyPointImpulseEv");
int32_t g4_kfn_175d920(void) __asm__("_ZN23hkpKeyframedRigidMotion19applyAngularImpulseEv");
int32_t g4_kfn_175d930(void) __asm__("_ZN23hkpKeyframedRigidMotion10applyForceEv");
int32_t g4_kfn_175d940(void) __asm__("_ZN23hkpKeyframedRigidMotion20applyForce_ea175d940Ev");
int32_t g4_kfn_175d950(void) __asm__("_ZN23hkpKeyframedRigidMotion11applyTorqueEv");
int32_t g4_kfn_175d960(void) __asm__("_ZN23hkpKeyframedRigidMotion15setStepPositionEv");
int32_t g4_kfn_17621b0(void) __asm__("_ZN18hkpConstraintOwner35addConstraintToCriticalLockedIslandEv");
int32_t g4_kfn_17621c0(void) __asm__("_ZN18hkpConstraintOwner40removeConstraintFromCriticalLockedIslandEv");
int32_t g4_kfn_17621d0(void) __asm__("_ZN18hkpConstraintOwner18addCallbackRequestEv");
int32_t g4_kfn_17621e0(void) __asm__("_ZN18hkpConstraintOwner13checkAccessRwEv");
int32_t g4_kfn_1763870(void) __asm__("_ZN32hkpConstraintChainInstanceAction11applyActionEv");
int32_t g4_kfn_1763880(void) __asm__("_ZN32hkpConstraintChainInstanceAction5cloneEv");
int32_t g4_kfn_1763890(uint32_t, uint32_t) __asm__("_ZN32hkpConstraintChainInstanceAction21entityRemovedCallbackEPNS_4SelfEPN9hkpEntity4SelfE");
int32_t g4_kfn_176c540(void) __asm__("_ZN13hkpSimulation46assertThereIsNoCollisionInformationForEntitiesEv");
int32_t g4_kfn_176c550(void) __asm__("_ZN13hkpSimulation34removeCollisionInformationForAgentEv");
int32_t g4_kfn_176c560(void) __asm__("_ZN13hkpSimulation43assertThereIsNoCollisionInformationForAgentEv");
int32_t g4_kfn_176c570(void) __asm__("_ZN13hkpSimulation8warpTimeEv");
int32_t g4_kfn_1770540(uint32_t) __asm__("_ZN29hkpDefaultWorldMemoryWatchDog34getAmountOfFreeHeapMemoryRequestedEPNS_4SelfE");
int32_t g4_kfn_1771890(uint32_t, uint32_t) __asm__("_ZN15hkpSphereMotion15getInertiaWorldEPNS_4SelfEPN10hkMatrix3f4SelfE");
int32_t g4_kfn_1775bb0(void) __asm__("_ZN19hkpFixedRigidMotion15setStepPositionEv");
int32_t g4_kfn_1775db0(void) __asm__("_ZN19hkpFixedRigidMotion17setLinearVelocityEv");
int32_t g4_kfn_1775dc0(void) __asm__("_ZN19hkpFixedRigidMotion18setAngularVelocityEv");
int32_t g4_kfn_1783740(void) __asm__("_ZN19hkpSimulationIsland12getClassTypeEv");
int32_t g4_kfn_1783760(uint32_t, uint32_t, uint32_t) __asm__("_ZN19hkpSimulationIsland18addCallbackRequestEPNS_4SelfEPN21hkpConstraintInstance4SelfEc");
int32_t g4_kfn_17faac0(void) __asm__("_ZN17hkpToiResourceMgr11cannotSolveEv");
int32_t g4_kfn_17faad0(void) __asm__("_ZN17hkpToiResourceMgr17resourcesDepletedEv");
int32_t g4_kfn_17faae0(void) __asm__("_ZN24hkpDefaultToiResourceMgr12getClassTypeEv");
int32_t g4_kfn_17fab00(uint32_t) __asm__("_ZN24hkpDefaultToiResourceMgr21getScratchpadCapacityEPNS_4SelfE");
int32_t g4_kfn_17fab30(void) __asm__("_ZN24hkpDefaultToiResourceMgr17resourcesDepletedEv");
int32_t g4_kfn_17fab40(void) __asm__("_ZN24hkpDefaultToiResourceMgr11cannotSolveEv");
int32_t g4_kfn_1823d50(void) __asm__("_ZN16hkpTriggerVolume20triggerEventCallbackEv");
int32_t g4_kfn_182ada0(void) __asm__("_ZN15hkpBinaryAction12getClassTypeEv");
int32_t g4_kfn_182c870(void) __asm__("_ZN17hkpActionListener19actionAddedCallbackEv");
int32_t g4_kfn_182c880(void) __asm__("_ZN17hkpActionListener21actionRemovedCallbackEv");
int32_t g4_kfn_182c920(void) __asm__("_ZN17hkpPhysicsContext7getTypeEv");
int32_t g4_kfn_182d790(uint32_t, uint32_t) __asm__("_ZN17hkpPhysicsContext8setOwnerEPNS_4SelfEPN16hkVisualDebugger4SelfE");
void g4_kfn_1831550(uint32_t) __asm__("_ZN16hkpHavokSnapshot15ConvertListener7DestroyEPNS0_4SelfE");
int32_t g4_kfn_1832220(uint32_t, uint32_t) __asm__("_ZN21hkpCharacterRigidBody22postSimulationCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_183ade0(void) __asm__("_ZN17hkpFirstPersonGun7initGunEv");
int32_t g4_kfn_183adf0(void) __asm__("_ZN17hkpFirstPersonGun7stepGunEv");
int32_t g4_kfn_183ffe0(void) __asm__("_ZN17hkpFirstPersonGun7fireGunEv");
int32_t g4_kfn_183fff0(void) __asm__("_ZN17hkpFirstPersonGun5resetEv");
int32_t g4_kfn_1840000(uint32_t) __asm__("_ZN17hkpFirstPersonGun7getNameEPNS_4SelfE");
int32_t g4_kfn_1840010(uint32_t, uint32_t) __asm__("_ZN17hkpFirstPersonGun7quitGunEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_184dd50(uint32_t) __asm__("_ZN16hkpGunProjectile5onHitEi");
int32_t g4_kfn_184dd60(void) __asm__("_ZN16hkpGunProjectile8onUpdateEv");
int32_t g4_kfn_184dd70(uint32_t, uint32_t) __asm__("_ZN16hkpGunProjectile20contactPointCallbackEii");
int32_t g4_kfn_184dda0(void) __asm__("_ZN16hkpProjectileGun10onGunFiredEv");
int32_t g4_kfn_184e140(uint32_t) __asm__("_ZN16hkpGunProjectile9onDestroyEPNS_4SelfE");
int32_t g4_kfn_184e740(uint32_t) __asm__("_ZN16hkpProjectileGun5resetEPNS_4SelfE");
int32_t g4_kfn_1857010(uint32_t, uint32_t, uint32_t) __asm__("_ZN22hkpConvexRadiusBuilder22buildDisplayGeometriesEPNS_4SelfEPN22hkpConvexVerticesShape4SelfEi");
void g4_kfn_1857c00(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("_ZN22hkpConvexRadiusBuilder29buildPartialDisplayGeometriesEPhPNS_4SelfEPN22hkpConvexVerticesShape4SelfEPjii");
int32_t g4_kfn_185d2e0(uint32_t, uint32_t) __asm__("_ZN18hkpVehicleInstance11getPhantomsEii");
double g4_kfn_185d3f0(uint32_t) __asm__("_ZN18hkpVehicleInstance7calcRPMEPNS_4SelfE");
int32_t g4_kfn_18689c0(uint32_t, uint32_t) __asm__("_ZN24hkpRejectChassisListener23collidableAddedCallbackEii");
int32_t g4_kfn_18689f0(void) __asm__("_ZN24hkpRejectChassisListener25collidableRemovedCallbackEv");
int32_t g4_kfn_6b0dc0(void) __asm__("_Z10sub_6B0DC0v");
int32_t g4_kfn_6b1920(void) __asm__("_Z10sub_6B1920v");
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

void g4_hkpAction_destroyName(void *namePtr) { g4_rec_15633c0(g4_u32(namePtr)); }

// --- hkp3AxisSweep (_ZTV13hkp3AxisSweep @ 0x209a100) ---
hkp3AxisSweep::~hkp3AxisSweep() { // MUST_SPLIT derived-only cleanup
    uint8_t *const markersBase = static_cast<uint8_t *>(m_markers);
    for (int32_t i = 0; i < m_numMarkers; ++i) {
        hkHeapArrayDestroy(reinterpret_cast<G4HkArrayRaw *>(markersBase + i * 16 + 4), 2);
    }
    const uintptr_t addr = reinterpret_cast<uintptr_t>(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    uint32_t *const heap = *reinterpret_cast<uint32_t **>(*reinterpret_cast<uint32_t *>(addr) + 44);
    g4_rec_1554c40(g4_u32(heap), g4_u32(m_markers));
    hkHeapArrayDestroy(&m_axis2, 4);
    hkHeapArrayDestroy(&m_axis1, 4);
    hkHeapArrayDestroy(&m_axis0, 4);
    hkHeapArrayDestroy(&m_nodes, 16);
}
int32_t hkp3AxisSweep::vslot_05_getType() const { return g4_kfn_16a7210(); } // [5] 0x16a7210
int32_t hkp3AxisSweep::vslot_07_addObject(void *a0, const void *a1, void *a2, uint32_t a3) { return g4_rec_16af890(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [7] 0x16af890
int32_t hkp3AxisSweep::vslot_08_addObject(void *a0, const void *a1, void *a2, uint32_t a3) { return g4_rec_16a75e0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [8] 0x16a75e0
int32_t hkp3AxisSweep::vslot_09_addObjectBatch(const void *a0, const void *a1, void *a2) { return g4_rec_16b16e0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [9] 0x16b16e0
int32_t hkp3AxisSweep::vslot_10_removeObject(void *a0, void *a1) { return g4_rec_16afeb0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [10] 0x16afeb0
int32_t hkp3AxisSweep::vslot_11_removeObjectBatch(const void *a0, void *a1) { return g4_rec_16ae280(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [11] 0x16ae280
int32_t hkp3AxisSweep::vslot_12_getNumObjects() const { return g4_kfn_16a73c0(g4_u32(this)); } // [12] 0x16a73c0
int32_t hkp3AxisSweep::vslot_13_updateAabbs(void *a0, const void *a1, int32_t a2, void *a3, void *a4) { return g4_rec_16acb60(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [13] 0x16acb60
int32_t hkp3AxisSweep::vslot_14_updateAabbsUint32(void *a0, const void *a1, int32_t a2, void *a3, void *a4) { return g4_rec_16acde0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [14] 0x16acde0
int32_t hkp3AxisSweep::vslot_15_defragment() { return g4_rec_16b3550(g4_u32(this)); } // [15] 0x16b3550
int32_t hkp3AxisSweep::vslot_16_checkDeterminism() { return g4_kfn_16a7400(); } // [16] 0x16a7400
int32_t hkp3AxisSweep::vslot_17_getAllAabbs(void *a0) const { return g4_rec_16b1140(g4_u32(this), g4_u32(a0)); } // [17] 0x16b1140
int32_t hkp3AxisSweep::vslot_18_getAabb(const void *a0, void *a1) const { return g4_rec_16b1100(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [18] 0x16b1100
int32_t hkp3AxisSweep::vslot_19_getExtents(void *a0, void *a1) const { return g4_rec_16a7db0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x16a7db0
int32_t hkp3AxisSweep::vslot_20_querySingleAabb(const void *a0, void *a1) const { return g4_rec_16b0dc0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [20] 0x16b0dc0
int32_t hkp3AxisSweep::vslot_21_reQuerySingleObject(const void *a0, void *a1) const { return g4_rec_16af4c0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [21] 0x16af4c0
int32_t hkp3AxisSweep::vslot_22_querySingleAabbWithCollector(const void *a0, void *a1) const { return g4_rec_16b0e10(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [22] 0x16b0e10
int32_t hkp3AxisSweep::vslot_23_areAabbsOverlapping(const void *a0, const void *a1) const { return g4_rec_16a7350(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [23] 0x16a7350
int32_t hkp3AxisSweep::vslot_24_shiftAllObjects(const void *a0, void *a1, void *a2) { return g4_rec_16acf00(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [24] 0x16acf00
int32_t hkp3AxisSweep::vslot_25_shiftBroadPhase(const void *a0, void *a1, void *a2) { return g4_rec_16a7fb0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [25] 0x16a7fb0
int32_t hkp3AxisSweep::vslot_26_getOffsetLowHigh32bit(void *a0, void *a1) const { return g4_rec_16a71c0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [26] 0x16a71c0
int32_t hkp3AxisSweep::vslot_27_castRay(const void *a0, void *a1, int32_t a2) const { return g4_rec_16a83c0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [27] 0x16a83c0
int32_t hkp3AxisSweep::vslot_28_getAabbCacheSize() const { return g4_kfn_16a73d0(g4_u32(this)); } // [28] 0x16a73d0
int32_t hkp3AxisSweep::vslot_29_calcAabbCache(const void *a0, void *a1) const { return g4_rec_16b2b30(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [29] 0x16b2b30
int32_t hkp3AxisSweep::vslot_30_calcAabbCache(const void *a0, void *a1) const { return g4_rec_16b2940(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [30] 0x16b2940
int32_t hkp3AxisSweep::vslot_31_castAabb(const void *a0, void *a1) const { return g4_rec_16a9af0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [31] 0x16a9af0
int32_t hkp3AxisSweep::vslot_32_set32BitOffsetAndScale(const void *a0, const void *a1, const void *a2) { return g4_rec_16a7220(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [32] 0x16a7220

// --- hkpActionListener (_ZTV17hkpActionListener @ 0x20a1c08) ---
hkpActionListener::~hkpActionListener() = default;
int32_t hkpActionListener::vslot_al_actionAddedCallback(void *) { return g4_kfn_182c870(); } // [2] 0x182c870
int32_t hkpActionListener::vslot_al_actionRemovedCallback(void *) { return g4_kfn_182c880(); } // [3] 0x182c880

// --- hkpAngularDashpotAction (_ZTV23hkpAngularDashpotAction @ 0x20a1b00) ---
hkpAngularDashpotAction::~hkpAngularDashpotAction() = default; // inlined/chained base -> zero double-free
int32_t hkpAngularDashpotAction::vslot_05_applyAction(const void *a0) { return g4_rec_182b8d0(g4_u32(this), g4_u32(a0)); } // [5] 0x182b8d0
int32_t hkpAngularDashpotAction::vslot_09_clone(const void *a0, const void *a1) const { return g4_rec_182bf10(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [9] 0x182bf10

// --- hkpBallGun (_ZTV10hkpBallGun @ 0x20a3220) ---
hkpBallGun::~hkpBallGun() { // MUST_SPLIT derived-only cleanup
    uint32_t *const q = m_addedBodies;
    while (q[4] != 0u) {
        void **const buf = reinterpret_cast<void **>(static_cast<uintptr_t>(q[0]));
        const uint32_t head = q[2];
        uint8_t *const body = static_cast<uint8_t *>(buf[head]);
        uint32_t next = head + 1u;
        if (next == q[1]) next = 0u;
        q[2] = next;
        --q[4];
        void **const listeners = static_cast<void **>(m_listeners.m_data);
        for (int32_t i = m_listeners.m_size - 1; i >= 0; --i) {
            G4_VCALL<void>(listeners[i], 24, body);
        }
        void *const world = *reinterpret_cast<void **>(body + 8);
        if (world != nullptr) {
            uint32_t sretTmp = 0u;
            g4_rec_1737650(g4_u32(&sretTmp), g4_u32(world), g4_u32(body));
        }
        hkRefReleaseNoNull(body);
    }
    if (q[1] != 0u) {
        hkRouterFree(reinterpret_cast<void *>(static_cast<uintptr_t>(q[0])), static_cast<int32_t>(4u * q[1]));
    }
    hkRouterFree(q, 20);
}
int32_t hkpBallGun::vslot_06_fireGun(void *a0, const void *a1) { return g4_rec_183b1e0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [6] 0x183b1e0
int32_t hkpBallGun::vslot_10_reset(void *a0) { return g4_rec_183ae00(g4_u32(this), g4_u32(a0)); } // [10] 0x183ae00

// --- hkpBinaryAction (_ZTV15hkpBinaryAction @ 0x20b2180) ---
hkpBinaryAction::~hkpBinaryAction() { // MUST_SPLIT derived-only cleanup
    hkRefPtrRelease(&m_entityA);
    hkRefPtrRelease(&m_entityB);
}
int32_t hkpBinaryAction::vslot_03_getClassType() const { return g4_kfn_182ada0(); } // [3] 0x182ada0
int32_t hkpBinaryAction::vslot_06_getEntities(void *a0) { return g4_rec_1b02fa0(g4_u32(this), g4_u32(a0)); } // [6] 0x1b02fa0
int32_t hkpBinaryAction::vslot_08_entityRemovedCallback(void *) { return g4_rec_1b02f70(g4_u32(this)); } // [8] 0x1b02f70

// --- hkpBoxMotion (_ZTV12hkpBoxMotion @ 0x20a0160) ---
hkpBoxMotion::~hkpBoxMotion() = default;
int32_t hkpBoxMotion::vslot_05_setMass(float a0) { return g4_rec_1768fd0(g4_u32(this), g4_f2u(a0)); } // [5] 0x1768fd0
int32_t hkpBoxMotion::vslot_06_setMass(const void *a0) { return g4_rec_1768d60(g4_u32(this), g4_u32(a0)); } // [6] 0x1768d60
int32_t hkpBoxMotion::vslot_09_getInertiaLocal(void *a0) const { return g4_rec_1768ba0(g4_u32(this), g4_u32(a0)); } // [9] 0x1768ba0
int32_t hkpBoxMotion::vslot_10_getInertiaWorld(void *a0) const { return g4_rec_1768f30(g4_u32(this), g4_u32(a0)); } // [10] 0x1768f30
int32_t hkpBoxMotion::vslot_11_setInertiaLocal(const void *a0) { return g4_rec_1769490(g4_u32(this), g4_u32(a0)); } // [11] 0x1769490
int32_t hkpBoxMotion::vslot_12_setInertiaInvLocal(const void *a0) { return g4_rec_1768860(g4_u32(this), g4_u32(a0)); } // [12] 0x1768860
int32_t hkpBoxMotion::vslot_13_getInertiaInvLocal(void *a0) const { return g4_rec_17687f0(g4_u32(this), g4_u32(a0)); } // [13] 0x17687f0
int32_t hkpBoxMotion::vslot_14_getInertiaInvWorld(void *a0) const { return g4_rec_1768e10(g4_u32(this), g4_u32(a0)); } // [14] 0x1768e10
int32_t hkpBoxMotion::vslot_22_getProjectedPointVelocity(const void *a0, const void *a1, void *a2, void *a3) const { return g4_rec_17691c0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [22] 0x17691c0
int32_t hkpBoxMotion::vslot_23_getProjectedPointVelocitySimd(const void *a0, const void *a1, void *a2, void *a3) const { return g4_rec_1769050(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [23] 0x1769050
int32_t hkpBoxMotion::vslot_25_applyPointImpulse(const void *a0, const void *a1) { return g4_rec_1768890(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [25] 0x1768890
int32_t hkpBoxMotion::vslot_26_applyAngularImpulse(const void *a0) { return g4_rec_1769340(g4_u32(this), g4_u32(a0)); } // [26] 0x1769340
int32_t hkpBoxMotion::vslot_27_applyForce(float a0, const void *a1) { return g4_rec_1768a90(g4_u32(this), g4_f2u(a0), g4_u32(a1)); } // [27] 0x1768a90
int32_t hkpBoxMotion::vslot_28_applyForce(float a0, const void *a1, const void *a2) { return g4_rec_1768b20(g4_u32(this), g4_f2u(a0), g4_u32(a1), g4_u32(a2)); } // [28] 0x1768b20
int32_t hkpBoxMotion::vslot_29_applyTorque(float a0, const void *a1) { return g4_rec_1768b60(g4_u32(this), g4_f2u(a0), g4_u32(a1)); } // [29] 0x1768b60

// --- hkpBreakableBody::Controller (_ZTVN16hkpBreakableBody10ControllerE @ 0x209dd98) ---
hkpBreakableBody::Controller::~Controller() = default;

// --- hkpBreakableMultiMaterial::InverseMapping (_ZTVN25hkpBreakableMultiMaterial14InverseMappingE @ 0x209eb78) ---
hkpBreakableMultiMaterial::InverseMapping::~InverseMapping() { g4_rec_172f780(g4_u32(this)); }

// --- hkpCharacterMotion (_ZTV18hkpCharacterMotion @ 0x209f720) ---
hkpCharacterMotion::~hkpCharacterMotion() = default;
int32_t hkpCharacterMotion::vslot_09_getInertiaLocal(void *a0) const { return g4_rec_1752910(g4_u32(this), g4_u32(a0)); } // [9] 0x1752910
int32_t hkpCharacterMotion::vslot_10_getInertiaWorld(void *a0) const { return g4_rec_1752850(g4_u32(this), g4_u32(a0)); } // [10] 0x1752850
int32_t hkpCharacterMotion::vslot_11_setInertiaLocal(const void *a0) { return g4_rec_17526a0(g4_u32(this), g4_u32(a0)); } // [11] 0x17526a0
int32_t hkpCharacterMotion::vslot_12_setInertiaInvLocal(const void *a0) { return g4_rec_17521b0(g4_u32(this), g4_u32(a0)); } // [12] 0x17521b0
int32_t hkpCharacterMotion::vslot_13_getInertiaInvLocal(void *a0) const { return g4_rec_17521e0(g4_u32(this), g4_u32(a0)); } // [13] 0x17521e0
int32_t hkpCharacterMotion::vslot_14_getInertiaInvWorld(void *a0) const { return g4_rec_1752230(g4_u32(this), g4_u32(a0)); } // [14] 0x1752230
int32_t hkpCharacterMotion::vslot_22_getProjectedPointVelocity(const void *a0, const void *a1, void *a2, void *a3) const { return g4_rec_17524e0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [22] 0x17524e0
int32_t hkpCharacterMotion::vslot_23_getProjectedPointVelocitySimd(const void *a0, const void *a1, void *a2, void *a3) const { return g4_rec_17525c0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [23] 0x17525c0
int32_t hkpCharacterMotion::vslot_25_applyPointImpulse(const void *a0, const void *a1) { return g4_rec_1752280(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [25] 0x1752280
int32_t hkpCharacterMotion::vslot_26_applyAngularImpulse(const void *a0) { return g4_rec_17527d0(g4_u32(this), g4_u32(a0)); } // [26] 0x17527d0
int32_t hkpCharacterMotion::vslot_27_applyForce(float a0, const void *a1) { return g4_rec_17523d0(g4_u32(this), g4_f2u(a0), g4_u32(a1)); } // [27] 0x17523d0
int32_t hkpCharacterMotion::vslot_28_applyForce(float a0, const void *a1, const void *a2) { return g4_rec_1752460(g4_u32(this), g4_f2u(a0), g4_u32(a1), g4_u32(a2)); } // [28] 0x1752460
int32_t hkpCharacterMotion::vslot_29_applyTorque(float a0, const void *a1) { return g4_rec_17524a0(g4_u32(this), g4_f2u(a0), g4_u32(a1)); } // [29] 0x17524a0

// --- hkpCharacterProxyCinfo (_ZTV22hkpCharacterProxyCinfo @ 0x20a2b48) ---
hkpCharacterControllerCinfo::~hkpCharacterControllerCinfo() = default; // [0..1] 0x6b1340 / 0x6b2640 (3A-12c Blocker #2)
hkpCharacterProxyCinfo::~hkpCharacterProxyCinfo() = default;

// --- hkpCharacterRigidBody (_ZTV21hkpCharacterRigidBody @ 0x20a2240) ---
hkpCharacterRigidBody::~hkpCharacterRigidBody() { g4_rec_1832990(g4_u32(this)); }
int32_t hkpCharacterRigidBody::vslot_05_checkSupport(const void *a0, void *a1) const { return g4_rec_18322e0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [5] 0x18322e0
int32_t hkpCharacterRigidBody::vslot_06_getSupportInfo(const void *a0, void *a1) const { return g4_rec_1832b80(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [6] 0x1832b80
int32_t hkpCharacterRigidBody::vslot_07_getGround(const void *a0, uint32_t a1, void *a2) const { return g4_rec_18323e0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [7] 0x18323e0
void hkpCharacterRigidBody::entityAddedCallback(void *entity) { g4_rec_1832260(g4_u32(this), g4_u32(entity)); } // [8] 0x1832260
void hkpCharacterRigidBody::entityRemovedCallback(void *entity) { g4_rec_1832900(g4_u32(this), g4_u32(entity)); } // [9] 0x1832900
int32_t hkpCharacterRigidBody::vslot_wpsl_postSimulationCallback(void *a0) { return g4_kfn_1832220(g4_u32(this), g4_u32(a0)); } // [10] 0x1832220

// --- hkpCharacterRigidBodyListener (_ZTV29hkpCharacterRigidBodyListener @ 0x20a1e20) ---
hkpCharacterRigidBodyListener::~hkpCharacterRigidBodyListener() = default;
int32_t hkpCharacterRigidBodyListener::vslot_05_characterCallback(void *a0, void *a1) { return g4_rec_182f990(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [5] 0x182f990
int32_t hkpCharacterRigidBodyListener::vslot_06_processActualPoints(const void *a0, void *a1, const void *a2, void *a3, void *a4) { return g4_rec_182e440(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [6] 0x182e440
int32_t hkpCharacterRigidBodyListener::vslot_07_unweldContactPoints(void *a0, const void *a1, void *a2, const void *a3) { return g4_rec_182e530(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [7] 0x182e530
int32_t hkpCharacterRigidBodyListener::vslot_08_considerCollisionEntryForSlope(const void *a0, void *a1, const void *a2, void *a3, void *a4) { return g4_rec_182ebc0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [8] 0x182ebc0
int32_t hkpCharacterRigidBodyListener::vslot_09_considerCollisionEntryForMassModification(const void *a0, void *a1, const void *a2, void *a3, const void *a4) { return g4_rec_182efd0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [9] 0x182efd0

// --- hkpConstraintChainInstanceAction (_ZTV32hkpConstraintChainInstanceAction @ 0x209ff60) ---
hkpConstraintChainInstanceAction::~hkpConstraintChainInstanceAction() = default; // inlined/chained base -> zero double-free
int32_t hkpConstraintChainInstanceAction::vslot_05_applyAction(const void *) { return g4_kfn_1763870(); } // [5] 0x1763870
int32_t hkpConstraintChainInstanceAction::vslot_06_getEntities(void *a0) { return g4_rec_17638b0(g4_u32(this), g4_u32(a0)); } // [6] 0x17638b0
int32_t hkpConstraintChainInstanceAction::vslot_08_entityRemovedCallback(void *a0) { return g4_kfn_1763890(g4_u32(this), g4_u32(a0)); } // [8] 0x1763890
int32_t hkpConstraintChainInstanceAction::vslot_09_clone(const void *, const void *) const { return g4_kfn_1763880(); } // [9] 0x1763880

// --- hkpConstraintOwner (_ZTV18hkpConstraintOwner @ 0x209fea0) ---
hkpConstraintOwner::~hkpConstraintOwner() = default;
int32_t hkpConstraintOwner::vslot_05_addConstraintToCriticalLockedIsland(void *) { return g4_kfn_17621b0(); } // [5] 0x17621b0
int32_t hkpConstraintOwner::vslot_06_removeConstraintFromCriticalLockedIsland(void *) { return g4_kfn_17621c0(); } // [6] 0x17621c0
int32_t hkpConstraintOwner::vslot_07_addCallbackRequest(void *, int32_t) { return g4_kfn_17621d0(); } // [7] 0x17621d0
int32_t hkpConstraintOwner::vslot_08_checkAccessRw() { return g4_kfn_17621e0(); } // [8] 0x17621e0

// --- hkpContinuousSimulation (_ZTV23hkpContinuousSimulation @ 0x209f300) ---
hkpContinuousSimulation::~hkpContinuousSimulation() { g4_rec_1740710(g4_u32(this)); }
int32_t hkpContinuousSimulation::vslot_08_advanceTime() { return g4_rec_1742dd0(g4_u32(this)); } // [8] 0x1742dd0
int32_t hkpContinuousSimulation::vslot_14_resetCollisionInformationForEntities(void *a0, int32_t a1, void *a2, int32_t a3) { g4_rec_1744230(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); return 0; } // [14] 0x1744230
int32_t hkpContinuousSimulation::vslot_15_assertThereIsNoCollisionInformationForEntities(void *, int32_t, void *) { return g4_kfn_1740630(); } // [15] 0x1740630
int32_t hkpContinuousSimulation::vslot_16_removeCollisionInformationForAgent(void *a0) { return g4_rec_1740810(g4_u32(this), g4_u32(a0)); } // [16] 0x1740810
int32_t hkpContinuousSimulation::vslot_17_assertThereIsNoCollisionInformationForAgent(void *) { return g4_kfn_1740640(); } // [17] 0x1740640
int32_t hkpContinuousSimulation::vslot_18_reintegrateAndRecollideEntities(void *a0, int32_t a1, void *a2, int32_t a3) { return g4_rec_1741b50(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [18] 0x1741b50
int32_t hkpContinuousSimulation::vslot_19_collideInternal(const void *a0) { return g4_rec_17446f0(g4_u32(this), g4_u32(a0)); } // [19] 0x17446f0
int32_t hkpContinuousSimulation::vslot_20_warpTime(float a0) { return g4_rec_1740650(g4_u32(this), g4_f2u(a0)); } // [20] 0x1740650
int32_t hkpContinuousSimulation::vslot_21_collideEntitiesOfOneIslandNarrowPhaseContinuous_toiOnly(void *a0, int32_t a1, const void *a2, void *a3) { return g4_rec_1744bd0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [21] 0x1744bd0
int32_t hkpContinuousSimulation::vslot_22_collideEntitiesNeedingPsiCollisionDetectionNarrowPhase_toiOnly(const void *a0, void *a1) { g4_rec_1740930(g4_u32(this), g4_u32(a0), g4_u32(a1)); return 0; } // [22] 0x1740930
int32_t hkpContinuousSimulation::vslot_23_simulateToi(void *a0, void *a1, float a2, float a3) { return g4_rec_1747200(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_f2u(a2), g4_f2u(a3)); } // [23] 0x1747200

// --- hkpConvexRadiusBuilder (_ZTV22hkpConvexRadiusBuilder @ 0x20a4400) ---
hkpConvexRadiusBuilder::~hkpConvexRadiusBuilder() = default;
void hkpConvexRadiusBuilder::vslot_05_buildDisplayGeometries(const void *a0, void *a1) { g4_kfn_1857010(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [5] 0x1857010
G4HkSret1 hkpConvexRadiusBuilder::vslot_06_buildPartialDisplayGeometries(const void *a0, int32_t *a1, void *a2, void *a3) { G4HkSret1 ret; g4_kfn_1857c00(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); return ret; } // [6] 0x1857c00
void * hkpConvexRadiusBuilder::vslot_07_getInitialContinueData(const void *) { return reinterpret_cast<void *>(static_cast<uintptr_t>(static_cast<uint32_t>(g4_rec_1854560()))); } // [7] 0x1854560

// --- hkpDashpotAction (_ZTV16hkpDashpotAction @ 0x20a3600) ---
hkpDashpotAction::~hkpDashpotAction() = default; // inlined/chained base -> zero double-free
int32_t hkpDashpotAction::vslot_05_applyAction(const void *a0) { return g4_rec_1840a20(g4_u32(this), g4_u32(a0)); } // [5] 0x1840a20
int32_t hkpDashpotAction::vslot_09_clone(const void *a0, const void *a1) const { return g4_rec_1840ee0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [9] 0x1840ee0

// --- hkpDefaultToiResourceMgr (_ZTV24hkpDefaultToiResourceMgr @ 0x20a0fe0) ---
hkpDefaultToiResourceMgr::~hkpDefaultToiResourceMgr() = default;
int32_t hkpDefaultToiResourceMgr::vslot_03_getClassType() const { return g4_kfn_17faae0(); } // [3] 0x17faae0
G4HkResultSret hkpDefaultToiResourceMgr::vslot_05_beginToiAndSetupResources(const void *a0, const void *a1, void *a2) { G4HkResultSret ret; g4_rec_17faca0(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); return ret; } // [5] 0x17faca0
int32_t hkpDefaultToiResourceMgr::vslot_06_cannotSolve(void *) { return g4_kfn_17fab40(); } // [6] 0x17fab40
int32_t hkpDefaultToiResourceMgr::vslot_07_resourcesDepleted() { return g4_kfn_17fab30(); } // [7] 0x17fab30
int32_t hkpDefaultToiResourceMgr::vslot_08_endToiAndFreeResources(const void *a0, const void *a1, const void *a2) { return g4_rec_17fabb0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [8] 0x17fabb0
int32_t hkpDefaultToiResourceMgr::vslot_09_getScratchpadCapacity() { return g4_kfn_17fab00(g4_u32(this)); } // [9] 0x17fab00

// --- hkpDefaultWorldMaintenanceMgr (_ZTV29hkpDefaultWorldMaintenanceMgr @ 0x209f1c0) ---
hkpDefaultWorldMaintenanceMgr::~hkpDefaultWorldMaintenanceMgr() = default;
int32_t hkpDefaultWorldMaintenanceMgr::vslot_05_init(void *a0) { return g4_kfn_173f480(g4_u32(this), g4_u32(a0)); } // [5] 0x173f480
int32_t hkpDefaultWorldMaintenanceMgr::vslot_06_performMaintenance(void *a0, void *a1) { return g4_rec_173f7a0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [6] 0x173f7a0
int32_t hkpDefaultWorldMaintenanceMgr::vslot_07_performMaintenanceNoSplit(void *a0, void *a1) { return g4_rec_173f530(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [7] 0x173f530

// --- hkpDefaultWorldMemoryWatchDog (_ZTV29hkpDefaultWorldMemoryWatchDog @ 0x20a02c0) ---
hkpDefaultWorldMemoryWatchDog::~hkpDefaultWorldMemoryWatchDog() = default;
int32_t hkpDefaultWorldMemoryWatchDog::vslot_05_getMemoryThreshold() const { return g4_kfn_1770540(g4_u32(this)); } // [5] 0x1770540
void hkpDefaultWorldMemoryWatchDog::vslot_06_freeMemoryRequired(void *a0, int32_t) { g4_rec_17706e0(g4_u32(this), g4_u32(a0)); } // [6] 0x17706e0
void hkpDefaultWorldMemoryWatchDog::vslot_07_freeMemoryRequired(void *a0, int32_t) { g4_rec_1770570(g4_u32(this), g4_u32(a0)); } // [7] 0x1770570

// --- hkpEndOfStepCallbackUtil (_ZTV24hkpEndOfStepCallbackUtil @ 0x20a0100) ---
hkpEndOfStepCallbackUtil::~hkpEndOfStepCallbackUtil() { g4_rec_1767370(g4_u32(this)); }
int32_t hkpEndOfStepCallbackUtil::vslot_wpsl_postSimulationCallback(void *) { return g4_rec_1767bd0(g4_u32(this)); } // [5] 0x1767bd0

// --- hkpEntity (_ZTV9hkpEntity @ 0x209ef80) ---
hkpEntity::~hkpEntity() { // MUST_SPLIT derived-only cleanup
    const uintptr_t limitUtil = m_limitContactImpulseUtilAndFlag & ~static_cast<uintptr_t>(1u);
    if (limitUtil != 0u) {
        g4_rec_1732120(g4_u32(this), g4_u32(reinterpret_cast<void *>(limitUtil + 8u)));
        G4_VCALL<void>(reinterpret_cast<void *>(limitUtil), 4);
        m_limitContactImpulseUtilAndFlag = 0u;
    }
    g4_rec_17810a0(g4_u32(this));
    if (m_extendedListeners != nullptr) {
        uint8_t *const ext = static_cast<uint8_t *>(m_extendedListeners);
        const int16_t cap1 = *reinterpret_cast<const int16_t *>(ext + 14);
        if (cap1 >= 0) {
            hkRouterFree(*reinterpret_cast<void **>(ext + 8), 4 * (cap1 & 0x3fff));
        }
        const int16_t cap0 = *reinterpret_cast<const int16_t *>(ext + 6);
        if (cap0 >= 0) {
            hkRouterFree(*reinterpret_cast<void **>(ext), 4 * (cap0 & 0x3fff));
        }
        hkRouterFree(ext, 16);
    }
    hkRefPtrRelease(&m_localFrame);
    if (m_actionsCapAndFlags >= 0) {
        hkRouterFree(m_actionsData, 4 * (m_actionsCapAndFlags & 0x3fff));
    }
    if (m_contactListenersCapAndFlags >= 0) {
        hkRouterFree(m_contactListenersData, 4 * (m_contactListenersCapAndFlags & 0x3fff));
    }
    g4_rec_175db30(g4_u32(m_motionStorage));
    hkHeapArrayDestroy(&m_constraintRuntime, 1);
    hkHeapArrayDestroy(&m_constraintsSlave, 4);
    if (m_constraintsMasterCapAndFlags >= 0) {
        hkRouterFree(m_constraintsMasterData, 48 * (m_constraintsMasterCapAndFlags & 0x3fff));
    }
}
int32_t hkpEntity::vslot_07_getMotionState() { return g4_kfn_1731670(); } // [7] 0x1731670
int32_t hkpEntity::vslot_08_deallocateInternalArrays() { return g4_rec_1732580(g4_u32(this)); } // [8] 0x1732580

// --- hkpFirstPersonGun (_ZTV17hkpFirstPersonGun @ 0x20a35c0) ---
hkpFirstPersonGun::~hkpFirstPersonGun() { g4_rec_1840030(g4_u32(this)); }
int32_t hkpFirstPersonGun::vslot_05_initGun(void *) { return g4_kfn_183ade0(); } // [5] 0x183ade0
int32_t hkpFirstPersonGun::vslot_06_fireGun(void *, const void *) { return g4_kfn_183ffe0(); } // [6] 0x183ffe0
int32_t hkpFirstPersonGun::vslot_07_stepGun(float, void *, const void *, const void *, uint32_t, uint32_t) { return g4_kfn_183adf0(); } // [7] 0x183adf0
int32_t hkpFirstPersonGun::vslot_08_quitGun(void *a0) { return g4_kfn_1840010(g4_u32(this), g4_u32(a0)); } // [8] 0x1840010
int32_t hkpFirstPersonGun::vslot_09_getName() const { return g4_kfn_1840000(g4_u32(this)); } // [9] 0x1840000
int32_t hkpFirstPersonGun::vslot_10_reset(void *) { return g4_kfn_183fff0(); } // [10] 0x183fff0

// --- hkpFixedRigidMotion (_ZTV19hkpFixedRigidMotion @ 0x20a06a0) ---
hkpFixedRigidMotion::~hkpFixedRigidMotion() = default; // inlined/chained base -> zero double-free
int32_t hkpFixedRigidMotion::vslot_20_setLinearVelocity(const void *) { return g4_kfn_1775db0(); } // [20] 0x1775db0
int32_t hkpFixedRigidMotion::vslot_21_setAngularVelocity(const void *) { return g4_kfn_1775dc0(); } // [21] 0x1775dc0
int32_t hkpFixedRigidMotion::vslot_31_setStepPosition(float, float) { return g4_kfn_1775bb0(); } // [31] 0x1775bb0
int32_t hkpFixedRigidMotion::vslot_33_getPositionAndVelocities(void *a0) { return g4_rec_1775bc0(g4_u32(this), g4_u32(a0)); } // [33] 0x1775bc0

// --- hkpGravityGun (_ZTV13hkpGravityGun @ 0x20a38e0) ---
hkpGravityGun::~hkpGravityGun() { // MUST_SPLIT derived-only cleanup
    hkHeapArrayDestroy(&m_grabbedBodies, 4);
}
int32_t hkpGravityGun::vslot_07_stepGun(float a0, void *a1, const void *a2, const void *a3, uint32_t a4, uint32_t a5) { g4_rec_1844e20(g4_u32(this), g4_f2u(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4), g4_u32(a5)); return 0; } // [7] 0x1844e20
int32_t hkpGravityGun::vslot_10_reset(void *) { return g4_rec_18446c0(g4_u32(this)); } // [10] 0x18446c0

// --- hkpGunProjectile (_ZTV16hkpGunProjectile @ 0x20a41a0) ---
hkpGunProjectile::~hkpGunProjectile() { g4_rec_184e070(g4_u32(this)); }
int32_t hkpGunProjectile::vslot_05_onDestroy() { return g4_kfn_184e140(g4_u32(this)); } // [5] 0x184e140
int32_t hkpGunProjectile::vslot_06_onHit(const void *) { return g4_kfn_184dd50(g4_u32(this)); } // [6] 0x184dd50
int32_t hkpGunProjectile::vslot_07_onUpdate(float) { return g4_kfn_184dd60(); } // [7] 0x184dd60
void hkpGunProjectile::contactPointCallback(const hkpContactPointEvent &e) { g4_kfn_184dd70(g4_u32(this), g4_u32(&e)); } // [8] 0x184dd70

// --- hkpHavokSnapshot::ConvertListener (_ZTVN16hkpHavokSnapshot15ConvertListenerE @ 0x20a21e0) ---
hkpHavokSnapshot::ConvertListener::~ConvertListener() { g4_kfn_1831550(g4_u32(this)); }
void hkpHavokSnapshot::ConvertListener::vslot_05_addObjectCallback(void *a0, const void *a1) { g4_rec_18316b0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [5] 0x18316b0

// --- hkpHingeLimitsData (_ZTV18hkpHingeLimitsData @ 0x209d4a0) ---
hkpHingeLimitsData::~hkpHingeLimitsData() = default;
int32_t hkpHingeLimitsData::vslot_05_getType() const { return g4_kfn_171ce40(); } // [5] 0x171ce40
int32_t hkpHingeLimitsData::vslot_06_getConstraintInfo(void *a0) const { return g4_rec_171ce70(g4_u32(this), g4_u32(a0)); } // [6] 0x171ce70
G4HkBoolSret hkpHingeLimitsData::vslot_07_isValid() const { G4HkBoolSret ret; g4_rec_171ceb0(g4_u32(&ret), g4_u32(this)); return ret; } // [7] 0x171ceb0
int32_t hkpHingeLimitsData::vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const { return g4_kfn_171ce20(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x171ce20

// --- hkpKeyframedRigidMotion (_ZTV23hkpKeyframedRigidMotion @ 0x209fb60) ---
hkpKeyframedRigidMotion::~hkpKeyframedRigidMotion() { g4_rec_175db30(g4_u32(this)); }
int32_t hkpKeyframedRigidMotion::vslot_05_setMass(float) { return g4_kfn_175d820(); } // [5] 0x175d820
int32_t hkpKeyframedRigidMotion::vslot_06_setMass(const void *) { return g4_kfn_175d830(); } // [6] 0x175d830
int32_t hkpKeyframedRigidMotion::vslot_07_setMassInv(float) { return g4_kfn_175d840(); } // [7] 0x175d840
int32_t hkpKeyframedRigidMotion::vslot_08_setMassInv(const void *) { return g4_kfn_175d850(); } // [8] 0x175d850
int32_t hkpKeyframedRigidMotion::vslot_09_getInertiaLocal(void *a0) const { return g4_kfn_175d860(g4_u32(this), g4_u32(a0)); } // [9] 0x175d860
int32_t hkpKeyframedRigidMotion::vslot_10_getInertiaWorld(void *a0) const { return g4_kfn_175d880(g4_u32(this), g4_u32(a0)); } // [10] 0x175d880
int32_t hkpKeyframedRigidMotion::vslot_11_setInertiaLocal(const void *) { return g4_kfn_175d8a0(); } // [11] 0x175d8a0
int32_t hkpKeyframedRigidMotion::vslot_12_setInertiaInvLocal(const void *) { return g4_kfn_175d8b0(); } // [12] 0x175d8b0
int32_t hkpKeyframedRigidMotion::vslot_13_getInertiaInvLocal(void *a0) const { return g4_kfn_175d8c0(g4_u32(this), g4_u32(a0)); } // [13] 0x175d8c0
int32_t hkpKeyframedRigidMotion::vslot_14_getInertiaInvWorld(void *a0) const { return g4_kfn_175d8e0(g4_u32(this), g4_u32(a0)); } // [14] 0x175d8e0
int32_t hkpKeyframedRigidMotion::vslot_22_getProjectedPointVelocity(const void *a0, const void *a1, void *a2, void *a3) const { return g4_rec_175d970(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [22] 0x175d970
int32_t hkpKeyframedRigidMotion::vslot_23_getProjectedPointVelocitySimd(const void *a0, const void *a1, void *a2, void *a3) const { return g4_rec_175da50(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [23] 0x175da50
int32_t hkpKeyframedRigidMotion::vslot_24_applyLinearImpulse(const void *) { return g4_kfn_175d900(); } // [24] 0x175d900
int32_t hkpKeyframedRigidMotion::vslot_25_applyPointImpulse(const void *, const void *) { return g4_kfn_175d910(); } // [25] 0x175d910
int32_t hkpKeyframedRigidMotion::vslot_26_applyAngularImpulse(const void *) { return g4_kfn_175d920(); } // [26] 0x175d920
int32_t hkpKeyframedRigidMotion::vslot_27_applyForce(float, const void *) { return g4_kfn_175d930(); } // [27] 0x175d930
int32_t hkpKeyframedRigidMotion::vslot_28_applyForce(float, const void *, const void *) { return g4_kfn_175d940(); } // [28] 0x175d940
int32_t hkpKeyframedRigidMotion::vslot_29_applyTorque(float, const void *) { return g4_kfn_175d950(); } // [29] 0x175d950
int32_t hkpKeyframedRigidMotion::vslot_31_setStepPosition(float, float) { return g4_kfn_175d960(); } // [31] 0x175d960
int32_t hkpKeyframedRigidMotion::vslot_32_setStoredMotion(void *a0) { return g4_rec_175dc10(g4_u32(this), g4_u32(a0)); } // [32] 0x175dc10

// --- hkpMaxSizeMotion (_ZTV16hkpMaxSizeMotion @ 0x209ea00) ---
hkpMaxSizeMotion::~hkpMaxSizeMotion() = default; // inlined/chained base -> zero double-free

// --- hkpMotion (_ZTV9hkpMotion @ 0x209f260) ---
hkpMotion::~hkpMotion() = default;
int32_t hkpMotion::vslot_05_setMass(float a0) { return g4_rec_173fc20(g4_u32(this), g4_f2u(a0)); } // [5] 0x173fc20
int32_t hkpMotion::vslot_06_setMass(const void *a0) { return g4_rec_173ffa0(g4_u32(this), g4_u32(a0)); } // [6] 0x173ffa0
int32_t hkpMotion::vslot_07_setMassInv(float a0) { return g4_kfn_173fc80(g4_u32(this), g4_f2u(a0)); } // [7] 0x173fc80
int32_t hkpMotion::vslot_08_setMassInv(const void *a0) { return g4_kfn_173fca0(g4_u32(this), g4_u32(a0)); } // [8] 0x173fca0
int32_t hkpMotion::vslot_15_setCenterOfMassInLocal(const void *a0) { return g4_rec_1740050(g4_u32(this), g4_u32(a0)); } // [15] 0x1740050
int32_t hkpMotion::vslot_16_setPosition(const void *a0) { return g4_rec_1740080(g4_u32(this), g4_u32(a0)); } // [16] 0x1740080
int32_t hkpMotion::vslot_17_setRotation(const void *a0) { return g4_rec_17400b0(g4_u32(this), g4_u32(a0)); } // [17] 0x17400b0
int32_t hkpMotion::vslot_18_setPositionAndRotation(const void *a0, const void *a1) { return g4_rec_17400e0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [18] 0x17400e0
int32_t hkpMotion::vslot_19_setTransform(const void *a0) { return g4_rec_1740120(g4_u32(this), g4_u32(a0)); } // [19] 0x1740120
int32_t hkpMotion::vslot_20_setLinearVelocity(const void *a0) { return g4_rec_173fcc0(g4_u32(this), g4_u32(a0)); } // [20] 0x173fcc0
int32_t hkpMotion::vslot_21_setAngularVelocity(const void *a0) { return g4_rec_173fcf0(g4_u32(this), g4_u32(a0)); } // [21] 0x173fcf0
int32_t hkpMotion::vslot_24_applyLinearImpulse(const void *a0) { return g4_rec_173fd20(g4_u32(this), g4_u32(a0)); } // [24] 0x173fd20
int32_t hkpMotion::vslot_30_getMotionStateAndVelocitiesAndDeactivationType(void *a0) { return g4_rec_173fd90(g4_u32(this), g4_u32(a0)); } // [30] 0x173fd90

// --- hkpMotorAction (_ZTV14hkpMotorAction @ 0x20a1900) ---
hkpMotorAction::~hkpMotorAction() = default; // inlined/chained base -> zero double-free
int32_t hkpMotorAction::vslot_05_applyAction(const void *a0) { return g4_rec_1829100(g4_u32(this), g4_u32(a0)); } // [5] 0x1829100
int32_t hkpMotorAction::vslot_09_clone(const void *a0, const void *a1) const { return g4_rec_18294d0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [9] 0x18294d0

// --- hkpMountedBallGun (_ZTV17hkpMountedBallGun @ 0x20a3c60) ---
hkpMountedBallGun::~hkpMountedBallGun() = default; // inlined/chained base -> zero double-free
int32_t hkpMountedBallGun::vslot_06_fireGun(void *a0, const void *a1) { return g4_rec_1848570(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [6] 0x1848570

// --- hkpMouseSpringAction (_ZTV20hkpMouseSpringAction @ 0x20a1940) ---
hkpMouseSpringAction::~hkpMouseSpringAction() { // MUST_SPLIT derived-only cleanup
    hkHeapArrayDestroy(&m_listeners, 4);
}
int32_t hkpMouseSpringAction::vslot_05_applyAction(const void *a0) { return g4_rec_1829700(g4_u32(this), g4_u32(a0)); } // [5] 0x1829700
int32_t hkpMouseSpringAction::vslot_08_entityRemovedCallback(void *a0) { return g4_rec_182a860(g4_u32(this), g4_u32(a0)); } // [8] 0x182a860
int32_t hkpMouseSpringAction::vslot_09_clone(const void *a0, const void *a1) const { return g4_rec_182a090(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [9] 0x182a090

// --- hkpMultithreadedVehicleManager (_ZTV30hkpMultithreadedVehicleManager @ 0x20a55e0) ---
hkpMultithreadedVehicleManager::~hkpMultithreadedVehicleManager() = default; // inlined/chained base -> zero double-free
int32_t hkpMultithreadedVehicleManager::vslot_08_stepVehiclesSynchronously(void *a0, const void *a1, void *a2, void *a3, int32_t a4) { return g4_rec_186ea40(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [8] 0x186ea40

// --- hkpPhysicsContext (_ZTV17hkpPhysicsContext @ 0x20a1c40) ---
hkpPhysicsContext::~hkpPhysicsContext() { // MUST_SPLIT derived-only cleanup
    for (int32_t i = m_worlds.m_size - 1; i >= 0; --i) {
        void **worlds = static_cast<void **>(m_worlds.m_data);
        g4_rec_182d370(g4_u32(this), g4_u32(worlds[i]));
    }
    hkHeapArrayDestroy(&m_worldListeners, 4);
    uint8_t *const wdBase = static_cast<uint8_t *>(m_worldData.m_data);
    for (int32_t i = m_worldData.m_size - 1; i >= 0; --i) {
        G4_VCALL<void>(wdBase + i * 240, 0);
    }
    hkHeapArrayDestroy(&m_worldData, 240);
    hkHeapArrayDestroy(&m_worlds, 4);
}
const char * hkpPhysicsContext::vslot_02_getType() { return reinterpret_cast<const char *>(static_cast<uintptr_t>(static_cast<uint32_t>(g4_kfn_182c920()))); } // [5] 0x182c920
void hkpPhysicsContext::vslot_03_setOwner(void *a0) { g4_kfn_182d790(g4_u32(this), g4_u32(a0)); } // [6] 0x182d790
int32_t hkpPhysicsContext::vslot_wdl_worldDeletedCallback(void *a0) { g4_rec_182d450(g4_u32(this), g4_u32(a0)); return 0; } // [7] 0x182d450
void hkpPhysicsContext::entityAddedCallback(void *entity) { g4_rec_182ca10(g4_u32(this), g4_u32(entity)); } // [8] 0x182ca10
void hkpPhysicsContext::entityRemovedCallback(void *entity) { g4_rec_182cad0(g4_u32(this), g4_u32(entity)); } // [9] 0x182cad0
int32_t hkpPhysicsContext::vslot_02_phantomAddedCallback(void *a0) { return g4_rec_182ca70(g4_u32(this), g4_u32(a0)); } // [10] 0x182ca70
int32_t hkpPhysicsContext::vslot_03_phantomRemovedCallback(void *a0) { return g4_rec_182cb20(g4_u32(this), g4_u32(a0)); } // [11] 0x182cb20
int32_t hkpPhysicsContext::vslot_cnl_constraintAddedCallback(void *a0) { return g4_rec_182cc20(g4_u32(this), g4_u32(a0)); } // [12] 0x182cc20
int32_t hkpPhysicsContext::vslot_cnl_constraintRemovedCallback(void *a0) { g4_rec_182cbc0(g4_u32(this), g4_u32(a0)); return 0; } // [13] 0x182cbc0
int32_t hkpPhysicsContext::vslot_al_actionAddedCallback(void *a0) { return g4_rec_182c9b0(g4_u32(this), g4_u32(a0)); } // [14] 0x182c9b0
int32_t hkpPhysicsContext::vslot_al_actionRemovedCallback(void *a0) { return g4_rec_182cb70(g4_u32(this), g4_u32(a0)); } // [15] 0x182cb70

// --- hkpPhysicsContextWorldListener (_ZTV30hkpPhysicsContextWorldListener @ 0x20a3a28) ---
void hkpPhysicsContextWorldListener::operator delete(void *p, size_t nbytes) { hkRouterFree(p, static_cast<int32_t>(nbytes)); }
hkpPhysicsContextWorldListener::~hkpPhysicsContextWorldListener() = default;

// --- hkpPhysicsData (_ZTV14hkpPhysicsData @ 0x20a3920) ---
hkpPhysicsData::~hkpPhysicsData() { g4_rec_1845060(g4_u32(this)); }

// --- hkpProjectileGun (_ZTV16hkpProjectileGun @ 0x20a4200) ---
hkpProjectileGun::~hkpProjectileGun() { // MUST_SPLIT derived-only cleanup
    g4_rec_184e6b0(g4_u32(this));
    hkHeapArrayDestroy(&m_projectiles, 4);
}
int32_t hkpProjectileGun::vslot_06_fireGun(void *a0, const void *a1) { return g4_rec_184de30(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [6] 0x184de30
int32_t hkpProjectileGun::vslot_07_stepGun(float a0, void *a1, const void *a2, const void *a3, uint32_t a4, uint32_t a5) { return g4_rec_184ddb0(g4_u32(this), g4_f2u(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4), g4_u32(a5)); } // [7] 0x184ddb0
int32_t hkpProjectileGun::vslot_10_reset(void *) { return g4_kfn_184e740(g4_u32(this)); } // [10] 0x184e740
int32_t hkpProjectileGun::vslot_11_onGunFired(void *, const void *) { return g4_kfn_184dda0(); } // [11] 0x184dda0
int32_t hkpProjectileGun::vslot_12_onUpdate(float a0, void *, const void *, const void *, uint32_t, uint32_t) { g4_rec_184ebb0(g4_u32(this), g4_f2u(a0)); return 0; } // [12] 0x184ebb0

// --- hkpRagdollLimitsData (_ZTV20hkpRagdollLimitsData @ 0x209c860) ---
hkpRagdollLimitsData::~hkpRagdollLimitsData() = default;
int32_t hkpRagdollLimitsData::vslot_05_getType() const { return g4_kfn_1714660(); } // [5] 0x1714660
int32_t hkpRagdollLimitsData::vslot_06_getConstraintInfo(void *a0) const { return g4_rec_1714690(g4_u32(this), g4_u32(a0)); } // [6] 0x1714690
G4HkBoolSret hkpRagdollLimitsData::vslot_07_isValid() const { G4HkBoolSret ret; g4_rec_17146d0(g4_u32(&ret), g4_u32(this)); return ret; } // [7] 0x17146d0
int32_t hkpRagdollLimitsData::vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const { return g4_kfn_1714640(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x1714640

// --- hkpRejectChassisListener (_ZTV24hkpRejectChassisListener @ 0x20a4e40) ---
hkpRejectChassisListener::~hkpRejectChassisListener() = default;
int32_t hkpRejectChassisListener::vslot_pol_collidableAddedCallback(const void *a0) { return g4_kfn_18689c0(g4_u32(this), g4_u32(a0)); } // [5] 0x18689c0
int32_t hkpRejectChassisListener::vslot_pol_collidableRemovedCallback(const void *) { return g4_kfn_18689f0(); } // [6] 0x18689f0

// --- hkpReorientAction (_ZTV17hkpReorientAction @ 0x20a3b00) ---
hkpReorientAction::~hkpReorientAction() = default; // inlined/chained base -> zero double-free
int32_t hkpReorientAction::vslot_05_applyAction(const void *a0) { return g4_rec_1846b80(g4_u32(this), g4_u32(a0)); } // [5] 0x1846b80
int32_t hkpReorientAction::vslot_09_clone(const void *a0, const void *a1) const { return g4_rec_1847140(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [9] 0x1847140

// --- hkpRigidBody (_ZTV12hkpRigidBody @ 0x209fb20) ---
hkpRigidBody::~hkpRigidBody() = default; // inlined/chained base -> zero double-free
int32_t hkpRigidBody::vslot_05_setShape(const void *a0) { return g4_rec_175bba0(g4_u32(this), g4_u32(a0)); } // [5] 0x175bba0
int32_t hkpRigidBody::vslot_06_updateShape(void *a0) { return g4_rec_175be00(g4_u32(this), g4_u32(a0)); } // [6] 0x175be00
int32_t hkpRigidBody::vslot_07_getMotionState() { return g4_kfn_175b960(g4_u32(this)); } // [7] 0x175b960
int32_t hkpRigidBody::vslot_09_clone() const { return g4_rec_175caf0(g4_u32(this)); } // [9] 0x175caf0

// --- hkpSimpleBreakableMaterial (_ZTV26hkpSimpleBreakableMaterial @ 0x209f200) ---
hkpSimpleBreakableMaterial::~hkpSimpleBreakableMaterial() = default; // inlined/chained base -> zero double-free
int32_t hkpSimpleBreakableMaterial::vslot_03_getClassType() const { return g4_kfn_173fa10(); } // [3] 0x173fa10
int32_t hkpSimpleBreakableMaterial::vslot_06_duplicate() { return g4_rec_173fbb0(g4_u32(this)); } // [6] 0x173fbb0
int32_t hkpSimpleBreakableMaterial::vslot_07_setDefaultMapping() { return g4_kfn_173fa30(g4_u32(this)); } // [7] 0x173fa30
int32_t hkpSimpleBreakableMaterial::vslot_09_getShapeKeyMaterial(const void *, uint32_t) const { return g4_kfn_173fa40(g4_u32(this)); } // [9] 0x173fa40

// --- hkpSimulation (_ZTV13hkpSimulation @ 0x20a0200) ---
hkpSimulation::~hkpSimulation() = default;
int32_t hkpSimulation::vslot_05_stepDeltaTime(float a0) { return g4_rec_176c5a0(g4_u32(this), g4_f2u(a0)); } // [5] 0x176c5a0
int32_t hkpSimulation::vslot_06_integrate(float a0) { return g4_rec_176dfe0(g4_u32(this), g4_f2u(a0)); } // [6] 0x176dfe0
int32_t hkpSimulation::vslot_07_collide() { return g4_rec_176ca70(g4_u32(this)); } // [7] 0x176ca70
int32_t hkpSimulation::vslot_08_advanceTime() { return g4_rec_176ccd0(g4_u32(this)); } // [8] 0x176ccd0
int32_t hkpSimulation::vslot_09_stepBeginSt(void *, float) { return g4_kfn_17405f0(); } // [9] 0x17405f0
int32_t hkpSimulation::vslot_10_finishMtStep(void *, void *) { return g4_kfn_1740600(); } // [10] 0x1740600
int32_t hkpSimulation::vslot_11_getMultithreadConfig(void *) { return g4_kfn_1740610(); } // [11] 0x1740610
int32_t hkpSimulation::vslot_12_setMultithreadConfig(const void *, void *) { return g4_kfn_1740620(); } // [12] 0x1740620
int32_t hkpSimulation::vslot_13_collideEntitiesDiscrete(void *a0, int32_t a1, void *a2, const void *a3, int32_t a4) { return g4_rec_176f510(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [13] 0x176f510
int32_t hkpSimulation::vslot_14_resetCollisionInformationForEntities(void *a0, int32_t a1, void *a2, int32_t a3) { g4_rec_176f990(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); return 0; } // [14] 0x176f990
int32_t hkpSimulation::vslot_15_assertThereIsNoCollisionInformationForEntities(void *, int32_t, void *) { return g4_kfn_176c540(); } // [15] 0x176c540
int32_t hkpSimulation::vslot_16_removeCollisionInformationForAgent(void *) { return g4_kfn_176c550(); } // [16] 0x176c550
int32_t hkpSimulation::vslot_17_assertThereIsNoCollisionInformationForAgent(void *) { return g4_kfn_176c560(); } // [17] 0x176c560
int32_t hkpSimulation::vslot_18_reintegrateAndRecollideEntities(void *a0, int32_t a1, void *a2, int32_t a3) { g4_rec_176f720(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); return 0; } // [18] 0x176f720
int32_t hkpSimulation::vslot_19_collideInternal(const void *a0) { return g4_rec_176d490(g4_u32(this), g4_u32(a0)); } // [19] 0x176d490
int32_t hkpSimulation::vslot_20_warpTime(float) { return g4_kfn_176c570(); } // [20] 0x176c570

// --- hkpSimulationIsland (_ZTV19hkpSimulationIsland @ 0x20a0aa0) ---
hkpSimulationIsland::~hkpSimulationIsland() { g4_rec_17837d0(g4_u32(this)); }
int32_t hkpSimulationIsland::vslot_03_getClassType() const { return g4_kfn_1783740(); } // [3] 0x1783740
int32_t hkpSimulationIsland::vslot_05_addConstraintToCriticalLockedIsland(void *a0) { return g4_rec_1783770(g4_u32(this), g4_u32(a0)); } // [5] 0x1783770
int32_t hkpSimulationIsland::vslot_06_removeConstraintFromCriticalLockedIsland(void *a0) { return g4_rec_17837a0(g4_u32(this), g4_u32(a0)); } // [6] 0x17837a0
int32_t hkpSimulationIsland::vslot_07_addCallbackRequest(void *a0, int32_t a1) { return g4_kfn_1783760(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [7] 0x1783760

// --- hkpSphereMotion (_ZTV15hkpSphereMotion @ 0x20a0400) ---
hkpSphereMotion::~hkpSphereMotion() = default;
int32_t hkpSphereMotion::vslot_09_getInertiaLocal(void *a0) const { return g4_rec_1771f70(g4_u32(this), g4_u32(a0)); } // [9] 0x1771f70
int32_t hkpSphereMotion::vslot_10_getInertiaWorld(void *a0) const { return g4_kfn_1771890(g4_u32(this), g4_u32(a0)); } // [10] 0x1771890
int32_t hkpSphereMotion::vslot_11_setInertiaLocal(const void *a0) { return g4_rec_1771dc0(g4_u32(this), g4_u32(a0)); } // [11] 0x1771dc0
int32_t hkpSphereMotion::vslot_12_setInertiaInvLocal(const void *a0) { return g4_rec_17718b0(g4_u32(this), g4_u32(a0)); } // [12] 0x17718b0
int32_t hkpSphereMotion::vslot_13_getInertiaInvLocal(void *a0) const { return g4_rec_17718e0(g4_u32(this), g4_u32(a0)); } // [13] 0x17718e0
int32_t hkpSphereMotion::vslot_14_getInertiaInvWorld(void *a0) const { return g4_rec_1771930(g4_u32(this), g4_u32(a0)); } // [14] 0x1771930
int32_t hkpSphereMotion::vslot_22_getProjectedPointVelocity(const void *a0, const void *a1, void *a2, void *a3) const { return g4_rec_1771be0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [22] 0x1771be0
int32_t hkpSphereMotion::vslot_23_getProjectedPointVelocitySimd(const void *a0, const void *a1, void *a2, void *a3) const { return g4_rec_1771cd0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [23] 0x1771cd0
int32_t hkpSphereMotion::vslot_25_applyPointImpulse(const void *a0, const void *a1) { return g4_rec_1771980(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [25] 0x1771980
int32_t hkpSphereMotion::vslot_26_applyAngularImpulse(const void *a0) { return g4_rec_1771ef0(g4_u32(this), g4_u32(a0)); } // [26] 0x1771ef0
int32_t hkpSphereMotion::vslot_27_applyForce(float a0, const void *a1) { return g4_rec_1771ad0(g4_u32(this), g4_f2u(a0), g4_u32(a1)); } // [27] 0x1771ad0
int32_t hkpSphereMotion::vslot_28_applyForce(float a0, const void *a1, const void *a2) { return g4_rec_1771b60(g4_u32(this), g4_f2u(a0), g4_u32(a1), g4_u32(a2)); } // [28] 0x1771b60
int32_t hkpSphereMotion::vslot_29_applyTorque(float a0, const void *a1) { return g4_rec_1771ba0(g4_u32(this), g4_f2u(a0), g4_u32(a1)); } // [29] 0x1771ba0

// --- hkpSpringAction (_ZTV15hkpSpringAction @ 0x20a1ac0) ---
hkpSpringAction::~hkpSpringAction() = default; // inlined/chained base -> zero double-free
int32_t hkpSpringAction::vslot_05_applyAction(const void *a0) { return g4_rec_182afc0(g4_u32(this), g4_u32(a0)); } // [5] 0x182afc0
int32_t hkpSpringAction::vslot_09_clone(const void *a0, const void *a1) const { return g4_rec_182b540(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [9] 0x182b540

// --- hkpThinBoxMotion (_ZTV16hkpThinBoxMotion @ 0x209eee0) ---
hkpThinBoxMotion::~hkpThinBoxMotion() = default;

// --- hkpToiResourceMgr (_ZTV17hkpToiResourceMgr @ 0x20a0fa0) ---
hkpToiResourceMgr::~hkpToiResourceMgr() = default;
int32_t hkpToiResourceMgr::vslot_06_cannotSolve(void *) { return g4_kfn_17faac0(); } // [6] 0x17faac0
int32_t hkpToiResourceMgr::vslot_07_resourcesDepleted() { return g4_kfn_17faad0(); } // [7] 0x17faad0

// --- hkpTriggerVolume (_ZTV16hkpTriggerVolume @ 0x20a1780) ---
hkpTriggerVolume::~hkpTriggerVolume() { g4_rec_1824160(g4_u32(this)); }
int32_t hkpTriggerVolume::vslot_05_triggerEventCallback(void *, int32_t) { return g4_kfn_1823d50(); } // [5] 0x1823d50
int32_t hkpTriggerVolume::vslot_06_slot_06() { return g4_kfn_6b1920(); } // [6] 0x6b1920
void hkpTriggerVolume::contactPointCallback(const hkpContactPointEvent &e) { g4_rec_1823fd0(g4_u32(this), g4_u32(&e)); } // [7] 0x1823fd0
void hkpTriggerVolume::collisionAddedCallback(const hkpCollisionEvent &e) { g4_rec_1823ed0(g4_u32(this), g4_u32(&e)); } // [8] 0x1823ed0
void hkpTriggerVolume::collisionRemovedCallback(const hkpCollisionEvent &e) { g4_rec_1823df0(g4_u32(this), g4_u32(&e)); } // [9] 0x1823df0
int32_t hkpTriggerVolume::vslot_wpsl_postSimulationCallback(void *) { return g4_rec_1825320(g4_u32(this)); } // [10] 0x1825320
void hkpTriggerVolume::entityDeletedCallback(void *entity) { g4_rec_18248c0(g4_u32(this), g4_u32(entity)); } // [11] 0x18248c0
void hkpTriggerVolume::entityAddedCallback(void *entity) { g4_rec_18245a0(g4_u32(this), g4_u32(entity)); } // [12] 0x18245a0
void hkpTriggerVolume::entityRemovedCallback(void *entity) { g4_rec_1824960(g4_u32(this), g4_u32(entity)); } // [13] 0x1824960
void hkpTriggerVolume::entityShapeSetCallback(void *entity) { g4_rec_18250f0(g4_u32(this), g4_u32(entity)); } // [14] 0x18250f0

// --- hkpTyremarksInfo (_ZTV16hkpTyremarksInfo @ 0x20a53e0) ---
hkpTyremarksInfo::~hkpTyremarksInfo() { g4_rec_18696e0(g4_u32(this)); }
int32_t hkpTyremarksInfo::vslot_05_updateTyremarksInfo(float a0, const void *a1) { return g4_rec_1869ac0(g4_u32(this), g4_f2u(a0), g4_u32(a1)); } // [5] 0x1869ac0
int32_t hkpTyremarksInfo::vslot_06_getWheelTyremarksStrips(const void *a0, int32_t a1, void *a2) const { return g4_rec_1869980(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [6] 0x1869980

// --- hkpTyremarksWheel (_ZTV17hkpTyremarksWheel @ 0x20a53b8) ---
hkpTyremarksWheel::~hkpTyremarksWheel() { g4_rec_1869320(g4_u32(this)); }

// --- hkpUnaryAction (_ZTV14hkpUnaryAction @ 0x209f380) ---
hkpUnaryAction::~hkpUnaryAction() { // MUST_SPLIT derived-only cleanup
    hkRefPtrRelease(&m_entity);
}
int32_t hkpUnaryAction::vslot_03_getClassType() const { return g4_kfn_6b0dc0(); } // [3] 0x6b0dc0
int32_t hkpUnaryAction::vslot_06_getEntities(void *a0) { return g4_rec_1747cf0(g4_u32(this), g4_u32(a0)); } // [6] 0x1747cf0
int32_t hkpUnaryAction::vslot_08_entityRemovedCallback(void *) { return g4_rec_1747cc0(g4_u32(this)); } // [8] 0x1747cc0

// --- hkpVehicleInstance (_ZTV18hkpVehicleInstance @ 0x20a44e0) ---
hkpVehicleInstance::~hkpVehicleInstance() { // MUST_SPLIT derived-only cleanup
    static constexpr int kReleaseOrder[13] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 10, -1, 11, 9};
    for (int idx : kReleaseOrder) {
        void *obj = (idx < 0) ? m_deviceStatus : m_components[idx];
        hkRefReleaseNoNull(obj);
    }
    hkHeapArrayDestroy(&m_wheelsSteeringAngle, 4);
    hkHeapArrayDestroy(&m_isFixed, 1);
    hkHeapArrayDestroy(&m_wheelsInfo, 224);
}
int32_t hkpVehicleInstance::vslot_05_applyAction(const void *a0) { return g4_rec_1860030(g4_u32(this), g4_u32(a0)); } // [5] 0x1860030
int32_t hkpVehicleInstance::vslot_07_getPhantoms(void *a0) { return g4_kfn_185d2e0(g4_u32(this), g4_u32(a0)); } // [7] 0x185d2e0
int32_t hkpVehicleInstance::vslot_09_clone(const void *a0, const void *a1) const { return g4_rec_185e160(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [9] 0x185e160
int32_t hkpVehicleInstance::vslot_10_init() { return g4_rec_185ec70(g4_u32(this)); } // [10] 0x185ec70
int32_t hkpVehicleInstance::vslot_11_addToWorld(void *a0) { return g4_rec_185d410(g4_u32(this), g4_u32(a0)); } // [11] 0x185d410
int32_t hkpVehicleInstance::vslot_12_removeFromWorld() { return g4_rec_185d470(g4_u32(this)); } // [12] 0x185d470
int32_t hkpVehicleInstance::vslot_13_calcCurrentPositionAndRotation(const void *a0, const void *a1, int32_t a2, void *a3, void *a4) { return g4_rec_185d6c0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [13] 0x185d6c0
double hkpVehicleInstance::vslot_14_calcRPM() const { return g4_kfn_185d3f0(g4_u32(this)); } // [14] 0x185d3f0
double hkpVehicleInstance::vslot_15_calcKMPH() const { return g4_rec_185d5c0(g4_u32(this)); } // [15] 0x185d5c0
double hkpVehicleInstance::vslot_16_calcMPH() const { return g4_rec_185d4c0(g4_u32(this)); } // [16] 0x185d4c0
int32_t hkpVehicleInstance::vslot_17_handleFixedGroundAccum(void *a0, void *a1) { return g4_rec_185d300(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [17] 0x185d300

// --- hkpWorld (_ZTV8hkpWorld @ 0x209f138) ---
hkpWorld::~hkpWorld() { g4_rec_173a710(g4_u32(this)); }

// --- hkpWorldMaintenanceMgr (_ZTV22hkpWorldMaintenanceMgr @ 0x209f180) ---
hkpWorldMaintenanceMgr::~hkpWorldMaintenanceMgr() = default;

namespace {
template <typename Base, size_t N> struct TailProbe : public Base { uint8_t tail[N]; };
__attribute__((unused)) void VerifyHavokDynamicsCoreLayouts() {
    static_assert(sizeof(hkpAction) == 24 && alignof(hkpAction) == 4 && offsetof(hkpAction, m_name) == 0x14, "hkpAction");
    static_assert(sizeof(TailProbe<hkpAction, 1>) == 28, "hkpAction no tail pad");
    static_assert(sizeof(hkpCharacterControllerCinfo) == 8 && alignof(hkpCharacterControllerCinfo) == 4, "hkpCharacterControllerCinfo");
    static_assert(sizeof(TailProbe<hkpCharacterControllerCinfo, 1>) == 12, "hkpCharacterControllerCinfo no tail pad");
    static_assert(sizeof(hkp3AxisSweep) == 224 && alignof(hkp3AxisSweep) == 4, "hkp3AxisSweep");
    static_assert(sizeof(hkpActionListener) == 4 && alignof(hkpActionListener) == 4, "hkpActionListener");
    static_assert(sizeof(TailProbe<hkpActionListener, 1>) == 8, "hkpActionListener no tail pad");
    static_assert(sizeof(hkpAngularDashpotAction) == 64 && alignof(hkpAngularDashpotAction) == 4, "hkpAngularDashpotAction");
    static_assert(sizeof(hkpBallGun) == 96 && alignof(hkpBallGun) == 4, "hkpBallGun");
    static_assert(sizeof(hkpBinaryAction) == 32 && alignof(hkpBinaryAction) == 4, "hkpBinaryAction");
    static_assert(sizeof(TailProbe<hkpBinaryAction, 1>) == 36, "hkpBinaryAction no tail pad");
    static_assert(sizeof(hkpBoxMotion) == 288 && alignof(hkpBoxMotion) == 4, "hkpBoxMotion");
    static_assert(sizeof(hkpBreakableBody::Controller) == 12 && alignof(hkpBreakableBody::Controller) == 4, "hkpBreakableBody::Controller");
    static_assert(sizeof(TailProbe<hkpBreakableBody::Controller, 1>) == 16, "hkpBreakableBody::Controller no tail pad");
    static_assert(sizeof(hkpBreakableMultiMaterial::InverseMapping) == 32 && alignof(hkpBreakableMultiMaterial::InverseMapping) == 4, "hkpBreakableMultiMaterial::InverseMapping");
    static_assert(sizeof(TailProbe<hkpBreakableMultiMaterial::InverseMapping, 1>) == 36, "hkpBreakableMultiMaterial::InverseMapping no tail pad");
    static_assert(sizeof(hkpCharacterMotion) == 288 && alignof(hkpCharacterMotion) == 4, "hkpCharacterMotion");
    static_assert(sizeof(hkpCharacterProxyCinfo) == 144 && alignof(hkpCharacterProxyCinfo) == 4, "hkpCharacterProxyCinfo");
    static_assert(sizeof(hkpCharacterRigidBody) == 112 && alignof(hkpCharacterRigidBody) == 4, "hkpCharacterRigidBody");
    static_assert(sizeof(hkpCharacterRigidBodyListener) == 8 && alignof(hkpCharacterRigidBodyListener) == 4, "hkpCharacterRigidBodyListener");
    static_assert(sizeof(TailProbe<hkpCharacterRigidBodyListener, 1>) == 12, "hkpCharacterRigidBodyListener no tail pad");
    static_assert(sizeof(hkpConstraintChainInstanceAction) == 28 && alignof(hkpConstraintChainInstanceAction) == 4, "hkpConstraintChainInstanceAction");
    static_assert(sizeof(TailProbe<hkpConstraintChainInstanceAction, 1>) == 32, "hkpConstraintChainInstanceAction no tail pad");
    static_assert(sizeof(hkpConstraintOwner) == 24 && alignof(hkpConstraintOwner) == 4, "hkpConstraintOwner");
    static_assert(sizeof(TailProbe<hkpConstraintOwner, 1>) == 28, "hkpConstraintOwner no tail pad");
    static_assert(sizeof(hkpContinuousSimulation) == 80 && alignof(hkpContinuousSimulation) == 4, "hkpContinuousSimulation");
    static_assert(sizeof(TailProbe<hkpContinuousSimulation, 1>) == 84, "hkpContinuousSimulation no tail pad");
    static_assert(sizeof(hkpConvexRadiusBuilder) == 16 && alignof(hkpConvexRadiusBuilder) == 4, "hkpConvexRadiusBuilder");
    static_assert(sizeof(TailProbe<hkpConvexRadiusBuilder, 1>) == 20, "hkpConvexRadiusBuilder no tail pad");
    static_assert(sizeof(hkpDashpotAction) == 96 && alignof(hkpDashpotAction) == 4, "hkpDashpotAction");
    static_assert(sizeof(hkpDefaultToiResourceMgr) == 16 && alignof(hkpDefaultToiResourceMgr) == 4, "hkpDefaultToiResourceMgr");
    static_assert(sizeof(TailProbe<hkpDefaultToiResourceMgr, 1>) == 20, "hkpDefaultToiResourceMgr no tail pad");
    static_assert(sizeof(hkpDefaultWorldMaintenanceMgr) == 16 && alignof(hkpDefaultWorldMaintenanceMgr) == 4, "hkpDefaultWorldMaintenanceMgr");
    static_assert(sizeof(TailProbe<hkpDefaultWorldMaintenanceMgr, 1>) == 20, "hkpDefaultWorldMaintenanceMgr no tail pad");
    static_assert(sizeof(hkpDefaultWorldMemoryWatchDog) == 12 && alignof(hkpDefaultWorldMemoryWatchDog) == 4, "hkpDefaultWorldMemoryWatchDog");
    static_assert(sizeof(TailProbe<hkpDefaultWorldMemoryWatchDog, 1>) == 16, "hkpDefaultWorldMemoryWatchDog no tail pad");
    static_assert(sizeof(hkpEndOfStepCallbackUtil) == 56 && alignof(hkpEndOfStepCallbackUtil) == 4, "hkpEndOfStepCallbackUtil");
    static_assert(sizeof(TailProbe<hkpEndOfStepCallbackUtil, 1>) == 60, "hkpEndOfStepCallbackUtil no tail pad");
    static_assert(sizeof(hkpEntity) == 544 && alignof(hkpEntity) == 4, "hkpEntity");
    static_assert(sizeof(hkpFirstPersonGun) == 32 && alignof(hkpFirstPersonGun) == 4, "hkpFirstPersonGun");
    static_assert(sizeof(TailProbe<hkpFirstPersonGun, 1>) == 36, "hkpFirstPersonGun no tail pad");
    static_assert(sizeof(hkpFixedRigidMotion) == 288 && alignof(hkpFixedRigidMotion) == 4, "hkpFixedRigidMotion");
    static_assert(sizeof(hkpGravityGun) == 96 && alignof(hkpGravityGun) == 4, "hkpGravityGun");
    static_assert(sizeof(hkpGunProjectile) == 28 && alignof(hkpGunProjectile) == 4, "hkpGunProjectile");
    static_assert(sizeof(TailProbe<hkpGunProjectile, 1>) == 32, "hkpGunProjectile no tail pad");
    static_assert(sizeof(hkpHavokSnapshot::ConvertListener) == 20 && alignof(hkpHavokSnapshot::ConvertListener) == 4, "hkpHavokSnapshot::ConvertListener");
    static_assert(sizeof(TailProbe<hkpHavokSnapshot::ConvertListener, 1>) == 24, "hkpHavokSnapshot::ConvertListener no tail pad");
    static_assert(sizeof(hkpHingeLimitsData) == 160 && alignof(hkpHingeLimitsData) == 4, "hkpHingeLimitsData");
    static_assert(sizeof(hkpKeyframedRigidMotion) == 288 && alignof(hkpKeyframedRigidMotion) == 4, "hkpKeyframedRigidMotion");
    static_assert(sizeof(hkpMaxSizeMotion) == 288 && alignof(hkpMaxSizeMotion) == 4, "hkpMaxSizeMotion");
    static_assert(sizeof(hkpMotion) == 288 && alignof(hkpMotion) == 4, "hkpMotion");
    static_assert(sizeof(hkpMotorAction) == 64 && alignof(hkpMotorAction) == 4, "hkpMotorAction");
    static_assert(sizeof(hkpMountedBallGun) == 112 && alignof(hkpMountedBallGun) == 4, "hkpMountedBallGun");
    static_assert(sizeof(hkpMouseSpringAction) == 96 && alignof(hkpMouseSpringAction) == 4, "hkpMouseSpringAction");
    static_assert(sizeof(hkpMultithreadedVehicleManager) == 20 && alignof(hkpMultithreadedVehicleManager) == 4, "hkpMultithreadedVehicleManager");
    static_assert(sizeof(TailProbe<hkpMultithreadedVehicleManager, 1>) == 24, "hkpMultithreadedVehicleManager no tail pad");
    static_assert(sizeof(hkpPhysicsContext) == 144 && alignof(hkpPhysicsContext) == 4, "hkpPhysicsContext");
    static_assert(sizeof(TailProbe<hkpPhysicsContext, 1>) == 148, "hkpPhysicsContext no tail pad");
    static_assert(sizeof(hkpPhysicsContextWorldListener) == 4 && alignof(hkpPhysicsContextWorldListener) == 4, "hkpPhysicsContextWorldListener");
    static_assert(sizeof(TailProbe<hkpPhysicsContextWorldListener, 1>) == 8, "hkpPhysicsContextWorldListener no tail pad");
    static_assert(sizeof(hkpPhysicsData) == 24 && alignof(hkpPhysicsData) == 4, "hkpPhysicsData");
    static_assert(sizeof(TailProbe<hkpPhysicsData, 1>) == 28, "hkpPhysicsData no tail pad");
    static_assert(sizeof(hkpProjectileGun) == 64 && alignof(hkpProjectileGun) == 4, "hkpProjectileGun");
    static_assert(sizeof(TailProbe<hkpProjectileGun, 1>) == 68, "hkpProjectileGun no tail pad");
    static_assert(sizeof(hkpRagdollLimitsData) == 224 && alignof(hkpRagdollLimitsData) == 4, "hkpRagdollLimitsData");
    static_assert(sizeof(hkpRejectChassisListener) == 16 && alignof(hkpRejectChassisListener) == 4, "hkpRejectChassisListener");
    static_assert(sizeof(TailProbe<hkpRejectChassisListener, 1>) == 20, "hkpRejectChassisListener no tail pad");
    static_assert(sizeof(hkpReorientAction) == 80 && alignof(hkpReorientAction) == 4, "hkpReorientAction");
    static_assert(sizeof(hkpRigidBody) == 544 && alignof(hkpRigidBody) == 4, "hkpRigidBody");
    static_assert(sizeof(hkpSimpleBreakableMaterial) == 20 && alignof(hkpSimpleBreakableMaterial) == 4, "hkpSimpleBreakableMaterial");
    static_assert(sizeof(TailProbe<hkpSimpleBreakableMaterial, 1>) == 24, "hkpSimpleBreakableMaterial no tail pad");
    static_assert(sizeof(hkpSimulation) == 44 && alignof(hkpSimulation) == 4, "hkpSimulation");
    static_assert(sizeof(TailProbe<hkpSimulation, 1>) == 48, "hkpSimulation no tail pad");
    static_assert(sizeof(hkpSimulationIsland) == 132 && alignof(hkpSimulationIsland) == 4, "hkpSimulationIsland");
    static_assert(sizeof(TailProbe<hkpSimulationIsland, 1>) == 136, "hkpSimulationIsland no tail pad");
    static_assert(sizeof(hkpSphereMotion) == 288 && alignof(hkpSphereMotion) == 4, "hkpSphereMotion");
    static_assert(sizeof(hkpSpringAction) == 96 && alignof(hkpSpringAction) == 4, "hkpSpringAction");
    static_assert(sizeof(hkpThinBoxMotion) == 288 && alignof(hkpThinBoxMotion) == 4, "hkpThinBoxMotion");
    static_assert(sizeof(hkpToiResourceMgr) == 8 && alignof(hkpToiResourceMgr) == 4, "hkpToiResourceMgr");
    static_assert(sizeof(TailProbe<hkpToiResourceMgr, 1>) == 12, "hkpToiResourceMgr no tail pad");
    static_assert(sizeof(hkpTriggerVolume) == 68 && alignof(hkpTriggerVolume) == 4, "hkpTriggerVolume");
    static_assert(sizeof(TailProbe<hkpTriggerVolume, 1>) == 72, "hkpTriggerVolume no tail pad");
    static_assert(sizeof(hkpTyremarksInfo) == 28 && alignof(hkpTyremarksInfo) == 4, "hkpTyremarksInfo");
    static_assert(sizeof(TailProbe<hkpTyremarksInfo, 1>) == 32, "hkpTyremarksInfo no tail pad");
    static_assert(sizeof(hkpTyremarksWheel) == 28 && alignof(hkpTyremarksWheel) == 4, "hkpTyremarksWheel");
    static_assert(sizeof(TailProbe<hkpTyremarksWheel, 1>) == 32, "hkpTyremarksWheel no tail pad");
    static_assert(sizeof(hkpUnaryAction) == 28 && alignof(hkpUnaryAction) == 4, "hkpUnaryAction");
    static_assert(sizeof(TailProbe<hkpUnaryAction, 1>) == 32, "hkpUnaryAction no tail pad");
    static_assert(sizeof(hkpVehicleInstance) == 148 && alignof(hkpVehicleInstance) == 4, "hkpVehicleInstance");
    static_assert(sizeof(TailProbe<hkpVehicleInstance, 1>) == 152, "hkpVehicleInstance no tail pad");
    static_assert(sizeof(hkpWorld) == 896 && alignof(hkpWorld) == 4, "hkpWorld");
    static_assert(sizeof(hkpWorldMaintenanceMgr) == 8 && alignof(hkpWorldMaintenanceMgr) == 4, "hkpWorldMaintenanceMgr");
    static_assert(sizeof(TailProbe<hkpWorldMaintenanceMgr, 1>) == 12, "hkpWorldMaintenanceMgr no tail pad");
    static_assert(offsetof(hkpUnaryAction, m_entity) == 0x18, "hkpUnaryAction::m_entity");
    static_assert(offsetof(hkpBinaryAction, m_entityA) == 0x18 && offsetof(hkpBinaryAction, m_entityB) == 0x1c, "hkpBinaryAction offsets");
    static_assert(offsetof(hkp3AxisSweep, m_nodes) == 0xa0 && offsetof(hkp3AxisSweep, m_axis0) == 0xac && offsetof(hkp3AxisSweep, m_axis1) == 0xb8 && offsetof(hkp3AxisSweep, m_axis2) == 0xc4 && offsetof(hkp3AxisSweep, m_numMarkers) == 0xd0 && offsetof(hkp3AxisSweep, m_markers) == 0xd8, "hkp3AxisSweep offsets");
    static_assert(offsetof(hkpEntity, m_limitContactImpulseUtilAndFlag) == 0x94 && offsetof(hkpEntity, m_constraintsMasterData) == 0xa8 && offsetof(hkpEntity, m_constraintsSlave) == 0xb0 && offsetof(hkpEntity, m_constraintRuntime) == 0xbc && offsetof(hkpEntity, m_motionStorage) == 0xe0 && offsetof(hkpEntity, m_contactListenersData) == 0x200 && offsetof(hkpEntity, m_actionsData) == 0x208 && offsetof(hkpEntity, m_localFrame) == 0x210 && offsetof(hkpEntity, m_extendedListeners) == 0x214, "hkpEntity offsets");
    static_assert(offsetof(hkpPhysicsContext, m_worlds) == 0x6c && offsetof(hkpPhysicsContext, m_worldData) == 0x78 && offsetof(hkpPhysicsContext, m_worldListeners) == 0x84, "hkpPhysicsContext offsets");
    static_assert(offsetof(hkpFirstPersonGun, m_name) == 0x0c && offsetof(hkpFirstPersonGun, m_listeners) == 0x14, "hkpFirstPersonGun offsets");
    static_assert(offsetof(hkpBallGun, m_addedBodies) == 0x50, "hkpBallGun::m_addedBodies");
    static_assert(offsetof(hkpGravityGun, m_grabbedBodies) == 0x20, "hkpGravityGun::m_grabbedBodies");
    static_assert(offsetof(hkpProjectileGun, m_projectiles) == 0x2c, "hkpProjectileGun::m_projectiles");
    static_assert(offsetof(hkpMouseSpringAction, m_listeners) == 0x54, "hkpMouseSpringAction::m_listeners");
    static_assert(offsetof(hkpVehicleInstance, m_components) == 0x1c && offsetof(hkpVehicleInstance, m_wheelsInfo) == 0x4c && offsetof(hkpVehicleInstance, m_deviceStatus) == 0x58 && offsetof(hkpVehicleInstance, m_isFixed) == 0x5c && offsetof(hkpVehicleInstance, m_wheelsSteeringAngle) == 0x80, "hkpVehicleInstance offsets");
}
} // namespace

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-12c: Havok Dynamics / Constraints / Vehicles / VDB) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2054CD0, _ZTV27hkpCharacterControllerCinfo, 8); // [ZTV_PRIMARY] 0x2054cd0
G4_BIND_VTABLE(off_209A108, _ZTV13hkp3AxisSweep, 8); // [ZTV_PRIMARY] 0x209a108
G4_BIND_VTABLE(off_209C868, _ZTV20hkpRagdollLimitsData, 8); // [ZTV_PRIMARY] 0x209c868
G4_BIND_VTABLE(off_209D4A8, _ZTV18hkpHingeLimitsData, 8); // [ZTV_PRIMARY] 0x209d4a8
G4_BIND_VTABLE(off_209DDA0, _ZTVN16hkpBreakableBody10ControllerE, 8); // [ZTV_PRIMARY] 0x209dda0
G4_BIND_VTABLE(off_209EA08, _ZTV16hkpMaxSizeMotion, 8); // [ZTV_PRIMARY] 0x209ea08
G4_BIND_VTABLE(off_209EB80, _ZTVN25hkpBreakableMultiMaterial14InverseMappingE, 8); // [ZTV_PRIMARY] 0x209eb80
G4_BIND_VTABLE(off_209EEE8, _ZTV16hkpThinBoxMotion, 8); // [ZTV_PRIMARY] 0x209eee8
G4_BIND_VTABLE(off_209EF88, _ZTV9hkpEntity, 8); // [ZTV_PRIMARY] 0x209ef88
G4_BIND_VTABLE(off_209F140, _ZTV8hkpWorld, 8); // [ZTV_PRIMARY] 0x209f140
G4_BIND_VTABLE(off_209F1C8, _ZTV29hkpDefaultWorldMaintenanceMgr, 8); // [ZTV_PRIMARY] 0x209f1c8
G4_BIND_VTABLE(off_209F208, _ZTV26hkpSimpleBreakableMaterial, 8); // [ZTV_PRIMARY] 0x209f208
G4_BIND_VTABLE(off_209F268, _ZTV9hkpMotion, 8); // [ZTV_PRIMARY] 0x209f268
G4_BIND_VTABLE(off_209F308, _ZTV23hkpContinuousSimulation, 8); // [ZTV_PRIMARY] 0x209f308
G4_BIND_VTABLE(off_209F388, _ZTV14hkpUnaryAction, 8); // [ZTV_PRIMARY] 0x209f388
G4_BIND_VTABLE(off_209F728, _ZTV18hkpCharacterMotion, 8); // [ZTV_PRIMARY] 0x209f728
G4_BIND_VTABLE(off_209FB28, _ZTV12hkpRigidBody, 8); // [ZTV_PRIMARY] 0x209fb28
G4_BIND_VTABLE(off_209FB68, _ZTV23hkpKeyframedRigidMotion, 8); // [ZTV_PRIMARY] 0x209fb68
G4_BIND_VTABLE(off_209FEA8, _ZTV18hkpConstraintOwner, 8); // [ZTV_PRIMARY] 0x209fea8
G4_BIND_VTABLE(off_209FF68, _ZTV32hkpConstraintChainInstanceAction, 8); // [ZTV_PRIMARY] 0x209ff68
G4_BIND_VTABLE(off_20A0108, _ZTV24hkpEndOfStepCallbackUtil, 8); // [ZTV_PRIMARY] 0x20a0108
G4_BIND_VTABLE(off_20A0128, _ZTV24hkpEndOfStepCallbackUtil, 40); // [ZTV_MI_1] 0x20a0128
G4_BIND_VTABLE(off_20A0168, _ZTV12hkpBoxMotion, 8); // [ZTV_PRIMARY] 0x20a0168
G4_BIND_VTABLE(off_20A0208, _ZTV13hkpSimulation, 8); // [ZTV_PRIMARY] 0x20a0208
G4_BIND_VTABLE(off_20A02C8, _ZTV29hkpDefaultWorldMemoryWatchDog, 8); // [ZTV_PRIMARY] 0x20a02c8
G4_BIND_VTABLE(off_20A0408, _ZTV15hkpSphereMotion, 8); // [ZTV_PRIMARY] 0x20a0408
G4_BIND_VTABLE(off_20A06A8, _ZTV19hkpFixedRigidMotion, 8); // [ZTV_PRIMARY] 0x20a06a8
G4_BIND_VTABLE(off_20A0AA8, _ZTV19hkpSimulationIsland, 8); // [ZTV_PRIMARY] 0x20a0aa8
G4_BIND_VTABLE(off_20A0FE8, _ZTV24hkpDefaultToiResourceMgr, 8); // [ZTV_PRIMARY] 0x20a0fe8
G4_BIND_VTABLE(off_20A1788, _ZTV16hkpTriggerVolume, 8); // [ZTV_PRIMARY] 0x20a1788
G4_BIND_VTABLE(off_20A17CC, _ZTV16hkpTriggerVolume, 76); // [ZTV_MI_1] 0x20a17cc
G4_BIND_VTABLE(off_20A17F4, _ZTV16hkpTriggerVolume, 116); // [ZTV_MI_2] 0x20a17f4
G4_BIND_VTABLE(off_20A180C, _ZTV16hkpTriggerVolume, 140); // [ZTV_MI_3] 0x20a180c
G4_BIND_VTABLE(off_20A1908, _ZTV14hkpMotorAction, 8); // [ZTV_PRIMARY] 0x20a1908
G4_BIND_VTABLE(off_20A1948, _ZTV20hkpMouseSpringAction, 8); // [ZTV_PRIMARY] 0x20a1948
G4_BIND_VTABLE(off_20A1AC8, _ZTV15hkpSpringAction, 8); // [ZTV_PRIMARY] 0x20a1ac8
G4_BIND_VTABLE(off_20A1B08, _ZTV23hkpAngularDashpotAction, 8); // [ZTV_PRIMARY] 0x20a1b08
G4_BIND_VTABLE(off_20A1C10, _ZTV17hkpActionListener, 8); // [ZTV_PRIMARY] 0x20a1c10
G4_BIND_VTABLE(off_20A1C48, _ZTV17hkpPhysicsContext, 8); // [ZTV_PRIMARY] 0x20a1c48
G4_BIND_VTABLE(off_20A1C90, _ZTV17hkpPhysicsContext, 80); // [ZTV_MI_1] 0x20a1c90
G4_BIND_VTABLE(off_20A1CA8, _ZTV17hkpPhysicsContext, 104); // [ZTV_MI_2] 0x20a1ca8
G4_BIND_VTABLE(off_20A1CC0, _ZTV17hkpPhysicsContext, 128); // [ZTV_MI_3] 0x20a1cc0
G4_BIND_VTABLE(off_20A1CE4, _ZTV17hkpPhysicsContext, 164); // [ZTV_MI_4] 0x20a1ce4
G4_BIND_VTABLE(off_20A1D04, _ZTV17hkpPhysicsContext, 196); // [ZTV_MI_5] 0x20a1d04
G4_BIND_VTABLE(off_20A1D2C, _ZTV17hkpPhysicsContext, 236); // [ZTV_MI_6] 0x20a1d2c
G4_BIND_VTABLE(off_20A1E28, _ZTV29hkpCharacterRigidBodyListener, 8); // [ZTV_PRIMARY] 0x20a1e28
G4_BIND_VTABLE(off_20A21E8, _ZTVN16hkpHavokSnapshot15ConvertListenerE, 8); // [ZTV_PRIMARY] 0x20a21e8
G4_BIND_VTABLE(off_20A2248, _ZTV21hkpCharacterRigidBody, 8); // [ZTV_PRIMARY] 0x20a2248
G4_BIND_VTABLE(off_20A227C, _ZTV21hkpCharacterRigidBody, 60); // [ZTV_MI_1] 0x20a227c
G4_BIND_VTABLE(off_20A22A0, _ZTV21hkpCharacterRigidBody, 96); // [ZTV_MI_2] 0x20a22a0
G4_BIND_VTABLE(off_20A2B50, _ZTV22hkpCharacterProxyCinfo, 8); // [ZTV_PRIMARY] 0x20a2b50
G4_BIND_VTABLE(off_20A3228, _ZTV10hkpBallGun, 8); // [ZTV_PRIMARY] 0x20a3228
G4_BIND_VTABLE(off_20A35C8, _ZTV17hkpFirstPersonGun, 8); // [ZTV_PRIMARY] 0x20a35c8
G4_BIND_VTABLE(off_20A3608, _ZTV16hkpDashpotAction, 8); // [ZTV_PRIMARY] 0x20a3608
G4_BIND_VTABLE(off_20A38E8, _ZTV13hkpGravityGun, 8); // [ZTV_PRIMARY] 0x20a38e8
G4_BIND_VTABLE(off_20A3928, _ZTV14hkpPhysicsData, 8); // [ZTV_PRIMARY] 0x20a3928
G4_BIND_VTABLE(off_20A3A30, _ZTV30hkpPhysicsContextWorldListener, 8); // [ZTV_PRIMARY] 0x20a3a30
G4_BIND_VTABLE(off_20A3B08, _ZTV17hkpReorientAction, 8); // [ZTV_PRIMARY] 0x20a3b08
G4_BIND_VTABLE(off_20A3C68, _ZTV17hkpMountedBallGun, 8); // [ZTV_PRIMARY] 0x20a3c68
G4_BIND_VTABLE(off_20A41A8, _ZTV16hkpGunProjectile, 8); // [ZTV_PRIMARY] 0x20a41a8
G4_BIND_VTABLE(off_20A41D4, _ZTV16hkpGunProjectile, 52); // [ZTV_MI_1] 0x20a41d4
G4_BIND_VTABLE(off_20A4208, _ZTV16hkpProjectileGun, 8); // [ZTV_PRIMARY] 0x20a4208
G4_BIND_VTABLE(off_20A4408, _ZTV22hkpConvexRadiusBuilder, 8); // [ZTV_PRIMARY] 0x20a4408
G4_BIND_VTABLE(off_20A44E8, _ZTV18hkpVehicleInstance, 8); // [ZTV_PRIMARY] 0x20a44e8
G4_BIND_VTABLE(off_20A4E48, _ZTV24hkpRejectChassisListener, 8); // [ZTV_PRIMARY] 0x20a4e48
G4_BIND_VTABLE(off_20A4E6C, _ZTV24hkpRejectChassisListener, 44); // [ZTV_MI_1] 0x20a4e6c
G4_BIND_VTABLE(off_20A53C0, _ZTV17hkpTyremarksWheel, 8); // [ZTV_PRIMARY] 0x20a53c0
G4_BIND_VTABLE(off_20A53E8, _ZTV16hkpTyremarksInfo, 8); // [ZTV_PRIMARY] 0x20a53e8
G4_BIND_VTABLE(off_20A55E8, _ZTV30hkpMultithreadedVehicleManager, 8); // [ZTV_PRIMARY] 0x20a55e8
G4_BIND_VTABLE(off_20B2188, _ZTV15hkpBinaryAction, 8); // [ZTV_PRIMARY] 0x20b2188
// Bound 70 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
