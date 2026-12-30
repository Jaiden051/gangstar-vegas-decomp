#include "GlitchColladaPsTypes.h"
#include "GlitchColladaPsLegacyDecls.h"
#include "Core/Data/GlobalSymbols.h"

#include <cstddef>
#include <cstdint>

extern "C" {
uint32_t * g4_call_d04030(uint32_t * g4p_this, uint32_t * g4p_a2, uint32_t * g4p_a3, uint32_t * g4p_a4) __asm__("g4r_d04030");
int32_t g4_call_d14f40(uint32_t * g4p_a1, uint32_t * g4p_a2, int32_t g4p_a3, int32_t g4p_a4) __asm__("g4r_d14f40");
int32_t g4_call_d24760(uint32_t * g4p_a1, uint32_t * g4p_a2, int32_t g4p_a3, int32_t g4p_a4, int32_t g4p_a5, int32_t g4p_a6, int32_t * g4p_a7, uint32_t * g4p_a8, int32_t * g4p_a9, int32_t * g4p_a10) __asm__("g4r_d24760");
int32_t g4_call_d28a80(uint32_t * g4p_arg0, uint32_t * g4p_arg4, int32_t g4p_arg8, int32_t g4p_a4, int32_t g4p_a5, int32_t g4p_a6, uint32_t * g4p_a7, uint32_t * g4p_a8, int32_t * g4p_a9, int32_t * g4p_a10) __asm__("g4r_d28a80");
uint32_t g4_s6_cfcdf0(void *) __asm__("_ZN6glitch7collada2ps25CParticleSystemStripBaker18generateParticleIdEPNS2_4SelfE");
uint32_t g4_s6_cfce40(void *) __asm__("_ZN6glitch7collada2ps24CParticleSystemSpinModel22isSpinAxisInLocalSpaceEPNS2_4SelfE");
void g4_s6_cfce50(void *, void *) __asm__("_ZN6glitch7collada2ps11CBlobDomain9transformEPNS2_4SelfEPKNS_4core8CMatrix4IfEE");
void g4_s6_cfce80(void *, void *) __asm__("_ZN6glitch7collada2ps15CGeometryDomain9transformEPNS2_4SelfEPKNS_4core8CMatrix4IfEE");
void * g4_s6_cfcf50(void *, void *, void *, float) __asm__("_ZN6glitch7collada2ps11CLineDomain8generateEPfS3_Pif");
void * g4_s6_cfd070(uint32_t, void *, void *) __asm__("_ZN6glitch7collada2ps11CLineDomain8generateEiPfPi");
void * g4_s6_cfd160(void *, void *, uint32_t, float) __asm__("_ZN6glitch7collada2ps12CPointDomain8generateEPfS3_if");
void * g4_s6_cfd1d0(void *, void *) __asm__("_ZN6glitch7collada2ps12CPointDomain8generateEPjS3_");
void g4_s6_cfd1f0(void *, void *) __asm__("_ZN6glitch7collada2ps12CPointDomain9transformEPNS2_4SelfEPKNS_4core8CMatrix4IfEE");
void * g4_s6_cfd5b0(void *, uint32_t, void *) __asm__("_ZN6glitch7collada2ps11CBlobDomain8generateEPfiPi");
void g4_s6_cfd940(void *) __asm__("_ZN6glitch7collada2ps25CParticleSystemStripBaker23fillParticleIndexBufferEPNS2_4SelfE");
void g4_s6_cfdce0(void *) __asm__("_ZN6glitch7collada2ps29CParticleSystemBillboardBaker23fillParticleIndexBufferEPNS2_4SelfE");
void g4_s6_cff2a0(void *, void *) __asm__("_ZN6glitch7collada2ps13CSphereDomain9transformEPNS2_4SelfEPKNS_4core8CMatrix4IfEE");
void * g4_s6_cff870(void *, void *, void *) __asm__("_ZN6glitch7collada2ps10CBoxDomain8generateEPfS3_Pi");
void * g4_s6_cffa10(void *, void *, void *, float) __asm__("_ZN6glitch7collada2ps10CBoxDomain8generateEPfS3_Pif");
void g4_s6_cmaterial_destroy(void *) __asm__("_ZN6glitch5video9CMaterial7DestroyEPNS1_4SelfE");
void *g4_s6_cmaterial_remove(void *) __asm__("_ZN6glitch5video9CMaterial23removeFromRootSceneNodeEPNS1_4SelfE");
void g4_s6_cvertexstreams_destroy(void *) __asm__("_ZN6glitch5video14CVertexStreams7DestroyEPNS1_4SelfE");
void * g4_s6_d00050(void *, uint32_t, void *, float) __asm__("_ZN6glitch7collada2ps11CBlobDomain8generateEPfiPif");
void g4_s6_d03490(void *, void *) __asm__("_ZN6glitch7collada2ps28CParticleSystemGeometryBaker23fillParticleIndexBufferEPNS2_4SelfEPKNS_5scene11CMeshBufferE");
void g4_s6_d03ce0(void *) __asm__("_ZN6glitch7collada2ps15CGeometryDomain4stopEPNS2_4SelfE");
void g4_s6_d03f20(void *, void *, void *, uint32_t, void *) __asm__("_ZN6glitch7collada2ps20IParticleSystemBaker18createVertexBufferEPNS2_4SelfEPNS1_15CParticleSystem4SelfEPKNS_5scene11CMeshBufferEjPPNS_5video14CVertexStreams4SelfE");
void g4_s6_d05620(void *) __asm__("_ZN6glitch7collada2ps15CGeometryDomain5startEPPVi");
void * g4_s6_d1cf80(void *, uint32_t) __asm__("_ZN6glitch7collada2ps15CParticleSystem12getParameterEPji");
void g4_s6_d1d290(void *, void *) __asm__("_ZN6glitch7collada2ps10CBoxDomain9transformEPNS2_4SelfEPf");
void * g4_s6_d1d770(void *, void *, void *) __asm__("_ZN6glitch7collada2ps11CConeDomain8generateEPfS3_Pi");
void * g4_s6_d1d800(void *, void *, void *, float) __asm__("_ZN6glitch7collada2ps11CConeDomain8generateEPfS3_Pif");
void g4_s6_d1dac0(void *, void *) __asm__("_ZN6glitch7collada2ps11CConeDomain9transformEPNS2_4SelfEPf");
void * g4_s6_d1df00(void *, void *, void *) __asm__("_ZN6glitch7collada2ps15CCylinderDomain8generateEPfS3_Pi");
void * g4_s6_d1df90(void *, void *, void *, float) __asm__("_ZN6glitch7collada2ps15CCylinderDomain8generateEPfS3_Pif");
void g4_s6_d1e1a0(void *, void *) __asm__("_ZN6glitch7collada2ps15CCylinderDomain9transformEPNS2_4SelfEPf");
void * g4_s6_d1e660(void *, void *, void *) __asm__("_ZN6glitch7collada2ps15CGeometryDomain8generateEPfS3_Pi");
void * g4_s6_d1e740(void *, void *, void *, float) __asm__("_ZN6glitch7collada2ps15CGeometryDomain8generateEPfS3_Pif");
void g4_s6_d1e950(void *, void *) __asm__("_ZN6glitch7collada2ps11CLineDomain9transformEPNS2_4SelfEPf");
void * g4_s6_d1ed70(void *, uint32_t, void *) __asm__("_ZN6glitch7collada2ps13CSphereDomain8generateEPfiPi");
void * g4_s6_d1edc0(void *, void *, void *, float) __asm__("_ZN6glitch7collada2ps13CSphereDomain8generateEPfS3_Pif");
void g4_s6_d34b40(void *, void *, void *, void *) __asm__("_ZN6glitch7collada2ps25CParticleSystemStripBaker17createIndexBufferEPNS2_4SelfEPNS1_15CParticleSystem4SelfEPKNS_5scene11CMeshBufferEPNS_5video16CPrimitiveStream4SelfE");
void g4_s6_d34c00(void *, void *, void *, void *) __asm__("_ZN6glitch7collada2ps29CParticleSystemBillboardBaker17createIndexBufferEPNS2_4SelfEPNS1_15CParticleSystem4SelfEPKNS_5scene11CMeshBufferEPNS_5video16CPrimitiveStream4SelfE");
void * g4_s6_d34ed0(void *) __asm__("_ZN6glitch7collada2ps15CParticleSystem17getParticleSystemEPNS2_4SelfE");
void g4_s6_d34f80(void) __asm__("_ZN6glitch7collada2ps15IEmissionDomain5startEv");
void g4_s6_d34f90(void) __asm__("_ZN6glitch7collada2ps15IEmissionDomain4stopEv");
uint32_t g4_s6_d34fa0(void *) __asm__("_ZN6glitch7collada2ps29CParticleSystemBillboardBaker25getNumVerticesPerParticleEPNS2_4SelfE");
uint32_t g4_s6_d34fb0(void *) __asm__("_ZN6glitch7collada2ps29CParticleSystemBillboardBaker24getNumIndicesPerParticleEPNS2_4SelfE");
uint32_t g4_s6_d34fd0(void) __asm__("_ZN6glitch7collada2ps29CParticleSystemBillboardBaker18generateParticleIdEv");
uint32_t g4_s6_d34fe0(void *) __asm__("_ZN6glitch7collada2ps28CParticleSystemGeometryBaker25getNumVerticesPerParticleEPNS2_4SelfE");
uint32_t g4_s6_d34ff0(void *) __asm__("_ZN6glitch7collada2ps28CParticleSystemGeometryBaker24getNumIndicesPerParticleEPNS2_4SelfE");
uint32_t g4_s6_d35000(void) __asm__("_ZN6glitch7collada2ps28CParticleSystemGeometryBaker18generateParticleIdEv");
uint32_t g4_s6_d35010(void) __asm__("_ZN6glitch7collada2ps25CParticleSystemStripBaker25getNumVerticesPerParticleEv");
uint32_t g4_s6_d35020(void) __asm__("_ZN6glitch7collada2ps25CParticleSystemStripBaker24getNumIndicesPerParticleEv");
uint32_t g4_s6_d35050(void) __asm__("_ZN6glitch7collada2ps10CBoxDomain7getTypeEv");
void g4_s6_d35060(void *) __asm__("_ZN6glitch7collada2ps10CBoxDomain17resetLastPositionEPNS2_4SelfE");
uint32_t g4_s6_d350a0(void) __asm__("_ZN6glitch7collada2ps13CSphereDomain7getTypeEv");
void g4_s6_d350b0(void *) __asm__("_ZN6glitch7collada2ps13CSphereDomain17resetLastPositionEPNS2_4SelfE");
uint32_t g4_s6_d350f0(void) __asm__("_ZN6glitch7collada2ps15CCylinderDomain7getTypeEv");
void g4_s6_d35100(void *) __asm__("_ZN6glitch7collada2ps15CCylinderDomain17resetLastPositionEPNS2_4SelfE");
uint32_t g4_s6_d35140(void) __asm__("_ZN6glitch7collada2ps12CPointDomain7getTypeEv");
void g4_s6_d35150(void *) __asm__("_ZN6glitch7collada2ps12CPointDomain17resetLastPositionEPNS2_4SelfE");
uint32_t g4_s6_d35190(void) __asm__("_ZN6glitch7collada2ps11CBlobDomain7getTypeEv");
void g4_s6_d351a0(void *) __asm__("_ZN6glitch7collada2ps11CBlobDomain17resetLastPositionEPNS2_4SelfE");
uint32_t g4_s6_d351e0(void) __asm__("_ZN6glitch7collada2ps11CConeDomain7getTypeEv");
void g4_s6_d351f0(void *) __asm__("_ZN6glitch7collada2ps11CConeDomain17resetLastPositionEPNS2_4SelfE");
uint32_t g4_s6_d35230(void) __asm__("_ZN6glitch7collada2ps11CLineDomain7getTypeEv");
void g4_s6_d35240(void *) __asm__("_ZN6glitch7collada2ps11CLineDomain17resetLastPositionEPNS2_4SelfE");
uint32_t g4_s6_d35260(void) __asm__("_ZN6glitch7collada2ps15CGeometryDomain7getTypeEv");
void g4_s6_d35270(void *) __asm__("_ZN6glitch7collada2ps15CGeometryDomain17resetLastPositionEPNS2_4SelfE");
void g4_s6_d7e660(uint32_t, void *, void *, uint32_t) __asm__("_ZN6glitch7collada2ps40CForceProxy_collada_ps_CDeflector_4737525applyEiPPfS4_i");
void g4_s6_d7e6a0(uint32_t, void *, void *, uint32_t) __asm__("_ZN6glitch7collada2ps38CForceProxy_collada_ps_CGravity_7823ae5applyEiPPfS4_i");
void g4_s6_d7e6e0(uint32_t, void *, void *, void *) __asm__("_ZN6glitch7collada2ps37CForceProxy_collada_ps_CVortex_408d465applyEiPPfS4_S3_");
void g4_s6_d7e720(uint32_t, void *, void *, uint32_t) __asm__("_ZN6glitch7collada2ps35CForceProxy_collada_ps_CWind_7e51e35applyEiPPfS4_i");
} // extern "C"

