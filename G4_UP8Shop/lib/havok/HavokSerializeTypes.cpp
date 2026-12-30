#include "Core/Utils/DecompTypes.h"
#include "havok/HavokSerializeLegacyDecls.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

extern "C" {
uint32_t g4_hk_18a6340(void *);
void g4_hk_18a6_noop(void *);
int32_t g4r_187e950(void *, void *);
void * g4r_187e990(void *, void *, void *);
int32_t g4r_187e9f0(void *, void *);
void * g4r_187ea30(void *, void *, void *);
void * g4r_187ea80(void *, void *);
void g4r_187ec90(void *);
void * g4r_187ecd0(void *, int32_t, void *);
void * g4r_1882be0(void);
int32_t g4r_1882c00(void *);
int32_t g4r_1882c10(void *, void *);
int32_t g4r_1883fe0(void *);
void g4r_1884030(void *);
int32_t g4r_1884300(int32_t, int32_t, int32_t);
int32_t g4r_18845e0(void *);
void * g4r_18845f0(void *, void *);
void * g4r_1884600(void *, void *);
int32_t g4r_1884670(void);
int32_t g4r_1884690(void);
int32_t g4r_18846b0(void);
void * g4r_18846d0(void *, void *);
int32_t g4r_18847c0(void *, void *);
void * g4r_1884800(int32_t, void *);
int32_t g4r_1884890(void *, void *, void *);
void g4r_18848e0(void *);
void * g4r_1884c70(int32_t, void *);
void * g4r_1884e50(void);
void * g4r_188e790(void *, int32_t, void *, int32_t, int32_t, int32_t);
void g4r_188f2d0(void *);
void g4r_1894ad0(void *);
void g4r_1894b90(void *);
void * g4r_1895220(void *, void *, void *, void *);
void * g4r_189f230(void *, int32_t, void *, void *, int32_t, int32_t);
int32_t g4r_18a05f0(void *);
int32_t g4r_18a06c0(void *, void *);
int32_t g4r_18a0750(void *, void *);
void * g4r_18a2010(void *, int32_t, int32_t, int32_t);
void * g4r_18a26b0(void *, int32_t);
void * g4r_18a2790(void *);
int32_t g4r_18a27c0(void *);
int32_t g4r_18a27f0(void *);
int32_t g4r_18a2800(void *);
int32_t g4r_18a2810(void *);
void * g4r_18a2830(void *, void *, void *);
int32_t g4r_18a2920(void *, int32_t);
void * g4r_18a2970(void *);
int32_t g4r_18a29e0(void *);
int32_t g4r_18a2a10(void *);
int32_t g4r_18a2a60(void *);
int32_t g4r_18a2ab0(void *);
int32_t g4r_18a2ae0(void *);
void * g4r_18a2b40(void *, void *, int32_t);
int32_t g4r_18a2bd0(void *);
int32_t g4r_18a2c00(void *, void *);
int32_t g4r_18a2c30(void *);
int32_t g4r_18a2c60(void *, int32_t);
int32_t g4r_18a2c90(void *, void *);
int32_t g4r_18a2cc0(void *, int32_t);
void * g4r_18a2cf0(void *, uint32_t, int32_t);
void g4r_18a2d30(void *);
int32_t g4r_18a2d70(void *, int32_t);
int32_t g4r_18a2db0(void *);
uint32_t g4r_18a2df0(void *, int32_t);
uint32_t g4r_18a2e40(void *, int32_t);
double g4r_18a2e80(void *, int32_t);
int64_t g4r_18a2ec0(void *, int32_t);
int64_t g4r_18a2f00(void *, int32_t);
void * g4r_18a2f40(void *, void *, int32_t);
int32_t g4r_18a2fd0(void *, int32_t, void *);
void * g4r_18a3020(void *, int32_t, void *);
int32_t g4r_18a3060(void *, int32_t, int32_t);
void * g4r_18a30a0(int32_t, int32_t, int32_t);
void * g4r_18a30e0(void *, int32_t, int32_t);
void * g4r_18a3130(void *, int32_t, int64_t);
void * g4r_18a3180(void *, int32_t);
int32_t g4r_18a31e0(void *, void *);
void * g4r_18a3240(void *, void *, void *);
int32_t g4r_18a32e0(int32_t, void *);
uint32_t g4r_18a3340(int32_t, void *);
int64_t g4r_18a33a0(int32_t, void *);
uint32_t g4r_18a3400(int32_t, void *);
double g4r_18a3470(int32_t, void *);
void * g4r_18a34d0(int32_t, void *, void *);
int32_t g4r_18a3530(int32_t, void *, int32_t);
void * g4r_18a3590(int32_t, void *, int32_t);
int32_t g4r_18a3610(int32_t, void *, uint32_t, int32_t);
void * g4r_18a3680(int32_t, int32_t, void *);
void * g4r_18a36c0(int32_t, void *, int32_t);
void * g4r_18a3790(void *, int32_t, void *);
void * g4r_18a37f0(int32_t, void *, int64_t);
void * g4r_18a3870(int32_t, void *, int32_t);
void * g4r_18a38e0(int32_t, int32_t, int32_t, void *, int32_t);
int32_t g4r_18a3930(void *, void *);
void * g4r_18a3a50(int32_t, void *);
void * g4r_18a3c80(int32_t, void *);
int32_t g4r_18a3d10(void *, int32_t);
void * g4r_18a3d70(void *, void *);
void * g4r_18a3f10(void *, int32_t);
void * g4r_18a3fb0(int32_t, void *);
void * g4r_18a4360(void *, void *);
void * g4r_18a4470(void *, int32_t);
void * g4r_18a4780(void *, int32_t, void *);
void g4r_18a4840(void *, void *, int32_t);
void g4r_18a48b0(void *, void *, int32_t);
void g4r_18a4920(void *, void *, int32_t);
void g4r_18a4990(void *, void *, int32_t);
void g4r_18a4a00(void *, void *, int32_t);
void g4r_18a4a70(void *, void *, int32_t);
void g4r_18a4ae0(void *, void *, int32_t);
void g4r_18a4b50(int32_t, void *, int32_t);
void g4r_18a4bc0(void *, void *, int32_t);
void g4r_18a4c30(void *, void *, int32_t);
void g4r_18a4ca0(int32_t, void *, int32_t);
void g4r_18a4d10(void *);
int32_t g4r_18a4d90(int32_t, void *, void *);
void * g4r_18a4f10(int32_t, int32_t, void *);
void * g4r_18a50b0(int32_t, void *, void *);
int32_t g4r_18a58d0(void *, void *);
int32_t g4r_18a5a00(int32_t, void *);
int32_t g4r_18a5ad0(void *, int32_t);
void g4r_18a5b60(void *);
void * g4r_18a5da0(void *);
int32_t g4r_18a5db0(void *);
int32_t g4r_18a5dc0(void *);
int32_t g4r_18a5dd0(void *);
int32_t g4r_18a5de0(void *);
int32_t g4r_18a5df0(void *);
void * g4r_18a5e00(int32_t, int32_t, void *);
int32_t g4r_18a5e30(void *);
void * g4r_18a5e50(void *, int32_t, void *);
void * g4r_18a5eb0(void *, void *);
int32_t g4r_18a5f20(void *);
void * g4r_18a5f30(void *, uint32_t);
int32_t g4r_18a5f50(void *);
int32_t g4r_18a5f70(void *, int32_t);
int32_t g4r_18a5f90(void *, int32_t);
int32_t g4r_18a5fa0(void *, int32_t);
void * g4r_18a5fc0(void *, uint32_t, int32_t);
void * g4r_18a5fe0(int32_t, void *, void *);
void g4r_18a6000(void *);
int32_t g4r_18a60b0(void *);
int32_t g4r_18a60c0(void *);
int32_t g4r_18a60e0(void *);
int32_t g4r_18a6140(void *);
void * g4r_18a6150(void *, void *, void *);
int32_t g4r_18a61b0(void *);
int32_t g4r_18a61e0(int32_t, int32_t, int32_t);
void * g4r_18a6200(void *, int32_t, int32_t);
int32_t g4r_18a6220(void *, int32_t, int32_t);
int32_t g4r_18a6280(void *, void *, int32_t);
int32_t g4r_18a62e0(void *, void *, int32_t);
int32_t g4r_18a6310(void *, void *, int32_t);
int32_t g4r_18a6350(void *);
int32_t g4r_18a6360(void *, int32_t);
int64_t g4r_18a6370(void *, int32_t);
int32_t g4r_18a6390(void *, int32_t, int32_t);
int32_t g4r_18a63b0(void *, int32_t, int64_t);
void * g4r_18a63d0(void *, int32_t, void *);
int32_t g4r_18a6410(void *);
int32_t g4r_18a6430(void *);
int32_t g4r_18a6450(void *);
int32_t g4r_18a6490(void *, void *, int32_t);
int32_t g4r_18a64e0(void *, void *, int32_t);
int32_t g4r_18a6540(void *, void *, int32_t);
void * g4r_18a6590(void *);
int32_t g4r_18a65a0(void *, int32_t);
int32_t g4r_18a65d0(void *, int32_t, void *);
int32_t g4r_18a6610(void *, int32_t);
int32_t g4r_18a6640(void *, int32_t, void *);
double g4r_18a6680(void *, int32_t);
int32_t g4r_18a66b0(void *, int32_t, int32_t);
int32_t g4r_18a66f0(void *, int32_t);
int32_t g4r_18a6720(void *, int32_t, int32_t);
int64_t g4r_18a6760(void *, int32_t);
int32_t g4r_18a6790(void *, int32_t, int64_t);
int32_t g4r_18a67d0(void *, int32_t);
int32_t g4r_18a6800(void *, int32_t, void *);
int32_t g4r_18a6840(void *, int32_t);
int32_t g4r_18a6870(void *, int32_t, void *);
int32_t g4r_18a68b0(void *);
int32_t g4r_18a68c0(void *);
int32_t g4r_18a68e0(void *, int32_t);
int32_t g4r_18a6910(void *, int32_t);
int32_t g4r_18a6940(void *);
void * g4r_18a6970(void *, int32_t, void *);
void * g4r_18a6be0(void *);
double g4r_18a6bf0(void *, int32_t);
int32_t g4r_18a6c20(void *, int32_t, float);
void * g4r_18a6c40(void *, int32_t, void *);
double g4r_18a6c80(void *, int32_t);
int32_t g4r_18a6cb0(void *, int32_t, float);
int32_t g4r_18a6cd0(void *);
int32_t g4r_18a6cf0(void *);
int32_t g4r_18a6d00(void *);
void * g4r_18a6d50(void *, int32_t, void *);
void g4r_18a6d90(void *);
int32_t g4r_18a6e00(void *);
int32_t g4r_18a6e10(void *);
void * g4r_18a6e30(void *);
int32_t g4r_18a6ef0(void *, int32_t);
void * g4r_18a6f00(void *);
int32_t g4r_18a6f10(void *, int32_t);
void * g4r_18a6f20(void *);
void * g4r_18a6f30(void *);
void * g4r_18a6f40(void *);
int32_t g4r_18a6f50(void *);
int32_t g4r_18a6f70(void *, void *);
int32_t g4r_18a6fe0(int32_t, void *);
void * g4r_18a7020(void *, uint32_t);
int32_t g4r_18a7050(void *, int32_t);
int32_t g4r_18a7070(void *, int32_t);
int32_t g4r_18a7080(void *, int32_t);
void * g4r_18a70a0(void *, uint32_t, int32_t);
int32_t g4r_18a70c0(int32_t, void *);
void * g4r_18a7310(int32_t, void *, void *);
int32_t g4r_18a7350(void *);
int32_t g4r_18a7360(void *);
int32_t g4r_18a7370(void *);
int32_t g4r_18a7380(void *);
int32_t g4r_18a73d0(void *, int32_t);
int32_t g4r_18a7420(void *, int32_t);
int32_t g4r_18a7470(void *);
void * g4r_18a7480(void *, int32_t);
void * g4r_18a74b0(void *);
void * g4r_18a74c0(void *, int32_t, void *);
uint32_t g4r_18a74f0(void *, void *, int32_t);
int32_t g4r_18a77b0(void *);
int32_t g4r_18a77c0(void *);
int32_t g4r_18a77e0(void *);
void * g4r_18a77f0(void *);
int32_t g4r_18a7800(void *);
void * g4r_18a7810(void *);
int32_t g4r_18a7820(void *);
int32_t g4r_18a7840(void *);
int32_t g4r_18a7850(void *);
void * g4r_18a7860(void *);
int32_t g4r_18a7870(void *);
int32_t g4r_18a7890(void *);
int32_t g4r_18a78a0(void *);
void * g4r_18a78b0(void *);
int32_t g4r_18a78c0(void *);
int32_t g4r_18a78e0(void *);
int32_t g4r_18a78f0(void *);
void * g4r_18a7900(void *);
int32_t g4r_18a7910(void *);
int32_t g4r_18a7930(void *);
int32_t g4r_18a7940(void *, void *);
void * g4r_18a7990(void *, int32_t, void *);
int32_t g4r_18a79e0(void *);
uint32_t g4r_18a7a10(void *, int32_t);
int32_t g4r_18a7a50(void *, int32_t, void *);
int32_t g4r_18a7ab0(void *);
void * g4r_18a7af0(void *, int32_t, void *);
int32_t g4r_18a7b70(void *);
int32_t g4r_18a7bd0(void *);
void * g4r_18a7c20(void *, void *, int32_t);
int32_t g4r_18a7c60(void *, void *, int32_t);
void * g4r_18a7da0(void *, int32_t);
int32_t g4r_18a7e40(void *, int32_t);
int32_t g4r_18a7ee0(void *, int32_t);
void * g4r_18a7f80(void *);
int32_t g4r_18a7fd0(void *, void *, void *);
void * g4r_18a8210(int32_t, void *);
int32_t g4r_18a82f0(int32_t, void *);
int32_t g4r_18a8350(void *, int32_t);
int64_t g4r_18a8390(void *, int32_t);
void * g4r_18a85d0(void *, int32_t);
void * g4r_18a8630(void *, int32_t);
void * g4r_18a86c0(void *, int32_t);
void * g4r_18a8730(void *, void *);
int32_t g4r_18a87b0(void *, int32_t);
int32_t g4r_18a8820(void *, int32_t);
int32_t g4r_18a8890(void *, int32_t);
int32_t g4r_18a8900(void *, int32_t);
void * g4r_18a8970(void *, void *, int32_t);
int32_t g4r_18a8a00(void *, void *, void *);
int32_t g4r_18a8d50(void *, int32_t);
void * g4r_18a8dc0(void *, int32_t);
int32_t g4r_18a8e70(void *, int32_t);
void * g4r_18a8ef0(void *, void *, int32_t);
int32_t g4r_18a8f90(void *, int32_t);
int32_t g4r_18a9030(void *, int32_t);
int32_t g4r_18a90d0(void *, int32_t);
void * g4r_18a9180(void *, void *, int32_t);
void * g4r_18a96a0(void *, void *, int32_t);
void g4r_18a99c0(void *);
void * g4r_18a9a20(void *, int32_t, void *);
void * g4r_18a9a80(void *, int32_t, void *);
void g4r_18a9bc0(void *);
int32_t g4r_18a9c30(void *, int32_t);
int32_t g4r_18a9e30(void *, int32_t);
void * g4r_18a9fd0(void *, int32_t, void *);
int32_t g4r_18aa240(void *, void *);
int32_t g4r_18aa3d0(void *, void *, int32_t);
void * g4r_18aa6e0(int32_t, void *, void *);
int32_t g4r_18aa700(int32_t, void *);
void * g4r_18aaad0(void *, void *, int32_t);
void * g4r_18aade0(void *, void *);
void * g4r_18aae90(void *, void *, void *, void *);
int32_t g4r_18aaf50(void *, void *);
int32_t g4r_18ab000(void *, void *, void *);
void g4r_18ab210(void *);
void * g4r_18ab310(void *, void *, void *);
void * g4r_18ab400(void *, int32_t, void *);
void * g4r_18ab4b0(void *, void *, void *);
void * g4r_18ab5a0(void *, void *, int32_t);
int32_t g4r_18ab740(void *, void *);
int32_t g4r_18ab800(void *, void *);
int32_t g4r_18ab900(void *, void *);
void * g4r_18abaa0(void *, void *, void *, void *, void *);
int32_t g4r_18abcb0(void *, void *, int32_t);
int32_t g4r_18abe60(void *, void *, int32_t);
int32_t g4r_18ac020(void *, void *, int32_t);
int32_t g4r_18ac1e0(void *, void *, int64_t);
int32_t g4r_18ac410(void *, void *, int32_t);
void * g4r_18ac640(void *, void *, void *);
void * g4r_18ac800(void *, void *, void *);
void * g4r_18aca30(void *);
void * g4r_18acc70(uint32_t, void *);
void g4r_18ad1c0(void *);
uint32_t g4r_18ad670(void *, void *, void *);
void g4r_18add40(void *);
int32_t g4r_18ae7b0(int32_t, void *);
int32_t g4r_18ae800(int32_t, void *);
int32_t g4r_18ae850(int32_t, void *);
int64_t g4r_18ae8a0(int32_t, void *);
double g4r_18ae8f0(int32_t, void *);
int32_t g4r_18ae940(int32_t, int32_t, void *);
int32_t g4r_18ae9a0(int32_t, void *);
void * g4r_18ae9f0(int32_t, void *, void *);
int32_t g4r_18aea40(int32_t, void *, int32_t);
int32_t g4r_18aea90(int32_t, void *, int32_t);
int32_t g4r_18aeae0(int32_t, void *, int32_t);
int32_t g4r_18aeb30(int32_t, void *, int32_t);
int32_t g4r_18aeb90(int32_t, void *, int32_t);
int32_t g4r_18aebf0(int32_t, void *, int32_t);
int32_t g4r_18aec40(int32_t, void *, int32_t);
int32_t g4r_18aeca0(int32_t, void *, int32_t);
int32_t g4r_18aed00(int32_t, void *, int32_t);
int32_t g4r_18aed50(int32_t, void *, int32_t, int32_t);
int32_t g4r_18af0b0(void *, int32_t);
int32_t g4r_18af100(void *, int32_t);
int64_t g4r_18af150(void *, int32_t);
int32_t g4r_18af1e0(void *, int32_t);
int32_t g4r_18af230(void *, int32_t, int32_t);
double g4r_18af2b0(void *, int32_t);
int32_t g4r_18af310(void *, void *, void *);
void * g4r_18af5a0(void *, void *, void *, int32_t);
void * g4r_18af800(void *, int32_t);
void * g4r_18af840(void *, void *, int32_t, int32_t);
uint32_t g4r_18b0510(int32_t, void *, void *);
int32_t g4r_18b07d0(void *, void *, void *, void *);
int32_t g4r_18b0b20(void *, void *, void *);
int32_t g4r_18b1870(void *, int32_t, int64_t);
int32_t g4r_18b2a90(void *, void *);
void g4r_18b2b10(void *);
void * g4r_18b6500(void *, void *, void *);
void g4r_18b6740(void *);
void g4r_18b77f0(void *);
void * g4r_18bac70(void *, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, void *);
int32_t g4r_18bad80(int32_t, int32_t, int32_t, void *);
int32_t g4r_18badd0(int32_t, int32_t, int32_t, void *);
void * g4r_18baed0(void *, int32_t, void *, int32_t, void *);
void g4r_18bb010(void *);
void * g4r_18bb570(void *, void *, void *, int32_t, int32_t);
void g4r_18bb5b0(void *);
void g4r_18bb760(void *);
void * g4r_18bbb50(void *, void *, void *, void *, void *, int32_t);
int32_t g4r_18bbd80(void *, void *, void *);
int32_t g4r_18bbdc0(void *);
int32_t g4r_18bbdf0(void *, void *);
void g4r_18bbe80(void *);
void * g4r_18c1500(void *, void *, void *, int32_t);
int32_t g4r_18c1e20(void *, void *, void *, void *);
int32_t g4r_18c1e80(void *, void *, void *);
int32_t g4r_18c1f10(void *, void *, void *);
void g4r_18c1f50(void *);
int32_t g4r_18c2700(void *, void *);
int32_t g4r_18c2730(void *, void *, void *);
int32_t g4r_18c2790(void *, void *, void *);
uint32_t g4r_18c3390(void *, uint32_t, void *, void *, void *);
int32_t g4r_18c34a0(void *);
int32_t g4r_18c34b0(void *);
void * g4r_18c35b0(void *, void *, void *);
uint32_t g4r_18c37b0(void *);
void g4r_18c37f0(void *);
uint32_t g4r_18c3ec0(void *, void *, void *);
int32_t g4r_18c50b0(void *);
int32_t g4r_18c50c0(void *);
void * g4r_18c50d0(void *);
int32_t g4r_18c50f0(void *);
uint32_t g4r_18c5100(void *);
int32_t g4r_18c5110(void *);
void * g4r_18c5120(void *, void *);
int32_t g4r_18c5150(void *);
int32_t g4r_18c5180(void *, void *, void *);
int32_t g4r_18c51c0(void *, void *, void *);
int32_t g4r_18c5280(void *, void *, void *);
void g4r_18c5310(void *);
void g4r_18c5530(void *, void *);
void * g4r_18c55d0(void *, void *, void *);
void g4r_18c5680(void *);
void g4r_18c56f0(void *);
void g4r_18c58e0(void *);
void g4r_18c5a40(void *, void *);
void g4r_18c5ba0(void *, void *);
int32_t g4r_18c5d90(void *, void *, void *, void *);
int32_t g4r_18c6110(void *, void *);
int32_t g4r_18c62d0(void *, void *);
void * g4r_18c6670(void *, void *);
int32_t g4r_18c69f0(void *, void *);
int32_t g4r_18c6c90(void *, void *, void *, void *);
void * g4r_18c6f70(void *, void *, void *);
void g4r_18cc9b0(void *);
void g4r_18cc9f0(void *);
void g4r_18cca30(void *);
int32_t g4r_18ccae0(void *, void *);
void g4r_18ccd10(void *);
void * g4r_18cd430(void *, void *, void *, void *);
void * g4r_18ce5f0(void *, int32_t, int32_t, void *, void *);
int32_t g4r_18d1540(void *, void *, void *);
void * g4r_18d52a0(void *, void *, void *, void *, void *, void *, void *);
uint32_t g4r_1a7f7e0(void *, void *);
uint32_t g4r_1a7f820(void *, void *);
void * g4r_1a7f860(int32_t, void *);
int32_t g4r_1a7f940(void *, void *, void *);
void g4r_1a7f980(void *);
}

