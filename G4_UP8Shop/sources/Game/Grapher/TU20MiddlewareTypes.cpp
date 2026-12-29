#include "Game/Grapher/TU20MiddlewareTypes.h"

#include "Core/Utils/DecompTypes.h"

extern "C" {
int32_t g4r_b679f0(int32_t g4p_a1);
int32_t g4r_b8e9f0(int32_t g4p_a1);
void   *g4r_b8f5d0(uint32_t *g4p_a1);
}

int (**sub_B8EC50(int a1))(int);

namespace {

inline int g4_ptr32(const void *p) {
    return static_cast<int>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

} // namespace

// ============================================================================
// 1. glads::IGLAds / glads::GLAdsAndroid
// ============================================================================

namespace glads {

IGLAds::~IGLAds() = default;
GLAdsAndroid::~GLAdsAndroid() = default;

void GLAdsAndroid::v02() { sub_B79430(); }
int32_t GLAdsAndroid::v03(int a2, char a3) { return sub_B78EE0(g4_ptr32(this), a2, a3); }
int32_t GLAdsAndroid::v04() { return sub_B78E10(); }
int32_t GLAdsAndroid::v05(int a2) { return sub_B78260(g4_ptr32(this), a2); }
int32_t GLAdsAndroid::v06(int a2) { return sub_B791E0(g4_ptr32(this), a2); }
void GLAdsAndroid::v07(int a2, int a3, int a4, int a5) { sub_B792F0(g4_ptr32(this), a2, a3, a4, a5); }
int32_t GLAdsAndroid::v08(int a2, int a3, int a4) { return sub_B790E0(g4_ptr32(this), a2, a3, a4); }
int32_t GLAdsAndroid::v09() { return sub_B79010(); }
int32_t GLAdsAndroid::v10(int a2) { return sub_B78D00(g4_ptr32(this), a2); }
void GLAdsAndroid::v11(int a2) { sub_B78BF0(g4_ptr32(this), a2); }
int32_t GLAdsAndroid::v12(int a2) { return sub_B78590(g4_ptr32(this), a2); }
int32_t GLAdsAndroid::v13(int a2) { return sub_B78480(g4_ptr32(this), a2); }
int32_t GLAdsAndroid::v14(int a2) { return sub_B78370(g4_ptr32(this), a2); }
void GLAdsAndroid::v15(int a2) { sub_B788C0(g4_ptr32(this), a2); }
void GLAdsAndroid::v16(int a2) { sub_B78AE0(g4_ptr32(this), a2); }
void GLAdsAndroid::v17(int a2) { sub_B789D0(g4_ptr32(this), a2); }
int32_t GLAdsAndroid::v18(int a2) { return sub_B786A0(g4_ptr32(this), a2); }
int32_t GLAdsAndroid::v19(int a2) { return sub_B787B0(g4_ptr32(this), a2); }
void GLAdsAndroid::v20(uint8_t a2) { sub_B795E0(g4_ptr32(this), a2); }
void GLAdsAndroid::v21(int a2) { sub_B79500(g4_ptr32(this), a2); }
void GLAdsAndroid::setCb08(void *cb) { sub_B65A00(g4_ptr32(this), g4_ptr32(cb)); }
void GLAdsAndroid::setCb04(void *cb) { sub_B659F0(g4_ptr32(this), g4_ptr32(cb)); }
void GLAdsAndroid::setCb18(void *cb) { sub_B65A40(g4_ptr32(this), g4_ptr32(cb)); }
void GLAdsAndroid::setCb1C(void *cb) { sub_B65A50(g4_ptr32(this), g4_ptr32(cb)); }
void GLAdsAndroid::setCb20(void *cb) { sub_B65A60(g4_ptr32(this), g4_ptr32(cb)); }
void GLAdsAndroid::setCb24(void *cb) { sub_B65A70(g4_ptr32(this), g4_ptr32(cb)); }
int32_t GLAdsAndroid::v28() { return sub_B78180(); }
int32_t GLAdsAndroid::v29() { return sub_B780A0(); }
void GLAdsAndroid::setCb0C(void *cb) { sub_B65A10(g4_ptr32(this), g4_ptr32(cb)); }
void GLAdsAndroid::setCb10(void *cb) { sub_B65A20(g4_ptr32(this), g4_ptr32(cb)); }
void GLAdsAndroid::setCb14(void *cb) { sub_B65A30(g4_ptr32(this), g4_ptr32(cb)); }

} // namespace glads

// ============================================================================
// 2. pugixml
// ============================================================================

namespace pugi {

xml_writer::~xml_writer() = default;
xml_writer_file::~xml_writer_file() = default;
xml_writer_glf_stream::~xml_writer_glf_stream() = default;
xml_writer_stream::~xml_writer_stream() = default;
xml_tree_walker::~xml_tree_walker() = default;
xpath_exception::~xpath_exception() noexcept = default;

void xml_writer_file::write(const void *data, size_t size) {
    sub_B67BA0(g4_ptr32(this), const_cast<void *>(data), size);
}

void xml_writer_glf_stream::write(const void *data, size_t size) {
    sub_B65CE0(g4_ptr32(this), g4_ptr32(data), static_cast<int>(size));
}

void xml_writer_stream::write(const void *data, size_t size) {
    sub_B67E60(g4_ptr32(this), g4_ptr32(data), static_cast<unsigned int>(size));
}

bool xml_tree_walker::begin(void * /*node*/) {
    return sub_B65D30() != 0;
}

bool xml_tree_walker::end(void * /*node*/) {
    return sub_B65D40() != 0;
}

const char *xpath_exception::what() const noexcept {
    return m_message;
}

} // namespace pugi

// ============================================================================
// 3. vox::vs VehicleSounds Sound & Event Hierarchies
// ============================================================================

namespace vox {
namespace vs {

// D1: 0xb679f0 -> direct non-circular g4r_b679f0
VSSound::~VSSound() {
    g4r_b679f0(g4_ptr32(this));
}

int32_t VSSound::Reset() {
    return sub_B67450(g4_ptr32(this));
}

// D1: 0xb72500 is identical to VSSound::~VSSound (empty derived dtor prevents double-free!)
VSLayerSound::~VSLayerSound() = default;

int32_t VSLayerSound::Reset() {
    return sub_B6FBE0(g4_ptr32(this));
}

int32_t VSLayerSound::Update(int32_t a) {
    return sub_B8F730(g4_ptr32(this), a);
}

int32_t VSLayerSound::Mix(void *buf, int32_t *out) {
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(
        sub_B65FC0(g4_ptr32(this), reinterpret_cast<uint32_t *>(buf), out))); // G4_PTR32
}

// D1: 0xb72410 is identical to VSSound::~VSSound (empty derived dtor prevents double-free!)
VSEventSound::~VSEventSound() = default;

int32_t VSEventSound::Reset() {
    return sub_B6F9D0(g4_ptr32(this));
}

int32_t VSEventSound::Update(int32_t a) {
    return sub_B911E0(g4_ptr32(this), a);
}

int32_t VSEventSound::Mix(void *buf, int32_t *out) {
    return sub_B660B0(reinterpret_cast<uint32_t *>(this), g4_ptr32(buf), out);
}

// D1: 0xbc2730 (frees +0x38 == m_eventFields[13] via VoxFreeInternal)
VSEvent::~VSEvent() {
    void *ptr = reinterpret_cast<void *>(static_cast<uintptr_t>(m_eventFields[13])); // G4_PTR32
    if (ptr != nullptr) {
        VoxFreeInternal(ptr);
        m_eventFields[13] = 0;
    }
}

int32_t VSEvent::GetState() {
    return sub_B67640(g4_ptr32(this));
}

// D1: 0xb8ec50 already frees +0x38 (m_eventFields[13]) — clear before ~VSEvent() chains!
VSClutchEvent::~VSClutchEvent() {
    sub_B8EC50(g4_ptr32(this));
    m_eventFields[13] = 0;
}

void *VSClutchEvent::BindSound(const char *name) {
    return reinterpret_cast<void *>(sub_B90AF0(reinterpret_cast<int *>(this), const_cast<char *>(name)));
}

int32_t VSClutchEvent::GetState() {
    return sub_B6C740(reinterpret_cast<uint32_t *>(this));
}

int32_t VSClutchEvent::Process(void *a, int32_t *b) {
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(
        sub_B86DB0(g4_ptr32(this), reinterpret_cast<uint32_t *>(a), b))); // G4_PTR32
}

// D1: 0xb8e9f0 (g4r_b8e9f0) already frees +0x38 (m_eventFields[13]) — clear before ~VSEvent() chains!
VSTurboDumpEvent::~VSTurboDumpEvent() {
    g4r_b8e9f0(g4_ptr32(this));
    m_eventFields[13] = 0;
}

void *VSTurboDumpEvent::BindSound(const char *name) {
    return reinterpret_cast<void *>(sub_B90980(reinterpret_cast<int *>(this), const_cast<char *>(name)));
}

int32_t VSTurboDumpEvent::GetState() {
    return sub_B6C6E0(reinterpret_cast<uint32_t *>(this));
}

int32_t VSTurboDumpEvent::Process(void *a, int32_t *b) {
    return sub_B85DA0(g4_ptr32(this), reinterpret_cast<int *>(a), g4_ptr32(b));
}

// D1: 0xb8f5d0 (g4r_b8f5d0) already frees +0x38 (m_eventFields[13]) — clear before ~VSEvent() chains!
VSSimpleEvent::~VSSimpleEvent() {
    g4r_b8f5d0(reinterpret_cast<uint32_t *>(this));
    m_eventFields[13] = 0;
}

void *VSSimpleEvent::BindSound(const char *name) {
    return reinterpret_cast<void *>(sub_B90890(reinterpret_cast<int *>(this), const_cast<char *>(name)));
}

int32_t VSSimpleEvent::Process(void *a, int32_t *b) {
    return sub_B68140(g4_ptr32(this), reinterpret_cast<int *>(a), b);
}

} // namespace vs
} // namespace vox