namespace {
template <typename Dst> inline Dst g4_f32_bits(float f) { uint32_t u = 0; __builtin_memcpy(&u, &f, sizeof(u)); return static_cast<Dst>(u); }
template <typename T> struct TailProbe : T { uint8_t m_tailByte; };
} // namespace

namespace glitch {
namespace collada {
namespace ps {

IParticleContext::~IParticleContext() {
    IParticleContext::Destroy(reinterpret_cast<IParticleContext::Self *>(this));
}

CParticleSystemGenerationModel::~CParticleSystemGenerationModel() = default;
CParticleSystemLifeModel::~CParticleSystemLifeModel() = default;
CParticleSystemSizeModel::~CParticleSystemSizeModel() = default;
CParticleSystemMotionModel::~CParticleSystemMotionModel() = default;
CParticleSystemSpinModel::~CParticleSystemSpinModel() = default;
CParticleSystemColorModel::~CParticleSystemColorModel() = default;

// Derived-only teardown matching x86 D2 (0xd18780) — NEVER calls IParticleContext::Destroy!
CParticleSystemEmitterModel::~CParticleSystemEmitterModel() {
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    uint32_t v = self[2];
    if (v != 0) {
        G4_VCALL<void>(v, 4);
        self[2] = 0;
    }
    if (self[6] != 0) {
        sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(self[6])));
    }
}

// Derived-only teardown matching x86 D2 (0xd18ab0) — NEVER calls IParticleContext::Destroy!
CParticleSystemForcesModel::~CParticleSystemForcesModel() {
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    uint32_t *end = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(self[2]));
    uint32_t *it = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(self[1]));
    if (end != it) {
        do {
            if (*it != 0) {
                G4_VCALL<void>(*it, 4);
            }
            ++it;
        } while (end != it);
        it = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(self[1]));
    }
    if (it != nullptr) {
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(it)));
    }
}