namespace {
inline int32_t g4_ptr32(const void *p) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(p)); } // G4_PTR32
inline uint32_t g4_f32_to_bits(float f) { uint32_t u = 0; std::memcpy(&u, &f, 4); return u; }
inline float g4_bits_to_f32(uint32_t u) { float f = 0.0f; std::memcpy(&f, &u, 4); return f; }
void hkRouterFree(void *ptr, int32_t size) {
    if (ptr == nullptr) return;
    const uintptr_t addr = reinterpret_cast<uintptr_t>(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    uint32_t *const heap = *reinterpret_cast<uint32_t **>(*reinterpret_cast<uint32_t *>(addr) + 44);
    G4_VCALL<void>(heap, 12, ptr, size);
}
} // namespace

extern "C" {
void g4_kfn_1882bd0(void) __asm__("_ZN10hkResource15callDestructorsEv");
int32_t g4_kfn_1884960(void *, void *, void *) __asm__("_ZN21hkBuiltinTypeRegistry7addTypeEPNS_4SelfEPK10hkTypeInfoPKN7hkClass4SelfE");
int32_t g4_kfn_18a25b0(void) __asm__("_ZN15hkDataArrayImpl24getUnderlyingIntegerSizeEv");
int32_t g4_kfn_18a25c0(void) __asm__("_ZN15hkDataArrayImpl19swizzleObjectMemberEv");
int32_t g4_kfn_18a25d0(void) __asm__("_ZN15hkDataArrayImpl5asVecEv");
void g4_kfn_18a25e0(void) __asm__("_ZN15hkDataArrayImpl6setVecEv");
int32_t g4_kfn_18a25f0(void) __asm__("_ZN15hkDataArrayImpl8asStringEv");
void g4_kfn_18a2600(void) __asm__("_ZN15hkDataArrayImpl9setStringEv");
double g4_kfn_18a2610(void) __asm__("_ZN15hkDataArrayImpl6asRealEv");
void g4_kfn_18a2620(void) __asm__("_ZN15hkDataArrayImpl7setRealEv");
int32_t g4_kfn_18a2630(void) __asm__("_ZN15hkDataArrayImpl5asIntEv");
void g4_kfn_18a2640(void) __asm__("_ZN15hkDataArrayImpl6setIntEv");
int64_t g4_kfn_18a2650(void) __asm__("_ZN15hkDataArrayImpl7asInt64Ev");
void g4_kfn_18a2660(void) __asm__("_ZN15hkDataArrayImpl8setInt64Ev");
int32_t g4_kfn_18a2670(void) __asm__("_ZN15hkDataArrayImpl8asObjectEv");
void g4_kfn_18a2680(void) __asm__("_ZN15hkDataArrayImpl9setObjectEv");
int32_t g4_kfn_18a2690(void) __asm__("_ZN15hkDataArrayImpl7asArrayEv");
void g4_kfn_18a26a0(void) __asm__("_ZN15hkDataArrayImpl8setArrayEv");
void g4_kfn_18a26c0(void) __asm__("_ZN15hkDataArrayImpl7setHalfEv");
void g4_kfn_18a26d0(void) __asm__("_ZN15hkDataArrayImpl6setAllEv");
void g4_kfn_18a26e0(void) __asm__("_ZN15hkDataArrayImpl16setAll_ea18a26e0Ev");
void g4_kfn_18a26f0(void) __asm__("_ZN15hkDataArrayImpl16setAll_ea18a26f0Ev");
void g4_kfn_18a2700(void) __asm__("_ZN15hkDataArrayImpl16setAll_ea18a2700Ev");
void g4_kfn_18a2710(void) __asm__("_ZN15hkDataArrayImpl16setAll_ea18a2710Ev");
void g4_kfn_18a2720(void) __asm__("_ZN15hkDataArrayImpl16setAll_ea18a2720Ev");
void g4_kfn_18a2730(void) __asm__("_ZN15hkDataArrayImpl16setAll_ea18a2730Ev");
void g4_kfn_18a2740(void) __asm__("_ZN15hkDataArrayImpl16setAll_ea18a2740Ev");
void g4_kfn_18a2750(void) __asm__("_ZN15hkDataArrayImpl16setAll_ea18a2750Ev");
void g4_kfn_18a2760(void) __asm__("_ZN15hkDataArrayImpl16setAll_ea18a2760Ev");
void g4_kfn_18a2770(void) __asm__("_ZN15hkDataArrayImpl16setAll_ea18a2770Ev");
void g4_kfn_18a2780(void) __asm__("_ZN15hkDataArrayImpl16setAll_ea18a2780Ev");
void g4_kfn_18a28e0(void) __asm__("_ZN17hkDataArrayNative8setArrayEv");
int32_t g4_kfn_18a2910(void) __asm__("_ZN18hkDataObjectNative17getMemberIteratorEv");
void g4_kfn_18a2930(void) __asm__("_ZN18hkDataObjectNative7destroyEv");
void g4_kfn_18a2940(void) __asm__("_ZN18hkDataObjectNative6assignEv");
int32_t g4_kfn_18a2950(void) __asm__("_ZN18hkDataObjectNative21createdDuringPatchingEv");
void g4_kfn_18a2960(void) __asm__("_ZN18hkDataObjectNative13destroyMemberEv");
int32_t g4_kfn_18a2980(void) __asm__("_ZN17hkDataWorldNative8newClassEv");
int32_t g4_kfn_18a2990(void) __asm__("_ZN17hkDataWorldNative8newArrayEv");
int32_t g4_kfn_18a5f60(void) __asm__("_ZN16hkDataObjectDict17getMemberIteratorEv");
int32_t g4_kfn_18a6e20(void) __asm__("_ZN22VecArrayImplementation8getClassEv");
void g4_kfn_18a6e40(void) __asm__("_ZN22VecArrayImplementation6setAllEv");
void g4_kfn_18a6e50(void) __asm__("_ZN22VecArrayImplementation16setAll_ea18a6e50Ev");
void g4_kfn_18a6e60(void) __asm__("_ZN22VecArrayImplementation16setAll_ea18a6e60Ev");
void g4_kfn_18a6e70(void) __asm__("_ZN22VecArrayImplementation16setAll_ea18a6e70Ev");
void g4_kfn_18a6e80(void) __asm__("_ZN22VecArrayImplementation16setAll_ea18a6e80Ev");
void g4_kfn_18a6e90(void) __asm__("_ZN22VecArrayImplementation16setAll_ea18a6e90Ev");
void g4_kfn_18a6ea0(void) __asm__("_ZN22VecArrayImplementation16setAll_ea18a6ea0Ev");
void g4_kfn_18a6eb0(void) __asm__("_ZN22VecArrayImplementation16setAll_ea18a6eb0Ev");
void g4_kfn_18a6ec0(void) __asm__("_ZN22VecArrayImplementation16setAll_ea18a6ec0Ev");
void g4_kfn_18a6ed0(void) __asm__("_ZN22VecArrayImplementation16setAll_ea18a6ed0Ev");
void g4_kfn_18a6ee0(void) __asm__("_ZN22VecArrayImplementation16setAll_ea18a6ee0Ev");
int32_t g4_kfn_18a7040(void) __asm__("_ZN25StructArrayImplementation6Object17getMemberIteratorEv");
void g4_kfn_18a72f0(void) __asm__("_ZN25StructArrayImplementation6Object12selfDestructEv");
void g4_kfn_18a7300(void) __asm__("_ZN25StructArrayImplementation6Object7destroyEv");
int32_t g4_kfn_18a7330(void) __asm__("_ZN25StructArrayImplementation6Object21createdDuringPatchingEv");
void g4_kfn_18a7340(void) __asm__("_ZN25StructArrayImplementation6Object13destroyMemberEv");
int32_t g4_kfn_18a77d0(void) __asm__("_ZN47BasicArrayImplementation_hkDataArrayImpl_e308bd8getClassEv");
int32_t g4_kfn_18a7830(void) __asm__("_ZN39BasicArrayImplementation_char_id_1c265f8getClassEv");
int32_t g4_kfn_18a7880(void) __asm__("_ZN48BasicArrayImplementation_hkDataObjectImpl_144f648getClassEv");
int32_t g4_kfn_18a78d0(void) __asm__("_ZN40BasicArrayImplementation_float_id_a635ab8getClassEv");
int32_t g4_kfn_18a7920(void) __asm__("_ZN45BasicArrayImplementation_unsigned_char_cf37ee8getClassEv");
int32_t g4_kfn_18bac30(void) __asm__("_ZN21hkSerializeDeprecated10isLoadableEv");
int32_t g4_kfn_18bac40(void) __asm__("_ZN21hkSerializeDeprecated9isEnabledEv");
int32_t g4_kfn_18bbd60(void) __asm__("_ZN16hkObjectResource7getNameEv");
void g4_kfn_18bbd70(void) __asm__("_ZN16hkObjectResource17getImportsExportsEv");
void g4_kfn_18c4b70(void) __asm__("_ZN11hkDataWorld11renameClassEv");
void g4_kfn_18c4b80(void) __asm__("_ZN11hkDataWorld11removeClassEv");
void g4_kfn_18c4b90(void) __asm__("_ZN11hkDataWorld15setClassVersionEv");
void g4_kfn_18c4ba0(void) __asm__("_ZN11hkDataWorld14setClassParentEv");
void g4_kfn_18c4bb0(void) __asm__("_ZN11hkDataWorld17renameClassMemberEv");
void g4_kfn_18c4bc0(void) __asm__("_ZN11hkDataWorld17removeClassMemberEv");
void g4_kfn_18c4bd0(void) __asm__("_ZN11hkDataWorld22findObjectsByBaseClassEv");
void g4_kfn_18c4be0(void) __asm__("_ZN11hkDataWorld23findObjectsByExactClassEv");
void g4_kfn_18c4bf0(void) __asm__("_ZN11hkDataWorld10castObjectEv");
void g4_kfn_18c4c00(void) __asm__("_ZN11hkDataWorld21setClassMemberDefaultEv");
int32_t g4_kfn_18c4c10(void) __asm__("_ZN11hkDataWorld18copyClassFromWorldEv");
void g4_kfn_18c4c20(void) __asm__("_ZN11hkDataWorld14addClassMemberEv");
int32_t g4_kfn_18c5010(void) __asm__("_ZN16hkResourceHandle7getTypeEv");
int32_t g4_kfn_18c5060(void) __asm__("_ZN19hkResourceContainer7getTypeEv");
void * g4_kfn_18d1510(void *, void *) __asm__("_ZN14hkObjectCopier11lookupClassEPNS_4SelfEPKN7hkClass4SelfE");
}

void hkDataRefCounted::operator delete(void *p, size_t nbytes) {
    if (p == nullptr) return;
    const uint16_t sz = *reinterpret_cast<const uint16_t *>(reinterpret_cast<const uint8_t *>(p) + 6);
    hkRouterFree(p, (sz == 0xffffu) ? static_cast<int32_t>(nbytes) : static_cast<int32_t>(sz));
}
void hkResourceMap::operator delete(void *p, size_t nbytes) { hkRouterFree(p, static_cast<int32_t>(nbytes)); }

// --- hkBuiltinTypeRegistry ---
hkBuiltinTypeRegistry::~hkBuiltinTypeRegistry() = default; // trivial D1 (0x1884650)
int32_t hkBuiltinTypeRegistry::addType(const void *a0, const void *a1) { return static_cast<int32_t>(g4_kfn_1884960(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)))); } // RDI_KFNMAP 0x1884960

// --- hkClassNameRegistry ---
hkClassNameRegistry::~hkClassNameRegistry() = default; // trivial D1 (0x18845c0)

// --- hkDataRefCounted ---
hkDataRefCounted::~hkDataRefCounted() = default; // trivial D1 (0x18a2590)

// --- hkDataArrayImpl ---
hkDataArrayImpl::~hkDataArrayImpl() = default; // trivial D1 (0x18a27d0)
int32_t hkDataArrayImpl::vslot_10_getUnderlyingIntegerSize() const { return static_cast<int32_t>(g4_kfn_18a25b0()); } // RDI_KFNMAP 0x18a25b0
int32_t hkDataArrayImpl::swizzleObjectMember(const char *a0) const { return static_cast<int32_t>(g4_kfn_18a25c0()); } // RDI_KFNMAP 0x18a25c0
int32_t hkDataArrayImpl::asVec(int32_t a0) const { return static_cast<int32_t>(g4_kfn_18a25d0()); } // RDI_KFNMAP 0x18a25d0
int32_t hkDataArrayImpl::setVec(int32_t a0, const void *a1) { g4_kfn_18a25e0(); return 0; } // RDI_KFNMAP 0x18a25e0
int32_t hkDataArrayImpl::asString(int32_t a0) const { return static_cast<int32_t>(g4_kfn_18a25f0()); } // RDI_KFNMAP 0x18a25f0
int32_t hkDataArrayImpl::setString(int32_t a0, const char *a1) { g4_kfn_18a2600(); return 0; } // RDI_KFNMAP 0x18a2600
double hkDataArrayImpl::asReal(int32_t a0) const { return g4_kfn_18a2610(); } // RDI_KFNMAP 0x18a2610
int32_t hkDataArrayImpl::setReal(int32_t a0, float a1) { g4_kfn_18a2620(); return 0; } // RDI_KFNMAP 0x18a2620
int32_t hkDataArrayImpl::asInt(int32_t a0) const { return static_cast<int32_t>(g4_kfn_18a2630()); } // RDI_KFNMAP 0x18a2630
int32_t hkDataArrayImpl::setInt(int32_t a0, int32_t a1) { g4_kfn_18a2640(); return 0; } // RDI_KFNMAP 0x18a2640
int64_t hkDataArrayImpl::asInt64(int32_t a0) const { return static_cast<int64_t>(g4_kfn_18a2650()); } // RDI_KFNMAP 0x18a2650
int32_t hkDataArrayImpl::setInt64(int32_t a0, int64_t a1) { g4_kfn_18a2660(); return 0; } // RDI_KFNMAP 0x18a2660
int32_t hkDataArrayImpl::asObject(int32_t a0) const { return static_cast<int32_t>(g4_kfn_18a2670()); } // RDI_KFNMAP 0x18a2670
int32_t hkDataArrayImpl::setObject(int32_t a0, void *a1) { g4_kfn_18a2680(); return 0; } // RDI_KFNMAP 0x18a2680
int32_t hkDataArrayImpl::asArray(int32_t a0) const { return static_cast<int32_t>(g4_kfn_18a2690()); } // RDI_KFNMAP 0x18a2690
int32_t hkDataArrayImpl::setArray(int32_t a0, void *a1) { g4_kfn_18a26a0(); return 0; } // RDI_KFNMAP 0x18a26a0
G4HkSret4 hkDataArrayImpl::asHalf(int32_t a0) const { G4HkSret4 ret; g4r_18a26b0(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this))))); return ret; } // G4R_RECOVERED 0x18a26b0
int32_t hkDataArrayImpl::setHalf(int32_t a0, int32_t a1) { g4_kfn_18a26c0(); return 0; } // RDI_KFNMAP 0x18a26c0
int32_t hkDataArrayImpl::setAll(const void *a0, int32_t a1) { g4_kfn_18a26d0(); return 0; } // RDI_KFNMAP 0x18a26d0
int32_t hkDataArrayImpl::vslot_29_setAll(const char *a0, int32_t a1) { g4_kfn_18a26e0(); return 0; } // RDI_KFNMAP 0x18a26e0
int32_t hkDataArrayImpl::vslot_30_setAll(const void *a0, int32_t a1) { g4_kfn_18a26f0(); return 0; } // RDI_KFNMAP 0x18a26f0
int32_t hkDataArrayImpl::vslot_31_setAll(const void *a0, int32_t a1) { g4_kfn_18a2700(); return 0; } // RDI_KFNMAP 0x18a2700
int32_t hkDataArrayImpl::vslot_32_setAll(const void *a0, int32_t a1) { g4_kfn_18a2710(); return 0; } // RDI_KFNMAP 0x18a2710
int32_t hkDataArrayImpl::vslot_33_setAll(const void *a0, int32_t a1) { g4_kfn_18a2720(); return 0; } // RDI_KFNMAP 0x18a2720
int32_t hkDataArrayImpl::vslot_34_setAll(const void *a0, int32_t a1) { g4_kfn_18a2730(); return 0; } // RDI_KFNMAP 0x18a2730
int32_t hkDataArrayImpl::vslot_35_setAll(const void *a0, int32_t a1) { g4_kfn_18a2740(); return 0; } // RDI_KFNMAP 0x18a2740
int32_t hkDataArrayImpl::vslot_36_setAll(const void *a0, int32_t a1) { g4_kfn_18a2750(); return 0; } // RDI_KFNMAP 0x18a2750
int32_t hkDataArrayImpl::vslot_37_setAll(const void *a0, int32_t a1) { g4_kfn_18a2760(); return 0; } // RDI_KFNMAP 0x18a2760
int32_t hkDataArrayImpl::vslot_38_setAll(const void *a0, int32_t a1) { g4_kfn_18a2770(); return 0; } // RDI_KFNMAP 0x18a2770
int32_t hkDataArrayImpl::vslot_39_setAll(const void *a0, int32_t a1) { g4_kfn_18a2780(); return 0; } // RDI_KFNMAP 0x18a2780