// ============================================================================
// 4. Compile-Time Layout Verification (all 15 classes)
// ============================================================================

void VerifyTU20MiddlewareLayouts() {
    static_assert(sizeof(glads::IGLAds) == 4 && alignof(glads::IGLAds) == 4, "IGLAds");
    static_assert(sizeof(glads::GLAdsAndroid) == 40 && alignof(glads::GLAdsAndroid) == 4, "GLAdsAndroid");
    static_assert(offsetof(glads::GLAdsAndroid, m_callbacks) == 0x04, "GLAdsAndroid::m_callbacks");

    static_assert(sizeof(pugi::xml_writer) == 4 && alignof(pugi::xml_writer) == 4, "xml_writer");
    static_assert(sizeof(pugi::xml_writer_file) == 8 && alignof(pugi::xml_writer_file) == 4, "xml_writer_file");
    static_assert(sizeof(pugi::xml_writer_glf_stream) == 8 && alignof(pugi::xml_writer_glf_stream) == 4, "xml_writer_glf_stream");
    static_assert(sizeof(pugi::xml_writer_stream) == 12 && alignof(pugi::xml_writer_stream) == 4, "xml_writer_stream");
    static_assert(sizeof(pugi::xml_tree_walker) == 8 && alignof(pugi::xml_tree_walker) == 4, "xml_tree_walker");
    static_assert(sizeof(pugi::xpath_exception) == 8 && alignof(pugi::xpath_exception) == 4, "xpath_exception");

    static_assert(sizeof(vox::vs::VSSound) == 264 && alignof(vox::vs::VSSound) == 4, "VSSound");
    static_assert(sizeof(vox::vs::VSLayerSound) == 304 && alignof(vox::vs::VSLayerSound) == 4, "VSLayerSound");
    static_assert(sizeof(vox::vs::VSEventSound) == 264 && alignof(vox::vs::VSEventSound) == 4, "VSEventSound");
    static_assert(sizeof(vox::vs::VSEvent) == 68 && alignof(vox::vs::VSEvent) == 4, "VSEvent");
    static_assert(offsetof(vox::vs::VSEvent, m_eventFields) == 0x04, "VSEvent::m_eventFields");
    static_assert(sizeof(vox::vs::VSClutchEvent) == 136 && alignof(vox::vs::VSClutchEvent) == 4, "VSClutchEvent");
    static_assert(sizeof(vox::vs::VSTurboDumpEvent) == 128 && alignof(vox::vs::VSTurboDumpEvent) == 4, "VSTurboDumpEvent");
    static_assert(sizeof(vox::vs::VSSimpleEvent) == 76 && alignof(vox::vs::VSSimpleEvent) == 4, "VSSimpleEvent");
}
