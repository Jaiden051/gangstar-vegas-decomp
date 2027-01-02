// Entity/item template managers and XML template file loader (v1.8.2f).

#include "Game/AI/TemplateManagers.h"

#include "Core/Utils/DecompTypes.h"
#include "Game/AI/TU18_TemplateLoaderAndAICamera.h"
#include "Game/AI/TemplateData.h"
#include "GlfLegacyDecls.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

namespace {

template <typename Base>
struct TailProbe : public Base {
    uint8_t m_probe;
};

struct G4RbNodeBase {
    uint32_t      color;
    G4RbNodeBase *parent;
    G4RbNodeBase *left;
    G4RbNodeBase *right;
};

// Mirrors x86 0x19048e0 -> 0x1904890 (std::_Rb_tree_increment).
G4RbNodeBase *RbTreeIncrement(G4RbNodeBase *node)
{
    if (node->right != nullptr)
    {
        node = node->right;
        while (node->left != nullptr)
            node = node->left;
        return node;
    }
    G4RbNodeBase *parent = node->parent;
    while (node == parent->right)
    {
        node = parent;
        parent = parent->parent;
    }
    if (node->right != parent)
        node = parent;
    return node;
}

void DestroyFileDatabaseEntries(G4VectorRaw &entries)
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

void ResetEmptyValueRbTree(G4RbTreeRaw &tree)
{
    g4_std::Rb_tree_int_pair_int_const_Value_ad49a0::M_erase(
        &tree,
        static_cast<uint32_t *>(tree.m_parent));
    tree.m_parent = nullptr;
    tree.m_left = &tree.m_headerColor;
    tree.m_right = &tree.m_headerColor;
    tree.m_nodeCount = 0u;
}

void EnsureDebugTemplateTrackerInit()
{
    if (byte_20D74C0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D74C0)) != 0)
    {
        sub_AA5F80(reinterpret_cast<glf::debugger::Tweakable::Self *>(dword_20D74E0));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D74C0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_A9B0F0), dword_20D74E0, &unk_20D1280);
    }
}

TemplateData *FindTemplateById(TemplateManager *manager, const char *templateId)
{
    const uintptr_t addr = static_cast<uintptr_t>(static_cast<uint32_t>(
        sub_AB7E90(static_cast<int>(reinterpret_cast<uintptr_t>(manager)), const_cast<char *>(templateId))));
    return reinterpret_cast<TemplateData *>(addr);
}

void RegisterTemplateInManager(TemplateManager *manager, const char *templateId, TemplateDataFromXML *tmpl)
{
    G4CowStringRaw idStr = { nullptr };
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&idStr), const_cast<char *>(templateId));
    sub_AB7FF0(
        static_cast<int>(reinterpret_cast<uintptr_t>(manager)),
        reinterpret_cast<const char **>(&idStr),
        static_cast<int>(reinterpret_cast<uintptr_t>(tmpl)));
    g4_std::string::Destroy(&idStr);
}

