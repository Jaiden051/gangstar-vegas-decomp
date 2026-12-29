#pragma once

#include "Game/IO/DataStream.h"

#include <cstddef>
#include <cstdint>

// Minimal GNU libstdc++ 32-bit COW std::string storage slot (4 bytes).
struct G4CowStringRaw {
    char *m_data;
};

// Raw GNU libstdc++ 32-bit std::_Rb_tree header layout (24 bytes).
struct G4RbTreeRaw {
    uint32_t m_keyComparePad; // +0x00
    uint32_t m_headerColor;   // +0x04 (sentinel _Rb_tree_node_base)
    void    *m_parent;        // +0x08
    void    *m_left;          // +0x0c
    void    *m_right;         // +0x10
    uint32_t m_nodeCount;     // +0x14
};

// Base binary block persistence serializer (original: Persistence.cpp / TU08,
// vtable off_2058850 [2 slots], sizeof == 8).
class Persistence {
public:
    // Header-only block base (vtable off_2058860 [5 slots], sizeof == 12).
    class Block {
    public:
        Block() : m_id(0), m_size(0) {}
        virtual ~Block();                                // +0x00 D1 (0x7092c0), +0x04 D0 (0x709ad0)
        virtual void Read(DataStream *stream);           // +0x08 (0x6d50d0)
        virtual void Write(DataStream *stream) const;    // +0x0c (0x6d5070)
        virtual int32_t Size() const;                    // +0x10 (0x6d4090, returns 8)

        int32_t m_id;   // +0x04
        int32_t m_size; // +0x08
    };

    // 32-bit integer block (vtable off_2058880 [5 slots], sizeof == 16).
    class BlockInt : public Block {
    public:
        ~BlockInt() override;                            // +0x00 D1 (0x709350), +0x04 D0 (0x709aa0)
        void Read(DataStream *stream) override;          // +0x08 (0x6d70f0)
        void Write(DataStream *stream) const override;   // +0x0c (0x6d8a00)
        int32_t Size() const override;                   // +0x10 (0x6d40a0, returns 12)

        int32_t m_value; // +0x0c
    };

    // Boolean block (vtable off_20588A0 [5 slots], sizeof == 16).
    class BlockBool : public Block {
    public:
        ~BlockBool() override;                           // +0x00 D1 (0x709370), +0x04 D0 (0x709a70)
        void Read(DataStream *stream) override;          // +0x08 (0x6d7220)
        void Write(DataStream *stream) const override;   // +0x0c (0x6d8c20)
        int32_t Size() const override;                   // +0x10 (0x6d40b0, returns 9)

        bool m_value; // +0x0c
    };

    // 32-bit float block (vtable off_20588C0 [5 slots], sizeof == 16).
    class BlockFloat : public Block {
    public:
        ~BlockFloat() override;                          // +0x00 D1 (0x7093b0), +0x04 D0 (0x709a10)
        void Read(DataStream *stream) override;          // +0x08 (0x6d71c0)
        void Write(DataStream *stream) const override;   // +0x0c (0x6d8bb0)
        int32_t Size() const override;                   // +0x10 (0x6d40c0, returns 12)

        float m_value; // +0x0c
    };

    // Integer pair block (vtable off_20588E0 [5 slots], sizeof == 20).
    class BlockIntPair : public Block {
    public:
        ~BlockIntPair() override;                        // +0x00 D1 (0x709390), +0x04 D0 (0x709a40)
        void Read(DataStream *stream) override;          // +0x08 (0x6d7090)
        void Write(DataStream *stream) const override;   // +0x0c (0x6d8980)
        int32_t Size() const override;                   // +0x10 (0x6d40d0, returns 16)

        int32_t m_first;  // +0x0c
        int32_t m_second; // +0x10
    };

    // Length-prefixed string block (vtable off_2058900 [5 slots], sizeof == 16).
    class BlockString : public Block {
    public:
        BlockString();                                   // 0x6e4600
        ~BlockString() override;                         // +0x00 D1 (0x6d4a60), +0x04 D0 (0x6d61f0)
        void Read(DataStream *stream) override;          // +0x08 (0x6d73c0)
        void Write(DataStream *stream) const override;   // +0x0c (0x6d8c90)
        int32_t Size() const override;                   // +0x10 (0x6d40e0)

        G4CowStringRaw m_value; // +0x0c
    };

    // 4-byte raw payload block (vtable off_2058920 [5 slots], sizeof == 16).
    class BlockRaw4 : public Block {
    public:
        ~BlockRaw4() override;                           // +0x00 D1 (0x709720), +0x04 D0 (0x709740)
        void Read(DataStream *stream) override;          // +0x08 (0x6d6ef0)
        void Write(DataStream *stream) const override;   // +0x0c (0x6d8870)
        int32_t Size() const override;                   // +0x10 (0x6d40f0, returns 12)

        uint8_t m_data[4]; // +0x0c
    };

    // 16-byte raw payload block (vtable off_2058940 [5 slots], sizeof == 28).
    class BlockRaw16 : public Block {
    public:
        ~BlockRaw16() override;                          // +0x00 D1 (0x709480), +0x04 D0 (0x7099b0)
        void Read(DataStream *stream) override;          // +0x08 (0x6d6e80)
        void Write(DataStream *stream) const override;   // +0x0c (0x6d87f0)
        int32_t Size() const override;                   // +0x10 (0x6d4100, returns 24)

        uint8_t m_data[16]; // +0x0c
    };

    // std::map<uint32_t, uint8_t[16]> block (vtable off_2058960 [5 slots], sizeof == 36).
    class BlockHashMap : public Block {
    public:
        ~BlockHashMap() override;                        // +0x00 D1 (0x710120), +0x04 D0 (0x710170)
        void Read(DataStream *stream) override;          // +0x08 (0x6de2b0)
        void Write(DataStream *stream) const override;   // +0x0c (0x6d8a70)
        int32_t Size() const override;                   // +0x10 (0x6d4110)

        G4RbTreeRaw m_map; // +0x0c..+0x23
    };

    Persistence();                                       // 0x6e45e0
    virtual ~Persistence();                              // +0x00 D1 (0x6d4070), +0x04 D0 (0x6d4ab0)

    void SetDataStream(DataStream *stream);              // 0x6e4630
    bool WriteBlock(const Block &block);                 // 0x6e4640
    bool PeekBlock(Block &block);                        // 0x6e46b0
    bool ReadBlock(Block &block);                        // 0x6e4750
    bool SeekBlock(int32_t blockId);                     // 0x6d7490
    bool Reset();                                        // 0x6e5460

    static void VerifyLayout();

    DataStream *m_dataStream; // +0x04
};
