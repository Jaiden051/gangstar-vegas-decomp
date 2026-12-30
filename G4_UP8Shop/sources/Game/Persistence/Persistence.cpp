#include "Core/Utils/DecompTypes.h"
#include "Game/Persistence/Persistence.h"

#include <cstring>

void Persistence::VerifyLayout()
{
    static_assert(sizeof(G4CowStringRaw) == 4, "G4CowStringRaw size mismatch");
    static_assert(sizeof(G4RbTreeRaw) == 24, "G4RbTreeRaw size mismatch");
    static_assert(sizeof(Persistence) == 8, "Persistence size mismatch");
    static_assert(offsetof(Persistence, m_dataStream) == 0x04, "Persistence::m_dataStream offset mismatch");

    static_assert(sizeof(Block) == 12, "Persistence::Block size mismatch");
    static_assert(offsetof(Block, m_id) == 0x04, "Block::m_id offset mismatch");
    static_assert(offsetof(Block, m_size) == 0x08, "Block::m_size offset mismatch");

    static_assert(sizeof(BlockInt) == 16, "BlockInt size mismatch");
    static_assert(offsetof(BlockInt, m_value) == 0x0c, "BlockInt::m_value offset mismatch");

    static_assert(sizeof(BlockBool) == 16, "BlockBool size mismatch");
    static_assert(offsetof(BlockBool, m_value) == 0x0c, "BlockBool::m_value offset mismatch");

    static_assert(sizeof(BlockFloat) == 16, "BlockFloat size mismatch");
    static_assert(offsetof(BlockFloat, m_value) == 0x0c, "BlockFloat::m_value offset mismatch");

    static_assert(sizeof(BlockIntPair) == 20, "BlockIntPair size mismatch");
    static_assert(offsetof(BlockIntPair, m_first) == 0x0c, "BlockIntPair::m_first offset mismatch");
    static_assert(offsetof(BlockIntPair, m_second) == 0x10, "BlockIntPair::m_second offset mismatch");

    static_assert(sizeof(BlockString) == 16, "BlockString size mismatch");
    static_assert(offsetof(BlockString, m_value) == 0x0c, "BlockString::m_value offset mismatch");

    static_assert(sizeof(BlockRaw4) == 16, "BlockRaw4 size mismatch");
    static_assert(offsetof(BlockRaw4, m_data) == 0x0c, "BlockRaw4::m_data offset mismatch");

    static_assert(sizeof(BlockRaw16) == 28, "BlockRaw16 size mismatch");
    static_assert(offsetof(BlockRaw16, m_data) == 0x0c, "BlockRaw16::m_data offset mismatch");

    static_assert(sizeof(BlockHashMap) == 36, "BlockHashMap size mismatch");
    static_assert(offsetof(BlockHashMap, m_map) == 0x0c, "BlockHashMap::m_map offset mismatch");
    static_assert(offsetof(BlockHashMap, m_map) + offsetof(G4RbTreeRaw, m_headerColor) == 0x10, "BlockHashMap header offset mismatch");
    static_assert(offsetof(BlockHashMap, m_map) + offsetof(G4RbTreeRaw, m_parent) == 0x14, "BlockHashMap parent offset mismatch");
    static_assert(offsetof(BlockHashMap, m_map) + offsetof(G4RbTreeRaw, m_left) == 0x18, "BlockHashMap left offset mismatch");
    static_assert(offsetof(BlockHashMap, m_map) + offsetof(G4RbTreeRaw, m_right) == 0x1c, "BlockHashMap right offset mismatch");
    static_assert(offsetof(BlockHashMap, m_map) + offsetof(G4RbTreeRaw, m_nodeCount) == 0x20, "BlockHashMap count offset mismatch");
}

// ============================================================================
// Persistence
// ============================================================================

// Binary VA: 0x6e45e0
Persistence::Persistence()
    : m_dataStream(nullptr)
{
}

// Binary VA: 0x6d4070 (D1) / 0x6d4ab0 (D0)
Persistence::~Persistence()
{
}

// Binary VA: 0x6e4630
void Persistence::SetDataStream(DataStream *stream)
{
    m_dataStream = stream;
}

// Binary VA: 0x6e4640
bool Persistence::WriteBlock(const Block &block)
{
    if (m_dataStream == nullptr || !m_dataStream->IsOpen())
        return false;

    int startPos = m_dataStream->Tell();
    block.Write(m_dataStream);
    int written = m_dataStream->Tell() - startPos;
    return written == block.Size();
}

