#pragma once

#include "Game/CoreStates/EngineInterfaces.h"
#include "Game/CoreStates/EventInterfaces.h"

#include <cstddef>
#include <cstdint>

// Abstract hot-reloadable file database base (TU19, vtable off_2069F88 [3 slots]).
// sizeof == 20 (0x14), align == 4.
class FileDatabase {
public:
    struct FileEntry {
        uint32_t m_field00; // +0x00
        char    *m_path;    // +0x04 (dereferenced in LevelDesignXMLFileDB::DoReload 0x5cb280)
    };

    FileDatabase() : m_field04(0), m_entries{nullptr, nullptr, nullptr} {}
    virtual ~FileDatabase();                                 // [0..1] D1: 0xa95890, D0: 0xa98320
    virtual bool DoReload(const FileEntry &entry) const = 0; // [2]    __cxa_pure_virtual

    static void VerifyLayout();

    uint32_t    m_field04; // +0x04
    G4VectorRaw m_entries; // +0x08..+0x13 (28-byte polymorphic entries)
};

// Entity/item template registry manager (TU19, vtable off_206A020 [2 slots]).
// .bss instance: 0x20d5080, guard: byte_20D5060. sizeof == 52 (0x34), align == 4.
class TemplateManager : public glf::Singleton<TemplateManager> {
public:
    class TemplateFileDatabase : public FileDatabase {
    public:
        ~TemplateFileDatabase() override;                                  // [0..1] D1: 0xafa730, D0: 0xafa790
        bool DoReload(const FileDatabase::FileEntry &entry) const override; // [2]    0xa95880 (returns true)

        static void VerifyLayout();
    };

    TemplateManager();           // C1: 0xab7a60
    ~TemplateManager() override; // [0..1] D1: 0xadaf40, D0: 0xadb030

    static TemplateManager *GetInstance();
    static void VerifyLayout();

    TemplateFileDatabase m_fileDatabase; // +0x08..+0x1b (20 B)
    G4RbTreeRaw          m_templates;    // +0x1c..+0x33 (24 B)
};

// XML template file loader singleton (TU18, vtable off_2067BD8 [2 slots]).
// .bss instance: 0x20d50f8, guard: byte_20D50F0.
// sizeof == 24 (0x18), dsize == 21 (0x15 -- NO explicit tail pad), align == 4.
class TemplateManagerXMLLoader : public glf::Singleton<TemplateManagerXMLLoader> {
public:
    TemplateManagerXMLLoader();           // C1: 0xa3e840
    ~TemplateManagerXMLLoader() override; // [0..1] D1: 0xa3a260, D0: 0xa3a390

    static TemplateManagerXMLLoader *GetInstance();
    static void VerifyLayout();

    G4VectorRaw m_xmlFiles; // +0x08..+0x13 (std::vector<XMLFileData*>)
    bool        m_isLoaded; // +0x14 (false; dsize 21, NO explicit tail pad)
};
