#pragma once

#include <cstddef>
#include <cstdint>

// Base XML-serializable reflection object (original: XmlMap.cpp / TU18 & TU03,
// vtable off_204A768 [4 slots: 2 pure + D1/D0], sizeof == 0x0c).
class XmlMap {
public:
    explicit XmlMap(const char *className); // 0xa6a8f0

    virtual void DeclareProperties() = 0;   // +0x00 (__cxa_pure_virtual)
    virtual void PostLoadProperties() = 0;  // +0x04 (__cxa_pure_virtual)
    virtual ~XmlMap();                      // +0x08 D1 (0x5e60f0), +0x0c D0 (0x5e7660)

    // Base field initializer for legacy abstract-base TU18 callers (sub_A6A8F0).
    static int ConstructBase(XmlMap *self, const char *className);
    static void VerifyLayout();

    bool     m_alwaysNeedSymbols;           // +0x04 (+3 pad)
    uint32_t m_classNameHash;               // +0x08

private:
    int initFields(const char *className);
};