// Binary VA: 0x6e46b0
bool Persistence::PeekBlock(Block &block)
{
    if (m_dataStream == nullptr || !m_dataStream->IsOpen())
        return false;

    int startPos = m_dataStream->Tell();
    block.Read(m_dataStream);
    int endPos = m_dataStream->Tell();
    m_dataStream->Seek(startPos - endPos, 1);
    return block.Size() == (endPos - startPos);
}

// Binary VA: 0x6e4750
bool Persistence::ReadBlock(Block &block)
{
    if (m_dataStream == nullptr || !m_dataStream->IsOpen())
        return false;

    int startPos = m_dataStream->Tell();
    block.Read(m_dataStream);
    int readBytes = m_dataStream->Tell() - startPos;
    return readBytes == block.Size();
}

// Binary VA: 0x6d7490
bool Persistence::SeekBlock(int32_t blockId)
{
    Block header;
    while (m_dataStream != nullptr && m_dataStream->IsOpen())
    {
        if (!PeekBlock(header))
            return false;
        if (header.m_id == blockId)
            return true;
        m_dataStream->Seek(header.m_size + 8, 1);
    }
    return false;
}

// Binary VA: 0x6e5460
bool Persistence::Reset()
{
    if (m_dataStream == nullptr || !m_dataStream->IsOpen())
        return false;

    m_dataStream->Seek(0, 0);
    return true;
}

// ============================================================================
// Persistence::Block
// ============================================================================

// Binary VA: 0x7092c0 (D1) / 0x709ad0 (D0)
Persistence::Block::~Block()
{
}

// Binary VA: 0x6d50d0
void Persistence::Block::Read(DataStream *stream)
{
    m_id = stream->ReadInt();
    m_size = stream->ReadInt();
}

// Binary VA: 0x6d5070
void Persistence::Block::Write(DataStream *stream) const
{
    stream->WriteInt(m_id);
    stream->WriteInt(Size() - 8);
}

// Binary VA: 0x6d4090
int32_t Persistence::Block::Size() const
{
    return 8;
}

// ============================================================================
// Persistence::BlockInt
// ============================================================================

// Binary VA: 0x709350 (D1) / 0x709aa0 (D0)
Persistence::BlockInt::~BlockInt()
{
}

// Binary VA: 0x6d70f0
void Persistence::BlockInt::Read(DataStream *stream)
{
    Block::Read(stream);
    m_value = stream->ReadInt();
}

// Binary VA: 0x6d8a00
void Persistence::BlockInt::Write(DataStream *stream) const
{
    Block::Write(stream);
    stream->WriteInt(m_value);
}

// Binary VA: 0x6d40a0
int32_t Persistence::BlockInt::Size() const
{
    return 12;
}

// ============================================================================
// Persistence::BlockBool
// ============================================================================

// Binary VA: 0x709370 (D1) / 0x709a70 (D0)
Persistence::BlockBool::~BlockBool()
{
}

// Binary VA: 0x6d7220
void Persistence::BlockBool::Read(DataStream *stream)
{
    Block::Read(stream);
    m_value = stream->ReadBoolean();
}

// Binary VA: 0x6d8c20
void Persistence::BlockBool::Write(DataStream *stream) const
{
    Block::Write(stream);
    stream->WriteBoolean(m_value);
}

// Binary VA: 0x6d40b0
int32_t Persistence::BlockBool::Size() const
{
    return 9;
}

// ============================================================================
// Persistence::BlockFloat
// ============================================================================

// Binary VA: 0x7093b0 (D1) / 0x709a10 (D0)
Persistence::BlockFloat::~BlockFloat()
{
}

// Binary VA: 0x6d71c0
void Persistence::BlockFloat::Read(DataStream *stream)
{
    Block::Read(stream);
    m_value = stream->ReadFloat();
}

// Binary VA: 0x6d8bb0
void Persistence::BlockFloat::Write(DataStream *stream) const
{
    Block::Write(stream);
    stream->WriteFloat(m_value);
}

// Binary VA: 0x6d40c0
int32_t Persistence::BlockFloat::Size() const
{
    return 12;
}

// ============================================================================
// Persistence::BlockIntPair
// ============================================================================

// Binary VA: 0x709390 (D1) / 0x709a40 (D0)
Persistence::BlockIntPair::~BlockIntPair()
{
}

// Binary VA: 0x6d7090
void Persistence::BlockIntPair::Read(DataStream *stream)
{
    Block::Read(stream);
    m_first = stream->ReadInt();
    m_second = stream->ReadInt();
}

// Binary VA: 0x6d8980
void Persistence::BlockIntPair::Write(DataStream *stream) const
{
    Block::Write(stream);
    stream->WriteInt(m_first);
    stream->WriteInt(m_second);
}

// Binary VA: 0x6d40d0
int32_t Persistence::BlockIntPair::Size() const
{
    return 16;
}