// --- ArrayOfTuplesImplementation::View ---
ArrayOfTuplesImplementation::View::~View() = default; // trivial D1 (0x18a7770)
int32_t ArrayOfTuplesImplementation::View::getType() const { return static_cast<int32_t>(g4r_18a6410(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a6410
int32_t ArrayOfTuplesImplementation::View::clear() { return static_cast<int32_t>(g4r_18a6450(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a6450
int32_t ArrayOfTuplesImplementation::View::reserve(int32_t a0) { g4_hk_18a6_noop(const_cast<void *>(static_cast<const void *>(this))); return 0; } // RDI_MANUAL 0x18a6470
int32_t ArrayOfTuplesImplementation::View::setSize(int32_t a0) { g4_hk_18a6_noop(const_cast<void *>(static_cast<const void *>(this))); return 0; } // RDI_MANUAL 0x18a6480
int32_t ArrayOfTuplesImplementation::View::getSize() const { return static_cast<int32_t>(g4r_18a79e0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a79e0
int32_t ArrayOfTuplesImplementation::View::vslot_07_getClass() const { return static_cast<int32_t>(g4r_18a7b70(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a7b70
int32_t ArrayOfTuplesImplementation::View::getWorld() const { return static_cast<int32_t>(g4r_18a6430(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a6430
G4HkSret4 ArrayOfTuplesImplementation::View::vslot_09_asStridedBasicArray(void *a0) { G4HkSret4 ret; g4r_18a6590(&ret); return ret; } // G4R_RECOVERED 0x18a6590
int32_t ArrayOfTuplesImplementation::View::swizzleObjectMember(const char *a0) const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a8730(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))))); } // G4R_RECOVERED 0x18a8730
int32_t ArrayOfTuplesImplementation::View::asVec(int32_t a0) const { return static_cast<int32_t>(g4r_18a65a0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a65a0
int32_t ArrayOfTuplesImplementation::View::setVec(int32_t a0, const void *a1) { return static_cast<int32_t>(g4r_18a65d0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), const_cast<void *>(static_cast<const void *>(a1)))); } // G4R_RECOVERED 0x18a65d0
int32_t ArrayOfTuplesImplementation::View::asString(int32_t a0) const { return static_cast<int32_t>(g4r_18a6610(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a6610
int32_t ArrayOfTuplesImplementation::View::setString(int32_t a0, const char *a1) { return static_cast<int32_t>(g4r_18a6640(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), const_cast<void *>(static_cast<const void *>(a1)))); } // G4R_RECOVERED 0x18a6640
double ArrayOfTuplesImplementation::View::asReal(int32_t a0) const { return g4r_18a6680(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0)); } // G4R_RECOVERED 0x18a6680
int32_t ArrayOfTuplesImplementation::View::setReal(int32_t a0, float a1) { return static_cast<int32_t>(g4r_18a66b0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), static_cast<int32_t>(g4_f32_to_bits(a1)))); } // G4R_RECOVERED 0x18a66b0
int32_t ArrayOfTuplesImplementation::View::asInt(int32_t a0) const { return static_cast<int32_t>(g4r_18a66f0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a66f0
int32_t ArrayOfTuplesImplementation::View::setInt(int32_t a0, int32_t a1) { return static_cast<int32_t>(g4r_18a6720(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x18a6720
int64_t ArrayOfTuplesImplementation::View::asInt64(int32_t a0) const { return static_cast<int64_t>(g4r_18a6760(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a6760
int32_t ArrayOfTuplesImplementation::View::setInt64(int32_t a0, int64_t a1) { return static_cast<int32_t>(g4r_18a6790(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), static_cast<int64_t>(a1))); } // G4R_RECOVERED 0x18a6790
int32_t ArrayOfTuplesImplementation::View::asObject(int32_t a0) const { return static_cast<int32_t>(g4r_18a67d0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a67d0
int32_t ArrayOfTuplesImplementation::View::setObject(int32_t a0, void *a1) { return static_cast<int32_t>(g4r_18a6800(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), const_cast<void *>(static_cast<const void *>(a1)))); } // G4R_RECOVERED 0x18a6800
int32_t ArrayOfTuplesImplementation::View::asArray(int32_t a0) const { return static_cast<int32_t>(g4r_18a6840(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a6840
int32_t ArrayOfTuplesImplementation::View::setArray(int32_t a0, void *a1) { return static_cast<int32_t>(g4r_18a6870(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), const_cast<void *>(static_cast<const void *>(a1)))); } // G4R_RECOVERED 0x18a6870
int32_t ArrayOfTuplesImplementation::View::vslot_31_setAll(const void *a0, int32_t a1) { return static_cast<int32_t>(g4r_18a6490(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x18a6490
int32_t ArrayOfTuplesImplementation::View::vslot_34_setAll(const void *a0, int32_t a1) { return static_cast<int32_t>(g4r_18a6540(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x18a6540
int32_t ArrayOfTuplesImplementation::View::vslot_38_setAll(const void *a0, int32_t a1) { return static_cast<int32_t>(g4r_18a64e0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x18a64e0

// --- ArrayOfTuplesImplementation ---
ArrayOfTuplesImplementation::~ArrayOfTuplesImplementation() { g4r_18a9bc0(reinterpret_cast<void *>(this)); } // D1 0x18a9bc0
int32_t ArrayOfTuplesImplementation::getType() const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a7f80(const_cast<void *>(static_cast<const void *>(this))))); } // G4R_RECOVERED 0x18a7f80
int32_t ArrayOfTuplesImplementation::clear() { return static_cast<int32_t>(g4r_18a68c0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a68c0
int32_t ArrayOfTuplesImplementation::reserve(int32_t a0) { return static_cast<int32_t>(g4r_18a68e0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a68e0
int32_t ArrayOfTuplesImplementation::setSize(int32_t a0) { return static_cast<int32_t>(g4r_18a6910(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a6910
int32_t ArrayOfTuplesImplementation::getSize() const { return static_cast<int32_t>(g4r_18a6940(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a6940
int32_t ArrayOfTuplesImplementation::vslot_07_getClass() const { return static_cast<int32_t>(g4r_18a7bd0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a7bd0
int32_t ArrayOfTuplesImplementation::getWorld() const { return static_cast<int32_t>(g4r_18a68b0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a68b0
G4HkSret4 ArrayOfTuplesImplementation::vslot_09_asStridedBasicArray(void *a0) { G4HkSret4 ret; g4r_18a6be0(&ret); return ret; } // G4R_RECOVERED 0x18a6be0
int32_t ArrayOfTuplesImplementation::swizzleObjectMember(const char *a0) const { return static_cast<int32_t>(g4r_18aa240(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18aa240
int32_t ArrayOfTuplesImplementation::asArray(int32_t a0) const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a86c0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0)))); } // G4R_RECOVERED 0x18a86c0
int32_t ArrayOfTuplesImplementation::setArray(int32_t a0, void *a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a6970(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), const_cast<void *>(static_cast<const void *>(a1))))); } // G4R_RECOVERED 0x18a6970

// --- RealArrayView ---
RealArrayView::~RealArrayView() = default; // trivial D1 (0x18a7750)
int32_t RealArrayView::getType() const { return static_cast<int32_t>(g4r_18a6cd0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a6cd0
int32_t RealArrayView::clear() { g4_hk_18a6_noop(const_cast<void *>(static_cast<const void *>(this))); return 0; } // RDI_MANUAL 0x18a6d40
int32_t RealArrayView::reserve(int32_t a0) { g4_hk_18a6_noop(const_cast<void *>(static_cast<const void *>(this))); return 0; } // RDI_MANUAL 0x18a6d20
int32_t RealArrayView::setSize(int32_t a0) { g4_hk_18a6_noop(const_cast<void *>(static_cast<const void *>(this))); return 0; } // RDI_MANUAL 0x18a6d30
int32_t RealArrayView::getSize() const { return static_cast<int32_t>(g4r_18a6d00(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a6d00
int32_t RealArrayView::vslot_07_getClass() const { return static_cast<int32_t>(g4_hk_18a6340(const_cast<void *>(static_cast<const void *>(this)))); } // RDI_MANUAL 0x18a6d10
int32_t RealArrayView::getWorld() const { return static_cast<int32_t>(g4r_18a6cf0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a6cf0
G4HkSret4 RealArrayView::vslot_09_asStridedBasicArray(void *a0) { G4HkSret4 ret; g4r_18a6d50(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0))); return ret; } // G4R_RECOVERED 0x18a6d50
double RealArrayView::asReal(int32_t a0) const { return g4r_18a6c80(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0)); } // G4R_RECOVERED 0x18a6c80
int32_t RealArrayView::setReal(int32_t a0, float a1) { return static_cast<int32_t>(g4r_18a6cb0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), a1)); } // G4R_RECOVERED 0x18a6cb0
int32_t RealArrayView::vslot_38_setAll(const void *a0, int32_t a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a7c20(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)))); } // G4R_RECOVERED 0x18a7c20

// --- VariableIntArrayImplementation ---
VariableIntArrayImplementation::~VariableIntArrayImplementation() { g4r_18a6000(reinterpret_cast<void *>(this)); } // D1 0x18a6000
int32_t VariableIntArrayImplementation::getType() const { return static_cast<int32_t>(g4r_18a60b0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a60b0
int32_t VariableIntArrayImplementation::clear() { return static_cast<int32_t>(g4r_18a60e0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a60e0
int32_t VariableIntArrayImplementation::reserve(int32_t a0) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a8dc0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0)))); } // G4R_RECOVERED 0x18a8dc0
int32_t VariableIntArrayImplementation::setSize(int32_t a0) { return static_cast<int32_t>(g4r_18a9c30(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a9c30
int32_t VariableIntArrayImplementation::getSize() const { return static_cast<int32_t>(g4r_18a61b0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a61b0
int32_t VariableIntArrayImplementation::vslot_07_getClass() const { return static_cast<int32_t>(g4_hk_18a6340(const_cast<void *>(static_cast<const void *>(this)))); } // RDI_MANUAL 0x18a6340
int32_t VariableIntArrayImplementation::getWorld() const { return static_cast<int32_t>(g4r_18a6140(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a6140
G4HkSret4 VariableIntArrayImplementation::vslot_09_asStridedBasicArray(void *a0) { G4HkSret4 ret; g4r_18a6150(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))); return ret; } // G4R_RECOVERED 0x18a6150
int32_t VariableIntArrayImplementation::vslot_10_getUnderlyingIntegerSize() const { return static_cast<int32_t>(g4r_18a60c0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a60c0
int32_t VariableIntArrayImplementation::asInt(int32_t a0) const { return static_cast<int32_t>(g4r_18a8350(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a8350
int32_t VariableIntArrayImplementation::setInt(int32_t a0, int32_t a1) { return static_cast<int32_t>(g4r_18a6220(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x18a6220
int64_t VariableIntArrayImplementation::asInt64(int32_t a0) const { return static_cast<int64_t>(g4r_18a8390(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a8390
int32_t VariableIntArrayImplementation::setInt64(int32_t a0, int64_t a1) { return static_cast<int32_t>(g4r_18b1870(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), static_cast<int64_t>(a1))); } // G4R_RECOVERED 0x18b1870
G4HkSret4 VariableIntArrayImplementation::asHalf(int32_t a0) const { G4HkSret4 ret; g4r_18a6200(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(a0)); return ret; } // G4R_RECOVERED 0x18a6200
int32_t VariableIntArrayImplementation::setHalf(int32_t a0, int32_t a1) { return static_cast<int32_t>(g4r_18a61e0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(a0), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x18a61e0
int32_t VariableIntArrayImplementation::vslot_32_setAll(const void *a0, int32_t a1) { return static_cast<int32_t>(g4r_18aa3d0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x18aa3d0
int32_t VariableIntArrayImplementation::vslot_33_setAll(const void *a0, int32_t a1) { return static_cast<int32_t>(g4r_18a7c60(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x18a7c60
int32_t VariableIntArrayImplementation::vslot_34_setAll(const void *a0, int32_t a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a96a0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)))); } // G4R_RECOVERED 0x18a96a0
int32_t VariableIntArrayImplementation::vslot_35_setAll(const void *a0, int32_t a1) { return static_cast<int32_t>(g4r_18a6310(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x18a6310
int32_t VariableIntArrayImplementation::vslot_36_setAll(const void *a0, int32_t a1) { return static_cast<int32_t>(g4r_18a6280(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x18a6280
int32_t VariableIntArrayImplementation::vslot_37_setAll(const void *a0, int32_t a1) { return static_cast<int32_t>(g4r_18a62e0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x18a62e0
int32_t VariableIntArrayImplementation::getIntType() { return static_cast<int32_t>(g4r_18a6350(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a6350

// --- hkDataClassImpl ---
hkDataClassImpl::~hkDataClassImpl() = default; // trivial D1 (0x18a27a0)

// --- hkDataClassDict ---
hkDataClassDict::~hkDataClassDict() { g4r_18ad1c0(reinterpret_cast<void *>(this)); } // D1 0x18ad1c0
int32_t hkDataClassDict::getWorld() const { return static_cast<int32_t>(g4r_18a5db0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a5db0
int32_t hkDataClassDict::getName() const { return static_cast<int32_t>(g4r_18a5dc0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a5dc0
int32_t hkDataClassDict::getVersion() const { return static_cast<int32_t>(g4r_18a5dd0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a5dd0
int32_t hkDataClassDict::getParent() const { return static_cast<int32_t>(g4r_18a5de0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a5de0
G4HkSret4 hkDataClassDict::isSuperClass(const void *a0) const { G4HkSret4 ret; g4r_18aaad0(&ret, const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0))))); return ret; } // G4R_RECOVERED 0x18aaad0
int32_t hkDataClassDict::getNumDeclaredMembers() const { return static_cast<int32_t>(g4r_18a5df0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a5df0
int32_t hkDataClassDict::getDeclaredMemberInfo(int32_t a0, void *a1) const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a5e00(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(a0), const_cast<void *>(static_cast<const void *>(a1))))); } // G4R_RECOVERED 0x18a5e00
int32_t hkDataClassDict::getDeclaredMemberIndexByName(const char *a0) const { return static_cast<int32_t>(g4r_18aaf50(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18aaf50
int32_t hkDataClassDict::getNumMembers() const { return static_cast<int32_t>(g4r_18a5e30(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a5e30
int32_t hkDataClassDict::getMemberInfo(int32_t a0, void *a1) const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a5e50(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), const_cast<void *>(static_cast<const void *>(a1))))); } // G4R_RECOVERED 0x18a5e50
int32_t hkDataClassDict::getMemberIndexByName(const char *a0) const { return static_cast<int32_t>(g4r_18ab740(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18ab740
int32_t hkDataClassDict::getAllMemberInfo(void *a0) const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a5eb0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))))); } // G4R_RECOVERED 0x18a5eb0

// --- hkDataClassNative ---
hkDataClassNative::~hkDataClassNative() = default; // trivial D1 (0x18a29c0)
int32_t hkDataClassNative::getWorld() const { return static_cast<int32_t>(g4r_18a27c0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a27c0
int32_t hkDataClassNative::getName() const { return static_cast<int32_t>(g4r_18a29e0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a29e0
int32_t hkDataClassNative::getVersion() const { return static_cast<int32_t>(g4r_18a2ab0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a2ab0
int32_t hkDataClassNative::getParent() const { return static_cast<int32_t>(g4r_18a2ae0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a2ae0
G4HkSret4 hkDataClassNative::isSuperClass(const void *a0) const { G4HkSret4 ret; g4r_18a2b40(&ret, const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0))))); return ret; } // G4R_RECOVERED 0x18a2b40
int32_t hkDataClassNative::getNumDeclaredMembers() const { return static_cast<int32_t>(g4r_18a2bd0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a2bd0
int32_t hkDataClassNative::getDeclaredMemberInfo(int32_t a0, void *a1) const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a4f10(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(a0), const_cast<void *>(static_cast<const void *>(a1))))); } // G4R_RECOVERED 0x18a4f10
int32_t hkDataClassNative::getDeclaredMemberIndexByName(const char *a0) const { return static_cast<int32_t>(g4r_18a2c00(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18a2c00
int32_t hkDataClassNative::getNumMembers() const { return static_cast<int32_t>(g4r_18a2c30(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a2c30
int32_t hkDataClassNative::getMemberInfo(int32_t a0, void *a1) const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a50b0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), reinterpret_cast<void *>(static_cast<uintptr_t>(a0)), const_cast<void *>(static_cast<const void *>(a1))))); } // G4R_RECOVERED 0x18a50b0
int32_t hkDataClassNative::getMemberIndexByName(const char *a0) const { return static_cast<int32_t>(g4r_18a2c90(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18a2c90
int32_t hkDataClassNative::getAllMemberInfo(void *a0) const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a3a50(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0))))); } // G4R_RECOVERED 0x18a3a50

// --- hkDefaultBuiltinTypeRegistry ---
hkDefaultBuiltinTypeRegistry::~hkDefaultBuiltinTypeRegistry() = default; // trivial D1 (0x1884780)
int32_t hkDefaultBuiltinTypeRegistry::vslot_05_getTypeInfoRegistry() { return static_cast<int32_t>(g4r_1884670()); } // G4R_RECOVERED 0x1884670
int32_t hkDefaultBuiltinTypeRegistry::vslot_06_getClassNameRegistry() { return static_cast<int32_t>(g4r_1884690()); } // G4R_RECOVERED 0x1884690
int32_t hkDefaultBuiltinTypeRegistry::vslot_07_getVtableClassRegistry() { return static_cast<int32_t>(g4r_18846b0()); } // G4R_RECOVERED 0x18846b0
int32_t hkDefaultBuiltinTypeRegistry::vslot_09_reinitialize() { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_1884e50())); } // G4R_RECOVERED 0x1884e50

// --- hkDynamicClassNameRegistry ---
hkDynamicClassNameRegistry::~hkDynamicClassNameRegistry() { g4r_18848e0(reinterpret_cast<void *>(this)); } // D1 0x18848e0
int32_t hkDynamicClassNameRegistry::getName() const { return static_cast<int32_t>(g4r_18845e0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18845e0
int32_t hkDynamicClassNameRegistry::getClassByName(const char *a0) const { return static_cast<int32_t>(g4r_18847c0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18847c0
int32_t hkDynamicClassNameRegistry::getClasses(const void *a0) const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_1884c70(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0))))); } // G4R_RECOVERED 0x1884c70
int32_t hkDynamicClassNameRegistry::setName(const char *a0) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18845f0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))))); } // G4R_RECOVERED 0x18845f0
int32_t hkDynamicClassNameRegistry::registerClass(const void *a0, const char *a1) { return static_cast<int32_t>(g4r_1884890(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)))); } // G4R_RECOVERED 0x1884890
int32_t hkDynamicClassNameRegistry::registerList(const void *a0) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_1884600(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))))); } // G4R_RECOVERED 0x1884600
int32_t hkDynamicClassNameRegistry::merge(const void *a0) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_1884800(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0))))); } // G4R_RECOVERED 0x1884800
int32_t hkDynamicClassNameRegistry::vslot_12_merge(const void *a0) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18846d0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))))); } // G4R_RECOVERED 0x18846d0

// --- hkDefaultClassNameRegistry ---
hkDefaultClassNameRegistry::~hkDefaultClassNameRegistry() = default; // inlined/chained base D1 (0x1884920); prevents double-free

// --- hkObjectCopier ---
hkObjectCopier::~hkObjectCopier() = default; // trivial D1 (0x18d1520)
G4HkSret4 hkObjectCopier::copyObject(const void *a0, const void *a1, void *a2, const void *a3, void *a4) { G4HkSret4 ret; g4r_18d52a0(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), const_cast<void *>(static_cast<const void *>(a2)), const_cast<void *>(static_cast<const void *>(a3)), const_cast<void *>(static_cast<const void *>(a4))); return ret; } // G4R_RECOVERED 0x18d52a0
int32_t hkObjectCopier::areMembersCompatible(const void *a0, const void *a1) { return static_cast<int32_t>(g4r_18d1540(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)))); } // G4R_RECOVERED 0x18d1540
int32_t hkObjectCopier::lookupClass(const void *a0) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4_kfn_18d1510(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))))); } // RDI_KFNMAP 0x18d1510

// --- hkObjectWriter ---
hkObjectWriter::~hkObjectWriter() = default; // trivial D1 (0x18bb550)

// --- hkParserBuffer ---
hkParserBuffer::~hkParserBuffer() { g4r_18bb010(reinterpret_cast<void *>(this)); } // D1 0x18bb010

// --- hkPlatformObjectWriter::Cache ---
hkPlatformObjectWriter::Cache::~Cache() { g4r_18bb5b0(reinterpret_cast<void *>(this)); } // D1 0x18bb5b0

// --- hkPlatformObjectWriter ---
hkPlatformObjectWriter::~hkPlatformObjectWriter() { g4r_18bb760(reinterpret_cast<void *>(this)); } // D1 0x18bb760
G4HkSret4 hkPlatformObjectWriter::writeObject(void *a0, const void *a1, const void *a2, void *a3) { G4HkSret4 ret; g4r_18bbb50(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), const_cast<void *>(static_cast<const void *>(a2)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a3))))); return ret; } // G4R_RECOVERED 0x18bbb50
G4HkSret4 hkPlatformObjectWriter::writeRaw(void *a0, const void *a1, int32_t a2) { G4HkSret4 ret; g4r_18bb570(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1)))), static_cast<int32_t>(a2)); return ret; } // G4R_RECOVERED 0x18bb570

// --- hkResource ---
hkResource::~hkResource() = default; // trivial D1 (0x1882bb0)
int32_t hkResource::vslot_06_callDestructors() { g4_kfn_1882bd0(); return 0; } // RDI_KFNMAP 0x1882bd0

// --- LOCALNAMESPACE::hkNativeResource ---
LOCALNAMESPACE::hkNativeResource::~hkNativeResource() { g4r_1884030(reinterpret_cast<void *>(this)); } // D1 0x1884030
int32_t LOCALNAMESPACE::hkNativeResource::vslot_05_getName() const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_1882be0())); } // G4R_RECOVERED 0x1882be0
int32_t LOCALNAMESPACE::hkNativeResource::vslot_06_callDestructors() { return static_cast<int32_t>(g4r_1883fe0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x1883fe0
int32_t LOCALNAMESPACE::hkNativeResource::getImportsExports(void *a0, void *a1) const { return static_cast<int32_t>(g4r_1884300(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1)))))); } // G4R_RECOVERED 0x1884300
int32_t LOCALNAMESPACE::hkNativeResource::vslot_08_getContentsPointer(const char *a0, const void *a1) const { return static_cast<int32_t>(g4r_1882c10(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x1882c10
int32_t LOCALNAMESPACE::hkNativeResource::getContentsTypeName() const { return static_cast<int32_t>(g4r_1882c00(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x1882c00

// --- hkResourceBase ---
hkResourceBase::~hkResourceBase() = default; // trivial D1 (0x18c5020)

// --- hkResourceMap ---
hkResourceMap::~hkResourceMap() = default; // trivial D1 (0x18c5090)

// --- hkResourceContainer ---
hkResourceContainer::~hkResourceContainer() = default; // trivial D1 (0x18c5070)
int32_t hkResourceContainer::vslot_05_getType() const { return static_cast<int32_t>(g4_kfn_18c5060()); } // RDI_KFNMAP 0x18c5060
int32_t hkResourceContainer::tryToResolveLinks(void *a0) { return static_cast<int32_t>(g4r_18c6110(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18c6110

// --- hkContainerResourceMap ---
void * hkContainerResourceMap::findObjectByName(const char *a0, const void *a1) const { return reinterpret_cast<void *>(static_cast<uintptr_t>(g4r_18c5280(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))))); } // G4R_RECOVERED 0x18c5280
hkContainerResourceMap::~hkContainerResourceMap() { g4r_18c5310(reinterpret_cast<void *>(this)); } // D1 0x18c5310

// --- hkResourceHandle ---
hkResourceHandle::~hkResourceHandle() = default; // trivial D1 (0x18c5040)
int32_t hkResourceHandle::vslot_05_getType() const { return static_cast<int32_t>(g4_kfn_18c5010()); } // RDI_KFNMAP 0x18c5010
int32_t hkResourceHandle::tryToResolveLinks(void *a0) { return static_cast<int32_t>(g4r_18c69f0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18c69f0

// --- hkMemoryResourceContainer ---
hkMemoryResourceContainer::~hkMemoryResourceContainer() { g4r_18c56f0(reinterpret_cast<void *>(this)); } // D1 0x18c56f0
int32_t hkMemoryResourceContainer::vslot_06_getName(void *a0) const { return static_cast<int32_t>(g4r_18c5100(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18c5100
int32_t hkMemoryResourceContainer::createResource(const char *a0, void *a1, const void *a2) { return static_cast<int32_t>(g4r_18c5d90(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), const_cast<void *>(static_cast<const void *>(a2)))); } // G4R_RECOVERED 0x18c5d90
int32_t hkMemoryResourceContainer::destroyResource(void *a0) { g4r_18c5ba0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))); return 0; } // G4R_RECOVERED 0x18c5ba0
int32_t hkMemoryResourceContainer::getNumResources() { return static_cast<int32_t>(g4r_18c50b0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18c50b0
int32_t hkMemoryResourceContainer::findResourceByName(const char *a0, const void *a1, const void *a2) const { return static_cast<int32_t>(g4r_18c6c90(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), const_cast<void *>(static_cast<const void *>(a2)))); } // G4R_RECOVERED 0x18c6c90
int32_t hkMemoryResourceContainer::getParent() { return static_cast<int32_t>(g4r_18c50c0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18c50c0
int32_t hkMemoryResourceContainer::createContainer(const char *a0) { return static_cast<int32_t>(g4r_18c62d0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18c62d0
int32_t hkMemoryResourceContainer::destroyContainer(void *a0) { g4r_18c5a40(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))); return 0; } // G4R_RECOVERED 0x18c5a40
int32_t hkMemoryResourceContainer::getNumContainers() { return static_cast<int32_t>(g4r_18c5110(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18c5110
int32_t hkMemoryResourceContainer::findContainerByName(const char *a0, const void *a1) const { return static_cast<int32_t>(g4r_18c51c0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)))); } // G4R_RECOVERED 0x18c51c0
G4HkSret4 hkMemoryResourceContainer::parentTo(void *a0) { G4HkSret4 ret; g4r_18c6f70(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))); return ret; } // G4R_RECOVERED 0x18c6f70

// --- hkMemoryResourceHandle ---
hkMemoryResourceHandle::~hkMemoryResourceHandle() { g4r_18c58e0(reinterpret_cast<void *>(this)); } // D1 0x18c58e0
int32_t hkMemoryResourceHandle::vslot_06_getName(void *a0) const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18c50d0(const_cast<void *>(static_cast<const void *>(this))))); } // G4R_RECOVERED 0x18c50d0
int32_t hkMemoryResourceHandle::setName(const char *a0) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18c5120(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))))); } // G4R_RECOVERED 0x18c5120
int32_t hkMemoryResourceHandle::getObject() const { return static_cast<int32_t>(g4r_18c50f0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18c50f0
int32_t hkMemoryResourceHandle::getClass() const { return static_cast<int32_t>(g4r_18c5150(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18c5150
int32_t hkMemoryResourceHandle::setObject(void *a0, const void *a1) { return static_cast<int32_t>(g4r_18c5180(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)))); } // G4R_RECOVERED 0x18c5180
int32_t hkMemoryResourceHandle::addExternalLink(const char *a0, const char *a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18c55d0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))))); } // G4R_RECOVERED 0x18c55d0
int32_t hkMemoryResourceHandle::removeExternalLink(const char *a0) { g4r_18c5530(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))); return 0; } // G4R_RECOVERED 0x18c5530
int32_t hkMemoryResourceHandle::getExternalLinks(void *a0) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18c6670(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))))); } // G4R_RECOVERED 0x18c6670
int32_t hkMemoryResourceHandle::clearExternalLinks() { g4r_18c5680(const_cast<void *>(static_cast<const void *>(this))); return 0; } // G4R_RECOVERED 0x18c5680

// --- hkSerializeDeprecated ---
hkSerializeDeprecated::~hkSerializeDeprecated() = default; // trivial D1 (0x18bac50)
int32_t hkSerializeDeprecated::vslot_05_isEnabled() const { return static_cast<int32_t>(g4_kfn_18bac40()); } // RDI_KFNMAP 0x18bac40
G4HkSret4 hkSerializeDeprecated::saveXmlPackfile(const void *a0, const void *a1, void *a2, const void *a3, void *a4, void *a5) { G4HkSret4 ret; g4r_18bac70(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a2)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a3)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a4)))), const_cast<void *>(static_cast<const void *>(a5))); return ret; } // G4R_RECOVERED 0x18bac70
int32_t hkSerializeDeprecated::isLoadable(const void *a0) { return static_cast<int32_t>(g4_kfn_18bac30()); } // RDI_KFNMAP 0x18bac30
int32_t hkSerializeDeprecated::loadOldPackfile(void *a0, const void *a1, void *a2) { return static_cast<int32_t>(g4r_18bad80(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1)))), const_cast<void *>(static_cast<const void *>(a2)))); } // G4R_RECOVERED 0x18bad80
int32_t hkSerializeDeprecated::loadOldPackfileOnHeap(void *a0, const void *a1, void *a2) { return static_cast<int32_t>(g4r_18badd0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1)))), const_cast<void *>(static_cast<const void *>(a2)))); } // G4R_RECOVERED 0x18badd0
G4HkSret4 hkSerializeDeprecated::readXmlPackfileHeader(void *a0, void *a1, void *a2) { G4HkSret4 ret; g4r_18baed0(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1)))), const_cast<void *>(static_cast<const void *>(a2))); return ret; } // G4R_RECOVERED 0x18baed0

