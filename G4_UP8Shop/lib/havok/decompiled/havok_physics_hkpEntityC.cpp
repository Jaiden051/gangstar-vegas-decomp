#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpEntityC.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1780bf0(void);
extern "C" void g4r_1780cc0(void);
extern "C" void g4r_1780f00(void);
extern "C" void g4r_1780fd0(void);
extern "C" void g4r_17810a0(void);
extern "C" void g4r_1781170(void);
extern "C" void g4r_17812e0(void);
extern "C" void g4r_1781450(void);
extern "C" void g4r_17815c0(void);
extern "C" void g4r_1781730(void);
extern "C" void g4r_17818a0(void);

// ----------------------------------------------------------------------------
// Function: hkpEntityCallbackUtil::fireEntityAdded  (binary VA: 0x1780bf0)
// Original: hkpEntityCallbackUtil::fireEntityAdded
// ----------------------------------------------------------------------------
int hkpEntityCallbackUtil::fireEntityAdded(hkpEntityCallbackUtil::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1780bf0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpEntityCallbackUtil::fireEntityRemoved  (binary VA: 0x1780cc0)
// Original: hkpEntityCallbackUtil::fireEntityRemoved
// ----------------------------------------------------------------------------
int hkpEntityCallbackUtil::fireEntityRemoved(hkpEntityCallbackUtil::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1780cc0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpEntityCallbackUtil::fireEntityShapeSet  (binary VA: 0x1780f00)
// Original: hkpEntityCallbackUtil::fireEntityShapeSet
// ----------------------------------------------------------------------------
int hkpEntityCallbackUtil::fireEntityShapeSet(hkpEntityCallbackUtil::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1780f00)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpEntityCallbackUtil::fireEntitySetMotionType  (binary VA: 0x1780fd0)
// Original: hkpEntityCallbackUtil::fireEntitySetMotionType
// ----------------------------------------------------------------------------
int hkpEntityCallbackUtil::fireEntitySetMotionType(hkpEntityCallbackUtil::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1780fd0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpEntityCallbackUtil::fireEntityDeleted  (binary VA: 0x17810a0)
// Original: hkpEntityCallbackUtil::fireEntityDeleted
// ----------------------------------------------------------------------------
int hkpEntityCallbackUtil::fireEntityDeleted(hkpEntityCallbackUtil::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_17810a0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpEntityCallbackUtil::fireContactPointCallbackInternal  (binary VA: 0x1781170)
// Original: hkpEntityCallbackUtil::fireContactPointCallbackInternal
// ----------------------------------------------------------------------------
int hkpEntityCallbackUtil::fireContactPointCallbackInternal(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1781170)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpEntityCallbackUtil::fireContactConstraintAddedCallback  (binary VA: 0x17812e0)
// Original: hkpEntityCallbackUtil::fireContactConstraintAddedCallback
// ----------------------------------------------------------------------------
int hkpEntityCallbackUtil::fireContactConstraintAddedCallback(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17812e0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpEntityCallbackUtil::fireContactConstraintRemovedCallback  (binary VA: 0x1781450)
// Original: hkpEntityCallbackUtil::fireContactConstraintRemovedCallback
// ----------------------------------------------------------------------------
int hkpEntityCallbackUtil::fireContactConstraintRemovedCallback(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1781450)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpEntityCallbackUtil::fireContactPointAddedInternal  (binary VA: 0x17815c0)
// Original: hkpEntityCallbackUtil::fireContactPointAddedInternal
// ----------------------------------------------------------------------------
int hkpEntityCallbackUtil::fireContactPointAddedInternal(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17815c0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpEntityCallbackUtil::fireContactPointRemovedInternal  (binary VA: 0x1781730)
// Original: hkpEntityCallbackUtil::fireContactPointRemovedInternal
// ----------------------------------------------------------------------------
int hkpEntityCallbackUtil::fireContactPointRemovedInternal(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1781730)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpEntityCallbackUtil::fireContactProcessInternal  (binary VA: 0x17818a0)
// Original: hkpEntityCallbackUtil::fireContactProcessInternal
// ----------------------------------------------------------------------------
int hkpEntityCallbackUtil::fireContactProcessInternal(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17818a0)((uint32_t)a1, (uint32_t)a2);
}


