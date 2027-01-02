#include "Game/AI/TemplateManagers.h"

#include "Core/Utils/DecompTypes.h"

#include <new>

namespace {

template <typename Base>
struct TailProbe : public Base {
    uint8_t m_probe;
};

struct G4RbNodeBase {
    uint32_t color;
    G4RbNodeBase *parent;
    G4RbNodeBase *left;
    G4RbNodeBase *right;
};

// Mirrors x86 0x19048e0 -> 0x1904890 (std::_Rb_tree_increment).
static G4RbNodeBase *RbTreeIncrement(G4RbNodeBase *x)
{
    if (x->right != nullptr)
    {
        x = x->right;
        while (x->left != nullptr)
            x = x->left;
        return x;
    }
    G4RbNodeBase *y = x->parent;
    while (x == y->right)
    {
        x = y;
        y = y->parent;
    }
    if (x->right != y)
        x = y;
    return x;
}

static void DestroyFileDatabaseEntries(G4VectorRaw &entries)
{
    void (***cur)(void *) = static_cast<void (***)(void *)>(entries.m_start);
    void (***end)(void *) = static_cast<void (***)(void *)>(entries.m_finish);
    while (cur != end)
    {
        void (**vptr)(void *) = *cur;
        void *elem = cur;
        cur += 7; // 28 bytes per entry
        (*vptr)(elem);
    }
}

} // namespace

// ============================================================================
// FileDatabase
// ============================================================================

void FileDatabase::VerifyLayout()
{
    static_assert(sizeof(FileDatabase) == 0x14, "FileDatabase size mismatch");
    static_assert(alignof(FileDatabase) == 4, "FileDatabase align mismatch");
    static_assert(offsetof(FileDatabase, m_field04) == 0x04, "FileDatabase::m_field04");
    static_assert(offsetof(FileDatabase, m_entries) == 0x08, "FileDatabase::m_entries");
}

// Binary VA: 0xa95890 (D1) / 0xa98320 (D0)
FileDatabase::~FileDatabase()
{
    DestroyFileDatabaseEntries(m_entries);
    if (m_entries.m_start != nullptr)
        opDelete(m_entries.m_start);
}

// ============================================================================
// TemplateManager::TemplateFileDatabase
// ============================================================================

void TemplateManager::TemplateFileDatabase::VerifyLayout()
{
    static_assert(sizeof(TemplateFileDatabase) == 0x14, "TemplateFileDatabase size mismatch");
    static_assert(alignof(TemplateFileDatabase) == 4, "TemplateFileDatabase align mismatch");
}

// Binary VA: 0xafa730 (D1) / 0xafa790 (D0)
TemplateManager::TemplateFileDatabase::~TemplateFileDatabase()
{
}

// Binary VA: 0xa95880
bool TemplateManager::TemplateFileDatabase::DoReload(const FileDatabase::FileEntry &/*entry*/) const
{
    return true;
}

// ============================================================================
// TemplateManager
// ============================================================================

void TemplateManager::VerifyLayout()
{
    static_assert(sizeof(TemplateManager) == 0x34, "TemplateManager size mismatch");
    static_assert(alignof(TemplateManager) == 4, "TemplateManager align mismatch");
    static_assert(offsetof(TemplateManager, m_fileDatabase) == 0x08, "TemplateManager::m_fileDatabase");
    static_assert(offsetof(TemplateManager, m_templates) == 0x1c, "TemplateManager::m_templates");
}

TemplateManager *TemplateManager::GetInstance()
{
    if (byte_20D5060 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5060)) != 0)
    {
        new (&dword_20D5080) TemplateManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5060));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_ADAF40), &dword_20D5080, &unk_20D1280);
    }
    return byte_20D5084 == 0 ? reinterpret_cast<TemplateManager *>(&dword_20D5080) : nullptr;
}

// Binary VA: 0xab7a60
TemplateManager::TemplateManager()
    : m_fileDatabase()
    , m_templates{0, 0, nullptr, &m_templates.m_headerColor, &m_templates.m_headerColor, 0}
{
}