// Derived-only teardown matching x86 D2 (0xd1ab80) — NEVER calls IParticleContext::Destroy!
CParticleSystemRenderDataModel::~CParticleSystemRenderDataModel() {
    uint8_t *raw = reinterpret_cast<uint8_t *>(this);
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    if (raw[44] == 0 && self[4] != 0 && raw[45] == 0) {
        (*(void (**)(uint32_t, int, char *, uint32_t, uint32_t, uint32_t))(
            *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(self[36])) + 192))(
            self[36], 1, reinterpret_cast<char *>(raw + 16), 0, self[21], self[20]);
    }
    if (self[20] != 0) {
        G4_VCALL<void>(self[20], 4);
    }
    if (self[14] != 0) {
        CParticleSystemBatchingManager::releaseBatch();
        (*(void (**)(uint32_t))(*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(self[36])) + 168))(self[36]);
    }
    if (self[3] != 0) {
        G4_VCALL<void>(self[3], 4);
        self[3] = 0;
    }
    if (self[5] != 0) {
        sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(self[5])));
    }
    void *vs = reinterpret_cast<void *>(static_cast<uintptr_t>(self[4]));
    if (vs != nullptr && __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(vs), -1) == 1) {
        g4_s6_cvertexstreams_destroy(vs);
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(vs)));
    }
    void *mat = reinterpret_cast<void *>(static_cast<uintptr_t>(self[2]));
    if (mat != nullptr) {
        bool is2 = (*reinterpret_cast<uint32_t *>(mat) == 2);
        __sync_synchronize();
        if (is2) {
            g4_s6_cmaterial_remove(mat);
        }
        if (__sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(mat), -1) == 1) {
            g4_s6_cmaterial_destroy(mat);
            gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(mat)));
        }
    }
    if (self[1] != 0) {
        sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(self[1])));
    }
}

// Derived-only teardown matching x86 D1/D2 (0xd1c2c0/0xd1c580) — C++ chains all 9 Models (D2) + ~IParticleContext() ONCE!
CParticleSystem::~CParticleSystem() {
    uint32_t *ctx = reinterpret_cast<uint32_t *>(static_cast<IParticleContext *>(this));
    uint32_t **it = reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(ctx[9]));
    uint32_t **end = reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(ctx[10]));
    if (it != end) {
        do {
            uint32_t *p = *it;
            if (LOBYTE(g4_guard_2f7f3188ff[0]) == 0 && _cxa_guard_acquire(g4_guard_2f7f3188ff) != 0) {
                CParticleSystemManager::Construct(reinterpret_cast<CParticleSystemManager::Self *>(g4_fnstatic_aa14cdda2c));
                _cxa_guard_release(g4_guard_2f7f3188ff);
                __cxa_atexit(reinterpret_cast<void (*)(void *)>(g4_noop_dtor), g4_fnstatic_aa14cdda2c, &unk_20D1280);
            }
            ++it;
            CParticleSystemManager::deallocateParticle(reinterpret_cast<uint32_t *>(g4_fnstatic_aa14cdda2c), p);
        } while (it != end);
    }
}

CParticleSystemBatcher::~CParticleSystemBatcher() {
    CParticleSystemBatcher::Destroy(this);
}

CParticleSystemBatchingManager::~CParticleSystemBatchingManager() {
    CParticleSystemBatchingManager::Destroy(reinterpret_cast<pthread_mutex_t **>(this));
}

IParticleSystemBaker::~IParticleSystemBaker() {
    IParticleSystemBaker::Destroy(reinterpret_cast<IParticleSystemBaker::Self *>(this));
}

// Derived-only teardown matching x86 0xd33f40 (C++ chains ~IParticleSystemBaker!)
CParticleSystemBillboardBaker::~CParticleSystemBillboardBaker() {
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    IParticleSystemBaker::removeStaticIndexBuffer(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(self[12]), self[11]);
}

CParticleSystemGeometryBaker::~CParticleSystemGeometryBaker() = default;