// --- hkStaticClassNameRegistry ---
hkStaticClassNameRegistry::~hkStaticClassNameRegistry() = default; // trivial D1 (0x18847a0)
int32_t hkStaticClassNameRegistry::getName() const { return static_cast<int32_t>(g4r_18a05f0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a05f0
int32_t hkStaticClassNameRegistry::getClassByName(const char *a0) const { return static_cast<int32_t>(g4r_18a06c0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18a06c0
int32_t hkStaticClassNameRegistry::getClasses(const void *a0) const { return static_cast<int32_t>(g4r_18a0750(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18a0750

// --- hkTagfileReader ---
hkTagfileReader::~hkTagfileReader() = default; // trivial D1 (0x187e820)

// --- hkTagfileWriter::AddDataObjectListener ---
hkTagfileWriter::AddDataObjectListener::~AddDataObjectListener() = default; // trivial D1 (0x187e840)

// --- hkTagfileWriter ---
hkTagfileWriter::~hkTagfileWriter() = default; // trivial D1 (0x187e860)

// --- hkBinaryTagfileWriter ---
hkBinaryTagfileWriter::~hkBinaryTagfileWriter() = default; // trivial D1 (0x1885160)
G4HkSret4 hkBinaryTagfileWriter::save(const void *a0, void *a1, void *a2, const void *a3) { G4HkSret4 ret; g4r_188e790(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a2)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a3))))); return ret; } // G4R_RECOVERED 0x188e790

// --- hkTypeInfoRegistry ---
hkTypeInfoRegistry::~hkTypeInfoRegistry() { g4r_187ec90(reinterpret_cast<void *>(this)); } // D1 0x187ec90
int32_t hkTypeInfoRegistry::registerTypeInfo(const void *a0) { return static_cast<int32_t>(g4r_187e950(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x187e950
int32_t hkTypeInfoRegistry::finishLoadedObject(void *a0, const char *a1) const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_187e990(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))))); } // G4R_RECOVERED 0x187e990
int32_t hkTypeInfoRegistry::cleanupLoadedObject(void *a0, const char *a1) const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_187ea30(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))))); } // G4R_RECOVERED 0x187ea30
int32_t hkTypeInfoRegistry::merge(const void *a0) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_187ea80(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))))); } // G4R_RECOVERED 0x187ea80
int32_t hkTypeInfoRegistry::getTypeInfo(const char *a0) const { return static_cast<int32_t>(g4r_187e9f0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x187e9f0

// --- hkObjectResource ---
hkObjectResource::~hkObjectResource() { g4r_18bbe80(reinterpret_cast<void *>(this)); } // D1 0x18bbe80
int32_t hkObjectResource::vslot_05_getName() const { return static_cast<int32_t>(g4_kfn_18bbd60()); } // RDI_KFNMAP 0x18bbd60
int32_t hkObjectResource::getImportsExports(void *a0, void *a1) const { g4_kfn_18bbd70(); return 0; } // RDI_KFNMAP 0x18bbd70
int32_t hkObjectResource::vslot_08_getContentsPointer(const char *a0, const void *a1) const { return static_cast<int32_t>(g4r_18bbdf0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18bbdf0
int32_t hkObjectResource::getContentsTypeName() const { return static_cast<int32_t>(g4r_18bbdc0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18bbdc0
int32_t hkObjectResource::stealContentsPointer(const char *a0, const void *a1) { return static_cast<int32_t>(g4r_18bbd80(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)))); } // G4R_RECOVERED 0x18bbd80

// --- hkPackfileData ---
hkPackfileData::~hkPackfileData() { g4r_18c37f0(reinterpret_cast<void *>(this)); } // D1 0x18c37f0
int32_t hkPackfileData::vslot_05_getName() const { return static_cast<int32_t>(g4r_18c34a0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18c34a0
int32_t hkPackfileData::vslot_06_callDestructors() { return static_cast<int32_t>(g4r_18c34b0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18c34b0
int32_t hkPackfileData::getImportsExports(void *a0, void *a1) const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18c35b0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))))); } // G4R_RECOVERED 0x18c35b0
int32_t hkPackfileData::vslot_08_getContentsPointer(const char *a0, const void *a1) const { return static_cast<int32_t>(g4r_18c3ec0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)))); } // G4R_RECOVERED 0x18c3ec0
int32_t hkPackfileData::getContentsTypeName() const { return static_cast<int32_t>(g4r_18c37b0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18c37b0

// --- hkTypeManager ---
hkTypeManager::~hkTypeManager() { g4r_188f2d0(reinterpret_cast<void *>(this)); } // D1 0x188f2d0

// --- VecArrayImplementation ---
VecArrayImplementation::~VecArrayImplementation() { g4r_18a6d90(reinterpret_cast<void *>(this)); } // D1 0x18a6d90
int32_t VecArrayImplementation::getType() const { return static_cast<int32_t>(g4r_18a6e00(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a6e00
int32_t VecArrayImplementation::clear() { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a6e30(const_cast<void *>(static_cast<const void *>(this))))); } // G4R_RECOVERED 0x18a6e30
int32_t VecArrayImplementation::reserve(int32_t a0) { return static_cast<int32_t>(g4r_18a8e70(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a8e70
int32_t VecArrayImplementation::setSize(int32_t a0) { return static_cast<int32_t>(g4r_18a90d0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a90d0
int32_t VecArrayImplementation::getSize() const { return static_cast<int32_t>(g4r_18a7ab0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a7ab0
int32_t VecArrayImplementation::vslot_07_getClass() const { return static_cast<int32_t>(g4_kfn_18a6e20()); } // RDI_KFNMAP 0x18a6e20
int32_t VecArrayImplementation::getWorld() const { return static_cast<int32_t>(g4r_18a6e10(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a6e10
G4HkSret4 VecArrayImplementation::vslot_09_asStridedBasicArray(void *a0) { G4HkSret4 ret; g4r_18a7af0(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0))); return ret; } // G4R_RECOVERED 0x18a7af0
int32_t VecArrayImplementation::asVec(int32_t a0) const { return static_cast<int32_t>(g4r_18a7a10(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a7a10
int32_t VecArrayImplementation::setVec(int32_t a0, const void *a1) { return static_cast<int32_t>(g4r_18a7a50(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), const_cast<void *>(static_cast<const void *>(a1)))); } // G4R_RECOVERED 0x18a7a50
int32_t VecArrayImplementation::asArray(int32_t a0) const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a8630(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0)))); } // G4R_RECOVERED 0x18a8630
int32_t VecArrayImplementation::setAll(const void *a0, int32_t a1) { g4_kfn_18a6e40(); return 0; } // RDI_KFNMAP 0x18a6e40
int32_t VecArrayImplementation::vslot_29_setAll(const char *a0, int32_t a1) { g4_kfn_18a6e50(); return 0; } // RDI_KFNMAP 0x18a6e50
int32_t VecArrayImplementation::vslot_30_setAll(const void *a0, int32_t a1) { g4_kfn_18a6e60(); return 0; } // RDI_KFNMAP 0x18a6e60
int32_t VecArrayImplementation::vslot_31_setAll(const void *a0, int32_t a1) { g4_kfn_18a6e70(); return 0; } // RDI_KFNMAP 0x18a6e70
int32_t VecArrayImplementation::vslot_32_setAll(const void *a0, int32_t a1) { g4_kfn_18a6e80(); return 0; } // RDI_KFNMAP 0x18a6e80
int32_t VecArrayImplementation::vslot_33_setAll(const void *a0, int32_t a1) { g4_kfn_18a6e90(); return 0; } // RDI_KFNMAP 0x18a6e90
int32_t VecArrayImplementation::vslot_34_setAll(const void *a0, int32_t a1) { g4_kfn_18a6ea0(); return 0; } // RDI_KFNMAP 0x18a6ea0
int32_t VecArrayImplementation::vslot_35_setAll(const void *a0, int32_t a1) { g4_kfn_18a6eb0(); return 0; } // RDI_KFNMAP 0x18a6eb0
int32_t VecArrayImplementation::vslot_36_setAll(const void *a0, int32_t a1) { g4_kfn_18a6ec0(); return 0; } // RDI_KFNMAP 0x18a6ec0
int32_t VecArrayImplementation::vslot_37_setAll(const void *a0, int32_t a1) { g4_kfn_18a6ed0(); return 0; } // RDI_KFNMAP 0x18a6ed0
int32_t VecArrayImplementation::vslot_38_setAll(const void *a0, int32_t a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a9180(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)))); } // G4R_RECOVERED 0x18a9180
int32_t VecArrayImplementation::vslot_39_setAll(const void *a0, int32_t a1) { g4_kfn_18a6ee0(); return 0; } // RDI_KFNMAP 0x18a6ee0

// --- hkDataObjectImpl ---
hkDataObjectImpl::~hkDataObjectImpl() = default; // trivial D1 (0x18a28f0)

// --- BasicArrayImplementation<char*> ---
template <> BasicArrayImplementation<char*>::~BasicArrayImplementation() { // x86 0x18a7650
    m_size = 0;
    if (m_capacityAndFlags >= 0) {
        void *alloc = *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(m_world) + 0x0c);
        int32_t byteSize = (m_capacityAndFlags & 0x3fffffff) * static_cast<int32_t>(sizeof(m_data[0]));
        G4_VCALL<void>(alloc, 0x14, m_data, byteSize);
    }
    m_data = nullptr;
    m_capacityAndFlags = static_cast<int32_t>(0x80000000u);
}
template <> int32_t BasicArrayImplementation<char*>::getType() const { return static_cast<int32_t>(g4r_18a7800(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a7800
template <> int32_t BasicArrayImplementation<char*>::clear() { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a7810(const_cast<void *>(static_cast<const void *>(this))))); } // G4R_RECOVERED 0x18a7810
template <> int32_t BasicArrayImplementation<char*>::reserve(int32_t a0) { return static_cast<int32_t>(g4r_18a8820(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a8820
template <> int32_t BasicArrayImplementation<char*>::setSize(int32_t a0) { return static_cast<int32_t>(g4r_18a7e40(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a7e40
template <> int32_t BasicArrayImplementation<char*>::getSize() const { return static_cast<int32_t>(g4r_18a7820(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a7820
template <> int32_t BasicArrayImplementation<char*>::vslot_07_getClass() const { return static_cast<int32_t>(g4_kfn_18a7830()); } // RDI_KFNMAP 0x18a7830
template <> int32_t BasicArrayImplementation<char*>::getWorld() const { return static_cast<int32_t>(g4r_18a7840(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a7840

// --- BasicArrayImplementation<float> ---
template <> BasicArrayImplementation<float>::~BasicArrayImplementation() { // x86 0x18a7570
    m_size = 0;
    if (m_capacityAndFlags >= 0) {
        void *alloc = *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(m_world) + 0x0c);
        int32_t byteSize = (m_capacityAndFlags & 0x3fffffff) * static_cast<int32_t>(sizeof(m_data[0]));
        G4_VCALL<void>(alloc, 0x14, m_data, byteSize);
    }
    m_data = nullptr;
    m_capacityAndFlags = static_cast<int32_t>(0x80000000u);
}
template <> int32_t BasicArrayImplementation<float>::getType() const { return static_cast<int32_t>(g4r_18a78a0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a78a0
template <> int32_t BasicArrayImplementation<float>::clear() { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a78b0(const_cast<void *>(static_cast<const void *>(this))))); } // G4R_RECOVERED 0x18a78b0
template <> int32_t BasicArrayImplementation<float>::reserve(int32_t a0) { return static_cast<int32_t>(g4r_18a8d50(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a8d50
template <> int32_t BasicArrayImplementation<float>::setSize(int32_t a0) { return static_cast<int32_t>(g4r_18a9030(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a9030
template <> int32_t BasicArrayImplementation<float>::getSize() const { return static_cast<int32_t>(g4r_18a78c0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a78c0
template <> int32_t BasicArrayImplementation<float>::vslot_07_getClass() const { return static_cast<int32_t>(g4_kfn_18a78d0()); } // RDI_KFNMAP 0x18a78d0
template <> int32_t BasicArrayImplementation<float>::getWorld() const { return static_cast<int32_t>(g4r_18a78e0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a78e0

// --- BasicArrayImplementation<hkDataArrayImpl*> ---
template <> BasicArrayImplementation<hkDataArrayImpl*>::~BasicArrayImplementation() { // x86 0x18a76c0
    m_size = 0;
    if (m_capacityAndFlags >= 0) {
        void *alloc = *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(m_world) + 0x0c);
        int32_t byteSize = (m_capacityAndFlags & 0x3fffffff) * static_cast<int32_t>(sizeof(m_data[0]));
        G4_VCALL<void>(alloc, 0x14, m_data, byteSize);
    }
    m_data = nullptr;
    m_capacityAndFlags = static_cast<int32_t>(0x80000000u);
}
template <> int32_t BasicArrayImplementation<hkDataArrayImpl*>::getType() const { return static_cast<int32_t>(g4r_18a77b0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a77b0
template <> int32_t BasicArrayImplementation<hkDataArrayImpl*>::clear() { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a77f0(const_cast<void *>(static_cast<const void *>(this))))); } // G4R_RECOVERED 0x18a77f0
template <> int32_t BasicArrayImplementation<hkDataArrayImpl*>::reserve(int32_t a0) { return static_cast<int32_t>(g4r_18a8900(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a8900
template <> int32_t BasicArrayImplementation<hkDataArrayImpl*>::setSize(int32_t a0) { return static_cast<int32_t>(g4r_18a8f90(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a8f90
template <> int32_t BasicArrayImplementation<hkDataArrayImpl*>::getSize() const { return static_cast<int32_t>(g4r_18a77c0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a77c0
template <> int32_t BasicArrayImplementation<hkDataArrayImpl*>::vslot_07_getClass() const { return static_cast<int32_t>(g4_kfn_18a77d0()); } // RDI_KFNMAP 0x18a77d0
template <> int32_t BasicArrayImplementation<hkDataArrayImpl*>::getWorld() const { return static_cast<int32_t>(g4r_18a77e0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a77e0

// --- BasicArrayImplementation<hkDataObjectImpl*> ---
template <> BasicArrayImplementation<hkDataObjectImpl*>::~BasicArrayImplementation() { // x86 0x18a75e0
    m_size = 0;
    if (m_capacityAndFlags >= 0) {
        void *alloc = *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(m_world) + 0x0c);
        int32_t byteSize = (m_capacityAndFlags & 0x3fffffff) * static_cast<int32_t>(sizeof(m_data[0]));
        G4_VCALL<void>(alloc, 0x14, m_data, byteSize);
    }
    m_data = nullptr;
    m_capacityAndFlags = static_cast<int32_t>(0x80000000u);
}
template <> int32_t BasicArrayImplementation<hkDataObjectImpl*>::getType() const { return static_cast<int32_t>(g4r_18a7850(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a7850
template <> int32_t BasicArrayImplementation<hkDataObjectImpl*>::clear() { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a7860(const_cast<void *>(static_cast<const void *>(this))))); } // G4R_RECOVERED 0x18a7860
template <> int32_t BasicArrayImplementation<hkDataObjectImpl*>::reserve(int32_t a0) { return static_cast<int32_t>(g4r_18a87b0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a87b0
template <> int32_t BasicArrayImplementation<hkDataObjectImpl*>::setSize(int32_t a0) { return static_cast<int32_t>(g4r_18a7ee0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a7ee0
template <> int32_t BasicArrayImplementation<hkDataObjectImpl*>::getSize() const { return static_cast<int32_t>(g4r_18a7870(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a7870
template <> int32_t BasicArrayImplementation<hkDataObjectImpl*>::vslot_07_getClass() const { return static_cast<int32_t>(g4_kfn_18a7880()); } // RDI_KFNMAP 0x18a7880
template <> int32_t BasicArrayImplementation<hkDataObjectImpl*>::getWorld() const { return static_cast<int32_t>(g4r_18a7890(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a7890

// --- BasicArrayImplementation<unsigned char> ---
template <> BasicArrayImplementation<unsigned char>::~BasicArrayImplementation() { // x86 0x18a7500
    m_size = 0;
    if (m_capacityAndFlags >= 0) {
        void *alloc = *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(m_world) + 0x0c);
        int32_t byteSize = (m_capacityAndFlags & 0x3fffffff) * static_cast<int32_t>(sizeof(m_data[0]));
        G4_VCALL<void>(alloc, 0x14, m_data, byteSize);
    }
    m_data = nullptr;
    m_capacityAndFlags = static_cast<int32_t>(0x80000000u);
}
template <> int32_t BasicArrayImplementation<unsigned char>::getType() const { return static_cast<int32_t>(g4r_18a78f0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a78f0
template <> int32_t BasicArrayImplementation<unsigned char>::clear() { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a7900(const_cast<void *>(static_cast<const void *>(this))))); } // G4R_RECOVERED 0x18a7900
template <> int32_t BasicArrayImplementation<unsigned char>::reserve(int32_t a0) { return static_cast<int32_t>(g4r_18a8890(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a8890
template <> int32_t BasicArrayImplementation<unsigned char>::setSize(int32_t a0) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a7da0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0)))); } // G4R_RECOVERED 0x18a7da0
template <> int32_t BasicArrayImplementation<unsigned char>::getSize() const { return static_cast<int32_t>(g4r_18a7910(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a7910
template <> int32_t BasicArrayImplementation<unsigned char>::vslot_07_getClass() const { return static_cast<int32_t>(g4_kfn_18a7920()); } // RDI_KFNMAP 0x18a7920
template <> int32_t BasicArrayImplementation<unsigned char>::getWorld() const { return static_cast<int32_t>(g4r_18a7930(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a7930

// --- ArrayArrayImplementation ---
ArrayArrayImplementation::~ArrayArrayImplementation() { // MUST_SPLIT (0x18aa310)
    for (int32_t i = 0; i < m_size; ++i) {
        hkDataArrayImpl *elem = m_data[i];
        if (elem != nullptr) {
            int32_t rc = --elem->m_count;
            if (rc == 0) G4_VCALL<void>(elem, 4);
        }
    }
}
int32_t ArrayArrayImplementation::clear() { g4r_18a99c0(const_cast<void *>(static_cast<const void *>(this))); return 0; } // G4R_RECOVERED 0x18a99c0
int32_t ArrayArrayImplementation::setSize(int32_t a0) { return static_cast<int32_t>(g4r_18a9e30(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a9e30
G4HkSret4 ArrayArrayImplementation::vslot_09_asStridedBasicArray(void *a0) { G4HkSret4 ret; g4r_18a6f30(&ret); return ret; } // G4R_RECOVERED 0x18a6f30
int32_t ArrayArrayImplementation::asArray(int32_t a0) const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18af800(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0)))); } // G4R_RECOVERED 0x18af800
int32_t ArrayArrayImplementation::setArray(int32_t a0, void *a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a9a80(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), const_cast<void *>(static_cast<const void *>(a1))))); } // G4R_RECOVERED 0x18a9a80

// --- ByteArrayImplementation ---
ByteArrayImplementation::~ByteArrayImplementation() = default; // inlined/chained base D1 (0x18a9300); prevents double-free
G4HkSret4 ByteArrayImplementation::vslot_09_asStridedBasicArray(void *a0) { G4HkSret4 ret; g4r_18a63d0(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0))); return ret; } // G4R_RECOVERED 0x18a63d0
int32_t ByteArrayImplementation::asInt(int32_t a0) const { return static_cast<int32_t>(g4r_18a6360(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a6360
int32_t ByteArrayImplementation::setInt(int32_t a0, int32_t a1) { return static_cast<int32_t>(g4r_18a6390(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x18a6390
int64_t ByteArrayImplementation::asInt64(int32_t a0) const { return static_cast<int64_t>(g4r_18a6370(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a6370
int32_t ByteArrayImplementation::setInt64(int32_t a0, int64_t a1) { return static_cast<int32_t>(g4r_18a63b0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), static_cast<int64_t>(a1))); } // G4R_RECOVERED 0x18a63b0
int32_t ByteArrayImplementation::vslot_31_setAll(const void *a0, int32_t a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a8970(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)))); } // G4R_RECOVERED 0x18a8970

// --- CstringArrayImplementation ---
CstringArrayImplementation::~CstringArrayImplementation() { // MUST_SPLIT (0x18a9f30)
    for (int32_t i = 0; i < m_size; ++i) {
        hkString::strFree(reinterpret_cast<hkString::Self *>(m_data[i]));
    }
}
G4HkSret4 CstringArrayImplementation::vslot_09_asStridedBasicArray(void *a0) { G4HkSret4 ret; g4r_18a6f20(&ret); return ret; } // G4R_RECOVERED 0x18a6f20
int32_t CstringArrayImplementation::asString(int32_t a0) const { return static_cast<int32_t>(g4r_18a6f10(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a6f10
int32_t CstringArrayImplementation::setString(int32_t a0, const char *a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a7990(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), const_cast<void *>(static_cast<const void *>(a1))))); } // G4R_RECOVERED 0x18a7990

// --- PointerArrayImplementation ---
PointerArrayImplementation::~PointerArrayImplementation() { // MUST_SPLIT (0x18a9d70)
    for (int32_t i = 0; i < m_size; ++i) {
        hkDataObjectImpl *elem = m_data[i];
        if (elem != nullptr) {
            int32_t rc = --elem->m_count;
            if (rc == 0) G4_VCALL<void>(elem, 4);
        }
    }
}
G4HkSret4 PointerArrayImplementation::vslot_09_asStridedBasicArray(void *a0) { G4HkSret4 ret; g4r_18a6f00(&ret); return ret; } // G4R_RECOVERED 0x18a6f00
int32_t PointerArrayImplementation::asObject(int32_t a0) const { return static_cast<int32_t>(g4r_18a6ef0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a6ef0
int32_t PointerArrayImplementation::setObject(int32_t a0, void *a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a9a20(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), const_cast<void *>(static_cast<const void *>(a1))))); } // G4R_RECOVERED 0x18a9a20

// --- RealArrayImplementation ---
RealArrayImplementation::~RealArrayImplementation() = default; // inlined/chained base D1 (0x18a9370); prevents double-free
G4HkSret4 RealArrayImplementation::vslot_09_asStridedBasicArray(void *a0) { G4HkSret4 ret; g4r_18a6c40(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0))); return ret; } // G4R_RECOVERED 0x18a6c40
double RealArrayImplementation::asReal(int32_t a0) const { return g4r_18a6bf0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0)); } // G4R_RECOVERED 0x18a6bf0
int32_t RealArrayImplementation::setReal(int32_t a0, float a1) { return static_cast<int32_t>(g4r_18a6c20(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), a1)); } // G4R_RECOVERED 0x18a6c20
int32_t RealArrayImplementation::vslot_38_setAll(const void *a0, int32_t a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a8ef0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)))); } // G4R_RECOVERED 0x18a8ef0

// --- hkDataArrayNative ---
hkDataArrayNative::~hkDataArrayNative() = default; // trivial D1 (0x18a29a0)
int32_t hkDataArrayNative::getType() const { return static_cast<int32_t>(g4r_18a27f0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a27f0
int32_t hkDataArrayNative::clear() { g4r_18a2d30(const_cast<void *>(static_cast<const void *>(this))); return 0; } // G4R_RECOVERED 0x18a2d30
int32_t hkDataArrayNative::reserve(int32_t a0) { return static_cast<int32_t>(g4r_18a2d70(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a2d70
int32_t hkDataArrayNative::setSize(int32_t a0) { return static_cast<int32_t>(g4r_18a3d10(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a3d10
int32_t hkDataArrayNative::getSize() const { return static_cast<int32_t>(g4r_18a2db0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a2db0
int32_t hkDataArrayNative::vslot_07_getClass() const { return static_cast<int32_t>(g4r_18a2a10(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a2a10
int32_t hkDataArrayNative::getWorld() const { return static_cast<int32_t>(g4r_18a2800(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a2800
G4HkSret4 hkDataArrayNative::vslot_09_asStridedBasicArray(void *a0) { G4HkSret4 ret; g4r_18a2830(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))); return ret; } // G4R_RECOVERED 0x18a2830
int32_t hkDataArrayNative::vslot_10_getUnderlyingIntegerSize() const { return static_cast<int32_t>(g4r_18a2810(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a2810
int32_t hkDataArrayNative::swizzleObjectMember(const char *a0) const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a4360(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))))); } // G4R_RECOVERED 0x18a4360
int32_t hkDataArrayNative::asVec(int32_t a0) const { return static_cast<int32_t>(g4r_18a2df0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a2df0
int32_t hkDataArrayNative::setVec(int32_t a0, const void *a1) { return static_cast<int32_t>(g4r_18a2fd0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), const_cast<void *>(static_cast<const void *>(a1)))); } // G4R_RECOVERED 0x18a2fd0
int32_t hkDataArrayNative::asString(int32_t a0) const { return static_cast<int32_t>(g4r_18a2e40(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a2e40
int32_t hkDataArrayNative::setString(int32_t a0, const char *a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a3020(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), const_cast<void *>(static_cast<const void *>(a1))))); } // G4R_RECOVERED 0x18a3020
double hkDataArrayNative::asReal(int32_t a0) const { return g4r_18a2e80(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0)); } // G4R_RECOVERED 0x18a2e80
int32_t hkDataArrayNative::setReal(int32_t a0, float a1) { return static_cast<int32_t>(g4r_18a3060(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), static_cast<int32_t>(g4_f32_to_bits(a1)))); } // G4R_RECOVERED 0x18a3060
int32_t hkDataArrayNative::asInt(int32_t a0) const { return static_cast<int32_t>(g4r_18a2ec0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a2ec0
int32_t hkDataArrayNative::setInt(int32_t a0, int32_t a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a30e0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), static_cast<int32_t>(a1)))); } // G4R_RECOVERED 0x18a30e0
int64_t hkDataArrayNative::asInt64(int32_t a0) const { return static_cast<int64_t>(g4r_18a2f00(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a2f00
int32_t hkDataArrayNative::setInt64(int32_t a0, int64_t a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a3130(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), static_cast<int64_t>(a1)))); } // G4R_RECOVERED 0x18a3130
int32_t hkDataArrayNative::asObject(int32_t a0) const { return static_cast<int32_t>(g4r_18a5ad0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a5ad0
int32_t hkDataArrayNative::setObject(int32_t a0, void *a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a3790(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), const_cast<void *>(static_cast<const void *>(a1))))); } // G4R_RECOVERED 0x18a3790
int32_t hkDataArrayNative::asArray(int32_t a0) const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a4470(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0)))); } // G4R_RECOVERED 0x18a4470
int32_t hkDataArrayNative::setArray(int32_t a0, void *a1) { g4_kfn_18a28e0(); return 0; } // RDI_KFNMAP 0x18a28e0
int32_t hkDataArrayNative::setHalf(int32_t a0, int32_t a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a30a0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(a0), static_cast<int32_t>(a1)))); } // G4R_RECOVERED 0x18a30a0
int32_t hkDataArrayNative::setAll(const void *a0, int32_t a1) { g4r_18a4b50(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)); return 0; } // G4R_RECOVERED 0x18a4b50
int32_t hkDataArrayNative::vslot_29_setAll(const char *a0, int32_t a1) { g4r_18a4bc0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)); return 0; } // G4R_RECOVERED 0x18a4bc0
int32_t hkDataArrayNative::vslot_30_setAll(const void *a0, int32_t a1) { g4r_18a4a00(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)); return 0; } // G4R_RECOVERED 0x18a4a00
int32_t hkDataArrayNative::vslot_31_setAll(const void *a0, int32_t a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a2f40(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)))); } // G4R_RECOVERED 0x18a2f40
int32_t hkDataArrayNative::vslot_32_setAll(const void *a0, int32_t a1) { g4r_18a4a70(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)); return 0; } // G4R_RECOVERED 0x18a4a70
int32_t hkDataArrayNative::vslot_33_setAll(const void *a0, int32_t a1) { g4r_18a4ae0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)); return 0; } // G4R_RECOVERED 0x18a4ae0
int32_t hkDataArrayNative::vslot_34_setAll(const void *a0, int32_t a1) { g4r_18a4840(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)); return 0; } // G4R_RECOVERED 0x18a4840
int32_t hkDataArrayNative::vslot_35_setAll(const void *a0, int32_t a1) { g4r_18a4990(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)); return 0; } // G4R_RECOVERED 0x18a4990
int32_t hkDataArrayNative::vslot_36_setAll(const void *a0, int32_t a1) { g4r_18a48b0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)); return 0; } // G4R_RECOVERED 0x18a48b0
int32_t hkDataArrayNative::vslot_37_setAll(const void *a0, int32_t a1) { g4r_18a4920(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)); return 0; } // G4R_RECOVERED 0x18a4920
int32_t hkDataArrayNative::vslot_38_setAll(const void *a0, int32_t a1) { g4r_18a4c30(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)); return 0; } // G4R_RECOVERED 0x18a4c30
int32_t hkDataArrayNative::vslot_39_setAll(const void *a0, int32_t a1) { g4r_18a4ca0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)); return 0; } // G4R_RECOVERED 0x18a4ca0

// --- hkDataObjectDict ---
hkDataObjectDict::~hkDataObjectDict() { g4r_18add40(reinterpret_cast<void *>(this)); } // D1 0x18add40
G4HkSret8 hkDataObjectDict::getHandle() const { G4HkSret8 ret; g4r_18a5f30(&ret, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this))))); return ret; } // G4R_RECOVERED 0x18a5f30
int32_t hkDataObjectDict::getClass() const { return static_cast<int32_t>(g4r_18a5f50(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a5f50
G4HkSret8 hkDataObjectDict::accessByName(const char *a0) { G4HkSret8 ret; g4r_18ab310(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))); return ret; } // G4R_RECOVERED 0x18ab310
int32_t hkDataObjectDict::hasMember(const char *a0) const { return static_cast<int32_t>(g4r_18ab800(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18ab800
int32_t hkDataObjectDict::vslot_06_getMemberIterator() const { return static_cast<int32_t>(g4_kfn_18a5f60()); } // RDI_KFNMAP 0x18a5f60
int32_t hkDataObjectDict::isValid(int32_t a0) const { return static_cast<int32_t>(g4r_18a5f70(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a5f70
int32_t hkDataObjectDict::getNextMember(int32_t a0) const { return static_cast<int32_t>(g4r_18a5f90(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a5f90
int32_t hkDataObjectDict::getMemberName(int32_t a0) const { return static_cast<int32_t>(g4r_18a5fa0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a5fa0
G4HkSret8 hkDataObjectDict::getMemberValue(int32_t a0) const { G4HkSret8 ret; g4r_18a5fc0(&ret, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(a0)); return ret; } // G4R_RECOVERED 0x18a5fc0
int32_t hkDataObjectDict::asArray(const void *a0) { return static_cast<int32_t>(g4r_18af0b0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))))); } // G4R_RECOVERED 0x18af0b0
int32_t hkDataObjectDict::asString(const void *a0) { return static_cast<int32_t>(g4r_18af100(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))))); } // G4R_RECOVERED 0x18af100
int64_t hkDataObjectDict::asInt(const void *a0) { return static_cast<int64_t>(g4r_18af150(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))))); } // G4R_RECOVERED 0x18af150
int32_t hkDataObjectDict::asObject(const void *a0) { return static_cast<int32_t>(g4r_18af1e0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))))); } // G4R_RECOVERED 0x18af1e0
int32_t hkDataObjectDict::vslot_15_asVec(const void *a0, int32_t a1) { return static_cast<int32_t>(g4r_18af230(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x18af230
double hkDataObjectDict::asReal(const void *a0) { return g4r_18af2b0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0))))); } // G4R_RECOVERED 0x18af2b0
int32_t hkDataObjectDict::assign(const void *a0, const void *a1) { return static_cast<int32_t>(g4r_18af310(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)))); } // G4R_RECOVERED 0x18af310
int32_t hkDataObjectDict::vslot_18_assign(const void *a0, void *a1) { return static_cast<int32_t>(g4r_18ac020(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1)))))); } // G4R_RECOVERED 0x18ac020
int32_t hkDataObjectDict::vslot_19_assign(const void *a0, void *a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18ac800(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))))); } // G4R_RECOVERED 0x18ac800
int32_t hkDataObjectDict::vslot_20_assign(const void *a0, const char *a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18ac640(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))))); } // G4R_RECOVERED 0x18ac640
int32_t hkDataObjectDict::vslot_21_assign(const void *a0, float a1) { return static_cast<int32_t>(g4r_18abcb0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(g4_f32_to_bits(a1)))); } // G4R_RECOVERED 0x18abcb0
int32_t hkDataObjectDict::vslot_22_assign(const void *a0, int32_t a1) { return static_cast<int32_t>(g4r_18abe60(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x18abe60
int32_t hkDataObjectDict::vslot_23_assign(const void *a0, const void *a1, int32_t a2) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18af5a0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), static_cast<int32_t>(a2)))); } // G4R_RECOVERED 0x18af5a0
int32_t hkDataObjectDict::vslot_24_assign(const void *a0, int32_t a1) { return static_cast<int32_t>(g4r_18ac410(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x18ac410
int32_t hkDataObjectDict::vslot_25_assign(const void *a0, int64_t a1) { return static_cast<int32_t>(g4r_18ac1e0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int64_t>(a1))); } // G4R_RECOVERED 0x18ac1e0
int32_t hkDataObjectDict::getMemberInfo(const void *a0, void *a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a5fe0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))))); } // G4R_RECOVERED 0x18a5fe0
int32_t hkDataObjectDict::isSet(const void *a0) { return static_cast<int32_t>(g4r_18a82f0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18a82f0
int32_t hkDataObjectDict::vslot_28_createdDuringPatching() const { return static_cast<int32_t>(g4r_18a5f20(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a5f20
int32_t hkDataObjectDict::vslot_29_destroy() { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18aca30(const_cast<void *>(static_cast<const void *>(this))))); } // G4R_RECOVERED 0x18aca30
int32_t hkDataObjectDict::destroyMember(const char *a0) { return static_cast<int32_t>(g4r_18ab900(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18ab900
int32_t hkDataObjectDict::getAllMemberHandles(const void *a0) const { return static_cast<int32_t>(g4r_18aa700(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18aa700

// --- hkDataObjectNative ---
hkDataObjectNative::~hkDataObjectNative() { g4r_18a4d10(reinterpret_cast<void *>(this)); } // D1 0x18a4d10
G4HkSret8 hkDataObjectNative::getHandle() const { G4HkSret8 ret; g4r_18a3180(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this))))); return ret; } // G4R_RECOVERED 0x18a3180
int32_t hkDataObjectNative::getClass() const { return static_cast<int32_t>(g4r_18a2a60(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a2a60
G4HkSret8 hkDataObjectNative::accessByName(const char *a0) { G4HkSret8 ret; g4r_18a3240(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))); return ret; } // G4R_RECOVERED 0x18a3240
int32_t hkDataObjectNative::hasMember(const char *a0) const { return static_cast<int32_t>(g4r_18a31e0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18a31e0
int32_t hkDataObjectNative::vslot_06_getMemberIterator() const { return static_cast<int32_t>(g4_kfn_18a2910()); } // RDI_KFNMAP 0x18a2910
int32_t hkDataObjectNative::isValid(int32_t a0) const { return static_cast<int32_t>(g4r_18a2c60(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a2c60
int32_t hkDataObjectNative::getNextMember(int32_t a0) const { return static_cast<int32_t>(g4r_18a2920(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a2920
int32_t hkDataObjectNative::getMemberName(int32_t a0) const { return static_cast<int32_t>(g4r_18a2cc0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a2cc0
G4HkSret8 hkDataObjectNative::getMemberValue(int32_t a0) const { G4HkSret8 ret; g4r_18a2cf0(&ret, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(a0)); return ret; } // G4R_RECOVERED 0x18a2cf0
int32_t hkDataObjectNative::asArray(const void *a0) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a3fb0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0))))); } // G4R_RECOVERED 0x18a3fb0
int32_t hkDataObjectNative::asString(const void *a0) { return static_cast<int32_t>(g4r_18a3340(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18a3340
int64_t hkDataObjectNative::asInt(const void *a0) { return static_cast<int64_t>(g4r_18a33a0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18a33a0
int32_t hkDataObjectNative::asObject(const void *a0) { return static_cast<int32_t>(g4r_18a5a00(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18a5a00
int32_t hkDataObjectNative::vslot_15_asVec(const void *a0, int32_t a1) { return static_cast<int32_t>(g4r_18a3400(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18a3400
double hkDataObjectNative::asReal(const void *a0) { return g4r_18a3470(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0))); } // G4R_RECOVERED 0x18a3470
int32_t hkDataObjectNative::assign(const void *a0, const void *a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a3680(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), const_cast<void *>(static_cast<const void *>(a1))))); } // G4R_RECOVERED 0x18a3680
int32_t hkDataObjectNative::vslot_18_assign(const void *a0, void *a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a36c0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1))))))); } // G4R_RECOVERED 0x18a36c0
int32_t hkDataObjectNative::vslot_19_assign(const void *a0, void *a1) { g4_kfn_18a2940(); return 0; } // RDI_KFNMAP 0x18a2940
int32_t hkDataObjectNative::vslot_20_assign(const void *a0, const char *a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a34d0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))))); } // G4R_RECOVERED 0x18a34d0
int32_t hkDataObjectNative::vslot_21_assign(const void *a0, float a1) { return static_cast<int32_t>(g4r_18a3530(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(g4_f32_to_bits(a1)))); } // G4R_RECOVERED 0x18a3530
int32_t hkDataObjectNative::vslot_22_assign(const void *a0, int32_t a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a3590(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)))); } // G4R_RECOVERED 0x18a3590
int32_t hkDataObjectNative::vslot_23_assign(const void *a0, const void *a1, int32_t a2) { return static_cast<int32_t>(g4r_18a3610(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1)))), static_cast<int32_t>(a2))); } // G4R_RECOVERED 0x18a3610
int32_t hkDataObjectNative::vslot_24_assign(const void *a0, int32_t a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a3870(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)))); } // G4R_RECOVERED 0x18a3870
int32_t hkDataObjectNative::vslot_25_assign(const void *a0, int64_t a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a37f0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int64_t>(a1)))); } // G4R_RECOVERED 0x18a37f0
int32_t hkDataObjectNative::getMemberInfo(const void *a0, void *a1) { return static_cast<int32_t>(g4r_18a4d90(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)))); } // G4R_RECOVERED 0x18a4d90
int32_t hkDataObjectNative::isSet(const void *a0) { return static_cast<int32_t>(g4r_18a32e0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18a32e0
int32_t hkDataObjectNative::vslot_28_createdDuringPatching() const { return static_cast<int32_t>(g4_kfn_18a2950()); } // RDI_KFNMAP 0x18a2950
int32_t hkDataObjectNative::vslot_29_destroy() { g4_kfn_18a2930(); return 0; } // RDI_KFNMAP 0x18a2930
int32_t hkDataObjectNative::destroyMember(const char *a0) { g4_kfn_18a2960(); return 0; } // RDI_KFNMAP 0x18a2960
int32_t hkDataObjectNative::getAllMemberHandles(const void *a0) const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a3c80(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0))))); } // G4R_RECOVERED 0x18a3c80