// Binary VA: 0xa70dd0 (migrated from g4r_a70dd0; regparm(eax=filePath, edx=xmlDoc))
// Parses all "primitives/primitive" XML nodes from filePath into TemplateManager.
// If xmlDoc is nullptr, loads into a temporary stack-local pugi::xml_document.
int32_t LoadPrimitivesXmlImpl(const char *filePath, uint8_t *xmlDoc)
{
    alignas(16) uint8_t localDoc[228];
    sub_B7F7C0(localDoc);

    uint8_t *activeDoc = (xmlDoc != nullptr) ? xmlDoc : localDoc;
    int32_t loadedOk = 0;

    G4CowStringRaw lowerPath = { nullptr };
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&lowerPath), const_cast<char *>(filePath));
    GLFUtils::ToLowerCase(&lowerPath, 0, -1);

    uint32_t parseResult[3] = { 0u, 0u, 0u };
    sub_B80100(
        parseResult,
        reinterpret_cast<uint32_t **>(activeDoc),
        static_cast<int>(reinterpret_cast<uintptr_t>(lowerPath.m_data)),
        0,
        0x74u,
        0);

    if (parseResult[0] == 0u)
    {
        alignas(4) uint32_t rootNode = 0u;
        sub_B7D2D0(&rootNode, reinterpret_cast<int *>(activeDoc));

        alignas(4) uint8_t nodeSet[24];
        alignas(4) uint8_t querySet[24];
        sub_B811F0(nodeSet);
        sub_BAF000(
            reinterpret_cast<int *>(querySet),
            reinterpret_cast<int *>(&rootNode),
            reinterpret_cast<uint32_t *>(const_cast<char *>("primitives/primitive")));
        sub_B81600(nodeSet, querySet);
        sub_B81220(querySet);

        const int primitiveCount = sub_B81260(nodeSet);
        for (int idx = 0; idx < primitiveCount; ++idx)
        {
            alignas(4) uint32_t primitiveNode = 0u;
            const int xpathNodeAddr = sub_B81290(static_cast<int>(reinterpret_cast<uintptr_t>(nodeSet)), idx);
            sub_B810E0(
                &primitiveNode,
                reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(xpathNodeAddr))));

            TemplateManagerXMLLoader *loader = TemplateManagerXMLLoader::GetInstance();
            if (pugi::xml_node::empty(&primitiveNode))
                continue;

            alignas(4) uint32_t idAttr = 0u;
            pugi::xml_node::attribute(
                &idAttr,
                static_cast<int>(reinterpret_cast<uintptr_t>(&primitiveNode)),
                reinterpret_cast<glf::Self *>(const_cast<char *>("id")));
            const char *templateId = static_cast<const char *>(
                pugi::xml_attribute::value(static_cast<int>(reinterpret_cast<uintptr_t>(&idAttr))));
            if (templateId == nullptr || templateId[0] == '\0')
                continue;

            bool updatedExisting = false;
            if (loader != nullptr && loader->m_isLoaded)
            {
                TemplateData *existing = FindTemplateById(TemplateManager::GetInstance(), templateId);
                if (existing != nullptr && existing->IsXML())
                {
                    auto *existingXml = static_cast<TemplateDataFromXML *>(existing);
                    existingXml->m_propsPopulated = false;
                    existingXml->m_xmlNode.m_root =
                        reinterpret_cast<void *>(static_cast<uintptr_t>(primitiveNode));
                    ResetEmptyValueRbTree(existingXml->m_valueMap.m_map04);
                    ResetEmptyValueRbTree(existingXml->m_valueMap.m_map1C);
                    updatedExisting = true;
                }
            }

            if (!updatedExisting)
            {
                void *rawMem = reinterpret_cast<void *>(
                    static_cast<uintptr_t>(static_cast<uint32_t>(sub_4EBBF0(sizeof(TemplateDataFromXML), 1))));
                auto *xmlTemplate = new (rawMem) TemplateDataFromXML();
                xmlTemplate->m_xmlNode.m_root =
                    reinterpret_cast<void *>(static_cast<uintptr_t>(primitiveNode));

                RegisterTemplateInManager(TemplateManager::GetInstance(), templateId, xmlTemplate);

                EnsureDebugTemplateTrackerInit();
                sub_AA60C0();
            }
        }

        loadedOk = 1;
        sub_B81220(nodeSet);
    }

    g4_std::string::Destroy(&lowerPath);
    sub_B7F610(localDoc);
    return loadedOk;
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

// ============================================================================
// TemplateManagerXMLLoader XML Loading & Legacy Link Bridges
// ============================================================================

// Binary VA: 0xa3a390
// Original: TemplateManagerXMLLoader::~TemplateManagerXMLLoader() [D0]
void sub_A3A390(void **a1)
{
    auto *self = reinterpret_cast<TemplateManagerXMLLoader *>(a1);
    self->TemplateManagerXMLLoader::~TemplateManagerXMLLoader();
    opDelete(self);
}

// Binary VA: 0xa70dd0
// Original: TemplateManagerXMLLoader::LoadPrimitivesXml(const char *filePath, pugi::xml_document *xmlDoc)
int sub_A70DD0(char *a1)
{
    return LoadPrimitivesXmlImpl(a1, nullptr);
}

// Stage 1 Wave 3D-1 Option-A/B C export for Recovered/*.c callers (regparm(eax=filePath, edx=xmlDoc)).
extern "C" int32_t g4w3d1_a70dd0(char *filePath, uint8_t *xmlDoc)
{
    return LoadPrimitivesXmlImpl(filePath, xmlDoc);
}

