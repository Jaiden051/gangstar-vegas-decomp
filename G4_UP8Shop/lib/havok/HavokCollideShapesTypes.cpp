#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
int32_t g4_rec_1690bc0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1690bc0");
int32_t g4_rec_1690c30(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1690c30");
int32_t g4_rec_1690cc0(uint32_t, uint32_t) __asm__("g4r_1690cc0");
void g4_rec_1690e00(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1690e00");
void g4_rec_1691410(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1691410");
int32_t g4_rec_1692f70(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1692f70");
int32_t g4_rec_1693c90(uint32_t, uint32_t) __asm__("g4r_1693c90");
int32_t g4_rec_1693d30(uint32_t, uint32_t) __asm__("g4r_1693d30");
int32_t g4_rec_1694390(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1694390");
int32_t g4_rec_16945c0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16945c0");
int32_t g4_rec_1694da0(uint32_t, uint32_t, uint32_t) __asm__("g4r_1694da0");
void g4_rec_1695bb0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1695bb0");
int32_t g4_rec_1697060(uint32_t) __asm__("g4r_1697060");
void g4_rec_1697100(uint32_t) __asm__("g4r_1697100");
void g4_rec_1697550(uint32_t) __asm__("g4r_1697550");
int32_t g4_rec_16977a0(uint32_t, uint32_t) __asm__("g4r_16977a0");
int32_t g4_rec_1697820(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1697820");
int32_t g4_rec_1697890(uint32_t, uint32_t) __asm__("g4r_1697890");
int32_t g4_rec_1697950(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1697950");
int32_t g4_rec_1697bb0(uint32_t, uint32_t, uint32_t) __asm__("g4r_1697bb0");
void g4_rec_1697ff0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1697ff0");
double g4_rec_16990e0(uint32_t, uint32_t) __asm__("g4r_16990e0");
void g4_rec_1699340(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1699340");
int32_t g4_rec_169fbc0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_169fbc0");
int32_t g4_rec_169fd10(uint32_t, uint32_t) __asm__("g4r_169fd10");
double g4_rec_169fdc0(uint32_t, uint32_t) __asm__("g4r_169fdc0");
void g4_rec_169ff50(uint32_t) __asm__("g4r_169ff50");
int32_t g4_rec_16a0180(void) __asm__("g4r_16a0180");
int32_t g4_rec_16a3a40(uint32_t, uint32_t) __asm__("g4r_16a3a40");
int32_t g4_rec_16a3af0(uint32_t, uint32_t) __asm__("g4r_16a3af0");
void g4_rec_16a3b70(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16a3b70");
int32_t g4_rec_16a3ed0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16a3ed0");
int32_t g4_rec_16a4080(uint32_t) __asm__("g4r_16a4080");
void g4_rec_16a40f0(uint32_t) __asm__("g4r_16a40f0");
int32_t g4_rec_16a4610(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16a4610");
void g4_rec_16b9440(uint32_t) __asm__("g4r_16b9440");
void g4_rec_16b9650(uint32_t) __asm__("g4r_16b9650");
int32_t g4_rec_16b9af0(uint32_t, uint32_t) __asm__("g4r_16b9af0");
int32_t g4_rec_16ba4f0(uint32_t, uint32_t) __asm__("g4r_16ba4f0");
int32_t g4_rec_16c2210(uint32_t, uint32_t) __asm__("g4r_16c2210");
void g4_rec_16c25d0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16c25d0");
int32_t g4_rec_16c27d0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16c27d0");
int32_t g4_rec_16c2ad0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16c2ad0");
int32_t g4_rec_16c57d0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16c57d0");
int32_t g4_rec_16c58c0(uint32_t, uint32_t) __asm__("g4r_16c58c0");
int32_t g4_rec_16c5970(uint32_t, uint32_t) __asm__("g4r_16c5970");
int32_t g4_rec_16c5ab0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16c5ab0");
void g4_rec_16c5d60(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16c5d60");
int32_t g4_rec_16c6240(uint32_t, uint32_t, uint32_t) __asm__("g4r_16c6240");
void g4_rec_16c63b0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16c63b0");
int32_t g4_rec_16c6b30(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16c6b30");
int32_t g4_rec_16c7760(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16c7760");
double g4_rec_16c7890(uint32_t, uint32_t) __asm__("g4r_16c7890");
int32_t g4_rec_16c7900(uint32_t, uint32_t, uint32_t) __asm__("g4r_16c7900");
int32_t g4_rec_16c7970(uint32_t, uint32_t, uint32_t) __asm__("g4r_16c7970");
int32_t g4_rec_16c79d0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16c79d0");
int32_t g4_rec_16c7a50(uint32_t, uint32_t) __asm__("g4r_16c7a50");
int32_t g4_rec_16c7ab0(uint32_t, uint32_t) __asm__("g4r_16c7ab0");
int32_t g4_rec_16c7b10(uint32_t, uint32_t) __asm__("g4r_16c7b10");
int32_t g4_rec_16c7e30(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16c7e30");
void g4_rec_16c8020(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16c8020");
int32_t g4_rec_16c93d0(uint32_t, uint32_t, uint32_t) __asm__("g4r_16c93d0");
int32_t g4_rec_16c94d0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16c94d0");
int32_t g4_rec_16c9590(uint32_t) __asm__("g4r_16c9590");
int32_t g4_rec_16c95e0(uint32_t, uint32_t) __asm__("g4r_16c95e0");
int32_t g4_rec_16c9700(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16c9700");
int32_t g4_rec_16c9ae0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16c9ae0");
void g4_rec_16c9be0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16c9be0");
void g4_rec_16c9d80(uint32_t) __asm__("g4r_16c9d80");
int32_t g4_rec_16d2470(uint32_t, uint32_t) __asm__("g4r_16d2470");
int32_t g4_rec_16d24a0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d24a0");
int32_t g4_rec_16d26c0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d26c0");
int32_t g4_rec_16d2770(uint32_t, uint32_t) __asm__("g4r_16d2770");
int32_t g4_rec_16d2a50(uint32_t, uint32_t, uint32_t) __asm__("g4r_16d2a50");
void g4_rec_16d2d40(uint32_t) __asm__("g4r_16d2d40");
void g4_rec_16d3cc0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d3cc0");
int32_t g4_rec_16d5a00(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d5a00");
int32_t g4_rec_16d5a40(uint32_t, uint32_t) __asm__("g4r_16d5a40");
int32_t g4_rec_16d5a90(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d5a90");
int32_t g4_rec_16d5af0(uint32_t, uint32_t, uint32_t) __asm__("g4r_16d5af0");
int32_t g4_rec_16d5bd0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d5bd0");
int32_t g4_rec_16d5d40(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d5d40");
void g4_rec_16d5e50(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d5e50");
void g4_rec_16d5f90(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d5f90");
int32_t g4_rec_16d65c0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d65c0");
void g4_rec_16d6990(uint32_t) __asm__("g4r_16d6990");
int32_t g4_rec_16d7a00(uint32_t, uint32_t, uint32_t) __asm__("g4r_16d7a00");
int32_t g4_rec_16d7a70(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d7a70");
int32_t g4_rec_16d7cc0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d7cc0");
int32_t g4_rec_16d80d0(uint32_t, uint32_t, uint32_t) __asm__("g4r_16d80d0");
void g4_rec_16d84a0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d84a0");
int32_t g4_rec_16d8c30(uint32_t, uint32_t) __asm__("g4r_16d8c30");
int32_t g4_rec_16d8e80(uint32_t, uint32_t) __asm__("g4r_16d8e80");
int32_t g4_rec_16d90d0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16d90d0");
int32_t g4_rec_16d92a0(uint32_t, uint32_t) __asm__("g4r_16d92a0");
int32_t g4_rec_16da380(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16da380");
int32_t g4_rec_16da500(uint32_t, uint32_t, uint32_t) __asm__("g4r_16da500");
int32_t g4_rec_16da690(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16da690");
int32_t g4_rec_16da730(uint32_t, uint32_t) __asm__("g4r_16da730");
void g4_rec_16dafa0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16dafa0");
double g4_rec_16de6d0(uint32_t, uint32_t) __asm__("g4r_16de6d0");
int32_t g4_rec_16de7d0(uint32_t, uint32_t, uint32_t) __asm__("g4r_16de7d0");
int32_t g4_rec_16de840(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16de840");
void g4_rec_16de8a0(uint32_t) __asm__("g4r_16de8a0");
void g4_rec_16dea00(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16dea00");
int32_t g4_rec_16decf0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16decf0");
int32_t g4_rec_16e4b90(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16e4b90");
int32_t g4_rec_16e4db0(uint32_t, uint32_t) __asm__("g4r_16e4db0");
int32_t g4_rec_16e4e70(uint32_t) __asm__("g4r_16e4e70");
int32_t g4_rec_16e4ec0(uint32_t) __asm__("g4r_16e4ec0");
int32_t g4_rec_16e4f80(uint32_t, uint32_t) __asm__("g4r_16e4f80");
int32_t g4_rec_16e5120(uint32_t, uint32_t, uint32_t) __asm__("g4r_16e5120");
int32_t g4_rec_16e52c0(uint32_t, uint32_t) __asm__("g4r_16e52c0");
int32_t g4_rec_16e5470(uint32_t, uint32_t, uint32_t) __asm__("g4r_16e5470");
int32_t g4_rec_16e61f0(uint32_t, uint32_t) __asm__("g4r_16e61f0");
void g4_rec_16e7d60(uint32_t) __asm__("g4r_16e7d60");
void g4_rec_16e7e30(uint32_t) __asm__("g4r_16e7e30");
int32_t g4_rec_16e80f0(uint32_t, uint32_t) __asm__("g4r_16e80f0");
int32_t g4_rec_16e8500(uint32_t, uint32_t) __asm__("g4r_16e8500");
void g4_rec_16ec6f0(uint32_t) __asm__("g4r_16ec6f0");
int32_t g4_rec_16eee30(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16eee30");
double g4_rec_16ef0b0(uint32_t, uint32_t, uint32_t) __asm__("g4r_16ef0b0");
int32_t g4_rec_16ef1e0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16ef1e0");
void g4_rec_16ef3e0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16ef3e0");
int32_t g4_rec_16f47a0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16f47a0");
int32_t g4_rec_16f47f0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16f47f0");
void g4_rec_16f48a0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16f48a0");
void g4_rec_16f4960(uint32_t) __asm__("g4r_16f4960");
int32_t g4_rec_16ffa50(uint32_t, uint32_t, uint32_t) __asm__("g4r_16ffa50");
int32_t g4_rec_16ffab0(uint32_t, uint32_t) __asm__("g4r_16ffab0");
int32_t g4_rec_16ffbb0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_16ffbb0");
void g4_rec_16ffe50(uint32_t) __asm__("g4r_16ffe50");
int32_t g4_rec_1700bf0(uint32_t, uint32_t) __asm__("g4r_1700bf0");
int32_t g4_rec_1701080(uint32_t, uint32_t, uint32_t) __asm__("g4r_1701080");
int32_t g4_rec_1702ae0(uint32_t, uint32_t) __asm__("g4r_1702ae0");
int32_t g4_rec_172d020(uint32_t, uint32_t) __asm__("g4r_172d020");
void g4_rec_172d060(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_172d060");
int32_t g4_rec_172d0e0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_172d0e0");
int32_t g4_rec_172d1d0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_172d1d0");
int32_t g4_rec_172d600(uint32_t) __asm__("g4r_172d600");
void g4_rec_1753120(uint32_t) __asm__("g4r_1753120");
int32_t g4_rec_1775420(uint32_t, uint32_t, uint32_t) __asm__("g4r_1775420");
int32_t g4_rec_1775470(uint32_t, uint32_t, uint32_t) __asm__("g4r_1775470");
int32_t g4_rec_1775500(uint32_t, uint32_t) __asm__("g4r_1775500");
int32_t g4_rec_1775550(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1775550");
int32_t g4_rec_17755d0(uint32_t, uint32_t) __asm__("g4r_17755d0");
int32_t g4_rec_17756f0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_17756f0");
int32_t g4_rec_1775b60(uint32_t) __asm__("g4r_1775b60");
int32_t g4_rec_17841d0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_17841d0");
int32_t g4_rec_1784280(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1784280");
int32_t g4_rec_17846c0(uint32_t) __asm__("g4r_17846c0");
void g4_rec_1795890(uint32_t) __asm__("g4r_1795890");
void g4_rec_1795bd0(uint32_t) __asm__("g4r_1795bd0");
int32_t g4_rec_17b7fd0(uint32_t, uint32_t) __asm__("g4r_17b7fd0");
int32_t g4_rec_17b8510(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_17b8510");
int32_t g4_rec_17b8590(uint32_t) __asm__("g4r_17b8590");
int32_t g4_rec_17b8750(uint32_t, uint32_t) __asm__("g4r_17b8750");
int32_t g4_rec_17b8fe0(uint32_t, uint32_t) __asm__("g4r_17b8fe0");
int32_t g4_rec_17bc4d0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_17bc4d0");
int32_t g4_rec_17bd9f0(uint32_t, uint32_t, uint32_t) __asm__("g4r_17bd9f0");
int32_t g4_rec_17bea10(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_17bea10");
void g4_rec_17c2250(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_17c2250");
int32_t g4_rec_17c2b30(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_17c2b30");
int32_t g4_rec_17c31c0(uint32_t, uint32_t, uint32_t) __asm__("g4r_17c31c0");
void g4_rec_17c4a60(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_17c4a60");
void g4_rec_17e2ff0(uint32_t) __asm__("g4r_17e2ff0");
int32_t g4_rec_180cf60(uint32_t) __asm__("g4r_180cf60");
int32_t g4_rec_180cff0(uint32_t, uint32_t) __asm__("g4r_180cff0");
int32_t g4_rec_180d0e0(uint32_t, uint32_t) __asm__("g4r_180d0e0");
int32_t g4_rec_180d1a0(uint32_t) __asm__("g4r_180d1a0");
double g4_rec_180d2f0(uint32_t, uint32_t) __asm__("g4r_180d2f0");
void g4_rec_180d3f0(uint32_t) __asm__("g4r_180d3f0");
int32_t g4_rec_180d640(uint32_t, uint32_t) __asm__("g4r_180d640");
int32_t g4_rec_180d720(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_180d720");
int32_t g4_rec_180f930(uint32_t, uint32_t, uint32_t) __asm__("g4r_180f930");
int32_t g4_rec_1810aa0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1810aa0");
int32_t g4_rec_1812740(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1812740");
void g4_rec_1814270(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1814270");
int32_t g4_rec_1814e50(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1814e50");
int32_t g4_rec_1816910(uint32_t, uint32_t, uint32_t) __asm__("g4r_1816910");
int32_t g4_rec_1818b40(uint32_t, uint32_t, uint32_t) __asm__("g4r_1818b40");
int32_t g4_rec_1818bd0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1818bd0");
int32_t g4_rec_1818c60(uint32_t, uint32_t, uint32_t) __asm__("g4r_1818c60");
int32_t g4_rec_1818ca0(uint32_t, uint32_t, uint32_t) __asm__("g4r_1818ca0");
void g4_rec_1818d30(uint32_t) __asm__("g4r_1818d30");
void g4_rec_181b890(uint32_t) __asm__("g4r_181b890");
void g4_rec_184edf0(uint32_t) __asm__("g4r_184edf0");
void g4_rec_1854630(uint32_t) __asm__("g4r_1854630");
int32_t g4_rec_1ad4060(uint32_t, uint32_t, uint32_t) __asm__("g4r_1ad4060");
int32_t g4_rec_1ad40f0(uint32_t, uint32_t) __asm__("g4r_1ad40f0");
void g4_rec_1ad4150(uint32_t) __asm__("g4r_1ad4150");
int32_t g4_rec_1ad43b0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1ad43b0");
int32_t g4_rec_1ad44f0(uint32_t, uint32_t, uint32_t) __asm__("g4r_1ad44f0");
int32_t g4_rec_1ad4780(uint32_t, uint32_t) __asm__("g4r_1ad4780");
int32_t g4_rec_1ad48d0(uint32_t, uint32_t, uint32_t) __asm__("g4r_1ad48d0");
double g4_rec_1ae5ab0(uint32_t, uint32_t, uint32_t) __asm__("g4r_1ae5ab0");
void g4_rec_1ae5b20(uint32_t, uint32_t, uint32_t) __asm__("g4r_1ae5b20");
int32_t g4_rec_1ae67f0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1ae67f0");
int32_t g4_rec_1ae6b60(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1ae6b60");
void g4_rec_1ae6c40(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1ae6c40");
int32_t g4_rec_1ae6cd0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1ae6cd0");
int32_t g4_rec_1ae6d40(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1ae6d40");
void g4_rec_1ae6f10(uint32_t) __asm__("g4r_1ae6f10");
void g4_rec_1ae78b0(void) __asm__("g4r_1ae78b0");
double g4_rec_1ae7930(void) __asm__("g4r_1ae7930");
void g4_rec_1ae79b0(uint32_t) __asm__("g4r_1ae79b0");
int32_t g4_rec_1ae91b0(uint32_t, uint32_t) __asm__("g4r_1ae91b0");
void g4_rec_1ae99f0(uint32_t) __asm__("g4r_1ae99f0");
int32_t g4_rec_1aeb750(uint32_t, uint32_t, uint32_t) __asm__("g4r_1aeb750");
int32_t g4_rec_1aeb790(uint32_t, uint32_t, uint32_t) __asm__("g4r_1aeb790");
int32_t g4_rec_1aeb9c0(uint32_t, uint32_t) __asm__("g4r_1aeb9c0");
int32_t g4_rec_1aeba30(uint32_t, uint32_t) __asm__("g4r_1aeba30");
int32_t g4_rec_1aebbb0(uint32_t, uint32_t) __asm__("g4r_1aebbb0");
int32_t g4_rec_1aebcc0(uint32_t, uint32_t) __asm__("g4r_1aebcc0");
int32_t g4_rec_1aebdf0(uint32_t) __asm__("g4r_1aebdf0");
void g4_rec_1aebea0(uint32_t) __asm__("g4r_1aebea0");
int32_t g4_rec_1aec080(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1aec080");
int32_t g4_rec_1aec850(uint32_t, uint32_t) __asm__("g4r_1aec850");
int32_t g4_rec_1aec890(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1aec890");
int32_t g4_rec_1aecb60(uint32_t, uint32_t, uint32_t) __asm__("g4r_1aecb60");
void g4_rec_1aecc60(uint32_t) __asm__("g4r_1aecc60");
int32_t g4_rec_1aecd60(uint32_t) __asm__("g4r_1aecd60");
int32_t g4_rec_1aece20(uint32_t, uint32_t) __asm__("g4r_1aece20");
int32_t g4_rec_1b05c90(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1b05c90");
int32_t g4_rec_1b05d10(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("g4r_1b05d10");
int32_t g4_rec_1b05d80(uint32_t, uint32_t) __asm__("g4r_1b05d80");
void g4_rec_1b05e20(uint32_t) __asm__("g4r_1b05e20");
int32_t g4_rec_1b06180(uint32_t, uint32_t, uint32_t) __asm__("g4r_1b06180");
int32_t g4_kfn_1690b80(void) __asm__("_ZN14hkpConvexShape8isConvexEv");
int32_t g4_kfn_1690b90(void) __asm__("_ZN14hkpSphereShape7getSizeEv");
int32_t g4_kfn_1690ba0(void) __asm__("_ZN14hkpSphereShape14calcSizeForSpuEv");
int32_t g4_kfn_1690bb0(uint32_t, uint32_t, uint32_t) __asm__("_ZN14hkpSphereShape19getSupportingVertexEiiP11g4_int128_t");
int32_t g4_kfn_1690c10(uint32_t, uint32_t) __asm__("_ZN14hkpSphereShape9getCentreEPNS_4SelfEPN10hkVector4f4SelfE");
int32_t g4_kfn_1690c20(void) __asm__("_ZN14hkpSphereShape22getNumCollisionSpheresEv");
int32_t g4_kfn_1690d10(uint32_t, uint32_t) __asm__("_ZN14hkpSphereShape14getFirstVertexEPNS_4SelfEPN10hkVector4f4SelfE");
int32_t g4_kfn_1693c60(void) __asm__("_ZN16hkpCylinderShape7getSizeEv");
int32_t g4_kfn_1693c70(void) __asm__("_ZN16hkpCylinderShape14calcSizeForSpuEv");
int32_t g4_kfn_1693c80(void) __asm__("_ZN16hkpCylinderShape22getNumCollisionSpheresEv");
int32_t g4_kfn_1693d10(uint32_t, uint32_t) __asm__("_ZN16hkpCylinderShape14getFirstVertexEPNS_4SelfEPN10hkVector4f4SelfE");
int32_t g4_kfn_1697010(void) __asm__("_ZN17hkpShapeContainer16isWeldingEnabledEv");
int32_t g4_kfn_1697020(void) __asm__("_ZN23hkpSingleShapeContainer17getNumChildShapesEv");
int32_t g4_kfn_1697030(void) __asm__("_ZN23hkpSingleShapeContainer11getFirstKeyEv");
int32_t g4_kfn_1697040(void) __asm__("_ZN23hkpSingleShapeContainer10getNextKeyEv");
int32_t g4_kfn_1697050(void) __asm__("_ZN17hkpShapeContainer22getCollisionFilterInfoEv");
int32_t g4_kfn_16970a0(uint32_t) __asm__("_ZN23hkpSingleShapeContainer13getChildShapeEi");
int32_t g4_kfn_1697770(void) __asm__("_ZN15hkpCapsuleShape7getSizeEv");
int32_t g4_kfn_1697780(void) __asm__("_ZN15hkpCapsuleShape14calcSizeForSpuEv");
int32_t g4_kfn_1697790(void) __asm__("_ZN15hkpCapsuleShape22getNumCollisionSpheresEv");
int32_t g4_kfn_1697870(uint32_t, uint32_t) __asm__("_ZN15hkpCapsuleShape14getFirstVertexEPNS_4SelfEPN10hkVector4f4SelfE");
int32_t g4_kfn_16992b0(void) __asm__("_ZN8hkpShape14calcSizeForSpuEv");
int32_t g4_kfn_169fd00(void) __asm__("_ZN14hkpConvexShape16weldContactPointEv");
int32_t g4_kfn_16a39a0(uint32_t) __asm__("_ZN18hkpShapeCollection16isWeldingEnabledEPNS_4SelfE");
int32_t g4_kfn_16a39c0(uint32_t) __asm__("_ZN12hkpListShape17getNumChildShapesEPNS_4SelfE");
int32_t g4_kfn_16a39e0(uint32_t, uint32_t) __asm__("_ZN12hkpListShape13getChildShapeEii");
int32_t g4_kfn_16a3a10(uint32_t, uint32_t) __asm__("_ZN12hkpListShape22getCollisionFilterInfoEPNS_4SelfEj");
int32_t g4_kfn_16bbd20(void) __asm__("_ZN12hkpShapeBase7getAabbEv");
void g4_kfn_16bbd30(uint32_t) __asm__("_ZN12hkpShapeBase7castRayEPh");
int32_t g4_kfn_16bbd40(void) __asm__("_ZN12hkpShapeBase20castRayWithCollectorEv");
void g4_kfn_16bbd50(uint32_t) __asm__("_ZN12hkpShapeBase13castRayBundleEPj");
int32_t g4_kfn_16bbd60(void) __asm__("_ZN12hkpShapeBase19getSupportingVertexEv");
int32_t g4_kfn_16bbd70(void) __asm__("_ZN12hkpShapeBase26convertVertexIdsToVerticesEv");
int32_t g4_kfn_16bbd80(void) __asm__("_ZN12hkpShapeBase9getCentreEv");
int32_t g4_kfn_16bbd90(void) __asm__("_ZN12hkpShapeBase22getNumCollisionSpheresEv");
int32_t g4_kfn_16bbda0(void) __asm__("_ZN12hkpShapeBase19getCollisionSpheresEv");
int32_t g4_kfn_16bbdb0(void) __asm__("_ZN12hkpShapeBase16weldContactPointEv");
int32_t g4_kfn_16c2200(uint32_t) __asm__("_ZN19hkpMultiSphereShape22getNumCollisionSpheresEPNS_4SelfE");
int32_t g4_kfn_16c5780(void) __asm__("_ZN16hkpTriangleShape7getSizeEv");
int32_t g4_kfn_16c5790(void) __asm__("_ZN16hkpTriangleShape14calcSizeForSpuEv");
int32_t g4_kfn_16c57a0(uint32_t) __asm__("_ZN16hkpTriangleShape22getNumCollisionSpheresEPNS_4SelfE");
int32_t g4_kfn_16c57b0(uint32_t, uint32_t) __asm__("_ZN16hkpTriangleShape14getFirstVertexEPNS_4SelfEPN10hkVector4f4SelfE");
int32_t g4_kfn_16c7740(uint32_t) __asm__("_ZN23hkpConvexTranslateShape22getNumCollisionSpheresEPNS_4SelfE");
int32_t g4_kfn_16c7e20(uint32_t) __asm__("_ZN23hkpConvexTranslateShape12getContainerEPNS_4SelfE");
int32_t g4_kfn_16c9560(uint32_t, uint32_t) __asm__("_ZN18hkpConvexListShape14getFirstVertexEPNS_4SelfEPN10hkVector4f4SelfE");
int32_t g4_kfn_16c9640(uint32_t) __asm__("_ZN18hkpConvexListShape17getNumChildShapesEPNS_4SelfE");
int32_t g4_kfn_16c9660(void) __asm__("_ZN18hkpConvexListShape11getFirstKeyEv");
int32_t g4_kfn_16c9680(uint32_t, uint32_t) __asm__("_ZN18hkpConvexListShape10getNextKeyEPNS_4SelfEj");
int32_t g4_kfn_16c96b0(uint32_t, uint32_t) __asm__("_ZN18hkpConvexListShape13getChildShapeEii");
int32_t g4_kfn_16c96d0(void) __asm__("_ZN18hkpConvexListShape22getCollisionFilterInfoEv");
int32_t g4_kfn_16c96f0(uint32_t) __asm__("_ZN18hkpConvexListShape12getContainerEPNS_4SelfE");
int32_t g4_kfn_16d2440(void) __asm__("_ZN22hkpConvexVerticesShape7getSizeEv");
int32_t g4_kfn_16d2450(void) __asm__("_ZN22hkpConvexVerticesShape14calcSizeForSpuEv");
int32_t g4_kfn_16d2460(uint32_t) __asm__("_ZN22hkpConvexVerticesShape22getNumCollisionSpheresEPNS_4SelfE");
int32_t g4_kfn_16d2750(uint32_t, uint32_t) __asm__("_ZN22hkpConvexVerticesShape9getCentreEPNS_4SelfEPN10hkVector4f4SelfE");
int32_t g4_kfn_16d59e0(uint32_t) __asm__("_ZN18hkpMoppBvTreeShape12getContainerEPNS_4SelfE");
int32_t g4_kfn_16d65a0(void) __asm__("_ZN16hkpMultiRayShape20castRayWithCollectorEv");
void g4_kfn_16d65b0(uint32_t) __asm__("_ZN16hkpMultiRayShape7castRayEPh");
int32_t g4_kfn_16d79d0(uint32_t) __asm__("_ZN23hkpConvexTransformShape22getNumCollisionSpheresEPNS_4SelfE");
int32_t g4_kfn_16d79f0(uint32_t) __asm__("_ZN23hkpConvexTransformShape12getContainerEPNS_4SelfE");
int32_t g4_kfn_16da310(void) __asm__("_ZN11hkpBoxShape7getSizeEv");
int32_t g4_kfn_16da320(void) __asm__("_ZN11hkpBoxShape14calcSizeForSpuEv");
int32_t g4_kfn_16da330(void) __asm__("_ZN11hkpBoxShape22getNumCollisionSpheresEv");
int32_t g4_kfn_16da360(uint32_t, uint32_t) __asm__("_ZN11hkpBoxShape14getFirstVertexEPNS_4SelfEPN10hkVector4f4SelfE");
int32_t g4_kfn_16da620(uint32_t, uint32_t) __asm__("_ZN11hkpBoxShape9getCentreEPNS_4SelfEPN10hkVector4f4SelfE");
int32_t g4_kfn_16de7c0(uint32_t) __asm__("_ZN17hkpTransformShape12getContainerEPNS_4SelfE");
int32_t g4_kfn_16ec6d0(uint32_t) __asm__("_ZN29hkpConvexVerticesConnectivity5clearEPNS_4SelfE");
int32_t g4_kfn_16eee00(uint32_t) __asm__("_ZN18hkpShapeCollection12getContainerEPNS_4SelfE");
int32_t g4_kfn_16eee10(void) __asm__("_ZN18hkpShapeCollection14setWeldingInfoEv");
int32_t g4_kfn_16eee20(void) __asm__("_ZN18hkpShapeCollection15initWeldingInfoEv");
int32_t g4_kfn_16f47e0(uint32_t) __asm__("_ZN10hkpBvShape12getContainerEPNS_4SelfE");
int32_t g4_kfn_16ffa10(uint32_t) __asm__("_ZN22hkpCompressedMeshShape11getFirstKeyEPNS_4SelfE");
int32_t g4_kfn_16ffa40(void) __asm__("_ZN22hkpCompressedMeshShape14calcSizeForSpuEv");
int32_t g4_kfn_172cfb0(void) __asm__("_ZN39hkpStaticCompoundShapeBreakableMaterial12getClassTypeEv");
int32_t g4_kfn_172cfd0(uint32_t) __asm__("_ZN39hkpStaticCompoundShapeBreakableMaterial17setDefaultMappingEPNS_4SelfE");
int32_t g4_kfn_172cfe0(uint32_t, uint32_t, uint32_t) __asm__("_ZN39hkpStaticCompoundShapeBreakableMaterial24getSubShapeMaterialIndexEPNS_4SelfEPKN9hkcdShape4SelfEj");
int32_t g4_kfn_172cff0(uint32_t, uint32_t, uint32_t) __asm__("_ZN39hkpStaticCompoundShapeBreakableMaterial19getShapeKeyMaterialEPNS_4SelfEPKN9hkcdShape4SelfEj");
int32_t g4_kfn_172d010(uint32_t, uint32_t) __asm__("_ZN39hkpStaticCompoundShapeBreakableMaterial27convertShapeKeyToSubShapeIdEPNS_4SelfEj");
int32_t g4_kfn_17753f0(void) __asm__("_ZN37hkpExtendedMeshShapeBreakableMaterial12getClassTypeEv");
int32_t g4_kfn_1775410(uint32_t) __asm__("_ZN37hkpExtendedMeshShapeBreakableMaterial17setDefaultMappingEPNS_4SelfE");
int32_t g4_kfn_17754e0(uint32_t, uint32_t) __asm__("_ZN37hkpExtendedMeshShapeBreakableMaterial27convertShapeKeyToSubShapeIdEPNS_4SelfEj");
int32_t g4_kfn_1784120(void) __asm__("_ZN29hkpListShapeBreakableMaterial12getClassTypeEv");
int32_t g4_kfn_1784140(uint32_t) __asm__("_ZN29hkpListShapeBreakableMaterial17setDefaultMappingEPNS_4SelfE");
int32_t g4_kfn_1784150(uint32_t, uint32_t, uint32_t) __asm__("_ZN29hkpListShapeBreakableMaterial24getSubShapeMaterialIndexEPNS_4SelfEPPKN9hkcdShape4SelfEj");
int32_t g4_kfn_1784170(uint32_t, uint32_t, uint32_t) __asm__("_ZN29hkpListShapeBreakableMaterial19getShapeKeyMaterialEPNS_4SelfEPPKN9hkcdShape4SelfEj");
int32_t g4_kfn_17841a0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("_ZN29hkpListShapeBreakableMaterial24getShapeKeysForSubShapesEPNS_4SelfEPKN9hkcdShape4SelfEPKjiPN20hkpBreakableMaterial17ShapeKeyCollector4SelfE");
int32_t g4_kfn_17b8560(void) __asm__("_ZN24hkpBvCompressedMeshShape14calcSizeForSpuEv");
int32_t g4_kfn_17b8570(uint32_t) __asm__("_ZN24hkpBvCompressedMeshShape17getNumChildShapesEPNS_4SelfE");
int32_t g4_kfn_17e1ec0(uint32_t) __asm__("_ZN24hkpBvCompressedMeshShape12getContainerEPNS_4SelfE");
int32_t g4_kfn_180cf50(uint32_t) __asm__("_ZN22hkpStaticCompoundShape12getContainerEPNS_4SelfE");
int32_t g4_kfn_1818ac0(void) __asm__("_ZN29hkpBvCompressedMeshShapeCinfo30getTriangleCollisionFilterInfoEv");
int32_t g4_kfn_1818ad0(void) __asm__("_ZN29hkpBvCompressedMeshShapeCinfo19getTriangleUserDataEv");
int32_t g4_kfn_1818ae0(void) __asm__("_ZN29hkpBvCompressedMeshShapeCinfo33getConvexShapeCollisionFilterInfoEv");
int32_t g4_kfn_1818af0(void) __asm__("_ZN29hkpBvCompressedMeshShapeCinfo22getConvexShapeUserDataEv");
int32_t g4_kfn_1818b00(uint32_t) __asm__("_ZN36hkpDefaultBvCompressedMeshShapeCinfo14getNumVerticesEPNS_4SelfE");
int32_t g4_kfn_1818b20(uint32_t) __asm__("_ZN36hkpDefaultBvCompressedMeshShapeCinfo15getNumTrianglesEPNS_4SelfE");
int32_t g4_kfn_1818b70(uint32_t, uint32_t, uint32_t) __asm__("_ZN36hkpDefaultBvCompressedMeshShapeCinfo10getIndicesEPNS_4SelfEiPi");
int32_t g4_kfn_1818ba0(uint32_t, uint32_t) __asm__("_ZN36hkpDefaultBvCompressedMeshShapeCinfo19getTriangleUserDataEPNS_4SelfEi");
int32_t g4_kfn_1818bc0(uint32_t) __asm__("_ZN36hkpDefaultBvCompressedMeshShapeCinfo18getNumConvexShapesEPNS_4SelfE");
int32_t g4_kfn_1818c40(uint32_t, uint32_t) __asm__("_ZN36hkpDefaultBvCompressedMeshShapeCinfo22getConvexShapeUserDataEPNS_4SelfEi");
int32_t g4_kfn_1ad4040(void) __asm__("_ZN34hkpTriSampledHeightFieldCollection11getFirstKeyEv");
int32_t g4_kfn_1ad40d0(void) __asm__("_ZN34hkpTriSampledHeightFieldCollection22getCollisionFilterInfoEv");
void g4_kfn_1ae5ae0(uint32_t, uint32_t) __asm__("_ZN33hkpStorageSampledHeightFieldShape19getTriangleFlipImplEPNS_4SelfEi");
int32_t g4_kfn_1ae5b00(uint32_t, uint32_t, uint32_t) __asm__("_ZN33hkpStorageSampledHeightFieldShape14calcSizeForSpuEiii");
int32_t g4_kfn_1aec830(uint32_t, uint32_t, uint32_t) __asm__("_ZN18hkpSimpleMeshShape14setWeldingInfoEPNS_4SelfEjs");
int32_t g4_kfn_1b05c70(uint32_t, uint32_t, uint32_t) __asm__("_ZN26hkpMoppCachedShapeMediator22getPrimitivePropertiesEiiPj");
int32_t g4_kfn_1b05de0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("_ZN26hkpMoppCachedShapeMediator14splitPrimitiveEiPjiiiS0_");
int32_t g4_kfn_1b05e10(uint32_t) __asm__("_ZN26hkpMoppCachedShapeMediator16getNumPrimitivesEPNS_4SelfE");
int32_t g4_kfn_6b0c60(void) __asm__("_Z10sub_6B0C60v");
int32_t g4_kfn_6b0c70(void) __asm__("_Z10sub_6B0C70v");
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

// --- hkpShapeBase (_ZTV12hkpShapeBase @ 0x209a5c0) ---
hkpShapeBase::~hkpShapeBase() = default;
int32_t hkpShapeBase::vslot_05_isConvex() const { return g4_kfn_6b0c60(); } // [5] 0x6b0c60
int32_t hkpShapeBase::vslot_06_getAabb(const void *, float, void *) const { return g4_kfn_16bbd20(); } // [6] 0x16bbd20
G4HkBoolSret hkpShapeBase::vslot_07_castRay(const void *, void *) const { G4HkBoolSret ret; g4_kfn_16bbd30(g4_u32(&ret)); return ret; } // [7] 0x16bbd30
int32_t hkpShapeBase::vslot_08_castRayWithCollector(const void *, const void *, void *) const { return g4_kfn_16bbd40(); } // [8] 0x16bbd40
G4HkResultSret hkpShapeBase::vslot_09_castRayBundle(const void *, void *, const void *) const { G4HkResultSret ret; g4_kfn_16bbd50(g4_u32(&ret)); return ret; } // [9] 0x16bbd50
int32_t hkpShapeBase::vslot_10_getSupportingVertex(const void *, void *) const { return g4_kfn_16bbd60(); } // [10] 0x16bbd60
int32_t hkpShapeBase::vslot_11_convertVertexIdsToVertices(const void *, int32_t, void *) const { return g4_kfn_16bbd70(); } // [11] 0x16bbd70
int32_t hkpShapeBase::vslot_12_getCentre(void *) const { return g4_kfn_16bbd80(); } // [12] 0x16bbd80
int32_t hkpShapeBase::vslot_13_getNumCollisionSpheres() const { return g4_kfn_16bbd90(); } // [13] 0x16bbd90
int32_t hkpShapeBase::vslot_14_getCollisionSpheres(void *) const { return g4_kfn_16bbda0(); } // [14] 0x16bbda0
int32_t hkpShapeBase::vslot_15_weldContactPoint(void *, void *, void *, const void *, const void *, const void *, void *) const { return g4_kfn_16bbdb0(); } // [15] 0x16bbdb0

// --- hkpShape (_ZTV8hkpShape @ 0x20996a0) ---
hkpShape::~hkpShape() = default;
G4HkResultSret hkpShape::vslot_09_castRayBundle(const void *a0, void *a1, const void *a2) const { G4HkResultSret ret; g4_rec_1699340(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); return ret; } // [9] 0x1699340
int32_t hkpShape::vslot_16_getContainer() const { return g4_kfn_6b0c70(); } // [16] 0x6b0c70
double hkpShape::vslot_17_getMaximumProjection(const void *a0) const { return g4_rec_16990e0(g4_u32(this), g4_u32(a0)); } // [17] 0x16990e0
int32_t hkpShape::vslot_18_calcSizeForSpu(const void *, int32_t) const { return g4_kfn_16992b0(); } // [18] 0x16992b0

// --- hkpBvTreeShape (_ZTV14hkpBvTreeShape @ 0x2099240) ---
hkpSphereRepShape::~hkpSphereRepShape() = default; // [0..1] 0x6b0e30 / 0x6b2770 (3A-12b Blocker #2)
hkpBvTreeShape::~hkpBvTreeShape() = default;
int32_t hkpBvTreeShape::vslot_20_castAabbImpl(const void *a0, const void *a1, void *a2) const { return g4_rec_1692f70(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [20] 0x1692f70

// --- hkMoppBvTreeShapeBase (_ZTV21hkMoppBvTreeShapeBase @ 0x209b0e0) ---
hkMoppBvTreeShapeBase::~hkMoppBvTreeShapeBase() { hkRefPtrRelease(const_cast<void **>(&m_code)); }
int32_t hkMoppBvTreeShapeBase::vslot_19_queryAabb(const void *a0, void *a1) const { return g4_rec_16d5af0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x16d5af0
int32_t hkMoppBvTreeShapeBase::vslot_21_queryAabbImpl(const void *a0, void *a1, int32_t a2) const { return g4_rec_16d5bd0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [21] 0x16d5bd0
int32_t hkMoppBvTreeShapeBase::vslot_22_queryObb(const void *a0, const void *a1, float a2, void *a3) const { return g4_rec_16d5a90(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_f2u(a2), g4_u32(a3)); } // [22] 0x16d5a90

// --- hkpConvexShape (_ZTV14hkpConvexShape @ 0x2099de0) ---
hkpConvexShape::~hkpConvexShape() = default;
int32_t hkpConvexShape::vslot_05_isConvex() const { return g4_kfn_1690b80(); } // [5] 0x1690b80
int32_t hkpConvexShape::vslot_08_castRayWithCollector(const void *a0, const void *a1, void *a2) const { return g4_rec_169fbc0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [8] 0x169fbc0
int32_t hkpConvexShape::vslot_12_getCentre(void *a0) const { return g4_rec_169fd10(g4_u32(this), g4_u32(a0)); } // [12] 0x169fd10
int32_t hkpConvexShape::vslot_15_weldContactPoint(void *, void *, void *, const void *, const void *, const void *, void *) const { return g4_kfn_169fd00(); } // [15] 0x169fd00
double hkpConvexShape::vslot_17_getMaximumProjection(const void *a0) const { return g4_rec_169fdc0(g4_u32(this), g4_u32(a0)); } // [17] 0x169fdc0
int32_t hkpConvexShape::vslot_20_getSize() const { return g4_rec_16a0180(); } // [20] 0x16a0180

// --- hkpBoxShape (_ZTV11hkpBoxShape @ 0x209b320) ---
hkpBoxShape::~hkpBoxShape() = default;
int32_t hkpBoxShape::vslot_06_getAabb(const void *a0, float a1, void *a2) const { return g4_rec_16da380(g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_u32(a2)); } // [6] 0x16da380
G4HkBoolSret hkpBoxShape::vslot_07_castRay(const void *a0, void *a1) const { G4HkBoolSret ret; g4_rec_16dafa0(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1)); return ret; } // [7] 0x16dafa0
int32_t hkpBoxShape::vslot_10_getSupportingVertex(const void *a0, void *a1) const { return g4_rec_16da500(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [10] 0x16da500
int32_t hkpBoxShape::vslot_11_convertVertexIdsToVertices(const void *a0, int32_t a1, void *a2) const { return g4_rec_16da690(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [11] 0x16da690
int32_t hkpBoxShape::vslot_12_getCentre(void *a0) const { return g4_kfn_16da620(g4_u32(this), g4_u32(a0)); } // [12] 0x16da620
int32_t hkpBoxShape::vslot_13_getNumCollisionSpheres() const { return g4_kfn_16da330(); } // [13] 0x16da330
int32_t hkpBoxShape::vslot_14_getCollisionSpheres(void *a0) const { return g4_rec_16da730(g4_u32(this), g4_u32(a0)); } // [14] 0x16da730
int32_t hkpBoxShape::vslot_18_calcSizeForSpu(const void *, int32_t) const { return g4_kfn_16da320(); } // [18] 0x16da320
int32_t hkpBoxShape::vslot_19_getFirstVertex(void *a0) const { return g4_kfn_16da360(g4_u32(this), g4_u32(a0)); } // [19] 0x16da360
int32_t hkpBoxShape::vslot_20_getSize() const { return g4_kfn_16da310(); } // [20] 0x16da310

// --- hkpBreakableShape (_ZTV17hkpBreakableShape @ 0x209fa58) ---
hkpBreakableShape::~hkpBreakableShape() { g4_rec_1753120(g4_u32(this)); }

// --- hkpShapeContainer (_ZTV17hkpShapeContainer @ 0x20994a0) ---
void hkpShapeContainer::operator delete(void *p, size_t nbytes) { hkRouterFree(p, static_cast<int32_t>(nbytes)); }
hkpShapeContainer::~hkpShapeContainer() = default;
int32_t hkpShapeContainer::vslot_sc_getNumChildShapes() const { return g4_rec_1697060(g4_u32(this)); } // [2] 0x1697060
int32_t hkpShapeContainer::vslot_sc_getCollisionFilterInfo(uint32_t) const { return g4_kfn_1697050(); } // [5] 0x1697050
int32_t hkpShapeContainer::vslot_sc_isWeldingEnabled() const { return g4_kfn_1697010(); } // [7] 0x1697010

// --- hkpConvexVerticesConnectivity (_ZTV29hkpConvexVerticesConnectivity @ 0x209b880) ---
hkpConvexVerticesConnectivity::~hkpConvexVerticesConnectivity() { g4_rec_16ec6f0(g4_u32(this)); }
int32_t hkpConvexVerticesConnectivity::vslot_05_clear() { return g4_kfn_16ec6d0(g4_u32(this)); } // [5] 0x16ec6d0

// --- hkpConvexVerticesShape (_ZTV22hkpConvexVerticesShape @ 0x209b060) ---
hkpConvexVerticesShape::~hkpConvexVerticesShape() { g4_rec_16d2d40(g4_u32(this)); }
int32_t hkpConvexVerticesShape::vslot_06_getAabb(const void *a0, float a1, void *a2) const { return g4_rec_16d24a0(g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_u32(a2)); } // [6] 0x16d24a0
G4HkBoolSret hkpConvexVerticesShape::vslot_07_castRay(const void *a0, void *a1) const { G4HkBoolSret ret; g4_rec_16d3cc0(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1)); return ret; } // [7] 0x16d3cc0
int32_t hkpConvexVerticesShape::vslot_10_getSupportingVertex(const void *a0, void *a1) const { return g4_rec_16d2a50(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [10] 0x16d2a50
int32_t hkpConvexVerticesShape::vslot_11_convertVertexIdsToVertices(const void *a0, int32_t a1, void *a2) const { return g4_rec_16d26c0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [11] 0x16d26c0
int32_t hkpConvexVerticesShape::vslot_12_getCentre(void *a0) const { return g4_kfn_16d2750(g4_u32(this), g4_u32(a0)); } // [12] 0x16d2750
int32_t hkpConvexVerticesShape::vslot_13_getNumCollisionSpheres() const { return g4_kfn_16d2460(g4_u32(this)); } // [13] 0x16d2460
int32_t hkpConvexVerticesShape::vslot_14_getCollisionSpheres(void *a0) const { return g4_rec_16d2770(g4_u32(this), g4_u32(a0)); } // [14] 0x16d2770
int32_t hkpConvexVerticesShape::vslot_18_calcSizeForSpu(const void *, int32_t) const { return g4_kfn_16d2450(); } // [18] 0x16d2450
int32_t hkpConvexVerticesShape::vslot_19_getFirstVertex(void *a0) const { return g4_rec_16d2470(g4_u32(this), g4_u32(a0)); } // [19] 0x16d2470
int32_t hkpConvexVerticesShape::vslot_20_getSize() const { return g4_kfn_16d2440(); } // [20] 0x16d2440

// --- hkpBvCompressedMeshShape (_ZTV24hkpBvCompressedMeshShape @ 0x20a0ec0) ---
hkpBvCompressedMeshShape::~hkpBvCompressedMeshShape() { g4_rec_17e2ff0(g4_u32(this)); }
int32_t hkpBvCompressedMeshShape::vslot_06_getAabb(const void *a0, float a1, void *a2) const { return g4_rec_17b8510(g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_u32(a2)); } // [6] 0x17b8510
G4HkBoolSret hkpBvCompressedMeshShape::vslot_07_castRay(const void *a0, void *a1) const { G4HkBoolSret ret; g4_rec_17c2250(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1)); return ret; } // [7] 0x17c2250
int32_t hkpBvCompressedMeshShape::vslot_08_castRayWithCollector(const void *a0, const void *a1, void *a2) const { return g4_rec_17c2b30(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [8] 0x17c2b30
int32_t hkpBvCompressedMeshShape::vslot_16_getContainer() const { return g4_kfn_17e1ec0(g4_u32(this)); } // [16] 0x17e1ec0
int32_t hkpBvCompressedMeshShape::vslot_18_calcSizeForSpu(const void *, int32_t) const { return g4_kfn_17b8560(); } // [18] 0x17b8560
int32_t hkpBvCompressedMeshShape::vslot_19_queryAabb(const void *a0, void *a1) const { return g4_rec_17bd9f0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x17bd9f0
int32_t hkpBvCompressedMeshShape::vslot_20_castAabbImpl(const void *a0, const void *a1, void *a2) const { return g4_rec_17bc4d0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [20] 0x17bc4d0
int32_t hkpBvCompressedMeshShape::vslot_21_queryAabbImpl(const void *a0, void *a1, int32_t a2) const { return g4_rec_17bea10(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [21] 0x17bea10
int32_t hkpBvCompressedMeshShape::vslot_sc_getNumChildShapes() const { return g4_kfn_17b8570(g4_u32(this)); } // [22] 0x17b8570
int32_t hkpBvCompressedMeshShape::vslot_sc_getFirstKey() const { return g4_rec_17b8590(g4_u32(this)); } // [23] 0x17b8590
int32_t hkpBvCompressedMeshShape::vslot_sc_getNextKey(uint32_t a0) const { return g4_rec_17b8750(g4_u32(this), g4_u32(a0)); } // [24] 0x17b8750
int32_t hkpBvCompressedMeshShape::vslot_sc_getChildShape(uint32_t a0, void *a1) const { return g4_rec_17c31c0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [25] 0x17c31c0
int32_t hkpBvCompressedMeshShape::vslot_sc_getCollisionFilterInfo(uint32_t a0) const { return g4_rec_17b8fe0(g4_u32(this), g4_u32(a0)); } // [26] 0x17b8fe0

// --- hkpBvCompressedMeshShapeCinfo (_ZTV29hkpBvCompressedMeshShapeCinfo @ 0x20a12c0) ---
void hkpBvCompressedMeshShapeCinfo::operator delete(void *p, size_t nbytes) { hkRouterFree(p, static_cast<int32_t>(nbytes)); }
hkpBvCompressedMeshShapeCinfo::~hkpBvCompressedMeshShapeCinfo() = default;
int32_t hkpBvCompressedMeshShapeCinfo::vslot_06_getTriangleCollisionFilterInfo(int32_t) const { return g4_kfn_1818ac0(); } // [6] 0x1818ac0
int32_t hkpBvCompressedMeshShapeCinfo::vslot_07_getTriangleUserData(int32_t) const { return g4_kfn_1818ad0(); } // [7] 0x1818ad0
int32_t hkpBvCompressedMeshShapeCinfo::vslot_08_getTriangleUserString(int32_t a0, void *a1) const { return g4_rec_1818c60(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [8] 0x1818c60
int32_t hkpBvCompressedMeshShapeCinfo::vslot_11_getConvexShapeCollisionFilterInfo(int32_t) const { return g4_kfn_1818ae0(); } // [11] 0x1818ae0
int32_t hkpBvCompressedMeshShapeCinfo::vslot_12_getConvexShapeUserData(int32_t) const { return g4_kfn_1818af0(); } // [12] 0x1818af0
int32_t hkpBvCompressedMeshShapeCinfo::vslot_13_getConvexShapeUserString(int32_t a0, void *a1) const { return g4_rec_1818ca0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [13] 0x1818ca0

// --- hkpBvCompressedMeshShapeGc (_ZTV26hkpBvCompressedMeshShapeGc @ 0x20a0c58) ---
hkpBvCompressedMeshShapeGc::~hkpBvCompressedMeshShapeGc() = default;
int32_t hkpBvCompressedMeshShapeGc::vslot_02_isKeyConvertionAllowed(uint32_t a0) const { return g4_rec_17b7fd0(g4_u32(this), g4_u32(a0)); } // [2] 0x17b7fd0
void hkpBvCompressedMeshShapeGc::vslot_03_appendCustomPrimitiveToGeometry(const void *a0, int32_t a1, hkGeometry &a2) const { g4_rec_17c4a60(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(&a2)); } // [3] 0x17c4a60

// --- hkpSingleShapeContainer (_ZTV23hkpSingleShapeContainer @ 0x20994e0) ---
hkpSingleShapeContainer::~hkpSingleShapeContainer() { g4_rec_1697100(g4_u32(this)); }
int32_t hkpSingleShapeContainer::vslot_sc_getNumChildShapes() const { return g4_kfn_1697020(); } // [2] 0x1697020
int32_t hkpSingleShapeContainer::vslot_sc_getFirstKey() const { return g4_kfn_1697030(); } // [3] 0x1697030
int32_t hkpSingleShapeContainer::vslot_sc_getNextKey(uint32_t) const { return g4_kfn_1697040(); } // [4] 0x1697040
int32_t hkpSingleShapeContainer::vslot_sc_getChildShape(uint32_t, void *) const { return g4_kfn_16970a0(g4_u32(this)); } // [6] 0x16970a0

// --- hkpBvShape (_ZTV10hkpBvShape @ 0x209bba0) ---
hkpBvShape::~hkpBvShape() { g4_rec_16f4960(g4_u32(this)); }
int32_t hkpBvShape::vslot_06_getAabb(const void *a0, float a1, void *a2) const { return g4_rec_16f47a0(g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_u32(a2)); } // [6] 0x16f47a0
G4HkBoolSret hkpBvShape::vslot_07_castRay(const void *a0, void *a1) const { G4HkBoolSret ret; g4_rec_16f48a0(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1)); return ret; } // [7] 0x16f48a0
int32_t hkpBvShape::vslot_08_castRayWithCollector(const void *a0, const void *a1, void *a2) const { return g4_rec_16f47f0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [8] 0x16f47f0
int32_t hkpBvShape::vslot_16_getContainer() const { return g4_kfn_16f47e0(g4_u32(this)); } // [16] 0x16f47e0

// --- hkpCapsuleShape (_ZTV15hkpCapsuleShape @ 0x2099620) ---
hkpCapsuleShape::~hkpCapsuleShape() = default;
int32_t hkpCapsuleShape::vslot_06_getAabb(const void *a0, float a1, void *a2) const { return g4_rec_1697950(g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_u32(a2)); } // [6] 0x1697950
G4HkBoolSret hkpCapsuleShape::vslot_07_castRay(const void *a0, void *a1) const { G4HkBoolSret ret; g4_rec_1697ff0(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1)); return ret; } // [7] 0x1697ff0
int32_t hkpCapsuleShape::vslot_10_getSupportingVertex(const void *a0, void *a1) const { return g4_rec_1697bb0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [10] 0x1697bb0
int32_t hkpCapsuleShape::vslot_11_convertVertexIdsToVertices(const void *a0, int32_t a1, void *a2) const { return g4_rec_1697820(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [11] 0x1697820
int32_t hkpCapsuleShape::vslot_12_getCentre(void *a0) const { return g4_rec_16977a0(g4_u32(this), g4_u32(a0)); } // [12] 0x16977a0
int32_t hkpCapsuleShape::vslot_13_getNumCollisionSpheres() const { return g4_kfn_1697790(); } // [13] 0x1697790
int32_t hkpCapsuleShape::vslot_14_getCollisionSpheres(void *a0) const { return g4_rec_1697890(g4_u32(this), g4_u32(a0)); } // [14] 0x1697890
int32_t hkpCapsuleShape::vslot_18_calcSizeForSpu(const void *, int32_t) const { return g4_kfn_1697780(); } // [18] 0x1697780
int32_t hkpCapsuleShape::vslot_19_getFirstVertex(void *a0) const { return g4_kfn_1697870(g4_u32(this), g4_u32(a0)); } // [19] 0x1697870
int32_t hkpCapsuleShape::vslot_20_getSize() const { return g4_kfn_1697770(); } // [20] 0x1697770

// --- hkpShapeCollection (_ZTV18hkpShapeCollection @ 0x209b9a0) ---
hkpShapeCollection::~hkpShapeCollection() = default;
int32_t hkpShapeCollection::vslot_06_getAabb(const void *a0, float a1, void *a2) const { return g4_rec_16ef1e0(g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_u32(a2)); } // [6] 0x16ef1e0
G4HkBoolSret hkpShapeCollection::vslot_07_castRay(const void *a0, void *a1) const { G4HkBoolSret ret; g4_rec_16ef3e0(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1)); return ret; } // [7] 0x16ef3e0
int32_t hkpShapeCollection::vslot_08_castRayWithCollector(const void *a0, const void *a1, void *a2) const { return g4_rec_16eee30(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [8] 0x16eee30
int32_t hkpShapeCollection::vslot_16_getContainer() const { return g4_kfn_16eee00(g4_u32(this)); } // [16] 0x16eee00
double hkpShapeCollection::vslot_17_getMaximumProjection(const void *a0) const { return g4_rec_16ef0b0(g4_u32(this), g4_u32(a0), 0u); } // [17] 0x16ef0b0
int32_t hkpShapeCollection::vslot_sc_isWeldingEnabled() const { return g4_kfn_16a39a0(g4_u32(this)); } // [19] 0x16a39a0
int32_t hkpShapeCollection::vslot_20_initWeldingInfo(int32_t) { return g4_kfn_16eee20(); } // [20] 0x16eee20
int32_t hkpShapeCollection::vslot_21_setWeldingInfo(uint32_t, int32_t) { return g4_kfn_16eee10(); } // [21] 0x16eee10

// --- hkpCompressedMeshShape (_ZTV22hkpCompressedMeshShape @ 0x209bc60) ---
hkpCompressedMeshShape::~hkpCompressedMeshShape() { g4_rec_16ffe50(g4_u32(this)); }
int32_t hkpCompressedMeshShape::vslot_06_getAabb(const void *a0, float a1, void *a2) const { return g4_rec_16ffbb0(g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_u32(a2)); } // [6] 0x16ffbb0
int32_t hkpCompressedMeshShape::vslot_18_calcSizeForSpu(const void *, int32_t) const { return g4_kfn_16ffa40(); } // [18] 0x16ffa40
int32_t hkpCompressedMeshShape::vslot_20_initWeldingInfo(int32_t a0) { return g4_rec_16ffab0(g4_u32(this), g4_u32(a0)); } // [20] 0x16ffab0
int32_t hkpCompressedMeshShape::vslot_21_setWeldingInfo(uint32_t a0, int32_t a1) { return g4_rec_16ffa50(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [21] 0x16ffa50
int32_t hkpCompressedMeshShape::vslot_sc_getFirstKey() const { return g4_kfn_16ffa10(g4_u32(this)); } // [22] 0x16ffa10
int32_t hkpCompressedMeshShape::vslot_sc_getNextKey(uint32_t a0) const { return g4_rec_1700bf0(g4_u32(this), g4_u32(a0)); } // [23] 0x1700bf0
int32_t hkpCompressedMeshShape::vslot_sc_getChildShape(uint32_t a0, void *a1) const { return g4_rec_1701080(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [24] 0x1701080
int32_t hkpCompressedMeshShape::vslot_sc_getCollisionFilterInfo(uint32_t a0) const { return g4_rec_1702ae0(g4_u32(this), g4_u32(a0)); } // [25] 0x1702ae0

// --- hkpConvexListShape (_ZTV18hkpConvexListShape @ 0x209aba0) ---
hkpConvexListShape::~hkpConvexListShape() { g4_rec_16c9d80(g4_u32(this)); }
int32_t hkpConvexListShape::vslot_06_getAabb(const void *a0, float a1, void *a2) const { return g4_rec_16c9700(g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_u32(a2)); } // [6] 0x16c9700
G4HkBoolSret hkpConvexListShape::vslot_07_castRay(const void *a0, void *a1) const { G4HkBoolSret ret; g4_rec_16c9be0(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1)); return ret; } // [7] 0x16c9be0
int32_t hkpConvexListShape::vslot_08_castRayWithCollector(const void *a0, const void *a1, void *a2) const { return g4_rec_16c9ae0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [8] 0x16c9ae0
int32_t hkpConvexListShape::vslot_10_getSupportingVertex(const void *a0, void *a1) const { return g4_rec_16c93d0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [10] 0x16c93d0
int32_t hkpConvexListShape::vslot_11_convertVertexIdsToVertices(const void *a0, int32_t a1, void *a2) const { return g4_rec_16c94d0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [11] 0x16c94d0
int32_t hkpConvexListShape::vslot_13_getNumCollisionSpheres() const { return g4_rec_16c9590(g4_u32(this)); } // [13] 0x16c9590
int32_t hkpConvexListShape::vslot_14_getCollisionSpheres(void *a0) const { return g4_rec_16c95e0(g4_u32(this), g4_u32(a0)); } // [14] 0x16c95e0
int32_t hkpConvexListShape::vslot_16_getContainer() const { return g4_kfn_16c96f0(g4_u32(this)); } // [16] 0x16c96f0
int32_t hkpConvexListShape::vslot_19_getFirstVertex(void *a0) const { return g4_kfn_16c9560(g4_u32(this), g4_u32(a0)); } // [19] 0x16c9560
int32_t hkpConvexListShape::vslot_sc_getNumChildShapes() const { return g4_kfn_16c9640(g4_u32(this)); } // [21] 0x16c9640
int32_t hkpConvexListShape::vslot_sc_getFirstKey() const { return g4_kfn_16c9660(); } // [22] 0x16c9660
int32_t hkpConvexListShape::vslot_sc_getNextKey(uint32_t a0) const { return g4_kfn_16c9680(g4_u32(this), g4_u32(a0)); } // [23] 0x16c9680
int32_t hkpConvexListShape::vslot_sc_getCollisionFilterInfo(uint32_t) const { return g4_kfn_16c96d0(); } // [24] 0x16c96d0
int32_t hkpConvexListShape::vslot_sc_getChildShape(uint32_t a0, void *) const { return g4_kfn_16c96b0(g4_u32(this), g4_u32(a0)); } // [25] 0x16c96b0

// --- hkpConvexPieceStreamData (_ZTV24hkpConvexPieceStreamData @ 0x20a0c10) ---
hkpConvexPieceStreamData::~hkpConvexPieceStreamData() { g4_rec_1795bd0(g4_u32(this)); }

// --- hkpConvexTransformShapeBase (_ZTV27hkpConvexTransformShapeBase @ 0x2099d80) ---
hkpConvexTransformShapeBase::~hkpConvexTransformShapeBase() { g4_rec_169ff50(g4_u32(this)); }

// --- hkpConvexTransformShape (_ZTV23hkpConvexTransformShape @ 0x209b2a0) ---
hkpConvexTransformShape::~hkpConvexTransformShape() = default; // inlined/chained base -> zero double-free
int32_t hkpConvexTransformShape::vslot_06_getAabb(const void *a0, float a1, void *a2) const { return g4_rec_16d7cc0(g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_u32(a2)); } // [6] 0x16d7cc0
G4HkBoolSret hkpConvexTransformShape::vslot_07_castRay(const void *a0, void *a1) const { G4HkBoolSret ret; g4_rec_16d84a0(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1)); return ret; } // [7] 0x16d84a0
int32_t hkpConvexTransformShape::vslot_08_castRayWithCollector(const void *a0, const void *a1, void *a2) const { return g4_rec_16d7a70(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [8] 0x16d7a70
int32_t hkpConvexTransformShape::vslot_10_getSupportingVertex(const void *a0, void *a1) const { return g4_rec_16d80d0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [10] 0x16d80d0
int32_t hkpConvexTransformShape::vslot_11_convertVertexIdsToVertices(const void *a0, int32_t a1, void *a2) const { return g4_rec_16d90d0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [11] 0x16d90d0
int32_t hkpConvexTransformShape::vslot_12_getCentre(void *a0) const { return g4_rec_16d8c30(g4_u32(this), g4_u32(a0)); } // [12] 0x16d8c30
int32_t hkpConvexTransformShape::vslot_13_getNumCollisionSpheres() const { return g4_kfn_16d79d0(g4_u32(this)); } // [13] 0x16d79d0
int32_t hkpConvexTransformShape::vslot_14_getCollisionSpheres(void *a0) const { return g4_rec_16d92a0(g4_u32(this), g4_u32(a0)); } // [14] 0x16d92a0
int32_t hkpConvexTransformShape::vslot_16_getContainer() const { return g4_kfn_16d79f0(g4_u32(this)); } // [16] 0x16d79f0
int32_t hkpConvexTransformShape::vslot_18_calcSizeForSpu(const void *a0, int32_t a1) const { return g4_rec_16d7a00(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [18] 0x16d7a00
int32_t hkpConvexTransformShape::vslot_19_getFirstVertex(void *a0) const { return g4_rec_16d8e80(g4_u32(this), g4_u32(a0)); } // [19] 0x16d8e80

// --- hkpConvexTranslateShape (_ZTV23hkpConvexTranslateShape @ 0x209a940) ---
hkpConvexTranslateShape::~hkpConvexTranslateShape() = default; // inlined/chained base -> zero double-free
int32_t hkpConvexTranslateShape::vslot_06_getAabb(const void *a0, float a1, void *a2) const { return g4_rec_16c7760(g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_u32(a2)); } // [6] 0x16c7760
G4HkBoolSret hkpConvexTranslateShape::vslot_07_castRay(const void *a0, void *a1) const { G4HkBoolSret ret; g4_rec_16c8020(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1)); return ret; } // [7] 0x16c8020
int32_t hkpConvexTranslateShape::vslot_08_castRayWithCollector(const void *a0, const void *a1, void *a2) const { return g4_rec_16c7e30(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [8] 0x16c7e30
int32_t hkpConvexTranslateShape::vslot_10_getSupportingVertex(const void *a0, void *a1) const { return g4_rec_16c7970(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [10] 0x16c7970
int32_t hkpConvexTranslateShape::vslot_11_convertVertexIdsToVertices(const void *a0, int32_t a1, void *a2) const { return g4_rec_16c79d0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [11] 0x16c79d0
int32_t hkpConvexTranslateShape::vslot_12_getCentre(void *a0) const { return g4_rec_16c7a50(g4_u32(this), g4_u32(a0)); } // [12] 0x16c7a50
int32_t hkpConvexTranslateShape::vslot_13_getNumCollisionSpheres() const { return g4_kfn_16c7740(g4_u32(this)); } // [13] 0x16c7740
int32_t hkpConvexTranslateShape::vslot_14_getCollisionSpheres(void *a0) const { return g4_rec_16c7b10(g4_u32(this), g4_u32(a0)); } // [14] 0x16c7b10
int32_t hkpConvexTranslateShape::vslot_16_getContainer() const { return g4_kfn_16c7e20(g4_u32(this)); } // [16] 0x16c7e20
double hkpConvexTranslateShape::vslot_17_getMaximumProjection(const void *a0) const { return g4_rec_16c7890(g4_u32(this), g4_u32(a0)); } // [17] 0x16c7890
int32_t hkpConvexTranslateShape::vslot_18_calcSizeForSpu(const void *a0, int32_t a1) const { return g4_rec_16c7900(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [18] 0x16c7900
int32_t hkpConvexTranslateShape::vslot_19_getFirstVertex(void *a0) const { return g4_rec_16c7ab0(g4_u32(this), g4_u32(a0)); } // [19] 0x16c7ab0

// --- hkpCylinderShape (_ZTV16hkpCylinderShape @ 0x2099420) ---
hkpCylinderShape::~hkpCylinderShape() = default;
int32_t hkpCylinderShape::vslot_06_getAabb(const void *a0, float a1, void *a2) const { return g4_rec_16945c0(g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_u32(a2)); } // [6] 0x16945c0
G4HkBoolSret hkpCylinderShape::vslot_07_castRay(const void *a0, void *a1) const { G4HkBoolSret ret; g4_rec_1695bb0(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1)); return ret; } // [7] 0x1695bb0
int32_t hkpCylinderShape::vslot_10_getSupportingVertex(const void *a0, void *a1) const { return g4_rec_1694da0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [10] 0x1694da0
int32_t hkpCylinderShape::vslot_11_convertVertexIdsToVertices(const void *a0, int32_t a1, void *a2) const { return g4_rec_1694390(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [11] 0x1694390
int32_t hkpCylinderShape::vslot_12_getCentre(void *a0) const { return g4_rec_1693c90(g4_u32(this), g4_u32(a0)); } // [12] 0x1693c90
int32_t hkpCylinderShape::vslot_13_getNumCollisionSpheres() const { return g4_kfn_1693c80(); } // [13] 0x1693c80
int32_t hkpCylinderShape::vslot_14_getCollisionSpheres(void *a0) const { return g4_rec_1693d30(g4_u32(this), g4_u32(a0)); } // [14] 0x1693d30
int32_t hkpCylinderShape::vslot_18_calcSizeForSpu(const void *, int32_t) const { return g4_kfn_1693c70(); } // [18] 0x1693c70
int32_t hkpCylinderShape::vslot_19_getFirstVertex(void *a0) const { return g4_kfn_1693d10(g4_u32(this), g4_u32(a0)); } // [19] 0x1693d10
int32_t hkpCylinderShape::vslot_20_getSize() const { return g4_kfn_1693c60(); } // [20] 0x1693c60

// --- hkpDefaultBvCompressedMeshShapeCinfo (_ZTV36hkpDefaultBvCompressedMeshShapeCinfo @ 0x20a1300) ---
hkpDefaultBvCompressedMeshShapeCinfo::~hkpDefaultBvCompressedMeshShapeCinfo() { g4_rec_1818d30(g4_u32(this)); }
int32_t hkpDefaultBvCompressedMeshShapeCinfo::vslot_02_getNumVertices() const { return g4_kfn_1818b00(g4_u32(this)); } // [2] 0x1818b00
int32_t hkpDefaultBvCompressedMeshShapeCinfo::vslot_03_getNumTriangles() const { return g4_kfn_1818b20(g4_u32(this)); } // [3] 0x1818b20
int32_t hkpDefaultBvCompressedMeshShapeCinfo::vslot_04_getVertex(int32_t a0, void *a1) const { return g4_rec_1818b40(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [4] 0x1818b40
int32_t hkpDefaultBvCompressedMeshShapeCinfo::vslot_05_getIndices(int32_t a0, void *a1) const { return g4_kfn_1818b70(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [5] 0x1818b70
int32_t hkpDefaultBvCompressedMeshShapeCinfo::vslot_07_getTriangleUserData(int32_t a0) const { return g4_kfn_1818ba0(g4_u32(this), g4_u32(a0)); } // [7] 0x1818ba0
int32_t hkpDefaultBvCompressedMeshShapeCinfo::vslot_09_getNumConvexShapes() const { return g4_kfn_1818bc0(g4_u32(this)); } // [9] 0x1818bc0
int32_t hkpDefaultBvCompressedMeshShapeCinfo::vslot_10_getConvexShape(int32_t a0, const void *a1, void *a2) const { return g4_rec_1818bd0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [10] 0x1818bd0
int32_t hkpDefaultBvCompressedMeshShapeCinfo::vslot_12_getConvexShapeUserData(int32_t a0) const { return g4_kfn_1818c40(g4_u32(this), g4_u32(a0)); } // [12] 0x1818c40

// --- hkpMeshShape (_ZTV12hkpMeshShape @ 0x20b1da0) ---
hkpMeshShape::~hkpMeshShape() { g4_rec_1aebea0(g4_u32(this)); }
int32_t hkpMeshShape::vslot_06_getAabb(const void *a0, float a1, void *a2) const { return g4_rec_1aec080(g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_u32(a2)); } // [6] 0x1aec080
int32_t hkpMeshShape::vslot_20_initWeldingInfo(int32_t a0) { return g4_rec_1aeba30(g4_u32(this), g4_u32(a0)); } // [20] 0x1aeba30
int32_t hkpMeshShape::vslot_21_setWeldingInfo(uint32_t a0, int32_t a1) { return g4_rec_1aeb750(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [21] 0x1aeb750
int32_t hkpMeshShape::vslot_22_addSubpart(const void *a0) { return g4_rec_1aebcc0(g4_u32(this), g4_u32(a0)); } // [22] 0x1aebcc0
int32_t hkpMeshShape::vslot_sc_getFirstKey() const { return g4_rec_1aebdf0(g4_u32(this)); } // [23] 0x1aebdf0
int32_t hkpMeshShape::vslot_sc_getNextKey(uint32_t a0) const { return g4_rec_1aebbb0(g4_u32(this), g4_u32(a0)); } // [24] 0x1aebbb0
int32_t hkpMeshShape::vslot_sc_getChildShape(uint32_t a0, void *a1) const { return g4_rec_1aeb790(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [25] 0x1aeb790
int32_t hkpMeshShape::vslot_sc_getCollisionFilterInfo(uint32_t a0) const { return g4_rec_1aeb9c0(g4_u32(this), g4_u32(a0)); } // [26] 0x1aeb9c0

// --- hkpExtendedMeshShape (_ZTV20hkpExtendedMeshShape @ 0x209b580) ---
hkpExtendedMeshShape::~hkpExtendedMeshShape() { g4_rec_16e7e30(g4_u32(this)); }
int32_t hkpExtendedMeshShape::vslot_06_getAabb(const void *a0, float a1, void *a2) const { return g4_rec_16e4b90(g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_u32(a2)); } // [6] 0x16e4b90
int32_t hkpExtendedMeshShape::vslot_18_calcSizeForSpu(const void *a0, int32_t) const { return g4_rec_16e4db0(g4_u32(this), g4_u32(a0)); } // [18] 0x16e4db0
int32_t hkpExtendedMeshShape::vslot_20_initWeldingInfo(int32_t a0) { return g4_rec_16e52c0(g4_u32(this), g4_u32(a0)); } // [20] 0x16e52c0
int32_t hkpExtendedMeshShape::vslot_21_setWeldingInfo(uint32_t a0, int32_t a1) { return g4_rec_16e5120(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [21] 0x16e5120
int32_t hkpExtendedMeshShape::vslot_22_addTrianglesSubpart(const void *a0) { return g4_rec_16e80f0(g4_u32(this), g4_u32(a0)); } // [22] 0x16e80f0
int32_t hkpExtendedMeshShape::vslot_23_addShapesSubpart(const void *a0) { return g4_rec_16e8500(g4_u32(this), g4_u32(a0)); } // [23] 0x16e8500
int32_t hkpExtendedMeshShape::vslot_sc_getNumChildShapes() const { return g4_rec_16e4e70(g4_u32(this)); } // [24] 0x16e4e70
int32_t hkpExtendedMeshShape::vslot_sc_getFirstKey() const { return g4_rec_16e4ec0(g4_u32(this)); } // [25] 0x16e4ec0
int32_t hkpExtendedMeshShape::vslot_sc_getNextKey(uint32_t a0) const { return g4_rec_16e4f80(g4_u32(this), g4_u32(a0)); } // [26] 0x16e4f80
int32_t hkpExtendedMeshShape::vslot_sc_getChildShape(uint32_t a0, void *a1) const { return g4_rec_16e5470(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [27] 0x16e5470
int32_t hkpExtendedMeshShape::vslot_sc_getCollisionFilterInfo(uint32_t a0) const { return g4_rec_16e61f0(g4_u32(this), g4_u32(a0)); } // [28] 0x16e61f0

// --- hkpExtendedMeshShapeBreakableMaterial (_ZTV37hkpExtendedMeshShapeBreakableMaterial @ 0x20a0640) ---
hkpExtendedMeshShapeBreakableMaterial::~hkpExtendedMeshShapeBreakableMaterial() = default; // inlined/chained base -> zero double-free
int32_t hkpExtendedMeshShapeBreakableMaterial::vslot_03_getClassType() const { return g4_kfn_17753f0(); } // [3] 0x17753f0
int32_t hkpExtendedMeshShapeBreakableMaterial::vslot_05_createInverseMapping(const void *a0) { return g4_rec_17755d0(g4_u32(this), g4_u32(a0)); } // [5] 0x17755d0
int32_t hkpExtendedMeshShapeBreakableMaterial::vslot_06_duplicate() { return g4_rec_1775b60(g4_u32(this)); } // [6] 0x1775b60
int32_t hkpExtendedMeshShapeBreakableMaterial::vslot_07_setDefaultMapping() { return g4_kfn_1775410(g4_u32(this)); } // [7] 0x1775410
int32_t hkpExtendedMeshShapeBreakableMaterial::vslot_08_getSubShapeMaterialIndex(const void *a0, uint32_t a1) const { return g4_rec_1775420(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [8] 0x1775420
int32_t hkpExtendedMeshShapeBreakableMaterial::vslot_09_getShapeKeyMaterial(const void *a0, uint32_t a1) const { return g4_rec_1775470(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [9] 0x1775470
int32_t hkpExtendedMeshShapeBreakableMaterial::vslot_10_convertShapeKeyToSubShapeId(uint32_t a0) const { return g4_kfn_17754e0(g4_u32(this), g4_u32(a0)); } // [10] 0x17754e0
int32_t hkpExtendedMeshShapeBreakableMaterial::vslot_11_convertShapeKeysToSubShapeIds(void *a0) const { return g4_rec_1775500(g4_u32(this), g4_u32(a0)); } // [11] 0x1775500
int32_t hkpExtendedMeshShapeBreakableMaterial::vslot_14_getShapeKeysForSubShapes(const void *a0, const void *a1, int32_t a2, void *a3) const { return g4_rec_1775550(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [14] 0x1775550
int32_t hkpExtendedMeshShapeBreakableMaterial::vslot_15_getSubShapeMaterialIndices(const void *a0, const void *a1, void *a2) const { return g4_rec_17756f0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [15] 0x17756f0

// --- hkpHeightFieldShape (_ZTV19hkpHeightFieldShape @ 0x20b1b20) ---
hkpHeightFieldShape::~hkpHeightFieldShape() = default;

// --- hkpListShape (_ZTV12hkpListShape @ 0x2099f80) ---
hkpListShape::~hkpListShape() { g4_rec_16a40f0(g4_u32(this)); }
int32_t hkpListShape::vslot_06_getAabb(const void *a0, float a1, void *a2) const { return g4_rec_16a4610(g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_u32(a2)); } // [6] 0x16a4610
G4HkBoolSret hkpListShape::vslot_07_castRay(const void *a0, void *a1) const { G4HkBoolSret ret; g4_rec_16a3b70(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1)); return ret; } // [7] 0x16a3b70
int32_t hkpListShape::vslot_08_castRayWithCollector(const void *a0, const void *a1, void *a2) const { return g4_rec_16a3ed0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [8] 0x16a3ed0
int32_t hkpListShape::vslot_18_calcSizeForSpu(const void *a0, int32_t) const { return g4_rec_16a3a40(g4_u32(this), g4_u32(a0)); } // [18] 0x16a3a40
int32_t hkpListShape::vslot_sc_getChildShape(uint32_t a0, void *) const { return g4_kfn_16a39e0(g4_u32(this), g4_u32(a0)); } // [22] 0x16a39e0
int32_t hkpListShape::vslot_sc_getCollisionFilterInfo(uint32_t a0) const { return g4_kfn_16a3a10(g4_u32(this), g4_u32(a0)); } // [23] 0x16a3a10
int32_t hkpListShape::vslot_sc_getNumChildShapes() const { return g4_kfn_16a39c0(g4_u32(this)); } // [24] 0x16a39c0
int32_t hkpListShape::vslot_sc_getFirstKey() const { return g4_rec_16a4080(g4_u32(this)); } // [25] 0x16a4080
int32_t hkpListShape::vslot_sc_getNextKey(uint32_t a0) const { return g4_rec_16a3af0(g4_u32(this), g4_u32(a0)); } // [26] 0x16a3af0

// --- hkpListShapeBreakableMaterial (_ZTV29hkpListShapeBreakableMaterial @ 0x20a0ae0) ---
hkpListShapeBreakableMaterial::~hkpListShapeBreakableMaterial() = default; // inlined/chained base -> zero double-free
int32_t hkpListShapeBreakableMaterial::vslot_03_getClassType() const { return g4_kfn_1784120(); } // [3] 0x1784120
int32_t hkpListShapeBreakableMaterial::vslot_06_duplicate() { return g4_rec_17846c0(g4_u32(this)); } // [6] 0x17846c0
int32_t hkpListShapeBreakableMaterial::vslot_07_setDefaultMapping() { return g4_kfn_1784140(g4_u32(this)); } // [7] 0x1784140
int32_t hkpListShapeBreakableMaterial::vslot_08_getSubShapeMaterialIndex(const void *a0, uint32_t a1) const { return g4_kfn_1784150(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [8] 0x1784150
int32_t hkpListShapeBreakableMaterial::vslot_09_getShapeKeyMaterial(const void *a0, uint32_t a1) const { return g4_kfn_1784170(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [9] 0x1784170
int32_t hkpListShapeBreakableMaterial::vslot_12_disableSubShapes(void *a0, const void *a1, int32_t a2) { return g4_rec_17841d0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [12] 0x17841d0
int32_t hkpListShapeBreakableMaterial::vslot_14_getShapeKeysForSubShapes(const void *a0, const void *a1, int32_t a2, void *a3) const { return g4_kfn_17841a0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [14] 0x17841a0
int32_t hkpListShapeBreakableMaterial::vslot_15_getSubShapeMaterialIndices(const void *a0, const void *a1, void *a2) const { return g4_rec_1784280(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [15] 0x1784280

// --- hkpMoppCode (_ZTV11hkpMoppCode @ 0x20a0be8) ---
hkpMoppCode::~hkpMoppCode() { g4_rec_1795890(g4_u32(this)); }

// --- hkpMoppBvTreeShape (_ZTV18hkpMoppBvTreeShape @ 0x209b160) ---
hkpMoppBvTreeShape::~hkpMoppBvTreeShape() { // MUST_SPLIT derived-only cleanup
    hkRefPtrRelease(&m_childShape);
}
int32_t hkpMoppBvTreeShape::vslot_06_getAabb(const void *a0, float a1, void *a2) const { return g4_rec_16d5a00(g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_u32(a2)); } // [6] 0x16d5a00
G4HkBoolSret hkpMoppBvTreeShape::vslot_07_castRay(const void *a0, void *a1) const { G4HkBoolSret ret; g4_rec_16d5f90(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1)); return ret; } // [7] 0x16d5f90
int32_t hkpMoppBvTreeShape::vslot_08_castRayWithCollector(const void *a0, const void *a1, void *a2) const { return g4_rec_16d5d40(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [8] 0x16d5d40
G4HkResultSret hkpMoppBvTreeShape::vslot_09_castRayBundle(const void *a0, void *a1, const void *a2) const { G4HkResultSret ret; g4_rec_16d5e50(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); return ret; } // [9] 0x16d5e50
int32_t hkpMoppBvTreeShape::vslot_16_getContainer() const { return g4_kfn_16d59e0(g4_u32(this)); } // [16] 0x16d59e0
int32_t hkpMoppBvTreeShape::vslot_18_calcSizeForSpu(const void *a0, int32_t) const { return g4_rec_16d5a40(g4_u32(this), g4_u32(a0)); } // [18] 0x16d5a40

// --- hkpMoppCachedShapeMediator (_ZTV26hkpMoppCachedShapeMediator @ 0x20b2320) ---
hkpMoppCachedShapeMediator::~hkpMoppCachedShapeMediator() { g4_rec_1b05e20(g4_u32(this)); }
int32_t hkpMoppCachedShapeMediator::vslot_05_setSplittingPlaneDirections(const void *a0, int32_t a1) { return g4_rec_1b06180(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [5] 0x1b06180
int32_t hkpMoppCachedShapeMediator::vslot_06_getNumPrimitives() { return g4_kfn_1b05e10(g4_u32(this)); } // [6] 0x1b05e10
int32_t hkpMoppCachedShapeMediator::vslot_07_getPrimitives(void *a0) { return g4_rec_1b05d80(g4_u32(this), g4_u32(a0)); } // [7] 0x1b05d80
int32_t hkpMoppCachedShapeMediator::vslot_08_projectPrimitives(const void *a0, int32_t a1, void *a2, int32_t a3, void *a4, void *a5) { return g4_rec_1b05c90(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4), g4_u32(a5)); } // [8] 0x1b05c90
int32_t hkpMoppCachedShapeMediator::vslot_09_findExtents(const void *a0, int32_t a1, const void *a2, int32_t a3, void *a4, void *a5) { return g4_rec_1b05d10(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4), g4_u32(a5)); } // [9] 0x1b05d10
int32_t hkpMoppCachedShapeMediator::vslot_10_splitPrimitive(const void *a0, const void *a1, float a2, int32_t a3, void *a4) { return g4_kfn_1b05de0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_f2u(a2), g4_u32(a3), g4_u32(a4)); } // [10] 0x1b05de0
int32_t hkpMoppCachedShapeMediator::vslot_11_getPrimitiveProperties(const void *a0, void *a1) { return g4_kfn_1b05c70(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [11] 0x1b05c70

// --- hkpMultiRayShape (_ZTV16hkpMultiRayShape @ 0x209b1e0) ---
hkpMultiRayShape::~hkpMultiRayShape() { g4_rec_16d6990(g4_u32(this)); }
int32_t hkpMultiRayShape::vslot_06_getAabb(const void *a0, float a1, void *a2) const { return g4_rec_16d65c0(g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_u32(a2)); } // [6] 0x16d65c0
G4HkBoolSret hkpMultiRayShape::vslot_07_castRay(const void *, void *) const { G4HkBoolSret ret; g4_kfn_16d65b0(g4_u32(&ret)); return ret; } // [7] 0x16d65b0
int32_t hkpMultiRayShape::vslot_08_castRayWithCollector(const void *, const void *, void *) const { return g4_kfn_16d65a0(); } // [8] 0x16d65a0

// --- hkpMultiSphereShape (_ZTV19hkpMultiSphereShape @ 0x209a7e0) ---
hkpMultiSphereShape::~hkpMultiSphereShape() = default;
int32_t hkpMultiSphereShape::vslot_06_getAabb(const void *a0, float a1, void *a2) const { return g4_rec_16c27d0(g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_u32(a2)); } // [6] 0x16c27d0
G4HkBoolSret hkpMultiSphereShape::vslot_07_castRay(const void *a0, void *a1) const { G4HkBoolSret ret; g4_rec_16c25d0(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1)); return ret; } // [7] 0x16c25d0
int32_t hkpMultiSphereShape::vslot_08_castRayWithCollector(const void *a0, const void *a1, void *a2) const { return g4_rec_16c2ad0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [8] 0x16c2ad0
int32_t hkpMultiSphereShape::vslot_13_getNumCollisionSpheres() const { return g4_kfn_16c2200(g4_u32(this)); } // [13] 0x16c2200
int32_t hkpMultiSphereShape::vslot_14_getCollisionSpheres(void *a0) const { return g4_rec_16c2210(g4_u32(this), g4_u32(a0)); } // [14] 0x16c2210

// --- hkpSampledHeightFieldShape (_ZTV26hkpSampledHeightFieldShape @ 0x20b1c20) ---
hkpSampledHeightFieldShape::~hkpSampledHeightFieldShape() { g4_rec_1ae6f10(g4_u32(this)); }
int32_t hkpSampledHeightFieldShape::vslot_06_getAabb(const void *a0, float a1, void *a2) const { return g4_rec_1ae67f0(g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_u32(a2)); } // [6] 0x1ae67f0
G4HkBoolSret hkpSampledHeightFieldShape::vslot_07_castRay(const void *a0, void *a1) const { G4HkBoolSret ret; g4_rec_1ae6c40(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1)); return ret; } // [7] 0x1ae6c40
int32_t hkpSampledHeightFieldShape::vslot_08_castRayWithCollector(const void *a0, const void *a1, void *a2) const { return g4_rec_1ae6cd0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [8] 0x1ae6cd0
int32_t hkpSampledHeightFieldShape::vslot_19_collideSpheres(const void *, void *) const { g4_rec_1ae78b0(); return 0; } // [19] 0x1ae78b0
int32_t hkpSampledHeightFieldShape::vslot_20_castSphere(const void *a0, const void *a1, void *a2) const { return g4_rec_1ae6d40(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [20] 0x1ae6d40
int32_t hkpSampledHeightFieldShape::vslot_21_getCoarseMinMax(int32_t a0, int32_t a1, int32_t a2, void *a3, void *a4) const { return g4_rec_1ae6b60(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4)); } // [21] 0x1ae6b60
double hkpSampledHeightFieldShape::vslot_22_getHeightAtImpl(int32_t, int32_t) const { return g4_rec_1ae7930(); } // [22] 0x1ae7930
G4HkBoolSret hkpSampledHeightFieldShape::vslot_23_getTriangleFlipImpl() const { G4HkBoolSret ret; g4_rec_1ae79b0(g4_u32(&ret)); return ret; } // [23] 0x1ae79b0

// --- hkpShapeContinueData (_ZTV20hkpShapeContinueData @ 0x20a13e8) ---
hkpShapeContinueData::~hkpShapeContinueData() { g4_rec_181b890(g4_u32(this)); }

// --- hkpShapeInfo (_ZTV12hkpShapeInfo @ 0x20995e0) ---
hkpShapeInfo::~hkpShapeInfo() { g4_rec_1697550(g4_u32(this)); }

// --- hkpSimpleMeshShape (_ZTV18hkpSimpleMeshShape @ 0x20b1e60) ---
hkpSimpleMeshShape::~hkpSimpleMeshShape() { g4_rec_1aecc60(g4_u32(this)); }
int32_t hkpSimpleMeshShape::vslot_06_getAabb(const void *a0, float a1, void *a2) const { return g4_rec_1aec890(g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_u32(a2)); } // [6] 0x1aec890
int32_t hkpSimpleMeshShape::vslot_20_initWeldingInfo(int32_t a0) { return g4_rec_1aec850(g4_u32(this), g4_u32(a0)); } // [20] 0x1aec850
int32_t hkpSimpleMeshShape::vslot_21_setWeldingInfo(uint32_t a0, int32_t a1) { return g4_kfn_1aec830(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [21] 0x1aec830
int32_t hkpSimpleMeshShape::vslot_sc_getFirstKey() const { return g4_rec_1aecd60(g4_u32(this)); } // [22] 0x1aecd60
int32_t hkpSimpleMeshShape::vslot_sc_getNextKey(uint32_t a0) const { return g4_rec_1aece20(g4_u32(this), g4_u32(a0)); } // [23] 0x1aece20
int32_t hkpSimpleMeshShape::vslot_sc_getChildShape(uint32_t a0, void *a1) const { return g4_rec_1aecb60(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [24] 0x1aecb60

// --- hkpSphereShape (_ZTV14hkpSphereShape @ 0x2099120) ---
hkpSphereShape::~hkpSphereShape() = default;
int32_t hkpSphereShape::vslot_06_getAabb(const void *a0, float a1, void *a2) const { return g4_rec_1690c30(g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_u32(a2)); } // [6] 0x1690c30
G4HkBoolSret hkpSphereShape::vslot_07_castRay(const void *a0, void *a1) const { G4HkBoolSret ret; g4_rec_1690e00(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1)); return ret; } // [7] 0x1690e00
G4HkResultSret hkpSphereShape::vslot_09_castRayBundle(const void *a0, void *a1, const void *a2) const { G4HkResultSret ret; g4_rec_1691410(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); return ret; } // [9] 0x1691410
int32_t hkpSphereShape::vslot_10_getSupportingVertex(const void *a0, void *a1) const { return g4_kfn_1690bb0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [10] 0x1690bb0
int32_t hkpSphereShape::vslot_11_convertVertexIdsToVertices(const void *a0, int32_t a1, void *a2) const { return g4_rec_1690bc0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [11] 0x1690bc0
int32_t hkpSphereShape::vslot_12_getCentre(void *a0) const { return g4_kfn_1690c10(g4_u32(this), g4_u32(a0)); } // [12] 0x1690c10
int32_t hkpSphereShape::vslot_13_getNumCollisionSpheres() const { return g4_kfn_1690c20(); } // [13] 0x1690c20
int32_t hkpSphereShape::vslot_14_getCollisionSpheres(void *a0) const { return g4_rec_1690cc0(g4_u32(this), g4_u32(a0)); } // [14] 0x1690cc0
int32_t hkpSphereShape::vslot_18_calcSizeForSpu(const void *, int32_t) const { return g4_kfn_1690ba0(); } // [18] 0x1690ba0
int32_t hkpSphereShape::vslot_19_getFirstVertex(void *a0) const { return g4_kfn_1690d10(g4_u32(this), g4_u32(a0)); } // [19] 0x1690d10
int32_t hkpSphereShape::vslot_20_getSize() const { return g4_kfn_1690b90(); } // [20] 0x1690b90

// --- hkpStaticCompoundShape (_ZTV22hkpStaticCompoundShape @ 0x20a1200) ---
hkpStaticCompoundShape::~hkpStaticCompoundShape() { g4_rec_180d3f0(g4_u32(this)); }
int32_t hkpStaticCompoundShape::vslot_06_getAabb(const void *a0, float a1, void *a2) const { return g4_rec_180d720(g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_u32(a2)); } // [6] 0x180d720
G4HkBoolSret hkpStaticCompoundShape::vslot_07_castRay(const void *a0, void *a1) const { G4HkBoolSret ret; g4_rec_1814270(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1)); return ret; } // [7] 0x1814270
int32_t hkpStaticCompoundShape::vslot_08_castRayWithCollector(const void *a0, const void *a1, void *a2) const { return g4_rec_1814e50(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [8] 0x1814e50
int32_t hkpStaticCompoundShape::vslot_16_getContainer() const { return g4_kfn_180cf50(g4_u32(this)); } // [16] 0x180cf50
double hkpStaticCompoundShape::vslot_17_getMaximumProjection(const void *a0) const { return g4_rec_180d2f0(g4_u32(this), g4_u32(a0)); } // [17] 0x180d2f0
int32_t hkpStaticCompoundShape::vslot_18_calcSizeForSpu(const void *a0, int32_t) const { return g4_rec_180d0e0(g4_u32(this), g4_u32(a0)); } // [18] 0x180d0e0
int32_t hkpStaticCompoundShape::vslot_19_queryAabb(const void *a0, void *a1) const { return g4_rec_180f930(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [19] 0x180f930
int32_t hkpStaticCompoundShape::vslot_20_castAabbImpl(const void *a0, const void *a1, void *a2) const { return g4_rec_1812740(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [20] 0x1812740
int32_t hkpStaticCompoundShape::vslot_21_queryAabbImpl(const void *a0, void *a1, int32_t a2) const { return g4_rec_1810aa0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [21] 0x1810aa0
int32_t hkpStaticCompoundShape::vslot_sc_getNumChildShapes() const { return g4_rec_180d1a0(g4_u32(this)); } // [22] 0x180d1a0
int32_t hkpStaticCompoundShape::vslot_sc_getFirstKey() const { return g4_rec_180cf60(g4_u32(this)); } // [23] 0x180cf60
int32_t hkpStaticCompoundShape::vslot_sc_getNextKey(uint32_t a0) const { return g4_rec_180cff0(g4_u32(this), g4_u32(a0)); } // [24] 0x180cff0
int32_t hkpStaticCompoundShape::vslot_sc_getChildShape(uint32_t a0, void *a1) const { return g4_rec_1816910(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [25] 0x1816910
int32_t hkpStaticCompoundShape::vslot_sc_getCollisionFilterInfo(uint32_t a0) const { return g4_rec_180d640(g4_u32(this), g4_u32(a0)); } // [26] 0x180d640

// --- hkpStaticCompoundShapeBreakableMaterial (_ZTV39hkpStaticCompoundShapeBreakableMaterial @ 0x209e9a0) ---
hkpStaticCompoundShapeBreakableMaterial::~hkpStaticCompoundShapeBreakableMaterial() = default; // inlined/chained base -> zero double-free
int32_t hkpStaticCompoundShapeBreakableMaterial::vslot_03_getClassType() const { return g4_kfn_172cfb0(); } // [3] 0x172cfb0
int32_t hkpStaticCompoundShapeBreakableMaterial::vslot_06_duplicate() { return g4_rec_172d600(g4_u32(this)); } // [6] 0x172d600
int32_t hkpStaticCompoundShapeBreakableMaterial::vslot_07_setDefaultMapping() { return g4_kfn_172cfd0(g4_u32(this)); } // [7] 0x172cfd0
int32_t hkpStaticCompoundShapeBreakableMaterial::vslot_08_getSubShapeMaterialIndex(const void *a0, uint32_t a1) const { return g4_kfn_172cfe0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [8] 0x172cfe0
int32_t hkpStaticCompoundShapeBreakableMaterial::vslot_09_getShapeKeyMaterial(const void *a0, uint32_t a1) const { return g4_kfn_172cff0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [9] 0x172cff0
int32_t hkpStaticCompoundShapeBreakableMaterial::vslot_10_convertShapeKeyToSubShapeId(uint32_t a0) const { return g4_kfn_172d010(g4_u32(this), g4_u32(a0)); } // [10] 0x172d010
int32_t hkpStaticCompoundShapeBreakableMaterial::vslot_11_convertShapeKeysToSubShapeIds(void *a0) const { return g4_rec_172d020(g4_u32(this), g4_u32(a0)); } // [11] 0x172d020
int32_t hkpStaticCompoundShapeBreakableMaterial::vslot_12_disableSubShapes(void *a0, const void *a1, int32_t a2) { g4_rec_172d060(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); return 0; } // [12] 0x172d060
int32_t hkpStaticCompoundShapeBreakableMaterial::vslot_14_getShapeKeysForSubShapes(const void *a0, const void *a1, int32_t a2, void *a3) const { return g4_rec_172d0e0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3)); } // [14] 0x172d0e0
int32_t hkpStaticCompoundShapeBreakableMaterial::vslot_15_getSubShapeMaterialIndices(const void *a0, const void *a1, void *a2) const { return g4_rec_172d1d0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [15] 0x172d1d0

// --- hkpStorageExtendedMeshShape (_ZTV27hkpStorageExtendedMeshShape @ 0x209a500) ---
hkpStorageExtendedMeshShape::~hkpStorageExtendedMeshShape() { // MUST_SPLIT derived-only cleanup
    uint8_t *const base = reinterpret_cast<uint8_t *>(this);
    for (int32_t i = 0; i < m_meshstorage.m_size; ++i) {
        void **arr = static_cast<void **>(m_meshstorage.m_data);
        hkRefReleaseNoNull(arr[i]);
    }
    int32_t &numShapesSubparts = *reinterpret_cast<int32_t *>(base + 0xc8);
    uint8_t *const subpartsBase = *reinterpret_cast<uint8_t **>(base + 0xc4);
    for (int32_t i = numShapesSubparts - 1; i >= 0; --i) {
        g4_rec_16e7d60(g4_u32(subpartsBase + i * 0x40));
    }
    numShapesSubparts = 0;
    for (int32_t i = 0; i < m_shapestorage.m_size; ++i) {
        void **arr = static_cast<void **>(m_shapestorage.m_data);
        hkRefReleaseNoNull(arr[i]);
    }
    m_shapestorage.m_size = 0;
    *reinterpret_cast<const void **>(base + 0xb0) = &hkpStorageExtendedMeshShapeMaterialClass;
    hkHeapArrayDestroy(&m_shapestorage, 4);
    hkHeapArrayDestroy(&m_meshstorage, 4);
}
int32_t hkpStorageExtendedMeshShape::vslot_22_addTrianglesSubpart(const void *a0) { return g4_rec_16ba4f0(g4_u32(this), g4_u32(a0)); } // [22] 0x16ba4f0
int32_t hkpStorageExtendedMeshShape::vslot_23_addShapesSubpart(const void *a0) { return g4_rec_16b9af0(g4_u32(this), g4_u32(a0)); } // [23] 0x16b9af0

// --- hkpStorageExtendedMeshShape::MeshSubpartStorage (_ZTVN27hkpStorageExtendedMeshShape18MeshSubpartStorageE @ 0x209a4b8) ---
hkpStorageExtendedMeshShape::MeshSubpartStorage::~MeshSubpartStorage() { g4_rec_16b9650(g4_u32(this)); }

// --- hkpStorageExtendedMeshShape::ShapeSubpartStorage (_ZTVN27hkpStorageExtendedMeshShape19ShapeSubpartStorageE @ 0x209a4d8) ---
hkpStorageExtendedMeshShape::ShapeSubpartStorage::~ShapeSubpartStorage() { g4_rec_16b9440(g4_u32(this)); }

// --- hkpStorageMeshShape (_ZTV19hkpStorageMeshShape @ 0x20b1cc0) ---
hkpStorageMeshShape::~hkpStorageMeshShape() { // MUST_SPLIT derived-only cleanup
    for (int32_t i = 0; i < m_storage.m_size; ++i) {
        void **arr = static_cast<void **>(m_storage.m_data);
        hkRefReleaseNoNull(arr[i]);
    }
    hkHeapArrayDestroy(&m_storage, 4);
}
int32_t hkpStorageMeshShape::vslot_22_addSubpart(const void *a0) { return g4_rec_1ae91b0(g4_u32(this), g4_u32(a0)); } // [22] 0x1ae91b0

// --- hkpStorageMeshShape::SubpartStorage (_ZTVN19hkpStorageMeshShape14SubpartStorageE @ 0x20b1ca0) ---
hkpStorageMeshShape::SubpartStorage::~SubpartStorage() { g4_rec_1ae99f0(g4_u32(this)); }

// --- hkpStorageSampledHeightFieldShape (_ZTV33hkpStorageSampledHeightFieldShape @ 0x20b1b80) ---
hkpStorageSampledHeightFieldShape::~hkpStorageSampledHeightFieldShape() { // MUST_SPLIT derived-only cleanup
    hkHeapArrayDestroy(&m_storage, 4);
}
int32_t hkpStorageSampledHeightFieldShape::vslot_18_calcSizeForSpu(const void *a0, int32_t a1) const { return g4_kfn_1ae5b00(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [18] 0x1ae5b00
int32_t hkpStorageSampledHeightFieldShape::vslot_19_collideSpheres(const void *a0, void *a1) const { g4_rec_1ae5b20(g4_u32(this), g4_u32(a0), g4_u32(a1)); return 0; } // [19] 0x1ae5b20
double hkpStorageSampledHeightFieldShape::vslot_22_getHeightAtImpl(int32_t a0, int32_t a1) const { return g4_rec_1ae5ab0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [22] 0x1ae5ab0
G4HkBoolSret hkpStorageSampledHeightFieldShape::vslot_23_getTriangleFlipImpl() const { G4HkBoolSret ret; g4_kfn_1ae5ae0(g4_u32(&ret), g4_u32(this)); return ret; } // [23] 0x1ae5ae0

// --- hkpTransformShape (_ZTV17hkpTransformShape @ 0x209b4c0) ---
hkpTransformShape::~hkpTransformShape() { g4_rec_16de8a0(g4_u32(this)); }
int32_t hkpTransformShape::vslot_06_getAabb(const void *a0, float a1, void *a2) const { return g4_rec_16de840(g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_u32(a2)); } // [6] 0x16de840
G4HkBoolSret hkpTransformShape::vslot_07_castRay(const void *a0, void *a1) const { G4HkBoolSret ret; g4_rec_16dea00(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1)); return ret; } // [7] 0x16dea00
int32_t hkpTransformShape::vslot_08_castRayWithCollector(const void *a0, const void *a1, void *a2) const { return g4_rec_16decf0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [8] 0x16decf0
int32_t hkpTransformShape::vslot_16_getContainer() const { return g4_kfn_16de7c0(g4_u32(this)); } // [16] 0x16de7c0
double hkpTransformShape::vslot_17_getMaximumProjection(const void *a0) const { return g4_rec_16de6d0(g4_u32(this), g4_u32(a0)); } // [17] 0x16de6d0
int32_t hkpTransformShape::vslot_18_calcSizeForSpu(const void *a0, int32_t a1) const { return g4_rec_16de7d0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [18] 0x16de7d0

// --- hkpTriSampledHeightFieldCollection (_ZTV34hkpTriSampledHeightFieldCollection @ 0x20b1a60) ---
hkpTriSampledHeightFieldCollection::~hkpTriSampledHeightFieldCollection() { g4_rec_1ad4150(g4_u32(this)); }
int32_t hkpTriSampledHeightFieldCollection::vslot_06_getAabb(const void *a0, float a1, void *a2) const { return g4_rec_1ad43b0(g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_u32(a2)); } // [6] 0x1ad43b0
int32_t hkpTriSampledHeightFieldCollection::vslot_18_calcSizeForSpu(const void *a0, int32_t a1) const { return g4_rec_1ad4060(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [18] 0x1ad4060
int32_t hkpTriSampledHeightFieldCollection::vslot_20_initWeldingInfo(int32_t a0) { return g4_rec_1ad4780(g4_u32(this), g4_u32(a0)); } // [20] 0x1ad4780
int32_t hkpTriSampledHeightFieldCollection::vslot_21_setWeldingInfo(uint32_t a0, int32_t a1) { return g4_rec_1ad48d0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [21] 0x1ad48d0
int32_t hkpTriSampledHeightFieldCollection::vslot_sc_getFirstKey() const { return g4_kfn_1ad4040(); } // [22] 0x1ad4040
int32_t hkpTriSampledHeightFieldCollection::vslot_sc_getNextKey(uint32_t a0) const { return g4_rec_1ad40f0(g4_u32(this), g4_u32(a0)); } // [23] 0x1ad40f0
int32_t hkpTriSampledHeightFieldCollection::vslot_sc_getChildShape(uint32_t a0, void *a1) const { return g4_rec_1ad44f0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [24] 0x1ad44f0
int32_t hkpTriSampledHeightFieldCollection::vslot_sc_getCollisionFilterInfo(uint32_t) const { return g4_kfn_1ad40d0(); } // [25] 0x1ad40d0

// --- hkpTriangleShape (_ZTV16hkpTriangleShape @ 0x209a8c0) ---
hkpTriangleShape::~hkpTriangleShape() = default;
int32_t hkpTriangleShape::vslot_06_getAabb(const void *a0, float a1, void *a2) const { return g4_rec_16c5ab0(g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_u32(a2)); } // [6] 0x16c5ab0
G4HkBoolSret hkpTriangleShape::vslot_07_castRay(const void *a0, void *a1) const { G4HkBoolSret ret; g4_rec_16c63b0(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1)); return ret; } // [7] 0x16c63b0
G4HkResultSret hkpTriangleShape::vslot_09_castRayBundle(const void *a0, void *a1, const void *a2) const { G4HkResultSret ret; g4_rec_16c5d60(g4_u32(&ret), g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); return ret; } // [9] 0x16c5d60
int32_t hkpTriangleShape::vslot_10_getSupportingVertex(const void *a0, void *a1) const { return g4_rec_16c6240(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [10] 0x16c6240
int32_t hkpTriangleShape::vslot_11_convertVertexIdsToVertices(const void *a0, int32_t a1, void *a2) const { return g4_rec_16c57d0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2)); } // [11] 0x16c57d0
int32_t hkpTriangleShape::vslot_12_getCentre(void *a0) const { return g4_rec_16c58c0(g4_u32(this), g4_u32(a0)); } // [12] 0x16c58c0
int32_t hkpTriangleShape::vslot_13_getNumCollisionSpheres() const { return g4_kfn_16c57a0(g4_u32(this)); } // [13] 0x16c57a0
int32_t hkpTriangleShape::vslot_14_getCollisionSpheres(void *a0) const { return g4_rec_16c5970(g4_u32(this), g4_u32(a0)); } // [14] 0x16c5970
int32_t hkpTriangleShape::vslot_15_weldContactPoint(void *a0, void *a1, void *a2, const void *a3, const void *a4, const void *a5, void *a6) const { return g4_rec_16c6b30(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4), g4_u32(a5), g4_u32(a6)); } // [15] 0x16c6b30
int32_t hkpTriangleShape::vslot_18_calcSizeForSpu(const void *, int32_t) const { return g4_kfn_16c5790(); } // [18] 0x16c5790
int32_t hkpTriangleShape::vslot_19_getFirstVertex(void *a0) const { return g4_kfn_16c57b0(g4_u32(this), g4_u32(a0)); } // [19] 0x16c57b0
int32_t hkpTriangleShape::vslot_20_getSize() const { return g4_kfn_16c5780(); } // [20] 0x16c5780

// --- hkpUserConvexRadiusBuilder (_ZTV26hkpUserConvexRadiusBuilder @ 0x20a43e0) ---
hkpUserConvexRadiusBuilder::~hkpUserConvexRadiusBuilder() { g4_rec_1854630(g4_u32(this)); }

// --- hkpUserShapeHashUtil (_ZTV20hkpUserShapeHashUtil @ 0x20a4280) ---
hkpUserShapeHashUtil::~hkpUserShapeHashUtil() { g4_rec_184edf0(g4_u32(this)); }

namespace {
template <typename Base, size_t N> struct TailProbe : public Base { uint8_t tail[N]; };
__attribute__((unused)) void VerifyHavokCollideShapesLayouts() {
    static_assert(sizeof(hkpShapeBase) == 12 && alignof(hkpShapeBase) == 4, "hkpShapeBase");
    static_assert(sizeof(TailProbe<hkpShapeBase, 1>) == 16, "hkpShapeBase no tail pad");
    static_assert(sizeof(hkpShape) == 16 && alignof(hkpShape) == 4, "hkpShape");
    static_assert(sizeof(TailProbe<hkpShape, 1>) == 20, "hkpShape no tail pad");
    static_assert(sizeof(hkpBvTreeShape) == 20 && alignof(hkpBvTreeShape) == 4, "hkpBvTreeShape");
    static_assert(sizeof(TailProbe<hkpBvTreeShape, 3>) == 20 && sizeof(TailProbe<hkpBvTreeShape, 4>) == 24, "hkpBvTreeShape dsize");
    static_assert(sizeof(hkpConvexShape) == 20 && alignof(hkpConvexShape) == 4, "hkpConvexShape");
    static_assert(sizeof(TailProbe<hkpConvexShape, 1>) == 24, "hkpConvexShape no tail pad");
    static_assert(sizeof(hkpBoxShape) == 48 && alignof(hkpBoxShape) == 4, "hkpBoxShape");
    static_assert(sizeof(hkpBreakableShape) == 16 && alignof(hkpBreakableShape) == 4, "hkpBreakableShape");
    static_assert(sizeof(TailProbe<hkpBreakableShape, 1>) == 20, "hkpBreakableShape no tail pad");
    static_assert(sizeof(hkpShapeContainer) == 4 && alignof(hkpShapeContainer) == 4, "hkpShapeContainer");
    static_assert(sizeof(TailProbe<hkpShapeContainer, 1>) == 8, "hkpShapeContainer no tail pad");
    static_assert(sizeof(hkpBvCompressedMeshShape) == 224 && alignof(hkpBvCompressedMeshShape) == 4, "hkpBvCompressedMeshShape");
    static_assert(sizeof(hkpBvCompressedMeshShapeCinfo) == 40 && alignof(hkpBvCompressedMeshShapeCinfo) == 4, "hkpBvCompressedMeshShapeCinfo");
    static_assert(sizeof(TailProbe<hkpBvCompressedMeshShapeCinfo, 1>) == 44, "hkpBvCompressedMeshShapeCinfo no tail pad");
    static_assert(sizeof(hkpBvCompressedMeshShapeGc) == 12 && alignof(hkpBvCompressedMeshShapeGc) == 4, "hkpBvCompressedMeshShapeGc");
    static_assert(sizeof(TailProbe<hkpBvCompressedMeshShapeGc, 1>) == 16, "hkpBvCompressedMeshShapeGc no tail pad");
    static_assert(sizeof(hkpBvShape) == 28 && alignof(hkpBvShape) == 4, "hkpBvShape");
    static_assert(sizeof(TailProbe<hkpBvShape, 1>) == 32, "hkpBvShape no tail pad");
    static_assert(sizeof(hkpCapsuleShape) == 64 && alignof(hkpCapsuleShape) == 4, "hkpCapsuleShape");
    static_assert(sizeof(hkpShapeCollection) == 24 && alignof(hkpShapeCollection) == 4, "hkpShapeCollection");
    static_assert(sizeof(TailProbe<hkpShapeCollection, 2>) == 24 && sizeof(TailProbe<hkpShapeCollection, 3>) == 28, "hkpShapeCollection dsize");
    static_assert(sizeof(hkpCompressedMeshShape) == 224 && alignof(hkpCompressedMeshShape) == 4, "hkpCompressedMeshShape");
    static_assert(sizeof(hkpConvexListShape) == 80 && alignof(hkpConvexListShape) == 4, "hkpConvexListShape");
    static_assert(sizeof(hkpConvexPieceStreamData) == 44 && alignof(hkpConvexPieceStreamData) == 4, "hkpConvexPieceStreamData");
    static_assert(sizeof(TailProbe<hkpConvexPieceStreamData, 1>) == 48, "hkpConvexPieceStreamData no tail pad");
    static_assert(sizeof(hkpConvexTransformShapeBase) == 32 && alignof(hkpConvexTransformShapeBase) == 4, "hkpConvexTransformShapeBase");
    static_assert(sizeof(TailProbe<hkpConvexTransformShapeBase, 1>) == 36, "hkpConvexTransformShapeBase no tail pad");
    static_assert(sizeof(hkpConvexTransformShape) == 96 && alignof(hkpConvexTransformShape) == 4, "hkpConvexTransformShape");
    static_assert(sizeof(hkpConvexTranslateShape) == 48 && alignof(hkpConvexTranslateShape) == 4, "hkpConvexTranslateShape");
    static_assert(sizeof(hkpConvexVerticesConnectivity) == 32 && alignof(hkpConvexVerticesConnectivity) == 4, "hkpConvexVerticesConnectivity");
    static_assert(sizeof(TailProbe<hkpConvexVerticesConnectivity, 1>) == 36, "hkpConvexVerticesConnectivity no tail pad");
    static_assert(sizeof(hkpConvexVerticesShape) == 112 && alignof(hkpConvexVerticesShape) == 4, "hkpConvexVerticesShape");
    static_assert(sizeof(hkpCylinderShape) == 96 && alignof(hkpCylinderShape) == 4, "hkpCylinderShape");
    static_assert(sizeof(hkpDefaultBvCompressedMeshShapeCinfo) == 56 && alignof(hkpDefaultBvCompressedMeshShapeCinfo) == 4, "hkpDefaultBvCompressedMeshShapeCinfo");
    static_assert(sizeof(TailProbe<hkpDefaultBvCompressedMeshShapeCinfo, 1>) == 60, "hkpDefaultBvCompressedMeshShapeCinfo no tail pad");
    static_assert(sizeof(hkpExtendedMeshShape) == 240 && alignof(hkpExtendedMeshShape) == 4, "hkpExtendedMeshShape");
    static_assert(sizeof(hkpExtendedMeshShapeBreakableMaterial) == 36 && alignof(hkpExtendedMeshShapeBreakableMaterial) == 4, "hkpExtendedMeshShapeBreakableMaterial");
    static_assert(sizeof(TailProbe<hkpExtendedMeshShapeBreakableMaterial, 1>) == 40, "hkpExtendedMeshShapeBreakableMaterial no tail pad");
    static_assert(sizeof(hkpHeightFieldShape) == 16 && alignof(hkpHeightFieldShape) == 4, "hkpHeightFieldShape");
    static_assert(sizeof(TailProbe<hkpHeightFieldShape, 1>) == 20, "hkpHeightFieldShape no tail pad");
    static_assert(sizeof(hkpListShape) == 112 && alignof(hkpListShape) == 4, "hkpListShape");
    static_assert(sizeof(hkpListShapeBreakableMaterial) == 36 && alignof(hkpListShapeBreakableMaterial) == 4, "hkpListShapeBreakableMaterial");
    static_assert(sizeof(TailProbe<hkpListShapeBreakableMaterial, 1>) == 40, "hkpListShapeBreakableMaterial no tail pad");
    static_assert(sizeof(hkpMeshShape) == 96 && alignof(hkpMeshShape) == 4, "hkpMeshShape");
    static_assert(sizeof(hkpMoppBvTreeShape) == 64 && alignof(hkpMoppBvTreeShape) == 4, "hkpMoppBvTreeShape");
    static_assert(offsetof(hkpMoppBvTreeShape, m_childShape) == 0x34, "hkpMoppBvTreeShape::m_childShape");
    static_assert(sizeof(hkpMoppCachedShapeMediator) == 28 && alignof(hkpMoppCachedShapeMediator) == 4, "hkpMoppCachedShapeMediator");
    static_assert(sizeof(TailProbe<hkpMoppCachedShapeMediator, 1>) == 32, "hkpMoppCachedShapeMediator no tail pad");
    static_assert(sizeof(hkpMoppCode) == 48 && alignof(hkpMoppCode) == 4, "hkpMoppCode");
    static_assert(sizeof(hkpMultiRayShape) == 32 && alignof(hkpMultiRayShape) == 4, "hkpMultiRayShape");
    static_assert(sizeof(TailProbe<hkpMultiRayShape, 1>) == 36, "hkpMultiRayShape no tail pad");
    static_assert(sizeof(hkpMultiSphereShape) == 160 && alignof(hkpMultiSphereShape) == 4, "hkpMultiSphereShape");
    static_assert(sizeof(hkpSampledHeightFieldShape) == 128 && alignof(hkpSampledHeightFieldShape) == 4, "hkpSampledHeightFieldShape");
    static_assert(sizeof(hkpShapeContinueData) == 28 && alignof(hkpShapeContinueData) == 4, "hkpShapeContinueData");
    static_assert(sizeof(TailProbe<hkpShapeContinueData, 1>) == 32, "hkpShapeContinueData no tail pad");
    static_assert(sizeof(hkpShapeInfo) == 112 && alignof(hkpShapeInfo) == 4, "hkpShapeInfo");
    static_assert(sizeof(hkpSimpleMeshShape) == 68 && alignof(hkpSimpleMeshShape) == 4, "hkpSimpleMeshShape");
    static_assert(sizeof(TailProbe<hkpSimpleMeshShape, 1>) == 72, "hkpSimpleMeshShape no tail pad");
    static_assert(sizeof(hkpSingleShapeContainer) == 8 && alignof(hkpSingleShapeContainer) == 4, "hkpSingleShapeContainer");
    static_assert(sizeof(TailProbe<hkpSingleShapeContainer, 1>) == 12, "hkpSingleShapeContainer no tail pad");
    static_assert(sizeof(hkpSphereShape) == 32 && alignof(hkpSphereShape) == 4, "hkpSphereShape");
    static_assert(sizeof(TailProbe<hkpSphereShape, 1>) == 36, "hkpSphereShape no tail pad");
    static_assert(sizeof(hkpStaticCompoundShape) == 112 && alignof(hkpStaticCompoundShape) == 4, "hkpStaticCompoundShape");
    static_assert(sizeof(hkpStaticCompoundShapeBreakableMaterial) == 36 && alignof(hkpStaticCompoundShapeBreakableMaterial) == 4, "hkpStaticCompoundShapeBreakableMaterial");
    static_assert(sizeof(TailProbe<hkpStaticCompoundShapeBreakableMaterial, 1>) == 40, "hkpStaticCompoundShapeBreakableMaterial no tail pad");
    static_assert(sizeof(hkpStorageExtendedMeshShape) == 272 && alignof(hkpStorageExtendedMeshShape) == 4, "hkpStorageExtendedMeshShape");
    static_assert(offsetof(hkpStorageExtendedMeshShape, m_meshstorage) == 0xf0 && offsetof(hkpStorageExtendedMeshShape, m_shapestorage) == 0xfc, "hkpStorageExtendedMeshShape offsets");
    static_assert(sizeof(hkpStorageExtendedMeshShape::MeshSubpartStorage) == 104 && alignof(hkpStorageExtendedMeshShape::MeshSubpartStorage) == 4, "hkpStorageExtendedMeshShape::MeshSubpartStorage");
    static_assert(sizeof(TailProbe<hkpStorageExtendedMeshShape::MeshSubpartStorage, 1>) == 108, "hkpStorageExtendedMeshShape::MeshSubpartStorage no tail pad");
    static_assert(sizeof(hkpStorageExtendedMeshShape::ShapeSubpartStorage) == 44 && alignof(hkpStorageExtendedMeshShape::ShapeSubpartStorage) == 4, "hkpStorageExtendedMeshShape::ShapeSubpartStorage");
    static_assert(sizeof(TailProbe<hkpStorageExtendedMeshShape::ShapeSubpartStorage, 1>) == 48, "hkpStorageExtendedMeshShape::ShapeSubpartStorage no tail pad");
    static_assert(sizeof(hkpStorageMeshShape) == 112 && alignof(hkpStorageMeshShape) == 4, "hkpStorageMeshShape");
    static_assert(offsetof(hkpStorageMeshShape, m_storage) == 0x60, "hkpStorageMeshShape::m_storage");
    static_assert(sizeof(hkpStorageMeshShape::SubpartStorage) == 80 && alignof(hkpStorageMeshShape::SubpartStorage) == 4, "hkpStorageMeshShape::SubpartStorage");
    static_assert(sizeof(TailProbe<hkpStorageMeshShape::SubpartStorage, 1>) == 84, "hkpStorageMeshShape::SubpartStorage no tail pad");
    static_assert(sizeof(hkpStorageSampledHeightFieldShape) == 144 && alignof(hkpStorageSampledHeightFieldShape) == 4, "hkpStorageSampledHeightFieldShape");
    static_assert(offsetof(hkpStorageSampledHeightFieldShape, m_storage) == 0x80, "hkpStorageSampledHeightFieldShape::m_storage");
    static_assert(sizeof(hkpTransformShape) == 112 && alignof(hkpTransformShape) == 4, "hkpTransformShape");
    static_assert(sizeof(hkpTriSampledHeightFieldCollection) == 64 && alignof(hkpTriSampledHeightFieldCollection) == 4, "hkpTriSampledHeightFieldCollection");
    static_assert(sizeof(hkpTriangleShape) == 96 && alignof(hkpTriangleShape) == 4, "hkpTriangleShape");
    static_assert(sizeof(hkpUserConvexRadiusBuilder) == 20 && alignof(hkpUserConvexRadiusBuilder) == 4, "hkpUserConvexRadiusBuilder");
    static_assert(sizeof(TailProbe<hkpUserConvexRadiusBuilder, 1>) == 24, "hkpUserConvexRadiusBuilder no tail pad");
    static_assert(sizeof(hkpUserShapeHashUtil) == 20 && alignof(hkpUserShapeHashUtil) == 4, "hkpUserShapeHashUtil");
    static_assert(sizeof(TailProbe<hkpUserShapeHashUtil, 1>) == 24, "hkpUserShapeHashUtil no tail pad");
    static_assert(sizeof(hkMoppBvTreeShapeBase) == 48 && alignof(hkMoppBvTreeShapeBase) == 4, "hkMoppBvTreeShapeBase");
    static_assert(offsetof(hkMoppBvTreeShapeBase, m_code) == 0x14, "hkMoppBvTreeShapeBase::m_code");
}
} // namespace

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-12b: Havok Collide / Shapes / Agents / Broadphase) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20552A8, _ZTV17hkpSphereRepShape, 8); // [ZTV_PRIMARY] 0x20552a8
G4_BIND_VTABLE(off_2099128, _ZTV14hkpSphereShape, 8); // [ZTV_PRIMARY] 0x2099128
G4_BIND_VTABLE(off_2099248, _ZTV14hkpBvTreeShape, 8); // [ZTV_PRIMARY] 0x2099248
G4_BIND_VTABLE(off_2099428, _ZTV16hkpCylinderShape, 8); // [ZTV_PRIMARY] 0x2099428
G4_BIND_VTABLE(off_20994A8, _ZTV17hkpShapeContainer, 8); // [ZTV_PRIMARY] 0x20994a8
G4_BIND_VTABLE(off_20994E8, _ZTV23hkpSingleShapeContainer, 8); // [ZTV_PRIMARY] 0x20994e8
G4_BIND_VTABLE(off_20995E8, _ZTV12hkpShapeInfo, 8); // [ZTV_PRIMARY] 0x20995e8
G4_BIND_VTABLE(off_2099628, _ZTV15hkpCapsuleShape, 8); // [ZTV_PRIMARY] 0x2099628
G4_BIND_VTABLE(off_20996A8, _ZTV8hkpShape, 8); // [ZTV_PRIMARY] 0x20996a8
G4_BIND_VTABLE(off_2099D88, _ZTV27hkpConvexTransformShapeBase, 8); // [ZTV_PRIMARY] 0x2099d88
G4_BIND_VTABLE(off_2099DE8, _ZTV14hkpConvexShape, 8); // [ZTV_PRIMARY] 0x2099de8
G4_BIND_VTABLE(off_2099F88, _ZTV12hkpListShape, 8); // [ZTV_PRIMARY] 0x2099f88
G4_BIND_VTABLE(off_2099FFC, _ZTV12hkpListShape, 124); // [ZTV_MI_1] 0x2099ffc
G4_BIND_VTABLE(off_209A4C0, _ZTVN27hkpStorageExtendedMeshShape18MeshSubpartStorageE, 8); // [ZTV_PRIMARY] 0x209a4c0
G4_BIND_VTABLE(off_209A4E0, _ZTVN27hkpStorageExtendedMeshShape19ShapeSubpartStorageE, 8); // [ZTV_PRIMARY] 0x209a4e0
G4_BIND_VTABLE(off_209A508, _ZTV27hkpStorageExtendedMeshShape, 8); // [ZTV_PRIMARY] 0x209a508
G4_BIND_VTABLE(off_209A584, _ZTV27hkpStorageExtendedMeshShape, 132); // [ZTV_MI_1] 0x209a584
G4_BIND_VTABLE(off_209A5C8, _ZTV12hkpShapeBase, 8); // [ZTV_PRIMARY] 0x209a5c8
G4_BIND_VTABLE(off_209A7E8, _ZTV19hkpMultiSphereShape, 8); // [ZTV_PRIMARY] 0x209a7e8
G4_BIND_VTABLE(off_209A8C8, _ZTV16hkpTriangleShape, 8); // [ZTV_PRIMARY] 0x209a8c8
G4_BIND_VTABLE(off_209A948, _ZTV23hkpConvexTranslateShape, 8); // [ZTV_PRIMARY] 0x209a948
G4_BIND_VTABLE(off_209ABA8, _ZTV18hkpConvexListShape, 8); // [ZTV_PRIMARY] 0x209aba8
G4_BIND_VTABLE(off_209AC18, _ZTV18hkpConvexListShape, 120); // [ZTV_MI_1] 0x209ac18
G4_BIND_VTABLE(off_209B068, _ZTV22hkpConvexVerticesShape, 8); // [ZTV_PRIMARY] 0x209b068
G4_BIND_VTABLE(off_209B0E8, _ZTV21hkMoppBvTreeShapeBase, 8); // [ZTV_PRIMARY] 0x209b0e8
G4_BIND_VTABLE(off_209B168, _ZTV18hkpMoppBvTreeShape, 8); // [ZTV_PRIMARY] 0x209b168
G4_BIND_VTABLE(off_209B1E8, _ZTV16hkpMultiRayShape, 8); // [ZTV_PRIMARY] 0x209b1e8
G4_BIND_VTABLE(off_209B2A8, _ZTV23hkpConvexTransformShape, 8); // [ZTV_PRIMARY] 0x209b2a8
G4_BIND_VTABLE(off_209B328, _ZTV11hkpBoxShape, 8); // [ZTV_PRIMARY] 0x209b328
G4_BIND_VTABLE(off_209B4C8, _ZTV17hkpTransformShape, 8); // [ZTV_PRIMARY] 0x209b4c8
G4_BIND_VTABLE(off_209B588, _ZTV20hkpExtendedMeshShape, 8); // [ZTV_PRIMARY] 0x209b588
G4_BIND_VTABLE(off_209B604, _ZTV20hkpExtendedMeshShape, 132); // [ZTV_MI_1] 0x209b604
G4_BIND_VTABLE(off_209B888, _ZTV29hkpConvexVerticesConnectivity, 8); // [ZTV_PRIMARY] 0x209b888
G4_BIND_VTABLE(off_209B9A8, _ZTV18hkpShapeCollection, 8); // [ZTV_PRIMARY] 0x209b9a8
G4_BIND_VTABLE(off_209BA08, _ZTV18hkpShapeCollection, 104); // [ZTV_MI_1] 0x209ba08
G4_BIND_VTABLE(off_209BBA8, _ZTV10hkpBvShape, 8); // [ZTV_PRIMARY] 0x209bba8
G4_BIND_VTABLE(off_209BC68, _ZTV22hkpCompressedMeshShape, 8); // [ZTV_PRIMARY] 0x209bc68
G4_BIND_VTABLE(off_209BCD8, _ZTV22hkpCompressedMeshShape, 120); // [ZTV_MI_1] 0x209bcd8
G4_BIND_VTABLE(off_209E9A8, _ZTV39hkpStaticCompoundShapeBreakableMaterial, 8); // [ZTV_PRIMARY] 0x209e9a8
G4_BIND_VTABLE(off_209FA60, _ZTV17hkpBreakableShape, 8); // [ZTV_PRIMARY] 0x209fa60
G4_BIND_VTABLE(off_20A0648, _ZTV37hkpExtendedMeshShapeBreakableMaterial, 8); // [ZTV_PRIMARY] 0x20a0648
G4_BIND_VTABLE(off_20A0AE8, _ZTV29hkpListShapeBreakableMaterial, 8); // [ZTV_PRIMARY] 0x20a0ae8
G4_BIND_VTABLE(off_20A0BF0, _ZTV11hkpMoppCode, 8); // [ZTV_PRIMARY] 0x20a0bf0
G4_BIND_VTABLE(off_20A0C18, _ZTV24hkpConvexPieceStreamData, 8); // [ZTV_PRIMARY] 0x20a0c18
G4_BIND_VTABLE(off_20A0C60, _ZTV26hkpBvCompressedMeshShapeGc, 8); // [ZTV_PRIMARY] 0x20a0c60
G4_BIND_VTABLE(off_20A0EC8, _ZTV24hkpBvCompressedMeshShape, 8); // [ZTV_PRIMARY] 0x20a0ec8
G4_BIND_VTABLE(off_20A0F3C, _ZTV24hkpBvCompressedMeshShape, 124); // [ZTV_MI_1] 0x20a0f3c
G4_BIND_VTABLE(off_20A1208, _ZTV22hkpStaticCompoundShape, 8); // [ZTV_PRIMARY] 0x20a1208
G4_BIND_VTABLE(off_20A127C, _ZTV22hkpStaticCompoundShape, 124); // [ZTV_MI_1] 0x20a127c
G4_BIND_VTABLE(off_20A12C8, _ZTV29hkpBvCompressedMeshShapeCinfo, 8); // [ZTV_PRIMARY] 0x20a12c8
G4_BIND_VTABLE(off_20A1308, _ZTV36hkpDefaultBvCompressedMeshShapeCinfo, 8); // [ZTV_PRIMARY] 0x20a1308
G4_BIND_VTABLE(off_20A13F0, _ZTV20hkpShapeContinueData, 8); // [ZTV_PRIMARY] 0x20a13f0
G4_BIND_VTABLE(off_20A4288, _ZTV20hkpUserShapeHashUtil, 8); // [ZTV_PRIMARY] 0x20a4288
G4_BIND_VTABLE(off_20A43E8, _ZTV26hkpUserConvexRadiusBuilder, 8); // [ZTV_PRIMARY] 0x20a43e8
G4_BIND_VTABLE(off_20B1A68, _ZTV34hkpTriSampledHeightFieldCollection, 8); // [ZTV_PRIMARY] 0x20b1a68
G4_BIND_VTABLE(off_20B1AD8, _ZTV34hkpTriSampledHeightFieldCollection, 120); // [ZTV_MI_1] 0x20b1ad8
G4_BIND_VTABLE(off_20B1B88, _ZTV33hkpStorageSampledHeightFieldShape, 8); // [ZTV_PRIMARY] 0x20b1b88
G4_BIND_VTABLE(off_20B1C28, _ZTV26hkpSampledHeightFieldShape, 8); // [ZTV_PRIMARY] 0x20b1c28
G4_BIND_VTABLE(off_20B1CA8, _ZTVN19hkpStorageMeshShape14SubpartStorageE, 8); // [ZTV_PRIMARY] 0x20b1ca8
G4_BIND_VTABLE(off_20B1CC8, _ZTV19hkpStorageMeshShape, 8); // [ZTV_PRIMARY] 0x20b1cc8
G4_BIND_VTABLE(off_20B1D3C, _ZTV19hkpStorageMeshShape, 124); // [ZTV_MI_1] 0x20b1d3c
G4_BIND_VTABLE(off_20B1DA8, _ZTV12hkpMeshShape, 8); // [ZTV_PRIMARY] 0x20b1da8
G4_BIND_VTABLE(off_20B1E1C, _ZTV12hkpMeshShape, 124); // [ZTV_MI_1] 0x20b1e1c
G4_BIND_VTABLE(off_20B1E68, _ZTV18hkpSimpleMeshShape, 8); // [ZTV_PRIMARY] 0x20b1e68
G4_BIND_VTABLE(off_20B1ED4, _ZTV18hkpSimpleMeshShape, 116); // [ZTV_MI_1] 0x20b1ed4
G4_BIND_VTABLE(off_20B2328, _ZTV26hkpMoppCachedShapeMediator, 8); // [ZTV_PRIMARY] 0x20b2328
// Bound 66 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