// --- hkDataWorld ---
hkDataWorld::~hkDataWorld() = default; // trivial D1 (0x18c4c30)
int32_t hkDataWorld::renameClass(void *a0, const char *a1) { g4_kfn_18c4b70(); return 0; } // RDI_KFNMAP 0x18c4b70
int32_t hkDataWorld::removeClass(void *a0) { g4_kfn_18c4b80(); return 0; } // RDI_KFNMAP 0x18c4b80
int32_t hkDataWorld::setClassVersion(void *a0, int32_t a1) { g4_kfn_18c4b90(); return 0; } // RDI_KFNMAP 0x18c4b90
int32_t hkDataWorld::setClassParent(void *a0, void *a1) { g4_kfn_18c4ba0(); return 0; } // RDI_KFNMAP 0x18c4ba0
int32_t hkDataWorld::addClassMember(void *a0, const char *a1, void *a2, const void *a3) { g4_kfn_18c4c20(); return 0; } // RDI_KFNMAP 0x18c4c20
int32_t hkDataWorld::setClassMemberDefault(void *a0, const char *a1, const void *a2) { g4_kfn_18c4c00(); return 0; } // RDI_KFNMAP 0x18c4c00
int32_t hkDataWorld::renameClassMember(void *a0, const char *a1, const char *a2) { g4_kfn_18c4bb0(); return 0; } // RDI_KFNMAP 0x18c4bb0
int32_t hkDataWorld::removeClassMember(void *a0, const char *a1) { g4_kfn_18c4bc0(); return 0; } // RDI_KFNMAP 0x18c4bc0
int32_t hkDataWorld::findObjectsByBaseClass(const char *a0, void *a1) const { g4_kfn_18c4bd0(); return 0; } // RDI_KFNMAP 0x18c4bd0
int32_t hkDataWorld::findObjectsByExactClass(const char *a0, void *a1) const { g4_kfn_18c4be0(); return 0; } // RDI_KFNMAP 0x18c4be0
int32_t hkDataWorld::castObject(void *a0, const void *a1) { g4_kfn_18c4bf0(); return 0; } // RDI_KFNMAP 0x18c4bf0
int32_t hkDataWorld::copyClassFromWorld(const char *a0, const void *a1) { return static_cast<int32_t>(g4_kfn_18c4c10()); } // RDI_KFNMAP 0x18c4c10