// Binary VA: 0xadaf40 (D1) / 0xadb030 (D0)
TemplateManager::~TemplateManager()
{
    // Destroy FileDatabase entries before template map, and clear m_finish so
    // the automatic ~TemplateFileDatabase() -> ~FileDatabase() does not double-destroy them.
    DestroyFileDatabaseEntries(m_fileDatabase.m_entries);
    m_fileDatabase.m_entries.m_finish = m_fileDatabase.m_entries.m_start;

    auto *header = reinterpret_cast<G4RbNodeBase *>(&m_templates.m_headerColor);
    for (auto *node = static_cast<G4RbNodeBase *>(m_templates.m_left);
         node != header;
         node = RbTreeIncrement(node))
    {
        void *tmpl = *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(node) + 20);
        if (tmpl != nullptr)
            G4_VCALL<void>(tmpl, 12);
    }
    g4_std::Rb_tree_string_pair_string_const_f60ee4::M_erase(
        &m_templates,
        m_templates.m_parent);
    m_templates.m_left = &m_templates.m_headerColor;
    m_templates.m_right = &m_templates.m_headerColor;
    m_templates.m_parent = nullptr;
    m_templates.m_nodeCount = 0;
    g4_std::Rb_tree_string_pair_string_const_f60ee4::M_erase(
        &m_templates,
        nullptr);
}

// ============================================================================
// TemplateManagerXMLLoader
// ============================================================================

void TemplateManagerXMLLoader::VerifyLayout()
{
    static_assert(sizeof(TemplateManagerXMLLoader) == 0x18, "TemplateManagerXMLLoader size mismatch");
    static_assert(alignof(TemplateManagerXMLLoader) == 4, "TemplateManagerXMLLoader align mismatch");
    static_assert(offsetof(TemplateManagerXMLLoader, m_xmlFiles) == 0x08, "TemplateManagerXMLLoader::m_xmlFiles");
    static_assert(offsetof(TemplateManagerXMLLoader, m_isLoaded) == 0x14, "TemplateManagerXMLLoader::m_isLoaded");
    static_assert(offsetof(TailProbe<TemplateManagerXMLLoader>, m_probe) == 0x15, "TemplateManagerXMLLoader dsize must be 21");
}

TemplateManagerXMLLoader *TemplateManagerXMLLoader::GetInstance()
{
    if (byte_20D50F0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D50F0)) != 0)
    {
        new (&dword_20D50F8) TemplateManagerXMLLoader();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D50F0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_A3A260), &dword_20D50F8, &unk_20D1280);
    }
    return byte_20D50FC == 0 ? reinterpret_cast<TemplateManagerXMLLoader *>(&dword_20D50F8) : nullptr;
}

// Binary VA: 0xa3e840
TemplateManagerXMLLoader::TemplateManagerXMLLoader()
    : m_xmlFiles{nullptr, nullptr, nullptr}
    , m_isLoaded(false)
{
}

// Binary VA: 0xa3a260 (D1) / 0xa3a390 (D0)
TemplateManagerXMLLoader::~TemplateManagerXMLLoader()
{
    uint32_t *cur = static_cast<uint32_t *>(m_xmlFiles.m_start);
    uint32_t *end = static_cast<uint32_t *>(m_xmlFiles.m_finish);
    while (cur != end)
    {
        uint32_t entry = *cur;
        if (entry != 0)
        {
            sub_B7F610(entry);
            opDelete(reinterpret_cast<void *>(static_cast<uintptr_t>(entry)));
        }
        ++cur;
    }
    m_xmlFiles.m_finish = m_xmlFiles.m_start;
    if (m_xmlFiles.m_start != nullptr)
        opDelete(m_xmlFiles.m_start);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2067BD8, _ZTV24TemplateManagerXMLLoader, 8); // [ZTV] 0x2067bd8
G4_BIND_VTABLE(off_2069F88, _ZTV12FileDatabase, 8); // [ZTV] 0x2069f88
G4_BIND_VTABLE(off_206A020, _ZTV15TemplateManager, 8); // [ZTV] 0x206a020
G4_BIND_VTABLE(off_206A030, _ZTVN15TemplateManager20TemplateFileDatabaseE, 8); // [ZTV] 0x206a030
// Bound 4 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