// ============================================================================
// Persistence::BlockString
// ============================================================================

// Binary VA: 0x6e4600
Persistence::BlockString::BlockString()
{
    m_value.m_data = reinterpret_cast<char *>(&dword_213B814);
}

// Binary VA: 0x6d4a60 (D1) / 0x6d61f0 (D0)
Persistence::BlockString::~BlockString()
{
    g4_std::string::Destroy(&m_value);
}

// Binary VA: 0x6d73c0
void Persistence::BlockString::Read(DataStream *stream)
{
    Block::Read(stream);
    int32_t len = stream->ReadInt();
    if (len >= 0)
    {
        char *buf = reinterpret_cast<char *>(static_cast<uintptr_t>(sub_4EBC30(static_cast<uint32_t>(len + 1), 1)));
        if (len != 0)
            stream->Read(buf, len);
        buf[len] = '\0';
        size_t strLen = std::strlen(buf);
        g4_std_compat::string_assign(static_cast<int>(reinterpret_cast<uintptr_t>(&m_value)), buf, strLen); // G4_PTR32
        opDelete(buf);
    }
}

// Binary VA: 0x6d8c90
void Persistence::BlockString::Write(DataStream *stream) const
{
    Block::Write(stream);
    int32_t len = static_cast<int32_t>(*reinterpret_cast<const uint32_t *>(m_value.m_data - 12));
    stream->WriteInt(len);
    if (len != 0)
        stream->Write(m_value.m_data, len);
}

// Binary VA: 0x6d40e0
int32_t Persistence::BlockString::Size() const
{
    return static_cast<int32_t>(*reinterpret_cast<const uint32_t *>(m_value.m_data - 12)) + 12;
}

// ============================================================================
// Persistence::BlockRaw4
// ============================================================================

// Binary VA: 0x709720 (D1) / 0x709740 (D0)
Persistence::BlockRaw4::~BlockRaw4()
{
}

// Binary VA: 0x6d6ef0
void Persistence::BlockRaw4::Read(DataStream *stream)
{
    Block::Read(stream);
    stream->Read(m_data, 4);
}

// Binary VA: 0x6d8870
void Persistence::BlockRaw4::Write(DataStream *stream) const
{
    Block::Write(stream);
    stream->Write(m_data, 4);
}

// Binary VA: 0x6d40f0
int32_t Persistence::BlockRaw4::Size() const
{
    return 12;
}

// ============================================================================
// Persistence::BlockRaw16
// ============================================================================

// Binary VA: 0x709480 (D1) / 0x7099b0 (D0)
Persistence::BlockRaw16::~BlockRaw16()
{
}

// Binary VA: 0x6d6e80
void Persistence::BlockRaw16::Read(DataStream *stream)
{
    Block::Read(stream);
    stream->Read(m_data, 16);
}

// Binary VA: 0x6d87f0
void Persistence::BlockRaw16::Write(DataStream *stream) const
{
    Block::Write(stream);
    stream->Write(m_data, 16);
}

// Binary VA: 0x6d4100
int32_t Persistence::BlockRaw16::Size() const
{
    return 24;
}

// ============================================================================
// Persistence::BlockHashMap
// ============================================================================

// Binary VA: 0x710120 (D1) / 0x710170 (D0)
Persistence::BlockHashMap::~BlockHashMap()
{
    g4_std::Rb_tree_unsigned_int_const_pair_770406::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_map)), // G4_PTR32
        reinterpret_cast<uint32_t *>(m_map.m_parent));
}