// Derived-only teardown matching x86 0xd33e80 (C++ chains ~IParticleSystemBaker!)
CParticleSystemStripBaker::~CParticleSystemStripBaker() {
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    IParticleSystemBaker::removeStaticIndexBuffer(static_cast<int>(reinterpret_cast<uintptr_t>(this)), 2, self[10]);
    void **end = reinterpret_cast<void **>(static_cast<uintptr_t>(self[12]));
    void **it = reinterpret_cast<void **>(static_cast<uintptr_t>(self[11]));
    if (end != it) {
        do {
            if (*it != nullptr) {
                opDelete(*it);
            }
            it += 3;
        } while (end != it);
        it = reinterpret_cast<void **>(static_cast<uintptr_t>(self[11]));
    }
    if (it != nullptr) {
        opDelete(it);
    }
}

IEmissionDomain::~IEmissionDomain() = default;
CBlobDomain::~CBlobDomain() = default;
CBoxDomain::~CBoxDomain() = default;
CConeDomain::~CConeDomain() = default;
CCylinderDomain::~CCylinderDomain() = default;
CGeometryDomain::~CGeometryDomain() {
    CGeometryDomain::Destroy(reinterpret_cast<CGeometryDomain::Self *>(this));
}
CLineDomain::~CLineDomain() = default;
CPointDomain::~CPointDomain() = default;
CSphereDomain::~CSphereDomain() = default;

IForce::~IForce() = default;
template <typename T> CForceProxy<T>::~CForceProxy() = default;


bool CParticleSystemSpinModel::isSpinAxisInLocalSpace() const {
    return (g4_s6_cfce40(reinterpret_cast<void *>(const_cast<CParticleSystemSpinModel *>(this)))) != 0;
}

CParticleSystem *CParticleSystem::getParticleSystem() {
    return reinterpret_cast<CParticleSystem *>(g4_s6_d34ed0(reinterpret_cast<void *>(this)));
}

void *CParticleSystem::getParameter(int32_t param) {
    return reinterpret_cast<void *>(g4_s6_d1cf80(reinterpret_cast<void *>(this), static_cast<uint32_t>(param)));
}

void IParticleSystemBaker::v_createVertexBuffer(CParticleSystem *ps, const void *mb, uint32_t n, void *vs) {
    g4_s6_d03f20(reinterpret_cast<void *>(this), reinterpret_cast<void *>(ps), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(mb))), static_cast<uint32_t>(n), reinterpret_cast<void *>(vs));
}

void CParticleSystemBillboardBaker::v_createIndexBuffer(CParticleSystem *ps, const void *mb, void *primStream) {
    g4_s6_d34c00(reinterpret_cast<void *>(this), reinterpret_cast<void *>(ps), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(mb))), reinterpret_cast<void *>(primStream));
}

void CParticleSystemBillboardBaker::v_bake(CParticleSystem *ps, const void *mb, void *vs, const void *mat, uint32_t n, void *posBuf, void *uvBuf, void *colBuf, void *normBuf) {
    g4_call_d24760(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(ps), static_cast<int32_t>(reinterpret_cast<uintptr_t>(mb)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(vs)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(mat)), static_cast<int32_t>(n), reinterpret_cast<int32_t *>(posBuf), reinterpret_cast<uint32_t *>(uvBuf), reinterpret_cast<int32_t *>(colBuf), reinterpret_cast<int32_t *>(normBuf));
}

void CParticleSystemBillboardBaker::v_fillParticleIndexBuffer(const void *mb) {
    g4_s6_cfdce0(reinterpret_cast<void *>(this));
}

uint32_t CParticleSystemBillboardBaker::v_getNumVerticesPerParticle() const {
    return static_cast<uint32_t>(g4_s6_d34fa0(reinterpret_cast<void *>(const_cast<CParticleSystemBillboardBaker *>(this))));
}

uint32_t CParticleSystemBillboardBaker::v_getNumIndicesPerParticle() const {
    return static_cast<uint32_t>(g4_s6_d34fb0(reinterpret_cast<void *>(const_cast<CParticleSystemBillboardBaker *>(this))));
}

uint32_t CParticleSystemBillboardBaker::v_generateParticleId() const {
    return static_cast<uint32_t>(g4_s6_d34fd0());
}

void CParticleSystemGeometryBaker::v_createIndexBuffer(CParticleSystem *ps, const void *mb, void *primStream) {
    g4_call_d04030(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(ps), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(mb))), reinterpret_cast<uint32_t *>(primStream));
}

void CParticleSystemGeometryBaker::v_bake(CParticleSystem *ps, const void *mb, void *vs, const void *mat, uint32_t n, void *posBuf, void *uvBuf, void *colBuf, void *normBuf) {
    g4_call_d28a80(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(ps), static_cast<int32_t>(reinterpret_cast<uintptr_t>(mb)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(vs)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(mat)), static_cast<int32_t>(n), reinterpret_cast<uint32_t *>(posBuf), reinterpret_cast<uint32_t *>(uvBuf), reinterpret_cast<int32_t *>(colBuf), reinterpret_cast<int32_t *>(normBuf));
}

void CParticleSystemGeometryBaker::v_fillParticleIndexBuffer(const void *mb) {
    g4_s6_d03490(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(mb))));
}

uint32_t CParticleSystemGeometryBaker::v_getNumVerticesPerParticle() const {
    return static_cast<uint32_t>(g4_s6_d34fe0(reinterpret_cast<void *>(const_cast<CParticleSystemGeometryBaker *>(this))));
}

uint32_t CParticleSystemGeometryBaker::v_getNumIndicesPerParticle() const {
    return static_cast<uint32_t>(g4_s6_d34ff0(reinterpret_cast<void *>(const_cast<CParticleSystemGeometryBaker *>(this))));
}

uint32_t CParticleSystemGeometryBaker::v_generateParticleId() const {
    return static_cast<uint32_t>(g4_s6_d35000());
}

void CParticleSystemStripBaker::v_createIndexBuffer(CParticleSystem *ps, const void *mb, void *primStream) {
    g4_s6_d34b40(reinterpret_cast<void *>(this), reinterpret_cast<void *>(ps), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(mb))), reinterpret_cast<void *>(primStream));
}

void CParticleSystemStripBaker::v_bake(CParticleSystem *ps, const void *mb, void *vs, const void *mat, uint32_t n, void *posBuf, void *uvBuf, void *colBuf, void *normBuf) {
    g4_call_d14f40(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(ps), static_cast<int32_t>(reinterpret_cast<uintptr_t>(mb)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(vs)));
}

void CParticleSystemStripBaker::v_fillParticleIndexBuffer(const void *mb) {
    g4_s6_cfd940(reinterpret_cast<void *>(this));
}

uint32_t CParticleSystemStripBaker::v_getNumVerticesPerParticle() const {
    return static_cast<uint32_t>(g4_s6_d35010());
}