// --- hkBinaryTagfileReader ---
hkBinaryTagfileReader::~hkBinaryTagfileReader() = default; // trivial D1 (0x18bc670)
G4HkSret4 hkBinaryTagfileReader::load(void *a0, void *a1) { G4HkSret4 ret; g4r_18c1500(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1))))); return ret; } // G4R_RECOVERED 0x18c1500

// --- hkDataWorldDict ---
hkDataWorldDict::~hkDataWorldDict() { g4r_18b2b10(reinterpret_cast<void *>(this)); } // D1 0x18b2b10
int32_t hkDataWorldDict::newClass(const void *a0) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18acc70(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0))))); } // G4R_RECOVERED 0x18acc70
int32_t hkDataWorldDict::vslot_06_newObject(const void *a0, bool a1) const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18ab5a0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)))); } // G4R_RECOVERED 0x18ab5a0
int32_t hkDataWorldDict::newArray(void *a0, const void *a1, const void *a2) const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18af840(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a2))))))); } // G4R_RECOVERED 0x18af840
G4HkSret4 hkDataWorldDict::getType() const { G4HkSret4 ret; g4r_18a74b0(&ret); return ret; } // G4R_RECOVERED 0x18a74b0
G4HkSret4 hkDataWorldDict::getContents() const { G4HkSret4 ret; g4r_18a7480(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this))))); return ret; } // G4R_RECOVERED 0x18a7480
int32_t hkDataWorldDict::findAllClasses(void *a0) const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a8210(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0))))); } // G4R_RECOVERED 0x18a8210
int32_t hkDataWorldDict::findClass(const char *a0) const { return static_cast<int32_t>(g4r_18a7940(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18a7940
G4HkSret4 hkDataWorldDict::findObject(const void *a0) const { G4HkSret4 ret; g4r_18a74c0(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0))); return ret; } // G4R_RECOVERED 0x18a74c0
int32_t hkDataWorldDict::getTypeManager() { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a5da0(const_cast<void *>(static_cast<const void *>(this))))); } // G4R_RECOVERED 0x18a5da0
int32_t hkDataWorldDict::renameClass(void *a0, const char *a1) { return static_cast<int32_t>(g4r_18ab000(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)))); } // G4R_RECOVERED 0x18ab000
int32_t hkDataWorldDict::removeClass(void *a0) { return static_cast<int32_t>(g4r_18b2a90(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18b2a90
int32_t hkDataWorldDict::setClassVersion(void *a0, int32_t a1) { return static_cast<int32_t>(g4r_18a74f0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x18a74f0
int32_t hkDataWorldDict::setClassParent(void *a0, void *a1) { return static_cast<int32_t>(g4r_18ad670(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)))); } // G4R_RECOVERED 0x18ad670
int32_t hkDataWorldDict::addClassMember(void *a0, const char *a1, void *a2, const void *a3) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18abaa0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), const_cast<void *>(static_cast<const void *>(a2)), const_cast<void *>(static_cast<const void *>(a3))))); } // G4R_RECOVERED 0x18abaa0
int32_t hkDataWorldDict::setClassMemberDefault(void *a0, const char *a1, const void *a2) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18aae90(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), const_cast<void *>(static_cast<const void *>(a2))))); } // G4R_RECOVERED 0x18aae90
int32_t hkDataWorldDict::renameClassMember(void *a0, const char *a1, const char *a2) { return static_cast<int32_t>(g4r_18b07d0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), const_cast<void *>(static_cast<const void *>(a2)))); } // G4R_RECOVERED 0x18b07d0
int32_t hkDataWorldDict::removeClassMember(void *a0, const char *a1) { return static_cast<int32_t>(g4r_18b0b20(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)))); } // G4R_RECOVERED 0x18b0b20
int32_t hkDataWorldDict::findObjectsByBaseClass(const char *a0, void *a1) const { return static_cast<int32_t>(g4r_18b0510(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)))); } // G4R_RECOVERED 0x18b0510
int32_t hkDataWorldDict::findObjectsByExactClass(const char *a0, void *a1) const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18aa6e0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))))); } // G4R_RECOVERED 0x18aa6e0
int32_t hkDataWorldDict::castObject(void *a0, const void *a1) { return static_cast<int32_t>(g4r_18a7fd0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)))); } // G4R_RECOVERED 0x18a7fd0
int32_t hkDataWorldDict::copyClassFromWorld(const char *a0, const void *a1) { return static_cast<int32_t>(g4r_18a8a00(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)))); } // G4R_RECOVERED 0x18a8a00

// --- StructArrayImplementation::Object ---
StructArrayImplementation::Object::~Object() = default; // trivial D1 (0x18a7730)
G4HkSret8 StructArrayImplementation::Object::getHandle() const { G4HkSret8 ret; g4r_18a7020(&ret, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this))))); return ret; } // G4R_RECOVERED 0x18a7020
int32_t StructArrayImplementation::Object::getClass() const { return static_cast<int32_t>(g4r_18a6f50(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a6f50
G4HkSret8 StructArrayImplementation::Object::accessByName(const char *a0) { G4HkSret8 ret; g4r_18ab4b0(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))); return ret; } // G4R_RECOVERED 0x18ab4b0
int32_t StructArrayImplementation::Object::hasMember(const char *a0) const { return static_cast<int32_t>(g4r_18a6f70(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18a6f70
int32_t StructArrayImplementation::Object::vslot_06_getMemberIterator() const { return static_cast<int32_t>(g4_kfn_18a7040()); } // RDI_KFNMAP 0x18a7040
int32_t StructArrayImplementation::Object::isValid(int32_t a0) const { return static_cast<int32_t>(g4r_18a7050(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a7050
int32_t StructArrayImplementation::Object::getNextMember(int32_t a0) const { return static_cast<int32_t>(g4r_18a7070(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a7070
int32_t StructArrayImplementation::Object::getMemberName(int32_t a0) const { return static_cast<int32_t>(g4r_18a7080(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a7080
G4HkSret8 StructArrayImplementation::Object::getMemberValue(int32_t a0) const { G4HkSret8 ret; g4r_18a70a0(&ret, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(a0)); return ret; } // G4R_RECOVERED 0x18a70a0
int32_t StructArrayImplementation::Object::asArray(const void *a0) { return static_cast<int32_t>(g4r_18ae850(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18ae850
int32_t StructArrayImplementation::Object::asString(const void *a0) { return static_cast<int32_t>(g4r_18ae800(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18ae800
int64_t StructArrayImplementation::Object::asInt(const void *a0) { return static_cast<int64_t>(g4r_18ae8a0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18ae8a0
int32_t StructArrayImplementation::Object::asObject(const void *a0) { return static_cast<int32_t>(g4r_18ae9a0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18ae9a0
int32_t StructArrayImplementation::Object::vslot_15_asVec(const void *a0, int32_t a1) { return static_cast<int32_t>(g4r_18ae7b0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18ae7b0
double StructArrayImplementation::Object::asReal(const void *a0) { return g4r_18ae8f0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0))); } // G4R_RECOVERED 0x18ae8f0
int32_t StructArrayImplementation::Object::assign(const void *a0, const void *a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18ae9f0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))))); } // G4R_RECOVERED 0x18ae9f0
int32_t StructArrayImplementation::Object::vslot_18_assign(const void *a0, void *a1) { return static_cast<int32_t>(g4r_18aea40(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1)))))); } // G4R_RECOVERED 0x18aea40
int32_t StructArrayImplementation::Object::vslot_19_assign(const void *a0, void *a1) { return static_cast<int32_t>(g4r_18aea90(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1)))))); } // G4R_RECOVERED 0x18aea90
int32_t StructArrayImplementation::Object::vslot_20_assign(const void *a0, const char *a1) { return static_cast<int32_t>(g4r_18aeae0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1)))))); } // G4R_RECOVERED 0x18aeae0
int32_t StructArrayImplementation::Object::vslot_21_assign(const void *a0, float a1) { return static_cast<int32_t>(g4r_18aeb30(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(g4_f32_to_bits(a1)))); } // G4R_RECOVERED 0x18aeb30
int32_t StructArrayImplementation::Object::vslot_22_assign(const void *a0, int32_t a1) { return static_cast<int32_t>(g4r_18aeb90(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x18aeb90
int32_t StructArrayImplementation::Object::vslot_23_assign(const void *a0, const void *a1, int32_t a2) { return static_cast<int32_t>(g4r_18aebf0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1)))))); } // G4R_RECOVERED 0x18aebf0
int32_t StructArrayImplementation::Object::vslot_24_assign(const void *a0, int32_t a1) { return static_cast<int32_t>(g4r_18aed00(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x18aed00
int32_t StructArrayImplementation::Object::vslot_25_assign(const void *a0, int64_t a1) { return static_cast<int32_t>(g4r_18aed50(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(static_cast<uint64_t>(a1)), static_cast<int32_t>(static_cast<uint64_t>(a1) >> 32))); } // G4R_RECOVERED 0x18aed50
int32_t StructArrayImplementation::Object::getMemberInfo(const void *a0, void *a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a7310(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))))); } // G4R_RECOVERED 0x18a7310
int32_t StructArrayImplementation::Object::isSet(const void *a0) { return static_cast<int32_t>(g4r_18a6fe0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18a6fe0
int32_t StructArrayImplementation::Object::vslot_28_createdDuringPatching() const { return static_cast<int32_t>(g4_kfn_18a7330()); } // RDI_KFNMAP 0x18a7330
int32_t StructArrayImplementation::Object::vslot_29_destroy() { g4_kfn_18a7300(); return 0; } // RDI_KFNMAP 0x18a7300
int32_t StructArrayImplementation::Object::destroyMember(const char *a0) { g4_kfn_18a7340(); return 0; } // RDI_KFNMAP 0x18a7340
int32_t StructArrayImplementation::Object::getAllMemberHandles(const void *a0) const { return static_cast<int32_t>(g4r_18a70c0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18a70c0
G4HkSret4 StructArrayImplementation::Object::vslot_32_lookupMember(const char *a0) { G4HkSret4 ret; g4r_18a9fd0(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0))); return ret; } // G4R_RECOVERED 0x18a9fd0
int32_t StructArrayImplementation::Object::vslot_33_selfDestruct() { g4_kfn_18a72f0(); return 0; } // RDI_KFNMAP 0x18a72f0
G4HkSret4 StructArrayImplementation::Object::asHalf(const void *a0) { G4HkSret4 ret; g4r_18ae940(static_cast<int32_t>(reinterpret_cast<uintptr_t>(&ret)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0))); return ret; } // G4R_RECOVERED 0x18ae940
int32_t StructArrayImplementation::Object::assign(const void *a0, signed char a1) { return static_cast<int32_t>(g4r_18aec40(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x18aec40
int32_t StructArrayImplementation::Object::vslot_36_assign(const void *a0, short a1) { return static_cast<int32_t>(g4r_18aeca0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x18aeca0

// --- StructArrayImplementation ---
StructArrayImplementation::~StructArrayImplementation() { g4r_18ab210(reinterpret_cast<void *>(this)); } // D1 0x18ab210
int32_t StructArrayImplementation::getType() const { return static_cast<int32_t>(g4r_18a7360(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a7360
int32_t StructArrayImplementation::clear() { return static_cast<int32_t>(g4r_18a7380(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a7380
int32_t StructArrayImplementation::reserve(int32_t a0) { return static_cast<int32_t>(g4r_18a73d0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a73d0
int32_t StructArrayImplementation::setSize(int32_t a0) { return static_cast<int32_t>(g4r_18a7420(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x18a7420
int32_t StructArrayImplementation::getSize() const { return static_cast<int32_t>(g4r_18a7470(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a7470
int32_t StructArrayImplementation::vslot_07_getClass() const { return static_cast<int32_t>(g4r_18a7350(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a7350
int32_t StructArrayImplementation::getWorld() const { return static_cast<int32_t>(g4r_18a7370(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a7370
G4HkSret4 StructArrayImplementation::vslot_09_asStridedBasicArray(void *a0) { G4HkSret4 ret; g4r_18a6f40(&ret); return ret; } // G4R_RECOVERED 0x18a6f40
int32_t StructArrayImplementation::swizzleObjectMember(const char *a0) const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18aade0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))))); } // G4R_RECOVERED 0x18aade0
int32_t StructArrayImplementation::asObject(int32_t a0) const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a85d0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0)))); } // G4R_RECOVERED 0x18a85d0
int32_t StructArrayImplementation::setObject(int32_t a0, void *a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18ab400(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), const_cast<void *>(static_cast<const void *>(a1))))); } // G4R_RECOVERED 0x18ab400

// --- hkVersionPatchManager::ClassWrapper ---
hkVersionPatchManager::ClassWrapper::~ClassWrapper() = default; // trivial D1 (0x187e930)

// --- hkVersionPatchManager ---
hkVersionPatchManager::~hkVersionPatchManager() { g4r_18b77f0(reinterpret_cast<void *>(this)); } // D1 0x18b77f0

// --- hkDefaultClassWrapper ---
hkDefaultClassWrapper::~hkDefaultClassWrapper() { g4r_18b6740(reinterpret_cast<void *>(this)); } // D1 0x18b6740
int32_t hkDefaultClassWrapper::wrapClass(void *a0, const char *a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18b6500(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))))); } // G4R_RECOVERED 0x18b6500

// --- hkVtableClassRegistry ---
hkVtableClassRegistry::~hkVtableClassRegistry() { g4r_1a7f980(reinterpret_cast<void *>(this)); } // D1 0x1a7f980
int32_t hkVtableClassRegistry::registerVtable(const void *a0, const void *a1) { return static_cast<int32_t>(g4r_1a7f940(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)))); } // G4R_RECOVERED 0x1a7f940
int32_t hkVtableClassRegistry::getClassFromVtable(const void *a0) { return static_cast<int32_t>(g4r_1a7f7e0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x1a7f7e0
int32_t hkVtableClassRegistry::getClassFromVirtualInstance(const void *a0) const { return static_cast<int32_t>(g4r_1a7f820(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x1a7f820
int32_t hkVtableClassRegistry::getClasses(const void *a0) const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_1a7f860(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0))))); } // G4R_RECOVERED 0x1a7f860

// --- hkDataWorldNative ---
hkDataWorldNative::~hkDataWorldNative() { g4r_18a5b60(reinterpret_cast<void *>(this)); } // D1 0x18a5b60
int32_t hkDataWorldNative::newClass(const void *a0) { return static_cast<int32_t>(g4_kfn_18a2980()); } // RDI_KFNMAP 0x18a2980
int32_t hkDataWorldNative::vslot_06_newObject(const void *a0, bool a1) const { return static_cast<int32_t>(g4r_18a58d0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18a58d0
int32_t hkDataWorldNative::newArray(void *a0, const void *a1, const void *a2) const { return static_cast<int32_t>(g4_kfn_18a2990()); } // RDI_KFNMAP 0x18a2990
G4HkSret4 hkDataWorldNative::getType() const { G4HkSret4 ret; g4r_18a2970(&ret); return ret; } // G4R_RECOVERED 0x18a2970
G4HkSret4 hkDataWorldNative::getContents() const { G4HkSret4 ret; g4r_18a3f10(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this))))); return ret; } // G4R_RECOVERED 0x18a3f10
int32_t hkDataWorldNative::findAllClasses(void *a0) const { return static_cast<int32_t>(g4r_18a3930(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18a3930
int32_t hkDataWorldNative::findClass(const char *a0) const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a3d70(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))))); } // G4R_RECOVERED 0x18a3d70
G4HkSret4 hkDataWorldNative::findObject(const void *a0) const { G4HkSret4 ret; g4r_18a4780(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0))); return ret; } // G4R_RECOVERED 0x18a4780
int32_t hkDataWorldNative::getTypeManager() { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a2790(const_cast<void *>(static_cast<const void *>(this))))); } // G4R_RECOVERED 0x18a2790
int32_t hkDataWorldNative::getTypeFromMemberType(int32_t a0, int32_t a1, const void *a2, int32_t a3) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_18a38e0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(a0), static_cast<int32_t>(a1), const_cast<void *>(static_cast<const void *>(a2)), static_cast<int32_t>(a3)))); } // G4R_RECOVERED 0x18a38e0