// Binary VA: 0xa72fd0 (migrated from g4r_a72fd0)
// Original: TemplateManagerXMLLoader::LoadXmlFile / TemplateManager::LoadAllTemplates helper
int sub_A72FD0(int a1, char *a2)
{
    auto *loader = reinterpret_cast<TemplateManagerXMLLoader *>(
        static_cast<uintptr_t>(static_cast<uint32_t>(a1)));

    // Allocate 0xC8-byte pugi::xml_document wrapper retained in m_xmlFiles on success.
    uint8_t *xmlDoc = reinterpret_cast<uint8_t *>(
        static_cast<uintptr_t>(static_cast<uint32_t>(sub_4EBBF0(0xC8u, 1))));
    sub_B7F7C0(xmlDoc);

    EnsureDebugTemplateTrackerInit();
    sub_AA60B0();

    const int32_t loaded = LoadPrimitivesXmlImpl(a2, xmlDoc);
    if (static_cast<uint8_t>(loaded) != 0u)
    {
        EnsureDebugTemplateTrackerInit();
        sub_AA60D0();

        auto **finish = static_cast<uint8_t **>(loader->m_xmlFiles.m_finish);
        auto **endOfStorage = static_cast<uint8_t **>(loader->m_xmlFiles.m_endOfStorage);
        if (finish == endOfStorage)
        {
            int docPtrSlot = static_cast<int>(reinterpret_cast<uintptr_t>(xmlDoc));
            g4_std::vector_TemplateManagerXMLLoader_97bdd7::M_insert_aux(
                static_cast<int>(reinterpret_cast<uintptr_t>(&loader->m_xmlFiles)),
                reinterpret_cast<char *>(finish),
                &docPtrSlot);
        }
        else
        {
            if (finish != nullptr)
                *finish = xmlDoc;
            loader->m_xmlFiles.m_finish = finish + 1;
        }
        return 1;
    }

    if (xmlDoc != nullptr)
    {
        sub_B7F610(xmlDoc);
        opDelete(xmlDoc);
        return 0;
    }
    return loaded;
}

// Binary VA: 0xa8dbe0
// Original: std::vector<TemplateManagerXMLLoader::XMLFileData *>::_M_insert_aux
void g4_std::vector_TemplateManagerXMLLoader_97bdd7::M_insert_aux(int a1, char *src, int *a3)
{
    auto *vec = reinterpret_cast<G4VectorRaw *>(static_cast<uintptr_t>(static_cast<uint32_t>(a1)));
    auto *insertPos = reinterpret_cast<uint32_t *>(src);
    auto *start = static_cast<uint32_t *>(vec->m_start);
    auto *finish = static_cast<uint32_t *>(vec->m_finish);
    auto *endOfStorage = static_cast<uint32_t *>(vec->m_endOfStorage);

    if (finish != endOfStorage)
    {
        if (finish != nullptr)
            *finish = *(finish - 1);
        vec->m_finish = finish + 1;

        const ptrdiff_t tailCount = (finish - 1) - insertPos;
        const uint32_t insertedValue = static_cast<uint32_t>(*a3);
        if (tailCount != 0)
            std::memmove(finish - tailCount, insertPos, static_cast<size_t>(tailCount) * sizeof(uint32_t));
        *insertPos = insertedValue;
        return;
    }

    const size_t oldSize = static_cast<size_t>(finish - start);
    const size_t insertIndex = static_cast<size_t>(insertPos - start);
    size_t newCapacityBytes = sizeof(uint32_t);
    uint32_t *newBuf = nullptr;

    if (oldSize != 0u)
    {
        const size_t doubled = oldSize * 2u;
        if (doubled < oldSize || doubled > 0x3FFFFFFFu)
            newCapacityBytes = 0xFFFFFFFCu;
        else
            newCapacityBytes = doubled * sizeof(uint32_t);

        if (doubled != 0u || newCapacityBytes == 0xFFFFFFFCu)
            newBuf = reinterpret_cast<uint32_t *>(
                static_cast<uintptr_t>(static_cast<uint32_t>(opNew(newCapacityBytes))));
    }
    else
    {
        newBuf = reinterpret_cast<uint32_t *>(
            static_cast<uintptr_t>(static_cast<uint32_t>(opNew(newCapacityBytes))));
    }

    if (newBuf != nullptr)
        newBuf[insertIndex] = static_cast<uint32_t>(*a3);

    if (insertIndex != 0u)
        std::memmove(newBuf, start, insertIndex * sizeof(uint32_t));

    uint32_t *afterInserted = newBuf + insertIndex + 1;
    const size_t tailCount = static_cast<size_t>(finish - insertPos);
    if (tailCount != 0u)
        std::memmove(afterInserted, insertPos, tailCount * sizeof(uint32_t));

    uint32_t *newFinish = afterInserted + tailCount;
    if (start != nullptr)
        opDelete(start);

    vec->m_start = newBuf;
    vec->m_finish = newFinish;
    vec->m_endOfStorage = reinterpret_cast<uint8_t *>(newBuf) + newCapacityBytes;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2067BD8, _ZTV24TemplateManagerXMLLoader, 8); // [ZTV] 0x2067bd8
G4_BIND_VTABLE(off_2069F88, _ZTV12FileDatabase, 8); // [ZTV] 0x2069f88
G4_BIND_VTABLE(off_206A020, _ZTV15TemplateManager, 8); // [ZTV] 0x206a020
G4_BIND_VTABLE(off_206A030, _ZTVN15TemplateManager20TemplateFileDatabaseE, 8); // [ZTV] 0x206a030
// Bound 4 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