uint32_t CParticleSystemStripBaker::v_getNumIndicesPerParticle() const {
    return static_cast<uint32_t>(g4_s6_d35020());
}

uint32_t CParticleSystemStripBaker::v_generateParticleId() const {
    return static_cast<uint32_t>(g4_s6_cfcdf0(reinterpret_cast<void *>(const_cast<CParticleSystemStripBaker *>(this))));
}

void IEmissionDomain::v_start() {
    g4_s6_d34f80();
}

void IEmissionDomain::v_stop() {
    g4_s6_d34f90();
}

glitch::core::vector3d<float> CBlobDomain::v_generate(void *rng, float t) const {
    glitch::core::vector3d<float> out{};
    g4_s6_d00050(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<CBlobDomain *>(this))), reinterpret_cast<void *>(rng), t);
    return out;
}

glitch::core::vector3d<float> CBlobDomain::v_generate(void *rng) const {
    glitch::core::vector3d<float> out{};
    g4_s6_cfd5b0(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<CBlobDomain *>(this))), reinterpret_cast<void *>(rng));
    return out;
}

void CBlobDomain::v_transform(const void *mat4) {
    g4_s6_cfce50(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(mat4))));
}

void CBlobDomain::resetLastPosition() {
    g4_s6_d351a0(reinterpret_cast<void *>(this));
}

uint32_t CBlobDomain::v_getType() const {
    return static_cast<uint32_t>(g4_s6_d35190());
}

glitch::core::vector3d<float> CBoxDomain::v_generate(void *rng, float t) const {
    glitch::core::vector3d<float> out{};
    g4_s6_cffa10(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(const_cast<CBoxDomain *>(this)), reinterpret_cast<void *>(rng), t);
    return out;
}

glitch::core::vector3d<float> CBoxDomain::v_generate(void *rng) const {
    glitch::core::vector3d<float> out{};
    g4_s6_cff870(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(const_cast<CBoxDomain *>(this)), reinterpret_cast<void *>(rng));
    return out;
}

void CBoxDomain::v_transform(const void *mat4) {
    g4_s6_d1d290(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(mat4))));
}

void CBoxDomain::resetLastPosition() {
    g4_s6_d35060(reinterpret_cast<void *>(this));
}

uint32_t CBoxDomain::v_getType() const {
    return static_cast<uint32_t>(g4_s6_d35050());
}

glitch::core::vector3d<float> CConeDomain::v_generate(void *rng, float t) const {
    glitch::core::vector3d<float> out{};
    g4_s6_d1d800(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(const_cast<CConeDomain *>(this)), reinterpret_cast<void *>(rng), t);
    return out;
}

glitch::core::vector3d<float> CConeDomain::v_generate(void *rng) const {
    glitch::core::vector3d<float> out{};
    g4_s6_d1d770(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(const_cast<CConeDomain *>(this)), reinterpret_cast<void *>(rng));
    return out;
}

void CConeDomain::v_transform(const void *mat4) {
    g4_s6_d1dac0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(mat4))));
}

void CConeDomain::resetLastPosition() {
    g4_s6_d351f0(reinterpret_cast<void *>(this));
}

uint32_t CConeDomain::v_getType() const {
    return static_cast<uint32_t>(g4_s6_d351e0());
}

glitch::core::vector3d<float> CCylinderDomain::v_generate(void *rng, float t) const {
    glitch::core::vector3d<float> out{};
    g4_s6_d1df90(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(const_cast<CCylinderDomain *>(this)), reinterpret_cast<void *>(rng), t);
    return out;
}

glitch::core::vector3d<float> CCylinderDomain::v_generate(void *rng) const {
    glitch::core::vector3d<float> out{};
    g4_s6_d1df00(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(const_cast<CCylinderDomain *>(this)), reinterpret_cast<void *>(rng));
    return out;
}

void CCylinderDomain::v_transform(const void *mat4) {
    g4_s6_d1e1a0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(mat4))));
}

void CCylinderDomain::resetLastPosition() {
    g4_s6_d35100(reinterpret_cast<void *>(this));
}

uint32_t CCylinderDomain::v_getType() const {
    return static_cast<uint32_t>(g4_s6_d350f0());
}

void CGeometryDomain::v_start() {
    g4_s6_d05620(reinterpret_cast<void *>(this));
}

void CGeometryDomain::v_stop() {
    g4_s6_d03ce0(reinterpret_cast<void *>(this));
}

glitch::core::vector3d<float> CGeometryDomain::v_generate(void *rng, float t) const {
    glitch::core::vector3d<float> out{};
    g4_s6_d1e740(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(const_cast<CGeometryDomain *>(this)), reinterpret_cast<void *>(rng), t);
    return out;
}

glitch::core::vector3d<float> CGeometryDomain::v_generate(void *rng) const {
    glitch::core::vector3d<float> out{};
    g4_s6_d1e660(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(const_cast<CGeometryDomain *>(this)), reinterpret_cast<void *>(rng));
    return out;
}

void CGeometryDomain::v_transform(const void *mat4) {
    g4_s6_cfce80(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(mat4))));
}

void CGeometryDomain::resetLastPosition() {
    g4_s6_d35270(reinterpret_cast<void *>(this));
}

uint32_t CGeometryDomain::v_getType() const {
    return static_cast<uint32_t>(g4_s6_d35260());
}

glitch::core::vector3d<float> CLineDomain::v_generate(void *rng, float t) const {
    glitch::core::vector3d<float> out{};
    g4_s6_cfcf50(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(const_cast<CLineDomain *>(this)), reinterpret_cast<void *>(rng), t);
    return out;
}

glitch::core::vector3d<float> CLineDomain::v_generate(void *rng) const {
    glitch::core::vector3d<float> out{};
    g4_s6_cfd070(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&out)), reinterpret_cast<void *>(const_cast<CLineDomain *>(this)), reinterpret_cast<void *>(rng));
    return out;
}

void CLineDomain::v_transform(const void *mat4) {
    g4_s6_d1e950(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(mat4))));
}

void CLineDomain::resetLastPosition() {
    g4_s6_d35240(reinterpret_cast<void *>(this));
}

uint32_t CLineDomain::v_getType() const {
    return static_cast<uint32_t>(g4_s6_d35230());
}

glitch::core::vector3d<float> CPointDomain::v_generate(void *rng, float t) const {
    glitch::core::vector3d<float> out{};
    g4_s6_cfd160(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(const_cast<CPointDomain *>(this)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rng)), t);
    return out;
}