// Binary VA: 0x6de2b0
void Persistence::BlockHashMap::Read(DataStream *stream)
{
    Block::Read(stream);
    int32_t count = stream->ReadInt();
    uint32_t valueWords[4] = { 0, 0, 0, 0 };
    if (count <= 0)
        return;

    uint32_t *treeBase = reinterpret_cast<uint32_t *>(&m_map);
    uint32_t *sentinel = &m_map.m_headerColor;

    for (int32_t i = 0; i < count; ++i)
    {
        uint32_t key = 0;
        stream->Read(&key, 4);
        stream->Read(valueWords, 16);

        uint32_t *node = reinterpret_cast<uint32_t *>(m_map.m_parent);
        uint32_t *pos = sentinel;
        while (node != nullptr)
        {
            if (node[4] >= key)
            {
                pos = node;
                node = reinterpret_cast<uint32_t *>(node[2]);
            }
            else
            {
                node = reinterpret_cast<uint32_t *>(node[3]);
            }
        }

        uint32_t entry[5] = { key, 0, 0, 0, 0 };
        uint32_t insertPair[3] = { 0, 0, 0 };
        uint32_t *inserted = nullptr;

        if (pos == sentinel)
        {
            uint32_t *rightmost = reinterpret_cast<uint32_t *>(m_map.m_right);
            if (m_map.m_nodeCount == 0 || rightmost[4] >= key)
            {
                sub_6DD3A0(static_cast<int>(reinterpret_cast<uintptr_t>(insertPair)), treeBase, entry); // G4_PTR32
                pos = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(insertPair[0]));
            }
            else
            {
                uint32_t *newNode = reinterpret_cast<uint32_t *>(opNew(0x24u));
                if (newNode != reinterpret_cast<uint32_t *>(-16))
                    std::memcpy(newNode + 4, entry, sizeof(entry));
                sub_1904970(sentinel == rightmost ? 1 : 0, newNode, static_cast<int>(reinterpret_cast<uintptr_t>(rightmost)), sentinel); // G4_PTR32
                ++m_map.m_nodeCount;
                pos = newNode;
            }
        }
        else if (pos[4] > key)
        {
            if (pos == reinterpret_cast<uint32_t *>(m_map.m_left))
            {
                sub_6D5AD0(&inserted,
                           static_cast<int>(reinterpret_cast<uintptr_t>(treeBase)), // G4_PTR32
                           static_cast<int>(reinterpret_cast<uintptr_t>(pos)),      // G4_PTR32
                           static_cast<int>(reinterpret_cast<uintptr_t>(pos)),      // G4_PTR32
                           entry);
                pos = inserted;
            }
            else
            {
                uint32_t *prev = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_1904940(pos)));
                if (key <= prev[4])
                {
                    sub_6DD3A0(static_cast<int>(reinterpret_cast<uintptr_t>(insertPair)), treeBase, entry); // G4_PTR32
                    pos = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(insertPair[0]));
                }
                else if (prev[3] == 0)
                {
                    uint32_t *newNode = reinterpret_cast<uint32_t *>(opNew(0x24u));
                    if (newNode != reinterpret_cast<uint32_t *>(-16))
                        std::memcpy(newNode + 4, entry, sizeof(entry));
                    sub_1904970(sentinel == prev ? 1 : 0, newNode, prev, sentinel);
                    ++m_map.m_nodeCount;
                    pos = newNode;
                }
                else
                {
                    uint32_t *newNode = reinterpret_cast<uint32_t *>(opNew(0x24u));
                    if (newNode != reinterpret_cast<uint32_t *>(-16))
                        std::memcpy(newNode + 4, entry, sizeof(entry));
                    sub_1904970(1, newNode, pos, sentinel);
                    ++m_map.m_nodeCount;
                    pos = newNode;
                }
            }
        }

        std::memcpy(pos + 5, valueWords, sizeof(valueWords));
    }
}

// Binary VA: 0x6d8a70
void Persistence::BlockHashMap::Write(DataStream *stream) const
{
    Block::Write(stream);
    stream->WriteInt(static_cast<int32_t>(m_map.m_nodeCount));

    const uint32_t *sentinel = &m_map.m_headerColor;
    uint32_t *it = reinterpret_cast<uint32_t *>(m_map.m_left);
    while (it != sentinel)
    {
        stream->Write(it + 4, 4);
        stream->Write(it + 5, 16);
        it = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_19048E0(it)));
    }
}

// Binary VA: 0x6d4110
int32_t Persistence::BlockHashMap::Size() const
{
    return 20 * static_cast<int32_t>(m_map.m_nodeCount) + 12;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2058850, _ZTV11Persistence, 8); // [ZTV] 0x2058850
G4_BIND_VTABLE(off_2058860, _ZTVN11Persistence5BlockE, 8); // [ZTV] 0x2058860
G4_BIND_VTABLE(off_2058880, _ZTVN11Persistence8BlockIntE, 8); // [ZTV] 0x2058880
G4_BIND_VTABLE(off_20588A0, _ZTVN11Persistence9BlockBoolE, 8); // [ZTV] 0x20588a0
G4_BIND_VTABLE(off_20588C0, _ZTVN11Persistence10BlockFloatE, 8); // [ZTV] 0x20588c0
G4_BIND_VTABLE(off_20588E0, _ZTVN11Persistence12BlockIntPairE, 8); // [ZTV] 0x20588e0
G4_BIND_VTABLE(off_2058900, _ZTVN11Persistence11BlockStringE, 8); // [ZTV] 0x2058900
G4_BIND_VTABLE(off_2058940, _ZTVN11Persistence10BlockRaw16E, 8); // [ZTV] 0x2058940
G4_BIND_VTABLE(off_2058960, _ZTVN11Persistence12BlockHashMapE, 8); // [ZTV] 0x2058960
// Bound 9 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
