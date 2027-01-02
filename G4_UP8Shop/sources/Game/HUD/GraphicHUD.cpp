#include "Game/HUD/GraphicHUD.h"

#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

// ============================================================================
// IGraphicHUD / GraphicHUD
// ============================================================================

void IGraphicHUD::VerifyLayout()
{
    static_assert(sizeof(G4Rectf) == 0x10, "G4Rectf size mismatch");
    static_assert(alignof(G4Rectf) == 4, "G4Rectf align mismatch");
    static_assert(sizeof(IGraphicHUD) == 0x04, "IGraphicHUD size mismatch");
    static_assert(alignof(IGraphicHUD) == 4, "IGraphicHUD align mismatch");
}

// Binary VA: 0x818810 (D1) / 0x818b00 (D0)
IGraphicHUD::~IGraphicHUD()
{
}

void GraphicHUD::VerifyLayout()
{
    static_assert(sizeof(GraphicHUD) == 0x08, "GraphicHUD size mismatch");
    static_assert(alignof(GraphicHUD) == 4, "GraphicHUD align mismatch");
    static_assert(offsetof(GraphicHUD, m_impl) == 0x04, "GraphicHUD::m_impl offset mismatch");
}

// Binary VA: 0x801ba0
GraphicHUD::GraphicHUD(IGraphicHUD *impl)
    : m_impl(impl)
{
}

// Binary VA: 0x7f3fe0 (D1) / 0x7f4190 (D0)
GraphicHUD::~GraphicHUD()
{
}

// Binary VA: 0x801be0
void GraphicHUD::Initialize()
{
    if (m_impl != nullptr)
        m_impl->Initialize();
}

// Binary VA: 0x801c00
void GraphicHUD::Finalize()
{
    if (m_impl != nullptr)
        m_impl->Finalize();
}

// Binary VA: 0x801c20
void GraphicHUD::ReleaseControllerId(int32_t controllerId)
{
    if (m_impl != nullptr)
        m_impl->ReleaseControllerId(controllerId);
}

// Binary VA: 0x801c50
void GraphicHUD::SetVisible(const char *elementName, bool visible, const char *subElementName)
{
    if (m_impl != nullptr)
        m_impl->SetVisible(elementName, visible, subElementName);
}

// Binary VA: 0x801c90
bool GraphicHUD::IsVisible(const char *elementName, const char *subElementName)
{
    return (m_impl != nullptr) ? m_impl->IsVisible(elementName, subElementName) : false;
}

// Binary VA: 0x801cc0
void GraphicHUD::CallMethod(const char *elementName, const char *methodName, const int32_t &argc,
                            const char *subElementName, const int32_t *args)
{
    if (m_impl != nullptr)
        m_impl->CallMethod(elementName, methodName, argc, subElementName, args);
}

// Binary VA: 0x801d10
void GraphicHUD::Execute(const char *frameLabel, bool shouldPlay, const char *elementName, const char *subElementName)
{
    if (m_impl != nullptr)
        m_impl->Execute(frameLabel, shouldPlay, elementName, subElementName);
}

// Binary VA: 0x801d60
int32_t GraphicHUD::GetValue(const char *propertyName, const char *elementName,
                             const char *subElementName, bool readFromParent)
{
    return (m_impl != nullptr) ? m_impl->GetValue(propertyName, elementName, subElementName, readFromParent) : -1;
}

// Binary VA: 0x801db0
void GraphicHUD::GetBound(const char *elementName, bool useWorldBound, G4Rectf &outRect, const char *subElementName)
{
    if (m_impl != nullptr)
        m_impl->GetBound(elementName, useWorldBound, outRect, subElementName);
}

// Binary VA: 0x801e00
void GraphicHUD::SetTransparency(const char *elementName, float alpha, const char *subElementName)
{
    if (m_impl != nullptr)
        m_impl->SetTransparency(elementName, alpha, subElementName);
}

// Binary VA: 0x801e40
void GraphicHUD::InitElement(const char *elementName, const char *subElementName)
{
    if (m_impl != nullptr)
        m_impl->InitElement(elementName, subElementName);
}

// Binary VA: 0x801e70
void GraphicHUD::SetPosition(float x, float y, const char *elementName, const char *subElementName)
{
    if (m_impl != nullptr)
        m_impl->SetPosition(x, y, elementName, subElementName);
}

// Binary VA: 0x801eb0
void GraphicHUD::GlobalToLocal(const char *elementName, int32_t x, int32_t y,
                               int32_t &outX, int32_t &outY, bool useParent)
{
    if (m_impl != nullptr)
        m_impl->GlobalToLocal(elementName, x, y, outX, outY, useParent);
}

// Binary VA: 0x801f00
void GraphicHUD::LocalToGlobal(const char *elementName, int32_t x, int32_t y,
                               int32_t &outX, int32_t &outY, bool useSingleParent)
{
    if (m_impl != nullptr)
        m_impl->LocalToGlobal(elementName, x, y, outX, outY, useSingleParent);
}

// Binary VA: 0x801f50
void GraphicHUD::RegisterTouchEvent(const char *elementName, HudElement *element, const char *subElementName)
{
    if (m_impl != nullptr)
        m_impl->RegisterTouchEvent(elementName, element, subElementName);
}