glitch::core::vector3d<float> CPointDomain::v_generate(void *rng) const {
    glitch::core::vector3d<float> out{};
    g4_s6_cfd1d0(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(const_cast<CPointDomain *>(this)));
    return out;
}

void CPointDomain::v_transform(const void *mat4) {
    g4_s6_cfd1f0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(mat4))));
}

void CPointDomain::resetLastPosition() {
    g4_s6_d35150(reinterpret_cast<void *>(this));
}

uint32_t CPointDomain::v_getType() const {
    return static_cast<uint32_t>(g4_s6_d35140());
}

glitch::core::vector3d<float> CSphereDomain::v_generate(void *rng, float t) const {
    glitch::core::vector3d<float> out{};
    g4_s6_d1edc0(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(const_cast<CSphereDomain *>(this)), reinterpret_cast<void *>(rng), t);
    return out;
}

glitch::core::vector3d<float> CSphereDomain::v_generate(void *rng) const {
    glitch::core::vector3d<float> out{};
    g4_s6_d1ed70(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<CSphereDomain *>(this))), reinterpret_cast<void *>(rng));
    return out;
}

void CSphereDomain::v_transform(const void *mat4) {
    g4_s6_cff2a0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(mat4))));
}

void CSphereDomain::resetLastPosition() {
    g4_s6_d350b0(reinterpret_cast<void *>(this));
}

uint32_t CSphereDomain::v_getType() const {
    return static_cast<uint32_t>(g4_s6_d350a0());
}

template <> void CForceProxy<CDeflector>::v_apply(void *begin, void *end, IParticleContext *ctx) {
    g4_s6_d7e660(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(begin), reinterpret_cast<void *>(end), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)));
}

template <> void CForceProxy<CGravity>::v_apply(void *begin, void *end, IParticleContext *ctx) {
    g4_s6_d7e6a0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(begin), reinterpret_cast<void *>(end), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)));
}

template <> void CForceProxy<CVortex>::v_apply(void *begin, void *end, IParticleContext *ctx) {
    g4_s6_d7e6e0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(begin), reinterpret_cast<void *>(end), reinterpret_cast<void *>(ctx));
}

template <> void CForceProxy<CWind>::v_apply(void *begin, void *end, IParticleContext *ctx) {
    g4_s6_d7e720(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(begin), reinterpret_cast<void *>(end), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)));
}

template struct CForceProxy<CDeflector>;
template struct CForceProxy<CGravity>;
template struct CForceProxy<CVortex>;
template struct CForceProxy<CWind>;