// --- hkPackfileWriter::AddObjectListener ---
hkPackfileWriter::AddObjectListener::~AddObjectListener() = default; // trivial D1 (0x1831530)

// --- hkPackfileWriter ---
hkPackfileWriter::~hkPackfileWriter() { g4r_18c1f50(reinterpret_cast<void *>(this)); } // D1 0x18c1f50
int32_t hkPackfileWriter::setContentsWithRegistry(const void *a0, const void *a1, const void *a2, void *a3) { return static_cast<int32_t>(g4r_18c3390(const_cast<void *>(static_cast<const void *>(this)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), const_cast<void *>(static_cast<const void *>(a1)), const_cast<void *>(static_cast<const void *>(a2)), const_cast<void *>(static_cast<const void *>(a3)))); } // G4R_RECOVERED 0x18c3390
int32_t hkPackfileWriter::setContents(const void *a0, const void *a1, void *a2) { return static_cast<int32_t>(g4r_18c1e20(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), const_cast<void *>(static_cast<const void *>(a2)))); } // G4R_RECOVERED 0x18c1e20
int32_t hkPackfileWriter::addImport(const void *a0, const char *a1) { return static_cast<int32_t>(g4r_18c1e80(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)))); } // G4R_RECOVERED 0x18c1e80
int32_t hkPackfileWriter::addExport(const void *a0, const char *a1) { return static_cast<int32_t>(g4r_18c1f10(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)))); } // G4R_RECOVERED 0x18c1f10
int32_t hkPackfileWriter::addSection(const char *a0) { return static_cast<int32_t>(g4r_18c2700(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18c2700
int32_t hkPackfileWriter::setSectionForPointer(const void *a0, const char *a1) { return static_cast<int32_t>(g4r_18c2790(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)))); } // G4R_RECOVERED 0x18c2790
int32_t hkPackfileWriter::setSectionForClass(const void *a0, const char *a1) { return static_cast<int32_t>(g4r_18c2730(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)))); } // G4R_RECOVERED 0x18c2730

// --- hkBinaryPackfileWriter ---
hkBinaryPackfileWriter::~hkBinaryPackfileWriter() = default; // inlined/chained base D1 (0x18a0970); prevents double-free
G4HkSret4 hkBinaryPackfileWriter::save(void *a0, const void *a1) { G4HkSret4 ret; g4r_18a2010(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1))))); return ret; } // G4R_RECOVERED 0x18a2010

// --- hkXmlLexAnalyzer ---
hkXmlLexAnalyzer::~hkXmlLexAnalyzer() { g4r_1894ad0(reinterpret_cast<void *>(this)); } // D1 0x1894ad0

// --- hkXmlParser::Node ---
hkXmlParser::Node::~Node() = default; // trivial D1 (0x18cc990)

// --- hkXmlParser::Characters ---
hkXmlParser::Characters::~Characters() { g4r_18cc9f0(reinterpret_cast<void *>(this)); } // D1 0x18cc9f0

// --- hkXmlParser::EndElement ---
hkXmlParser::EndElement::~EndElement() { g4r_18cc9b0(reinterpret_cast<void *>(this)); } // D1 0x18cc9b0

// --- hkXmlParser::StartElement ---
hkXmlParser::StartElement::~StartElement() { g4r_18ccd10(reinterpret_cast<void *>(this)); } // D1 0x18ccd10

// --- hkXmlParser ---
hkXmlParser::~hkXmlParser() { g4r_18cca30(reinterpret_cast<void *>(this)); } // D1 0x18cca30
G4HkSret4 hkXmlParser::nextNode(void *a0, void *a1) { G4HkSret4 ret; g4r_18cd430(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))); return ret; } // G4R_RECOVERED 0x18cd430
int32_t hkXmlParser::putBack(void *a0) { return static_cast<int32_t>(g4r_18ccae0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x18ccae0
G4HkSret4 hkXmlParser::expandNode(void *a0, void *a1, void *a2) { G4HkSret4 ret; g4r_18ce5f0(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), const_cast<void *>(static_cast<const void *>(a1)), const_cast<void *>(static_cast<const void *>(a2))); return ret; } // G4R_RECOVERED 0x18ce5f0

// --- hkXmlStreamParser ---
hkXmlStreamParser::~hkXmlStreamParser() { g4r_1894b90(reinterpret_cast<void *>(this)); } // D1 0x1894b90

// --- hkXmlTagfileReader ---
hkXmlTagfileReader::~hkXmlTagfileReader() = default; // trivial D1 (0x1891b30)
G4HkSret4 hkXmlTagfileReader::load(void *a0, void *a1) { G4HkSret4 ret; g4r_1895220(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))); return ret; } // G4R_RECOVERED 0x1895220

// --- hkXmlTagfileWriter ---
hkXmlTagfileWriter::~hkXmlTagfileWriter() = default; // trivial D1 (0x1896f40)
G4HkSret4 hkXmlTagfileWriter::save(const void *a0, void *a1, void *a2, const void *a3) { G4HkSret4 ret; g4r_189f230(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a2)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a3))))); return ret; } // G4R_RECOVERED 0x189f230

template class BasicArrayImplementation<char *>;
template class BasicArrayImplementation<float>;
template class BasicArrayImplementation<hkDataArrayImpl *>;
template class BasicArrayImplementation<hkDataObjectImpl *>;
template class BasicArrayImplementation<unsigned char>;

namespace {
// (anonymous namespace)::ForwardingPackfileListerer (29A-5: sizeof=20, dsize=20, align=4; _ZTV 0x20a63c0 (32B, 6 slots))
class ForwardingPackfileListerer : public hkTagfileWriter::AddDataObjectListener {
public:
    struct Self { uint8_t opaque[256]; };
    ~ForwardingPackfileListerer() override; // [0..1] D1=0x187e910 D0=0x187ef10
    G4HkSret4 vslot_05_addDataObjectCallback(void *a0) override; // [5] 0x187ecd0
    uint32_t m_words[3];
};

// (anonymous namespace)::InternedStringRefCounted (29A-6: sizeof=12, dsize=12, align=4; _ZTV 0x20a6f28 (28B, 5 slots))
class InternedStringRefCounted : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~InternedStringRefCounted() override; // [0..1] D1=0x18a7790 D0=0x18a8450
    uint32_t m_words[1];
};

// --- (anonymous namespace)::ForwardingPackfileListerer ---
ForwardingPackfileListerer::~ForwardingPackfileListerer() = default; // trivial D1 (0x187e910)
G4HkSret4 ForwardingPackfileListerer::vslot_05_addDataObjectCallback(void *a0) { G4HkSret4 ret; g4r_187ecd0(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0))); return ret; } // G4R_RECOVERED 0x187ecd0

// --- (anonymous namespace)::InternedStringRefCounted ---
InternedStringRefCounted::~InternedStringRefCounted() = default; // trivial D1 (0x18a7790)

} // namespace

extern "C" void *g4_havok_serialize_anon_vtable_anchor(int which, void *buf) {
    switch (which) {
        case 0: return new (buf) ForwardingPackfileListerer();
        case 1: return new (buf) InternedStringRefCounted();
        default: return nullptr;
    }
}