// Binary VA: 0x801f90
bool GraphicHUD::SetWorldToScreenPosition(const G4Vec3f &worldPos, const char *elementName,
                                          bool clampToViewport, void *smoothHistory)
{
    // Original v1.8.2f behavior: does not null-check m_impl before dispatching.
    return m_impl->SetWorldToScreenPosition(worldPos, elementName, clampToViewport, smoothHistory);
}

// Binary VA: 0x801fd0
void GraphicHUD::GetViewport(G4Rectf &outRect)
{
    if (m_impl != nullptr)
        m_impl->GetViewport(outRect);
}

// ============================================================================
// Stage 1 temporary ABI bridges for unmigrated external & Recovered/*.c callers
// ============================================================================

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
uint32_t *sub_801BA0(uint32_t *self, int impl)
{
    new (self) GraphicHUD(reinterpret_cast<IGraphicHUD *>(static_cast<uintptr_t>(impl)));
    return self;
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
int (***sub_801BE0(int self))(uint32_t)
{
    reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(self))->Initialize();
    return nullptr;
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
int sub_801C20(int self, int controllerId)
{
    reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(self))->ReleaseControllerId(controllerId);
    return 0;
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
int sub_801C50(const void *self, const void *elementName, uint8_t visible, int subElementName)
{
    reinterpret_cast<GraphicHUD *>(const_cast<void *>(self))->SetVisible(
        static_cast<const char *>(elementName), visible != 0,
        reinterpret_cast<const char *>(static_cast<uintptr_t>(subElementName)));
    return 0;
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
int sub_801C90(int self, int elementName, int subElementName)
{
    return reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(self))->IsVisible(
        reinterpret_cast<const char *>(static_cast<uintptr_t>(elementName)),
        reinterpret_cast<const char *>(static_cast<uintptr_t>(subElementName))) ? 1 : 0;
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
int sub_801CC0(int self, int elementName, int methodName, int argcPtr, int subElementName, int argsPtr)
{
    reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(self))->CallMethod(
        reinterpret_cast<const char *>(static_cast<uintptr_t>(elementName)),
        reinterpret_cast<const char *>(static_cast<uintptr_t>(methodName)),
        *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(argcPtr)),
        reinterpret_cast<const char *>(static_cast<uintptr_t>(subElementName)),
        reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(argsPtr)));
    return 0;
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
int sub_801D10(const void *self, const void *frameLabel, uint8_t shouldPlay,
               const void *elementName, int subElementName)
{
    reinterpret_cast<GraphicHUD *>(const_cast<void *>(self))->Execute(
        static_cast<const char *>(frameLabel), shouldPlay != 0,
        static_cast<const char *>(elementName),
        reinterpret_cast<const char *>(static_cast<uintptr_t>(subElementName)));
    return 0;
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
int sub_801D60(int self, int propertyName, int elementName, int subElementName, uint8_t readFromParent)
{
    return reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(self))->GetValue(
        reinterpret_cast<const char *>(static_cast<uintptr_t>(propertyName)),
        reinterpret_cast<const char *>(static_cast<uintptr_t>(elementName)),
        reinterpret_cast<const char *>(static_cast<uintptr_t>(subElementName)),
        readFromParent != 0);
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
int sub_801E70(const void *self, int xBits, int yBits, const void *elementName, const void *subElementName)
{
    float x = 0.0f;
    float y = 0.0f;
    std::memcpy(&x, &xBits, sizeof(x));
    std::memcpy(&y, &yBits, sizeof(y));
    reinterpret_cast<GraphicHUD *>(const_cast<void *>(self))->SetPosition(
        x, y, static_cast<const char *>(elementName), static_cast<const char *>(subElementName));
    return 0;
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
int sub_801EB0(int self, int elementName, int x, int y, int outXPtr, int outYPtr, uint8_t useParent)
{
    reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(self))->GlobalToLocal(
        reinterpret_cast<const char *>(static_cast<uintptr_t>(elementName)),
        x, y,
        *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(outXPtr)),
        *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(outYPtr)),
        useParent != 0);
    return 0;
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
int sub_801F00(int self, int elementName, int x, int y, int outXPtr, int outYPtr, uint8_t useSingleParent)
{
    reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(self))->LocalToGlobal(
        reinterpret_cast<const char *>(static_cast<uintptr_t>(elementName)),
        x, y,
        *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(outXPtr)),
        *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(outYPtr)),
        useSingleParent != 0);
    return 0;
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
int sub_801F90(int self, int worldPosPtr, int elementName, uint8_t clampToViewport, int smoothHistoryPtr)
{
    return reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(self))->SetWorldToScreenPosition(
        *reinterpret_cast<const G4Vec3f *>(static_cast<uintptr_t>(worldPosPtr)),
        reinterpret_cast<const char *>(static_cast<uintptr_t>(elementName)),
        clampToViewport != 0,
        reinterpret_cast<void *>(static_cast<uintptr_t>(smoothHistoryPtr))) ? 1 : 0;
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
int sub_801FD0(int self, int outRectPtr)
{
    reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(self))->GetViewport(
        *reinterpret_cast<G4Rectf *>(static_cast<uintptr_t>(outRectPtr)));
    return 0;
}

// === P3A_VTABLE_BIND_BEGIN (Moved from CoreAppBridges.cpp) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205B428, _ZTV10GraphicHUD, 8); // [ZTV] 0x205b428
G4_BIND_VTABLE(off_205B6A8, _ZTV11IGraphicHUD, 8); // [ZTV] 0x205b6a8
// === P3A_VTABLE_BIND_END ===