static void VerifyGlitchColladaPsS6Layouts() {
    static_assert(sizeof(CParticleSystem) == 856 && alignof(CParticleSystem) == 4 && offsetof(TailProbe<CParticleSystem>, m_tailByte) == 656, "CParticleSystem");
    static_assert(sizeof(IParticleContext) == 200 && alignof(IParticleContext) == 4 && offsetof(TailProbe<IParticleContext>, m_tailByte) == 200, "IParticleContext");
    static_assert(sizeof(CParticleSystemBatcher) == 136 && alignof(CParticleSystemBatcher) == 4 && offsetof(TailProbe<CParticleSystemBatcher>, m_tailByte) == 136, "CParticleSystemBatcher");
    static_assert(sizeof(CParticleSystemBatchingManager) == 44 && alignof(CParticleSystemBatchingManager) == 4 && offsetof(TailProbe<CParticleSystemBatchingManager>, m_tailByte) == 44, "CParticleSystemBatchingManager");
    static_assert(sizeof(CParticleSystemBillboardBaker) == 52 && alignof(CParticleSystemBillboardBaker) == 4 && offsetof(TailProbe<CParticleSystemBillboardBaker>, m_tailByte) == 52, "CParticleSystemBillboardBaker");
    static_assert(sizeof(CParticleSystemGeometryBaker) == 48 && alignof(CParticleSystemGeometryBaker) == 4 && offsetof(TailProbe<CParticleSystemGeometryBaker>, m_tailByte) == 48, "CParticleSystemGeometryBaker");
    static_assert(sizeof(CParticleSystemStripBaker) == 56 && alignof(CParticleSystemStripBaker) == 4 && offsetof(TailProbe<CParticleSystemStripBaker>, m_tailByte) == 56, "CParticleSystemStripBaker");
    static_assert(sizeof(IParticleSystemBaker) == 40 && alignof(IParticleSystemBaker) == 4 && offsetof(TailProbe<IParticleSystemBaker>, m_tailByte) == 40, "IParticleSystemBaker");
    static_assert(sizeof(CParticleSystemColorModel) == 292 && alignof(CParticleSystemColorModel) == 4 && offsetof(TailProbe<CParticleSystemColorModel>, m_tailByte) == 92, "CParticleSystemColorModel");
    static_assert(sizeof(CParticleSystemEmitterModel) == 232 && alignof(CParticleSystemEmitterModel) == 4 && offsetof(TailProbe<CParticleSystemEmitterModel>, m_tailByte) == 29, "CParticleSystemEmitterModel");
    static_assert(sizeof(CParticleSystemForcesModel) == 220 && alignof(CParticleSystemForcesModel) == 4 && offsetof(TailProbe<CParticleSystemForcesModel>, m_tailByte) == 17, "CParticleSystemForcesModel");
    static_assert(sizeof(CParticleSystemGenerationModel) == 244 && alignof(CParticleSystemGenerationModel) == 4 && offsetof(TailProbe<CParticleSystemGenerationModel>, m_tailByte) == 44, "CParticleSystemGenerationModel");
    static_assert(sizeof(CParticleSystemLifeModel) == 216 && alignof(CParticleSystemLifeModel) == 4 && offsetof(TailProbe<CParticleSystemLifeModel>, m_tailByte) == 16, "CParticleSystemLifeModel");
    static_assert(sizeof(CParticleSystemMotionModel) == 316 && alignof(CParticleSystemMotionModel) == 4 && offsetof(TailProbe<CParticleSystemMotionModel>, m_tailByte) == 116, "CParticleSystemMotionModel");
    static_assert(sizeof(CParticleSystemRenderDataModel) == 348 && alignof(CParticleSystemRenderDataModel) == 4 && offsetof(TailProbe<CParticleSystemRenderDataModel>, m_tailByte) == 148, "CParticleSystemRenderDataModel");
    static_assert(sizeof(CParticleSystemSizeModel) == 268 && alignof(CParticleSystemSizeModel) == 4 && offsetof(TailProbe<CParticleSystemSizeModel>, m_tailByte) == 68, "CParticleSystemSizeModel");
    static_assert(sizeof(CParticleSystemSpinModel) == 300 && alignof(CParticleSystemSpinModel) == 4 && offsetof(TailProbe<CParticleSystemSpinModel>, m_tailByte) == 100, "CParticleSystemSpinModel");
    static_assert(sizeof(CBlobDomain) == 40 && alignof(CBlobDomain) == 4 && offsetof(TailProbe<CBlobDomain>, m_tailByte) == 40, "CBlobDomain");
    static_assert(sizeof(CBoxDomain) == 100 && alignof(CBoxDomain) == 4 && offsetof(TailProbe<CBoxDomain>, m_tailByte) == 100, "CBoxDomain");
    static_assert(sizeof(CConeDomain) == 100 && alignof(CConeDomain) == 4 && offsetof(TailProbe<CConeDomain>, m_tailByte) == 97, "CConeDomain");
    static_assert(sizeof(CCylinderDomain) == 80 && alignof(CCylinderDomain) == 4 && offsetof(TailProbe<CCylinderDomain>, m_tailByte) == 80, "CCylinderDomain");
    static_assert(sizeof(CGeometryDomain) == 168 && alignof(CGeometryDomain) == 4 && offsetof(TailProbe<CGeometryDomain>, m_tailByte) == 168, "CGeometryDomain");
    static_assert(sizeof(CLineDomain) == 56 && alignof(CLineDomain) == 4 && offsetof(TailProbe<CLineDomain>, m_tailByte) == 56, "CLineDomain");
    static_assert(sizeof(CPointDomain) == 28 && alignof(CPointDomain) == 4 && offsetof(TailProbe<CPointDomain>, m_tailByte) == 28, "CPointDomain");
    static_assert(sizeof(CSphereDomain) == 36 && alignof(CSphereDomain) == 4 && offsetof(TailProbe<CSphereDomain>, m_tailByte) == 36, "CSphereDomain");
    static_assert(sizeof(IEmissionDomain) == 4 && alignof(IEmissionDomain) == 4 && offsetof(TailProbe<IEmissionDomain>, m_tailByte) == 4, "IEmissionDomain");
    static_assert(sizeof(IForce) == 12 && alignof(IForce) == 4 && offsetof(TailProbe<IForce>, m_tailByte) == 12, "IForce");
    static_assert(sizeof(CForceProxy<CDeflector>) == 80 && alignof(CForceProxy<CDeflector>) == 4 && offsetof(TailProbe<CForceProxy<CDeflector>>, m_tailByte) == 80, "CForceProxy<CDeflector>");
    static_assert(sizeof(CForceProxy<CGravity>) == 16 && alignof(CForceProxy<CGravity>) == 4 && offsetof(TailProbe<CForceProxy<CGravity>>, m_tailByte) == 16, "CForceProxy<CGravity>");
    static_assert(sizeof(CForceProxy<CVortex>) == 16 && alignof(CForceProxy<CVortex>) == 4 && offsetof(TailProbe<CForceProxy<CVortex>>, m_tailByte) == 16, "CForceProxy<CVortex>");
    static_assert(sizeof(CForceProxy<CWind>) == 16 && alignof(CForceProxy<CWind>) == 4 && offsetof(TailProbe<CForceProxy<CWind>>, m_tailByte) == 16, "CForceProxy<CWind>");
    static_assert(sizeof(CDeflector) == 68 && alignof(CDeflector) == 4, "CDeflector");
    static_assert(sizeof(CGravity) == 4 && alignof(CGravity) == 4, "CGravity");
    static_assert(sizeof(CVortex) == 4 && alignof(CVortex) == 4, "CVortex");
    static_assert(sizeof(CWind) == 4 && alignof(CWind) == 4, "CWind");
    static_assert(offsetof(CParticleSystem, m_field27c) == 636, "CParticleSystem::m_field27c");
    (void)&VerifyGlitchColladaPsS6Layouts;
}

} // namespace ps
} // namespace collada
} // namespace glitch

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-10: Glitch Engine) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20701A4, _ZTTN6glitch7collada2ps15CParticleSystemE, 4); // [ZTT_SUB_VTT] 0x20701a4
G4_BIND_VTABLE(off_20701AC, _ZTTN6glitch7collada2ps15CParticleSystemE, 12); // [ZTT_SUB_VTT] 0x20701ac
G4_BIND_VTABLE(off_20701B4, _ZTTN6glitch7collada2ps15CParticleSystemE, 20); // [ZTT_SUB_VTT] 0x20701b4
G4_BIND_VTABLE(off_20701BC, _ZTTN6glitch7collada2ps15CParticleSystemE, 28); // [ZTT_SUB_VTT] 0x20701bc
G4_BIND_VTABLE(off_20701C4, _ZTTN6glitch7collada2ps15CParticleSystemE, 36); // [ZTT_SUB_VTT] 0x20701c4
G4_BIND_VTABLE(off_20701CC, _ZTTN6glitch7collada2ps15CParticleSystemE, 44); // [ZTT_SUB_VTT] 0x20701cc
G4_BIND_VTABLE(off_20701D4, _ZTTN6glitch7collada2ps15CParticleSystemE, 52); // [ZTT_SUB_VTT] 0x20701d4
G4_BIND_VTABLE(off_20701DC, _ZTTN6glitch7collada2ps15CParticleSystemE, 60); // [ZTT_SUB_VTT] 0x20701dc
G4_BIND_VTABLE(off_20701E4, _ZTTN6glitch7collada2ps15CParticleSystemE, 68); // [ZTT_SUB_VTT] 0x20701e4
G4_BIND_VTABLE(off_207022C, _ZTVN6glitch7collada2ps15CParticleSystemE, 12); // [ZTV] 0x207022c
G4_BIND_VTABLE(off_2070248, _ZTVN6glitch7collada2ps15CParticleSystemE, 40); // [ZTV] 0x2070248
G4_BIND_VTABLE(off_207025C, _ZTVN6glitch7collada2ps15CParticleSystemE, 60); // [ZTV] 0x207025c
G4_BIND_VTABLE(off_2070270, _ZTVN6glitch7collada2ps15CParticleSystemE, 80); // [ZTV] 0x2070270
G4_BIND_VTABLE(off_2070284, _ZTVN6glitch7collada2ps15CParticleSystemE, 100); // [ZTV] 0x2070284
G4_BIND_VTABLE(off_2070298, _ZTVN6glitch7collada2ps15CParticleSystemE, 120); // [ZTV] 0x2070298
G4_BIND_VTABLE(off_20702B0, _ZTVN6glitch7collada2ps15CParticleSystemE, 144); // [ZTV] 0x20702b0
G4_BIND_VTABLE(off_20702C4, _ZTVN6glitch7collada2ps15CParticleSystemE, 164); // [ZTV] 0x20702c4
G4_BIND_VTABLE(off_20702D8, _ZTVN6glitch7collada2ps15CParticleSystemE, 184); // [ZTV] 0x20702d8
G4_BIND_VTABLE(off_20702F4, _ZTVN6glitch7collada2ps15CParticleSystemE, 212); // [ZTV] 0x20702f4
G4_BIND_VTABLE(off_2070310, _ZTVN6glitch7collada2ps16IParticleContextE, 8); // [ZTV] 0x2070310
G4_BIND_VTABLE(off_2070328, _ZTVN6glitch7collada2ps22CParticleSystemBatcherE, 8); // [ZTV] 0x2070328
G4_BIND_VTABLE(off_2070338, _ZTVN6glitch7collada2ps30CParticleSystemBatchingManagerE, 8); // [ZTV] 0x2070338
G4_BIND_VTABLE(off_2070348, _ZTVN6glitch7collada2ps29CParticleSystemBillboardBakerE, 8); // [ZTV] 0x2070348
G4_BIND_VTABLE(off_2070388, _ZTVN6glitch7collada2ps28CParticleSystemGeometryBakerE, 8); // [ZTV] 0x2070388
G4_BIND_VTABLE(off_20703C8, _ZTVN6glitch7collada2ps25CParticleSystemStripBakerE, 8); // [ZTV] 0x20703c8
G4_BIND_VTABLE(off_2070408, _ZTVN6glitch7collada2ps20IParticleSystemBakerE, 8); // [ZTV] 0x2070408
G4_BIND_VTABLE(off_207044C, _ZTVN6glitch7collada2ps25CParticleSystemColorModelE, 12); // [ZTV] 0x207044c
G4_BIND_VTABLE(off_2070468, _ZTVN6glitch7collada2ps25CParticleSystemColorModelE, 40); // [ZTV] 0x2070468
G4_BIND_VTABLE(off_207048C, _ZTVN6glitch7collada2ps27CParticleSystemEmitterModelE, 12); // [ZTV] 0x207048c
G4_BIND_VTABLE(off_20704A8, _ZTVN6glitch7collada2ps27CParticleSystemEmitterModelE, 40); // [ZTV] 0x20704a8
G4_BIND_VTABLE(off_20704CC, _ZTVN6glitch7collada2ps26CParticleSystemForcesModelE, 12); // [ZTV] 0x20704cc
G4_BIND_VTABLE(off_20704E8, _ZTVN6glitch7collada2ps26CParticleSystemForcesModelE, 40); // [ZTV] 0x20704e8
G4_BIND_VTABLE(off_207050C, _ZTVN6glitch7collada2ps30CParticleSystemGenerationModelE, 12); // [ZTV] 0x207050c
G4_BIND_VTABLE(off_2070528, _ZTVN6glitch7collada2ps30CParticleSystemGenerationModelE, 40); // [ZTV] 0x2070528
G4_BIND_VTABLE(off_207054C, _ZTVN6glitch7collada2ps24CParticleSystemLifeModelE, 12); // [ZTV] 0x207054c
G4_BIND_VTABLE(off_2070568, _ZTVN6glitch7collada2ps24CParticleSystemLifeModelE, 40); // [ZTV] 0x2070568
G4_BIND_VTABLE(off_207058C, _ZTVN6glitch7collada2ps26CParticleSystemMotionModelE, 12); // [ZTV] 0x207058c
G4_BIND_VTABLE(off_20705A8, _ZTVN6glitch7collada2ps26CParticleSystemMotionModelE, 40); // [ZTV] 0x20705a8
G4_BIND_VTABLE(off_20705CC, _ZTVN6glitch7collada2ps30CParticleSystemRenderDataModelE, 12); // [ZTV] 0x20705cc
G4_BIND_VTABLE(off_20705E8, _ZTVN6glitch7collada2ps30CParticleSystemRenderDataModelE, 40); // [ZTV] 0x20705e8
G4_BIND_VTABLE(off_207060C, _ZTVN6glitch7collada2ps24CParticleSystemSizeModelE, 12); // [ZTV] 0x207060c
G4_BIND_VTABLE(off_2070628, _ZTVN6glitch7collada2ps24CParticleSystemSizeModelE, 40); // [ZTV] 0x2070628
G4_BIND_VTABLE(off_207064C, _ZTVN6glitch7collada2ps24CParticleSystemSpinModelE, 12); // [ZTV] 0x207064c
G4_BIND_VTABLE(off_207066C, _ZTVN6glitch7collada2ps24CParticleSystemSpinModelE, 44); // [ZTV] 0x207066c
G4_BIND_VTABLE(off_2070688, _ZTVN6glitch7collada2ps11CBlobDomainE, 8); // [ZTV] 0x2070688
G4_BIND_VTABLE(off_20706C8, _ZTVN6glitch7collada2ps10CBoxDomainE, 8); // [ZTV] 0x20706c8
G4_BIND_VTABLE(off_2070708, _ZTVN6glitch7collada2ps11CConeDomainE, 8); // [ZTV] 0x2070708
G4_BIND_VTABLE(off_2070748, _ZTVN6glitch7collada2ps15CCylinderDomainE, 8); // [ZTV] 0x2070748
G4_BIND_VTABLE(off_2070788, _ZTVN6glitch7collada2ps15CGeometryDomainE, 8); // [ZTV] 0x2070788
G4_BIND_VTABLE(off_20707C8, _ZTVN6glitch7collada2ps11CLineDomainE, 8); // [ZTV] 0x20707c8
G4_BIND_VTABLE(off_2070808, _ZTVN6glitch7collada2ps12CPointDomainE, 8); // [ZTV] 0x2070808
G4_BIND_VTABLE(off_2070848, _ZTVN6glitch7collada2ps13CSphereDomainE, 8); // [ZTV] 0x2070848
G4_BIND_VTABLE(off_2070968, _ZTVN6glitch7collada2ps15IEmissionDomainE, 8); // [ZTV] 0x2070968
G4_BIND_VTABLE(off_2079330, _ZTVN6glitch7collada2ps6IForceE, 8); // [ZTV] 0x2079330
// Bound 54 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