namespace {
template <typename Base, size_t N> struct TailProbe : Base { uint8_t m_probe[N]; };
void VerifyHavokSerializeLayouts() {
    static_assert(sizeof(ForwardingPackfileListerer) == 20 && alignof(ForwardingPackfileListerer) == 4, "(anonymous namespace)::ForwardingPackfileListerer");
    static_assert(sizeof(TailProbe<ForwardingPackfileListerer, 1>) == 24, "(anonymous namespace)::ForwardingPackfileListerer no tail pad");
    static_assert(sizeof(InternedStringRefCounted) == 12 && alignof(InternedStringRefCounted) == 4, "(anonymous namespace)::InternedStringRefCounted");
    static_assert(sizeof(TailProbe<InternedStringRefCounted, 1>) == 16, "(anonymous namespace)::InternedStringRefCounted no tail pad");
    static_assert(sizeof(ArrayArrayImplementation) == 32 && alignof(ArrayArrayImplementation) == 4, "ArrayArrayImplementation");
    static_assert(sizeof(TailProbe<ArrayArrayImplementation, 1>) == 36, "ArrayArrayImplementation no tail pad");
    static_assert(sizeof(ArrayOfTuplesImplementation) == 28 && alignof(ArrayOfTuplesImplementation) == 4, "ArrayOfTuplesImplementation");
    static_assert(sizeof(TailProbe<ArrayOfTuplesImplementation, 1>) == 32, "ArrayOfTuplesImplementation no tail pad");
    static_assert(sizeof(ArrayOfTuplesImplementation::View) == 20 && alignof(ArrayOfTuplesImplementation::View) == 4, "ArrayOfTuplesImplementation::View");
    static_assert(sizeof(TailProbe<ArrayOfTuplesImplementation::View, 1>) == 24, "ArrayOfTuplesImplementation::View no tail pad");
    static_assert(sizeof(BasicArrayImplementation<char*>) == 32 && alignof(BasicArrayImplementation<char*>) == 4, "BasicArrayImplementation<char*>");
    static_assert(sizeof(TailProbe<BasicArrayImplementation<char*>, 1>) == 36, "BasicArrayImplementation<char*> no tail pad");
    static_assert(sizeof(BasicArrayImplementation<float>) == 32 && alignof(BasicArrayImplementation<float>) == 4, "BasicArrayImplementation<float>");
    static_assert(sizeof(TailProbe<BasicArrayImplementation<float>, 1>) == 36, "BasicArrayImplementation<float> no tail pad");
    static_assert(sizeof(BasicArrayImplementation<hkDataArrayImpl*>) == 32 && alignof(BasicArrayImplementation<hkDataArrayImpl*>) == 4, "BasicArrayImplementation<hkDataArrayImpl*>");
    static_assert(sizeof(TailProbe<BasicArrayImplementation<hkDataArrayImpl*>, 1>) == 36, "BasicArrayImplementation<hkDataArrayImpl*> no tail pad");
    static_assert(sizeof(BasicArrayImplementation<hkDataObjectImpl*>) == 32 && alignof(BasicArrayImplementation<hkDataObjectImpl*>) == 4, "BasicArrayImplementation<hkDataObjectImpl*>");
    static_assert(sizeof(TailProbe<BasicArrayImplementation<hkDataObjectImpl*>, 1>) == 36, "BasicArrayImplementation<hkDataObjectImpl*> no tail pad");
    static_assert(sizeof(BasicArrayImplementation<unsigned char>) == 32 && alignof(BasicArrayImplementation<unsigned char>) == 4, "BasicArrayImplementation<unsigned char>");
    static_assert(sizeof(TailProbe<BasicArrayImplementation<unsigned char>, 1>) == 36, "BasicArrayImplementation<unsigned char> no tail pad");
    static_assert(sizeof(ByteArrayImplementation) == 32 && alignof(ByteArrayImplementation) == 4, "ByteArrayImplementation");
    static_assert(sizeof(TailProbe<ByteArrayImplementation, 1>) == 36, "ByteArrayImplementation no tail pad");
    static_assert(sizeof(CstringArrayImplementation) == 32 && alignof(CstringArrayImplementation) == 4, "CstringArrayImplementation");
    static_assert(sizeof(TailProbe<CstringArrayImplementation, 1>) == 36, "CstringArrayImplementation no tail pad");
    static_assert(sizeof(LOCALNAMESPACE::hkNativeResource) == 28 && alignof(LOCALNAMESPACE::hkNativeResource) == 4, "LOCALNAMESPACE::hkNativeResource");
    static_assert(sizeof(TailProbe<LOCALNAMESPACE::hkNativeResource, 1>) == 32, "LOCALNAMESPACE::hkNativeResource no tail pad");
    static_assert(sizeof(PointerArrayImplementation) == 32 && alignof(PointerArrayImplementation) == 4, "PointerArrayImplementation");
    static_assert(sizeof(TailProbe<PointerArrayImplementation, 1>) == 36, "PointerArrayImplementation no tail pad");
    static_assert(sizeof(RealArrayImplementation) == 32 && alignof(RealArrayImplementation) == 4, "RealArrayImplementation");
    static_assert(sizeof(TailProbe<RealArrayImplementation, 1>) == 36, "RealArrayImplementation no tail pad");
    static_assert(sizeof(RealArrayView) == 24 && alignof(RealArrayView) == 4, "RealArrayView");
    static_assert(sizeof(TailProbe<RealArrayView, 1>) == 28, "RealArrayView no tail pad");
    static_assert(sizeof(StructArrayImplementation) == 40 && alignof(StructArrayImplementation) == 4, "StructArrayImplementation");
    static_assert(sizeof(TailProbe<StructArrayImplementation, 1>) == 44, "StructArrayImplementation no tail pad");
    static_assert(sizeof(StructArrayImplementation::Object) == 20 && alignof(StructArrayImplementation::Object) == 4, "StructArrayImplementation::Object");
    static_assert(sizeof(TailProbe<StructArrayImplementation::Object, 1>) == 24, "StructArrayImplementation::Object no tail pad");
    static_assert(sizeof(VariableIntArrayImplementation) == 48 && alignof(VariableIntArrayImplementation) == 4, "VariableIntArrayImplementation");
    static_assert(sizeof(TailProbe<VariableIntArrayImplementation, 3>) == 48 && sizeof(TailProbe<VariableIntArrayImplementation, 4>) == 52, "VariableIntArrayImplementation dsize");
    static_assert(sizeof(VecArrayImplementation) == 32 && alignof(VecArrayImplementation) == 4, "VecArrayImplementation");
    static_assert(sizeof(TailProbe<VecArrayImplementation, 1>) == 36, "VecArrayImplementation no tail pad");
    static_assert(sizeof(hkBinaryPackfileWriter) == 228 && alignof(hkBinaryPackfileWriter) == 4, "hkBinaryPackfileWriter");
    static_assert(sizeof(TailProbe<hkBinaryPackfileWriter, 1>) == 232, "hkBinaryPackfileWriter no tail pad");
    static_assert(sizeof(hkBinaryTagfileReader) == 8 && alignof(hkBinaryTagfileReader) == 4, "hkBinaryTagfileReader");
    static_assert(sizeof(TailProbe<hkBinaryTagfileReader, 1>) == 12, "hkBinaryTagfileReader no tail pad");
    static_assert(sizeof(hkBinaryTagfileWriter) == 8 && alignof(hkBinaryTagfileWriter) == 4, "hkBinaryTagfileWriter");
    static_assert(sizeof(TailProbe<hkBinaryTagfileWriter, 1>) == 12, "hkBinaryTagfileWriter no tail pad");
    static_assert(sizeof(hkBuiltinTypeRegistry) == 8 && alignof(hkBuiltinTypeRegistry) == 4, "hkBuiltinTypeRegistry");
    static_assert(sizeof(TailProbe<hkBuiltinTypeRegistry, 1>) == 12, "hkBuiltinTypeRegistry no tail pad");
    static_assert(sizeof(hkClassNameRegistry) == 8 && alignof(hkClassNameRegistry) == 4, "hkClassNameRegistry");
    static_assert(sizeof(TailProbe<hkClassNameRegistry, 1>) == 12, "hkClassNameRegistry no tail pad");
    static_assert(sizeof(hkContainerResourceMap) == 20 && alignof(hkContainerResourceMap) == 4, "hkContainerResourceMap");
    static_assert(sizeof(TailProbe<hkContainerResourceMap, 1>) == 24, "hkContainerResourceMap no tail pad");
    static_assert(sizeof(hkDataArrayImpl) == 12 && alignof(hkDataArrayImpl) == 4, "hkDataArrayImpl");
    static_assert(sizeof(TailProbe<hkDataArrayImpl, 1>) == 16, "hkDataArrayImpl no tail pad");
    static_assert(sizeof(hkDataArrayNative) == 52 && alignof(hkDataArrayNative) == 4, "hkDataArrayNative");
    static_assert(sizeof(TailProbe<hkDataArrayNative, 1>) == 56, "hkDataArrayNative no tail pad");
    static_assert(sizeof(hkDataClassDict) == 64 && alignof(hkDataClassDict) == 4, "hkDataClassDict");
    static_assert(sizeof(TailProbe<hkDataClassDict, 1>) == 68, "hkDataClassDict no tail pad");
    static_assert(sizeof(hkDataClassImpl) == 12 && alignof(hkDataClassImpl) == 4, "hkDataClassImpl");
    static_assert(sizeof(TailProbe<hkDataClassImpl, 1>) == 16, "hkDataClassImpl no tail pad");
    static_assert(sizeof(hkDataClassNative) == 20 && alignof(hkDataClassNative) == 4, "hkDataClassNative");
    static_assert(sizeof(TailProbe<hkDataClassNative, 1>) == 24, "hkDataClassNative no tail pad");
    static_assert(sizeof(hkDataObjectDict) == 32 && alignof(hkDataObjectDict) == 4, "hkDataObjectDict");
    static_assert(sizeof(TailProbe<hkDataObjectDict, 1>) == 36, "hkDataObjectDict no tail pad");
    static_assert(sizeof(hkDataObjectImpl) == 12 && alignof(hkDataObjectImpl) == 4, "hkDataObjectImpl");
    static_assert(sizeof(TailProbe<hkDataObjectImpl, 1>) == 16, "hkDataObjectImpl no tail pad");
    static_assert(sizeof(hkDataObjectNative) == 28 && alignof(hkDataObjectNative) == 4, "hkDataObjectNative");
    static_assert(sizeof(TailProbe<hkDataObjectNative, 3>) == 28 && sizeof(TailProbe<hkDataObjectNative, 4>) == 32, "hkDataObjectNative dsize");
    static_assert(sizeof(hkDataRefCounted) == 12 && alignof(hkDataRefCounted) == 4, "hkDataRefCounted");
    static_assert(sizeof(TailProbe<hkDataRefCounted, 1>) == 16, "hkDataRefCounted no tail pad");
    static_assert(sizeof(hkDataWorld) == 8 && alignof(hkDataWorld) == 4, "hkDataWorld");
    static_assert(sizeof(TailProbe<hkDataWorld, 1>) == 12, "hkDataWorld no tail pad");
    static_assert(sizeof(hkDataWorldDict) == 152 && alignof(hkDataWorldDict) == 4, "hkDataWorldDict");
    static_assert(sizeof(TailProbe<hkDataWorldDict, 1>) == 156, "hkDataWorldDict no tail pad");
    static_assert(sizeof(hkDataWorldNative) == 196 && alignof(hkDataWorldNative) == 4, "hkDataWorldNative");
    static_assert(sizeof(TailProbe<hkDataWorldNative, 1>) == 200, "hkDataWorldNative no tail pad");
    static_assert(sizeof(hkDefaultBuiltinTypeRegistry) == 8 && alignof(hkDefaultBuiltinTypeRegistry) == 4, "hkDefaultBuiltinTypeRegistry");
    static_assert(sizeof(TailProbe<hkDefaultBuiltinTypeRegistry, 1>) == 12, "hkDefaultBuiltinTypeRegistry no tail pad");
    static_assert(sizeof(hkDefaultClassNameRegistry) == 28 && alignof(hkDefaultClassNameRegistry) == 4, "hkDefaultClassNameRegistry");
    static_assert(sizeof(TailProbe<hkDefaultClassNameRegistry, 1>) == 32, "hkDefaultClassNameRegistry no tail pad");
    static_assert(sizeof(hkDefaultClassWrapper) == 12 && alignof(hkDefaultClassWrapper) == 4, "hkDefaultClassWrapper");
    static_assert(sizeof(TailProbe<hkDefaultClassWrapper, 1>) == 16, "hkDefaultClassWrapper no tail pad");
    static_assert(sizeof(hkDynamicClassNameRegistry) == 28 && alignof(hkDynamicClassNameRegistry) == 4, "hkDynamicClassNameRegistry");
    static_assert(sizeof(TailProbe<hkDynamicClassNameRegistry, 1>) == 32, "hkDynamicClassNameRegistry no tail pad");
    static_assert(sizeof(hkMemoryResourceContainer) == 40 && alignof(hkMemoryResourceContainer) == 4, "hkMemoryResourceContainer");
    static_assert(sizeof(TailProbe<hkMemoryResourceContainer, 1>) == 44, "hkMemoryResourceContainer no tail pad");
    static_assert(sizeof(hkMemoryResourceHandle) == 28 && alignof(hkMemoryResourceHandle) == 4, "hkMemoryResourceHandle");
    static_assert(sizeof(TailProbe<hkMemoryResourceHandle, 1>) == 32, "hkMemoryResourceHandle no tail pad");
    static_assert(sizeof(hkObjectCopier) == 24 && alignof(hkObjectCopier) == 4, "hkObjectCopier");
    static_assert(sizeof(TailProbe<hkObjectCopier, 3>) == 24 && sizeof(TailProbe<hkObjectCopier, 4>) == 28, "hkObjectCopier dsize");
    static_assert(sizeof(hkObjectResource) == 24 && alignof(hkObjectResource) == 4, "hkObjectResource");
    static_assert(sizeof(TailProbe<hkObjectResource, 1>) == 28, "hkObjectResource no tail pad");
    static_assert(sizeof(hkObjectWriter) == 8 && alignof(hkObjectWriter) == 4, "hkObjectWriter");
    static_assert(sizeof(TailProbe<hkObjectWriter, 1>) == 12, "hkObjectWriter no tail pad");
    static_assert(sizeof(hkPackfileData) == 112 && alignof(hkPackfileData) == 4, "hkPackfileData");
    static_assert(sizeof(TailProbe<hkPackfileData, 1>) == 116, "hkPackfileData no tail pad");
    static_assert(sizeof(hkPackfileWriter) == 224 && alignof(hkPackfileWriter) == 4, "hkPackfileWriter");
    static_assert(sizeof(TailProbe<hkPackfileWriter, 1>) == 228, "hkPackfileWriter no tail pad");
    static_assert(sizeof(hkPackfileWriter::AddObjectListener) == 8 && alignof(hkPackfileWriter::AddObjectListener) == 4, "hkPackfileWriter::AddObjectListener");
    static_assert(sizeof(TailProbe<hkPackfileWriter::AddObjectListener, 1>) == 12, "hkPackfileWriter::AddObjectListener no tail pad");
    static_assert(sizeof(hkParserBuffer) == 44 && alignof(hkParserBuffer) == 4, "hkParserBuffer");
    static_assert(sizeof(TailProbe<hkParserBuffer, 1>) == 48, "hkParserBuffer no tail pad");
    static_assert(sizeof(hkPlatformObjectWriter) == 16 && alignof(hkPlatformObjectWriter) == 4, "hkPlatformObjectWriter");
    static_assert(sizeof(TailProbe<hkPlatformObjectWriter, 1>) == 20, "hkPlatformObjectWriter no tail pad");
    static_assert(sizeof(hkPlatformObjectWriter::Cache) == 44 && alignof(hkPlatformObjectWriter::Cache) == 4, "hkPlatformObjectWriter::Cache");
    static_assert(sizeof(TailProbe<hkPlatformObjectWriter::Cache, 1>) == 48, "hkPlatformObjectWriter::Cache no tail pad");
    static_assert(sizeof(hkResource) == 8 && alignof(hkResource) == 4, "hkResource");
    static_assert(sizeof(TailProbe<hkResource, 1>) == 12, "hkResource no tail pad");
    static_assert(sizeof(hkResourceBase) == 8 && alignof(hkResourceBase) == 4, "hkResourceBase");
    static_assert(sizeof(TailProbe<hkResourceBase, 1>) == 12, "hkResourceBase no tail pad");
    static_assert(sizeof(hkResourceContainer) == 8 && alignof(hkResourceContainer) == 4, "hkResourceContainer");
    static_assert(sizeof(TailProbe<hkResourceContainer, 1>) == 12, "hkResourceContainer no tail pad");
    static_assert(sizeof(hkResourceHandle) == 8 && alignof(hkResourceHandle) == 4, "hkResourceHandle");
    static_assert(sizeof(TailProbe<hkResourceHandle, 1>) == 12, "hkResourceHandle no tail pad");
    static_assert(sizeof(hkResourceMap) == 4 && alignof(hkResourceMap) == 4, "hkResourceMap");
    static_assert(sizeof(TailProbe<hkResourceMap, 1>) == 8, "hkResourceMap no tail pad");
    static_assert(sizeof(hkSerializeDeprecated) == 8 && alignof(hkSerializeDeprecated) == 4, "hkSerializeDeprecated");
    static_assert(sizeof(TailProbe<hkSerializeDeprecated, 1>) == 12, "hkSerializeDeprecated no tail pad");
    static_assert(sizeof(hkStaticClassNameRegistry) == 24 && alignof(hkStaticClassNameRegistry) == 4, "hkStaticClassNameRegistry");
    static_assert(sizeof(TailProbe<hkStaticClassNameRegistry, 1>) == 28, "hkStaticClassNameRegistry no tail pad");
    static_assert(sizeof(hkTagfileReader) == 8 && alignof(hkTagfileReader) == 4, "hkTagfileReader");
    static_assert(sizeof(TailProbe<hkTagfileReader, 1>) == 12, "hkTagfileReader no tail pad");
    static_assert(sizeof(hkTagfileWriter) == 8 && alignof(hkTagfileWriter) == 4, "hkTagfileWriter");
    static_assert(sizeof(TailProbe<hkTagfileWriter, 1>) == 12, "hkTagfileWriter no tail pad");
    static_assert(sizeof(hkTagfileWriter::AddDataObjectListener) == 8 && alignof(hkTagfileWriter::AddDataObjectListener) == 4, "hkTagfileWriter::AddDataObjectListener");
    static_assert(sizeof(TailProbe<hkTagfileWriter::AddDataObjectListener, 1>) == 12, "hkTagfileWriter::AddDataObjectListener no tail pad");
    static_assert(sizeof(hkTypeInfoRegistry) == 32 && alignof(hkTypeInfoRegistry) == 4, "hkTypeInfoRegistry");
    static_assert(sizeof(TailProbe<hkTypeInfoRegistry, 1>) == 36, "hkTypeInfoRegistry no tail pad");
    static_assert(sizeof(hkTypeManager) == 136 && alignof(hkTypeManager) == 4, "hkTypeManager");
    static_assert(sizeof(TailProbe<hkTypeManager, 1>) == 140, "hkTypeManager no tail pad");
    static_assert(sizeof(hkVersionPatchManager) == 44 && alignof(hkVersionPatchManager) == 4, "hkVersionPatchManager");
    static_assert(sizeof(TailProbe<hkVersionPatchManager, 1>) == 48, "hkVersionPatchManager no tail pad");
    static_assert(sizeof(hkVersionPatchManager::ClassWrapper) == 8 && alignof(hkVersionPatchManager::ClassWrapper) == 4, "hkVersionPatchManager::ClassWrapper");
    static_assert(sizeof(TailProbe<hkVersionPatchManager::ClassWrapper, 1>) == 12, "hkVersionPatchManager::ClassWrapper no tail pad");
    static_assert(sizeof(hkVtableClassRegistry) == 20 && alignof(hkVtableClassRegistry) == 4, "hkVtableClassRegistry");
    static_assert(sizeof(TailProbe<hkVtableClassRegistry, 1>) == 24, "hkVtableClassRegistry no tail pad");
    static_assert(sizeof(hkXmlLexAnalyzer) == 56 && alignof(hkXmlLexAnalyzer) == 4, "hkXmlLexAnalyzer");
    static_assert(sizeof(TailProbe<hkXmlLexAnalyzer, 1>) == 60, "hkXmlLexAnalyzer no tail pad");
    static_assert(sizeof(hkXmlParser) == 24 && alignof(hkXmlParser) == 4, "hkXmlParser");
    static_assert(sizeof(TailProbe<hkXmlParser, 1>) == 28, "hkXmlParser no tail pad");
    static_assert(sizeof(hkXmlParser::Characters) == 16 && alignof(hkXmlParser::Characters) == 4, "hkXmlParser::Characters");
    static_assert(sizeof(TailProbe<hkXmlParser::Characters, 1>) == 20, "hkXmlParser::Characters no tail pad");
    static_assert(sizeof(hkXmlParser::EndElement) == 16 && alignof(hkXmlParser::EndElement) == 4, "hkXmlParser::EndElement");
    static_assert(sizeof(TailProbe<hkXmlParser::EndElement, 1>) == 20, "hkXmlParser::EndElement no tail pad");
    static_assert(sizeof(hkXmlParser::Node) == 12 && alignof(hkXmlParser::Node) == 4, "hkXmlParser::Node");
    static_assert(sizeof(TailProbe<hkXmlParser::Node, 1>) == 16, "hkXmlParser::Node no tail pad");
    static_assert(sizeof(hkXmlParser::StartElement) == 28 && alignof(hkXmlParser::StartElement) == 4, "hkXmlParser::StartElement");
    static_assert(sizeof(TailProbe<hkXmlParser::StartElement, 1>) == 32, "hkXmlParser::StartElement no tail pad");
    static_assert(sizeof(hkXmlStreamParser) == 120 && alignof(hkXmlStreamParser) == 4, "hkXmlStreamParser");
    static_assert(sizeof(TailProbe<hkXmlStreamParser, 1>) == 124, "hkXmlStreamParser no tail pad");
    static_assert(sizeof(hkXmlTagfileReader) == 8 && alignof(hkXmlTagfileReader) == 4, "hkXmlTagfileReader");
    static_assert(sizeof(TailProbe<hkXmlTagfileReader, 1>) == 12, "hkXmlTagfileReader no tail pad");
    static_assert(sizeof(hkXmlTagfileWriter) == 8 && alignof(hkXmlTagfileWriter) == 4, "hkXmlTagfileWriter");
    static_assert(sizeof(TailProbe<hkXmlTagfileWriter, 1>) == 12, "hkXmlTagfileWriter no tail pad");
}
} // namespace


// === P3A_VTABLE_BIND_BEGIN (Slice 3A-12a: Havok Core / Serialize / Geom / SceneData / DisplayMesh) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20A63C8, _ZTVN12_GLOBAL__N_126ForwardingPackfileListererE, 8); // [ZTV_PRIMARY] 0x20a63c8
G4_BIND_VTABLE(off_20A64C8, _ZTV18hkTypeInfoRegistry, 8); // [ZTV_PRIMARY] 0x20a64c8
G4_BIND_VTABLE(off_20A65A8, _ZTVN14LOCALNAMESPACE16hkNativeResourceE, 8); // [ZTV_PRIMARY] 0x20a65a8
G4_BIND_VTABLE(off_20A66A8, _ZTV26hkDynamicClassNameRegistry, 8); // [ZTV_PRIMARY] 0x20a66a8
G4_BIND_VTABLE(off_20A66E8, _ZTV26hkDefaultClassNameRegistry, 8); // [ZTV_PRIMARY] 0x20a66e8
G4_BIND_VTABLE(off_20A6768, _ZTV28hkDefaultBuiltinTypeRegistry, 8); // [ZTV_PRIMARY] 0x20a6768
G4_BIND_VTABLE(off_20A67A8, _ZTV21hkBinaryTagfileWriter, 8); // [ZTV_PRIMARY] 0x20a67a8
G4_BIND_VTABLE(off_20A67D8, _ZTV13hkTypeManager, 8); // [ZTV_PRIMARY] 0x20a67d8
G4_BIND_VTABLE(off_20A6818, _ZTV16hkXmlLexAnalyzer, 8); // [ZTV_PRIMARY] 0x20a6818
G4_BIND_VTABLE(off_20A6838, _ZTV17hkXmlStreamParser, 8); // [ZTV_PRIMARY] 0x20a6838
G4_BIND_VTABLE(off_20A6868, _ZTV18hkXmlTagfileReader, 8); // [ZTV_PRIMARY] 0x20a6868
G4_BIND_VTABLE(off_20A69E8, _ZTV18hkXmlTagfileWriter, 8); // [ZTV_PRIMARY] 0x20a69e8
G4_BIND_VTABLE(off_20A6A28, _ZTV25hkStaticClassNameRegistry, 8); // [ZTV_PRIMARY] 0x20a6a28
G4_BIND_VTABLE(off_20A6AA8, _ZTV22hkBinaryPackfileWriter, 8); // [ZTV_PRIMARY] 0x20a6aa8
G4_BIND_VTABLE(off_20A6B40, _ZTV16hkDataRefCounted, 8); // [ZTV_PRIMARY] 0x20a6b40
G4_BIND_VTABLE(off_20A6D08, _ZTV17hkDataClassNative, 8); // [ZTV_PRIMARY] 0x20a6d08
G4_BIND_VTABLE(off_20A6D48, _ZTV18hkDataObjectNative, 8); // [ZTV_PRIMARY] 0x20a6d48
G4_BIND_VTABLE(off_20A6DE8, _ZTV17hkDataArrayNative, 8); // [ZTV_PRIMARY] 0x20a6de8
G4_BIND_VTABLE(off_20A6EA8, _ZTV17hkDataWorldNative, 8); // [ZTV_PRIMARY] 0x20a6ea8
G4_BIND_VTABLE(off_20A6F30, _ZTVN12_GLOBAL__N_124InternedStringRefCountedE, 8); // [ZTV_PRIMARY] 0x20a6f30
G4_BIND_VTABLE(off_20A7048, _ZTV15hkDataClassDict, 8); // [ZTV_PRIMARY] 0x20a7048
G4_BIND_VTABLE(off_20A7088, _ZTV16hkDataObjectDict, 8); // [ZTV_PRIMARY] 0x20a7088
G4_BIND_VTABLE(off_20A7128, _ZTV30VariableIntArrayImplementation, 8); // [ZTV_PRIMARY] 0x20a7128
G4_BIND_VTABLE(off_20A72A8, _ZTV23ByteArrayImplementation, 8); // [ZTV_PRIMARY] 0x20a72a8
G4_BIND_VTABLE(off_20A7368, _ZTVN27ArrayOfTuplesImplementation4ViewE, 8); // [ZTV_PRIMARY] 0x20a7368
G4_BIND_VTABLE(off_20A7428, _ZTV27ArrayOfTuplesImplementation, 8); // [ZTV_PRIMARY] 0x20a7428
G4_BIND_VTABLE(off_20A75A8, _ZTV23RealArrayImplementation, 8); // [ZTV_PRIMARY] 0x20a75a8
G4_BIND_VTABLE(off_20A7668, _ZTV13RealArrayView, 8); // [ZTV_PRIMARY] 0x20a7668
G4_BIND_VTABLE(off_20A7728, _ZTV22VecArrayImplementation, 8); // [ZTV_PRIMARY] 0x20a7728
G4_BIND_VTABLE(off_20A78A8, _ZTV26PointerArrayImplementation, 8); // [ZTV_PRIMARY] 0x20a78a8
G4_BIND_VTABLE(off_20A7A28, _ZTV26CstringArrayImplementation, 8); // [ZTV_PRIMARY] 0x20a7a28
G4_BIND_VTABLE(off_20A7BA8, _ZTV24ArrayArrayImplementation, 8); // [ZTV_PRIMARY] 0x20a7ba8
G4_BIND_VTABLE(off_20A7C68, _ZTVN25StructArrayImplementation6ObjectE, 8); // [ZTV_PRIMARY] 0x20a7c68
G4_BIND_VTABLE(off_20A7D08, _ZTV25StructArrayImplementation, 8); // [ZTV_PRIMARY] 0x20a7d08
G4_BIND_VTABLE(off_20A7DC8, _ZTV15hkDataWorldDict, 8); // [ZTV_PRIMARY] 0x20a7dc8
G4_BIND_VTABLE(off_20A7E88, _ZTV21hkDefaultClassWrapper, 8); // [ZTV_PRIMARY] 0x20a7e88
G4_BIND_VTABLE(off_20A7EA8, _ZTV21hkVersionPatchManager, 8); // [ZTV_PRIMARY] 0x20a7ea8
G4_BIND_VTABLE(off_20A7F08, _ZTV21hkSerializeDeprecated, 8); // [ZTV_PRIMARY] 0x20a7f08
G4_BIND_VTABLE(off_20A7F48, _ZTV14hkParserBuffer, 8); // [ZTV_PRIMARY] 0x20a7f48
G4_BIND_VTABLE(off_20A7FB0, _ZTVN22hkPlatformObjectWriter5CacheE, 8); // [ZTV_PRIMARY] 0x20a7fb0
G4_BIND_VTABLE(off_20A7FE8, _ZTV22hkPlatformObjectWriter, 8); // [ZTV_PRIMARY] 0x20a7fe8
G4_BIND_VTABLE(off_20A8028, _ZTV16hkObjectResource, 8); // [ZTV_PRIMARY] 0x20a8028
G4_BIND_VTABLE(off_20A8068, _ZTV21hkBinaryTagfileReader, 8); // [ZTV_PRIMARY] 0x20a8068
G4_BIND_VTABLE(off_20A80A8, _ZTV16hkPackfileWriter, 8); // [ZTV_PRIMARY] 0x20a80a8
G4_BIND_VTABLE(off_20A8108, _ZTV14hkPackfileData, 8); // [ZTV_PRIMARY] 0x20a8108
G4_BIND_VTABLE(off_20A8230, _ZTV13hkResourceMap, 8); // [ZTV_PRIMARY] 0x20a8230
G4_BIND_VTABLE(off_20A8248, _ZTV22hkMemoryResourceHandle, 8); // [ZTV_PRIMARY] 0x20a8248
G4_BIND_VTABLE(off_20A8368, _ZTV25hkMemoryResourceContainer, 8); // [ZTV_PRIMARY] 0x20a8368
G4_BIND_VTABLE(off_20A83B8, _ZTV22hkContainerResourceMap, 8); // [ZTV_PRIMARY] 0x20a83b8
G4_BIND_VTABLE(off_20A8428, _ZTVN11hkXmlParser12StartElementE, 8); // [ZTV_PRIMARY] 0x20a8428
G4_BIND_VTABLE(off_20A8448, _ZTVN11hkXmlParser10EndElementE, 8); // [ZTV_PRIMARY] 0x20a8448
G4_BIND_VTABLE(off_20A8468, _ZTVN11hkXmlParser10CharactersE, 8); // [ZTV_PRIMARY] 0x20a8468
G4_BIND_VTABLE(off_20A8488, _ZTV11hkXmlParser, 8); // [ZTV_PRIMARY] 0x20a8488
G4_BIND_VTABLE(off_20A84C8, _ZTV14hkObjectCopier, 8); // [ZTV_PRIMARY] 0x20a84c8
G4_BIND_VTABLE(off_20B0EC8, _ZTV21hkVtableClassRegistry, 8); // [ZTV_PRIMARY] 0x20b0ec8
// Bound 55 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
