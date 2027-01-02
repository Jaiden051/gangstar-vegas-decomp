#include "../../../sources/Core/Utils/DecompTypes.h"
// ============================================================================
// Gangstar Vegas (G4_UP8Shop) - Cross-Platform Module: InAppBilling.cpp
// Portable implementation + Full IDA Pro Hex-Rays Decompilation (73 funcs)
// ============================================================================
#include "InAppBilling.h"
#include "../../../sources/Core/Memory/GameAllocator.h"
extern "C" void g4r_4da570(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_4da2a0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_4d8a10(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_4d2650(void);
extern "C" void g4r_4d2ff0(void);
extern "C" void g4r_4d32b0(void);
extern "C" void g4r_4d3570(void);
extern "C" void g4r_4d69c0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_4d2650(void);
extern "C" void g4r_4d2ff0(void);
extern "C" void g4r_4d32b0(void);
extern "C" void g4r_4d3570(void);
extern "C" void g4r_4d69c0(void);

// ----------------------------------------------------------------------------
// Function: InAppBilling::getState  (binary VA: 0x4d14b0)
// Original: InAppBilling::getState
// ----------------------------------------------------------------------------
int InAppBilling::getState()
{
  int v0;
  int v2;

  v2 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v2, 65542) != -2 )
    return sub_4C17B0(v2, InAppBilling::cIABilling, InAppBilling::mGetState);
  G4_VCALL<void>(AndroidOS_JavaVM, 16, &v2, 0);
  v0 = sub_4C17B0(v2, InAppBilling::cIABilling, InAppBilling::mGetState);
  G4_VCALL<void>(AndroidOS_JavaVM, 20);
  return v0;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling_GetState  (binary VA: 0x4d1580)
// Original: InAppBilling_GetState
// ----------------------------------------------------------------------------
int InAppBilling_GetState()
{
  return InAppBilling::getState();
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::getData  (binary VA: 0x4d17e0)
// Original: InAppBilling::getData
// ----------------------------------------------------------------------------
int InAppBilling::getData(int a1)
{
  int v1;
  int v3[4];

  v3[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v3, 65542) != -2 )
    return JNIEnv::CallStaticObjectMethod(v3[0], InAppBilling::cIABilling, InAppBilling::mGetData, a1);
  G4_VCALL<void>(AndroidOS_JavaVM, 16, v3, 0);
  v1 = JNIEnv::CallStaticObjectMethod(v3[0], InAppBilling::cIABilling, InAppBilling::mGetData, a1);
  G4_VCALL<void>(AndroidOS_JavaVM, 20);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::readChar  (binary VA: 0x4d18d0)
// Original: InAppBilling::readChar
// ----------------------------------------------------------------------------
InAppBilling::Self * InAppBilling::readChar(InAppBilling::Self *self, size_t n, int a3)
{
  int v3;
  int v4;

  memset(self, 0, n);
  v3 = 0;
  while ( 1 )
  {
    v4 = (dword_1BEFEA0 != 0) ? ((const uint32_t *)&dword_1BEFEA0)[512 * a3 + v3] : 12022;
    if ( v4 == 12022 )
      break;
    *((uint8_t *)self + v3++) = ((const uint8_t *)&byte_1C786A0)[v4];
    if ( v3 == 512 )
      return self;
  }
  *((uint8_t *)self + v3) = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::newBundle  (binary VA: 0x4d1940)
// Original: InAppBilling::newBundle
// ----------------------------------------------------------------------------
int InAppBilling::newBundle(InAppBilling::Self *self)
{
  return JNIEnv::NewObject((int)(uintptr_t)self, InAppBilling::cBundle, InAppBilling::mBundleInit);
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::bundleClear  (binary VA: 0x4d1980)
// Original: InAppBilling::bundleClear
// ----------------------------------------------------------------------------
int InAppBilling::bundleClear(int a1)
{
  int v2[4];

  v2[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v2, 65542) != -2 )
    return JNIEnv::CallVoidMethod(v2[0], a1, InAppBilling::mBundleClear);
  G4_VCALL<void>(AndroidOS_JavaVM, 16, v2, 0);
  JNIEnv::CallVoidMethod(v2[0], a1, InAppBilling::mBundleClear);
  return G4_VCALL<int>(AndroidOS_JavaVM, 20);
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::charToString  (binary VA: 0x4d1a50)
// Original: InAppBilling::charToString
// ----------------------------------------------------------------------------
int InAppBilling::charToString(InAppBilling::Self *self)
{
  int v1;
  uint32_t v3[4];

  v3[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v3, 65542) != -2 )
    return G4_VCALL<int>(v3[0], 668, self);
  G4_VCALL<void>(AndroidOS_JavaVM, 16, v3, 0);
  v1 = G4_VCALL<int>(v3[0], 668, self);
  G4_VCALL<void>(AndroidOS_JavaVM, 20);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::bundleContainsKey  (binary VA: 0x4d1b10)
// Original: InAppBilling::bundleContainsKey
// ----------------------------------------------------------------------------
int InAppBilling::bundleContainsKey(InAppBilling::Self *a1, int a2)
{
  int v2;
  int v3;
  int v5;
  alignas(4) char v6[4];

  *(uint32_t *)v6 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v6, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v6, 0);
    v5 = InAppBilling::charToString(a1);
    v3 = JNIEnv::CallBooleanMethod(*(int *)v6, a2, InAppBilling::mBundleContains, v5);
    (*(void (**)(uint32_t, int))(**(uint32_t **)v6 + 92))(*(uint32_t *)v6, v5);
    G4_VCALL<void>(AndroidOS_JavaVM, 20);
  }
  else
  {
    v2 = InAppBilling::charToString(a1);
    v3 = JNIEnv::CallBooleanMethod(*(int *)v6, a2, InAppBilling::mBundleContains, v2);
    (*(void (**)(uint32_t, int))(**(uint32_t **)v6 + 92))(*(uint32_t *)v6, v2);
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::bundlePutLong  (binary VA: 0x4d1c30)
// Original: InAppBilling::bundlePutLong
// ----------------------------------------------------------------------------
int InAppBilling::bundlePutLong(InAppBilling::Self *a1, int a2, int a3, int a4)
{
  int v4;
  int v6;
  char v7[4];

  *(uint32_t *)v7 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v7, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v7, 0);
    v6 = InAppBilling::charToString(a1);
    JNIEnv::CallVoidMethod(*(int *)v7, a4, InAppBilling::mBundlePutLong, v6, a2, a3);
    (*(void (**)(uint32_t, int))(**(uint32_t **)v7 + 92))(*(uint32_t *)v7, v6);
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  }
  else
  {
    v4 = InAppBilling::charToString(a1);
    JNIEnv::CallVoidMethod(*(int *)v7, a4, InAppBilling::mBundlePutLong, v4, a2, a3);
    return (*(int (**)(uint32_t, int))(**(uint32_t **)v7 + 92))(*(uint32_t *)v7, v4);
  }
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::bundleReadLong  (binary VA: 0x4d1d70)
// Original: InAppBilling::bundleReadLong
// ----------------------------------------------------------------------------
int64_t InAppBilling::bundleReadLong(InAppBilling::Self *a1, char *a2)
{
  int64_t v2;
  int v4;
  char v5;
  int v6[4];

  v6[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v6, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v6, 0);
    v5 = 1;
  }
  else
  {
    v5 = 0;
  }
  v2 = -1;
  if ( (uint8_t)InAppBilling::bundleContainsKey(a1, (int)(uintptr_t)a2) != 0 )
  {
    v4 = InAppBilling::charToString(a1);
    v2 = JNIEnv::CallLongMethod(v6[0], (int)(uintptr_t)a2, InAppBilling::mBundleGetLong, v4);
    G4_VCALL<void>(v6[0], 92, v4);
  }
  if ( v5 != 0 )
    G4_VCALL<void>(AndroidOS_JavaVM, 20);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::bundlePutInt  (binary VA: 0x4d1e90)
// Original: InAppBilling::bundlePutInt
// ----------------------------------------------------------------------------
int InAppBilling::bundlePutInt(InAppBilling::Self *a1, int a2, int a3)
{
  int v3;
  int v5;
  char v6[4];

  *(uint32_t *)v6 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v6, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v6, 0);
    v5 = InAppBilling::charToString(a1);
    JNIEnv::CallVoidMethod(*(int *)v6, a3, InAppBilling::mBundlePutInt, v5, a2);
    (*(void (**)(uint32_t, int))(**(uint32_t **)v6 + 92))(*(uint32_t *)v6, v5);
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  }
  else
  {
    v3 = InAppBilling::charToString(a1);
    JNIEnv::CallVoidMethod(*(int *)v6, a3, InAppBilling::mBundlePutInt, v3, a2);
    return (*(int (**)(uint32_t, int))(**(uint32_t **)v6 + 92))(*(uint32_t *)v6, v3);
  }
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::restoreTransactions  (binary VA: 0x4d1fb0)
// Original: InAppBilling::restoreTransactions
// ----------------------------------------------------------------------------
int InAppBilling::restoreTransactions()
{
  int v0;
  int Data;
  int result;
  char v3;
  InAppBilling::Self *v4;
  alignas(4) uint8_t v5[44];

  v4 = nullptr;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v4, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v4, 0);
    v3 = 1;
  }
  else
  {
    v3 = 0;
  }
  v0 = InAppBilling::newBundle(v4);
  InAppBilling::bundleClear(v0);
  InAppBilling::readChar((InAppBilling::Self *)v5, 0x20u, 30);
  InAppBilling::bundlePutInt((InAppBilling::Self *)v5, 17, v0);
  Data = InAppBilling::getData(v0);
  G4_VCALL<void>(v4, 92, Data);
  result = G4_VCALL<int>(v4, 92, v0);
  if ( v3 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling_RestoreTransactions  (binary VA: 0x4d20d0)
// Original: InAppBilling_RestoreTransactions
// ----------------------------------------------------------------------------
int InAppBilling_RestoreTransactions()
{
  return InAppBilling::restoreTransactions();
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::bundleReadInt  (binary VA: 0x4d20f0)
// Original: InAppBilling::bundleReadInt
// ----------------------------------------------------------------------------
int InAppBilling::bundleReadInt(InAppBilling::Self *a1, char *a2)
{
  int v2;
  int v3;
  char v5;
  int v6[4];

  v6[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v6, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v6, 0);
    v5 = 1;
  }
  else
  {
    v5 = 0;
  }
  v2 = -1;
  if ( (uint8_t)InAppBilling::bundleContainsKey(a1, (int)(uintptr_t)a2) != 0 )
  {
    v3 = InAppBilling::charToString(a1);
    v2 = JNIEnv::CallIntMethod(v6[0], (int)(uintptr_t)a2, InAppBilling::mBundleGetInt, v3);
    G4_VCALL<void>(v6[0], 92, v3);
  }
  if ( v5 != 0 )
    G4_VCALL<void>(AndroidOS_JavaVM, 20);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::bundlePutBArray  (binary VA: 0x4d2200)
// Original: InAppBilling::bundlePutBArray
// ----------------------------------------------------------------------------
int InAppBilling::bundlePutBArray(InAppBilling::Self *a1, int a2, int a3)
{
  int v3;
  int v5;
  char v6[4];

  *(uint32_t *)v6 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v6, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v6, 0);
    v5 = InAppBilling::charToString(a1);
    JNIEnv::CallVoidMethod(*(int *)v6, a3, InAppBilling::mBundlePutBArrays, v5, a2);
    (*(void (**)(uint32_t, int))(**(uint32_t **)v6 + 92))(*(uint32_t *)v6, v5);
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  }
  else
  {
    v3 = InAppBilling::charToString(a1);
    JNIEnv::CallVoidMethod(*(int *)v6, a3, InAppBilling::mBundlePutBArrays, v3, a2);
    return (*(int (**)(uint32_t, int))(**(uint32_t **)v6 + 92))(*(uint32_t *)v6, v3);
  }
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::bundleReadBArray  (binary VA: 0x4d2320)
// Original: InAppBilling::bundleReadBArray
// ----------------------------------------------------------------------------
int InAppBilling::bundleReadBArray(InAppBilling::Self *a1, int a2)
{
  int v2;
  int v3;
  int v5;
  alignas(4) char v6[4];

  *(uint32_t *)v6 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v6, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v6, 0);
    v5 = InAppBilling::charToString(a1);
    v3 = JNIEnv::CallObjectMethod(*(int *)v6, a2, InAppBilling::mBundleGetBArrays, v5);
    (*(void (**)(uint32_t, int))(**(uint32_t **)v6 + 92))(*(uint32_t *)v6, v5);
    G4_VCALL<void>(AndroidOS_JavaVM, 20);
  }
  else
  {
    v2 = InAppBilling::charToString(a1);
    v3 = JNIEnv::CallObjectMethod(*(int *)v6, a2, InAppBilling::mBundleGetBArrays, v2);
    (*(void (**)(uint32_t, int))(**(uint32_t **)v6 + 92))(*(uint32_t *)v6, v2);
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::getLastResults  (binary VA: 0x4d2440)
// Original: InAppBilling::getLastResults
// ----------------------------------------------------------------------------
int InAppBilling::getLastResults(InAppBilling::Self *self)
{
  char *v1;
  int BArray;
  int Int;
  int v5;
  int Data;
  char v7;
  InAppBilling::Self *v8;
  alignas(4) uint8_t v9[60];

  v8 = nullptr;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v8, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v8, 0);
    v7 = 1;
  }
  else
  {
    v7 = 0;
  }
  v1 = (char *)InAppBilling::newBundle(v8);
  InAppBilling::bundleClear((int)(uintptr_t)v1);
  InAppBilling::readChar((InAppBilling::Self *)v9, 0x20u, 30);
  InAppBilling::bundlePutInt((InAppBilling::Self *)v9, 4, (int)(uintptr_t)v1);
  Data = InAppBilling::getData((int)(uintptr_t)v1);
  InAppBilling::readChar((InAppBilling::Self *)v9, 0x20u, 31);
  BArray = InAppBilling::bundleReadBArray((InAppBilling::Self *)v9, Data);
  if ( BArray != 0 )
  {
    v5 = G4_VCALL<int>(v8, 684, BArray);
    memset(self, 0, v5 + 1);
    G4_VCALL<void>(v8, 800, BArray, 0, v5, self);
    G4_VCALL<void>(v8, 92, BArray);
  }
  G4_VCALL<void>(v8, 92, Data);
  InAppBilling::readChar((InAppBilling::Self *)v9, 0x20u, 33);
  Int = InAppBilling::bundleReadInt((InAppBilling::Self *)v9, v1);
  G4_VCALL<void>(v8, 92, v1);
  if ( v7 != 0 )
    G4_VCALL<void>(AndroidOS_JavaVM, 20);
  return Int;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling_GetLastResults  (binary VA: 0x4d2620)
// Original: InAppBilling_GetLastResults
// ----------------------------------------------------------------------------
int InAppBilling_GetLastResults(InAppBilling::Self *a1)
{
  return InAppBilling::getLastResults(a1);
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::getHeaders  (binary VA: 0x4d2650)
// Original: InAppBilling::getHeaders
// ----------------------------------------------------------------------------
InAppBilling::Self * InAppBilling::getHeaders(InAppBilling::Self *self)
{
  return (InAppBilling::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_4d2650)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: InAppBilling_GetHeaders  (binary VA: 0x4d2860)
// Original: InAppBilling_GetHeaders
// ----------------------------------------------------------------------------
InAppBilling::Self * InAppBilling_GetHeaders(InAppBilling::Self *a1)
{
  InAppBilling::getHeaders(a1);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::bundlePutString  (binary VA: 0x4d28a0)
// Original: InAppBilling::bundlePutString
// ----------------------------------------------------------------------------
int InAppBilling::bundlePutString(InAppBilling::Self *a1, InAppBilling::Self *a2, int a3)
{
  int v3;
  int v4;
  int v6;
  int v7;
  char v8[4];

  *(uint32_t *)v8 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v8, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v8, 0);
    v6 = InAppBilling::charToString(a1);
    v7 = InAppBilling::charToString(a2);
    JNIEnv::CallVoidMethod(*(int *)v8, a3, InAppBilling::mBundlePutString, v6, v7);
    (*(void (**)(uint32_t, int))(**(uint32_t **)v8 + 92))(*(uint32_t *)v8, v6);
    (*(void (**)(uint32_t, int))(**(uint32_t **)v8 + 92))(*(uint32_t *)v8, v7);
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  }
  else
  {
    v3 = InAppBilling::charToString(a1);
    v4 = InAppBilling::charToString(a2);
    JNIEnv::CallVoidMethod(*(int *)v8, a3, InAppBilling::mBundlePutString, v3, v4);
    (*(void (**)(uint32_t, int))(**(uint32_t **)v8 + 92))(*(uint32_t *)v8, v3);
    return (*(int (**)(uint32_t, int))(**(uint32_t **)v8 + 92))(*(uint32_t *)v8, v4);
  }
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::buyItem  (binary VA: 0x4d29f0)
// Original: InAppBilling::buyItem
// ----------------------------------------------------------------------------
int InAppBilling::buyItem(InAppBilling::Self *self)
{
  int v1;
  int Data;
  int result;
  char v4;
  InAppBilling::Self *v5;
  alignas(4) uint8_t v6[44];

  v5 = nullptr;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v5, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v5, 0);
    v4 = 1;
  }
  else
  {
    v4 = 0;
  }
  v1 = InAppBilling::newBundle(v5);
  InAppBilling::bundleClear(v1);
  InAppBilling::readChar((InAppBilling::Self *)v6, 0x20u, 30);
  InAppBilling::bundlePutInt((InAppBilling::Self *)v6, 2, v1);
  InAppBilling::readChar((InAppBilling::Self *)v6, 0x20u, 35);
  InAppBilling::bundlePutString((InAppBilling::Self *)v6, self, v1);
  Data = InAppBilling::getData(v1);
  G4_VCALL<void>(v5, 92, Data);
  result = G4_VCALL<int>(v5, 92, v1);
  if ( v4 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling_BuyItem  (binary VA: 0x4d2b30)
// Original: InAppBilling_BuyItem
// ----------------------------------------------------------------------------
int InAppBilling_BuyItem(InAppBilling::Self *a1)
{
  return InAppBilling::buyItem(a1);
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::showDialog  (binary VA: 0x4d2b60)
// Original: InAppBilling::showDialog
// ----------------------------------------------------------------------------
int InAppBilling::showDialog()
{
  int v0;
  int Data;
  int result;
  char v3;
  InAppBilling::Self *v4;
  alignas(4) char v5[24];
  alignas(4) uint8_t v6[60];

  v4 = nullptr;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v4, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v4, 0);
    v3 = 1;
  }
  else
  {
    v3 = 0;
  }
  v0 = InAppBilling::newBundle(v4);
  InAppBilling::bundleClear(v0);
  InAppBilling::readChar((InAppBilling::Self *)v6, 0x20u, 30);
  InAppBilling::bundlePutInt((InAppBilling::Self *)v6, 3, v0);
  InAppBilling::readChar((InAppBilling::Self *)v6, 0x20u, 39);
  strcpy(v5, "A");
  InAppBilling::bundlePutString((InAppBilling::Self *)v6, (InAppBilling::Self *)v5, v0);
  InAppBilling::readChar((InAppBilling::Self *)v6, 0x20u, 42);
  InAppBilling::bundlePutString((InAppBilling::Self *)v6, (InAppBilling::Self *)v5, v0);
  InAppBilling::readChar((InAppBilling::Self *)v6, 0x20u, 35);
  InAppBilling::bundlePutString((InAppBilling::Self *)v6, (InAppBilling::Self *)v5, v0);
  Data = InAppBilling::getData(v0);
  G4_VCALL<void>(v4, 92, Data);
  result = G4_VCALL<int>(v4, 92, v0);
  if ( v3 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling_ShowPendingDialog  (binary VA: 0x4d2cf0)
// Original: InAppBilling_ShowPendingDialog
// ----------------------------------------------------------------------------
int InAppBilling_ShowPendingDialog()
{
  return InAppBilling::showDialog();
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::sendNotifyConfirmation  (binary VA: 0x4d2d10)
// Original: InAppBilling::sendNotifyConfirmation
// ----------------------------------------------------------------------------
int InAppBilling::sendNotifyConfirmation(InAppBilling::Self *self)
{
  int v1;
  int Data;
  int result;
  char v4;
  InAppBilling::Self *v5;
  alignas(4) uint8_t v6[44];

  v5 = nullptr;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v5, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v5, 0);
    v4 = 1;
  }
  else
  {
    v4 = 0;
  }
  v1 = InAppBilling::newBundle(v5);
  InAppBilling::bundleClear(v1);
  InAppBilling::readChar((InAppBilling::Self *)v6, 0x20u, 30);
  InAppBilling::bundlePutInt((InAppBilling::Self *)v6, 10, v1);
  InAppBilling::readChar((InAppBilling::Self *)v6, 0x20u, 40);
  InAppBilling::bundlePutString((InAppBilling::Self *)v6, self, v1);
  Data = InAppBilling::getData(v1);
  G4_VCALL<void>(v5, 92, Data);
  result = G4_VCALL<int>(v5, 92, v1);
  if ( v4 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling_SendNotifyConfirmation  (binary VA: 0x4d2e50)
// Original: InAppBilling_SendNotifyConfirmation
// ----------------------------------------------------------------------------
int InAppBilling_SendNotifyConfirmation(InAppBilling::Self *a1)
{
  return InAppBilling::sendNotifyConfirmation(a1);
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::getItemList  (binary VA: 0x4d2e80)
// Original: InAppBilling::getItemList
// ----------------------------------------------------------------------------
int InAppBilling::getItemList(InAppBilling::Self *self)
{
  int v1;
  int Data;
  int result;
  char v4;
  InAppBilling::Self *v5;
  alignas(4) uint8_t v6[44];

  v5 = nullptr;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v5, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v5, 0);
    v4 = 1;
  }
  else
  {
    v4 = 0;
  }
  v1 = InAppBilling::newBundle(v5);
  InAppBilling::bundleClear(v1);
  InAppBilling::readChar((InAppBilling::Self *)v6, 0x20u, 30);
  InAppBilling::bundlePutInt((InAppBilling::Self *)v6, 1, v1);
  InAppBilling::readChar((InAppBilling::Self *)v6, 0x20u, 38);
  InAppBilling::bundlePutString((InAppBilling::Self *)v6, self, v1);
  Data = InAppBilling::getData(v1);
  G4_VCALL<void>(v5, 92, Data);
  result = G4_VCALL<int>(v5, 92, v1);
  if ( v4 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling_GetItemList  (binary VA: 0x4d2fc0)
// Original: InAppBilling_GetItemList
// ----------------------------------------------------------------------------
int InAppBilling_GetItemList(InAppBilling::Self *a1)
{
  return InAppBilling::getItemList(a1);
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::getBillingAttByID  (binary VA: 0x4d2ff0)
// Original: InAppBilling::getBillingAttByID
// ----------------------------------------------------------------------------
InAppBilling::Self * InAppBilling::getBillingAttByID(InAppBilling::Self *self, InAppBilling::Self *a2, InAppBilling::Self *a3)
{
  return (InAppBilling::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_4d2ff0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: InAppBilling_GetBillingAttByID  (binary VA: 0x4d3260)
// Original: InAppBilling_GetBillingAttByID
// ----------------------------------------------------------------------------
InAppBilling::Self * InAppBilling_GetBillingAttByID(InAppBilling::Self *a1, char *a2, InAppBilling::Self *a3)
{
  InAppBilling::getBillingAttByID(a1, (InAppBilling::Self *)a2, a3);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::getAttByID  (binary VA: 0x4d32b0)
// Original: InAppBilling::getAttByID
// ----------------------------------------------------------------------------
InAppBilling::Self * InAppBilling::getAttByID(InAppBilling::Self *self, InAppBilling::Self *a2, InAppBilling::Self *a3)
{
  return (InAppBilling::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_4d32b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: InAppBilling_GetAttByID  (binary VA: 0x4d3520)
// Original: InAppBilling_GetAttByID
// ----------------------------------------------------------------------------
InAppBilling::Self * InAppBilling_GetAttByID(InAppBilling::Self *a1, char *a2, InAppBilling::Self *a3)
{
  InAppBilling::getAttByID(a1, (InAppBilling::Self *)a2, a3);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::getItemTypeByID  (binary VA: 0x4d3570)
// Original: InAppBilling::getItemTypeByID
// ----------------------------------------------------------------------------
InAppBilling::Self * InAppBilling::getItemTypeByID(InAppBilling::Self *self, InAppBilling::Self *a2)
{
  return (InAppBilling::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_4d3570)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: InAppBilling_GetItemTypeByID  (binary VA: 0x4d37b0)
// Original: InAppBilling_GetItemTypeByID
// ----------------------------------------------------------------------------
InAppBilling::Self * InAppBilling_GetItemTypeByID(InAppBilling::Self *a1, InAppBilling::Self *a2)
{
  InAppBilling::getItemTypeByID(a1, a2);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::getItemInfoByID  (binary VA: 0x4d37f0)
// Original: InAppBilling::getItemInfoByID
// ----------------------------------------------------------------------------
int InAppBilling::getItemInfoByID(InAppBilling::Self *self, const char *a2)
{
  size_t v2;
  void *v3;
  InAppBilling::Self *Char;
  char *v5;
  int v6;
  size_t v7;
  size_t v8;
  size_t v9;
  int v10;
  int v11;
  size_t v12;
  size_t v13;
  int v14;
  void *v15;
  void *v16;
  InAppBilling::Self *v17;
  char *v18;
  int v19;
  size_t v20;
  size_t v21;
  size_t v22;
  int v23;
  int v24;
  size_t v25;
  size_t v26;
  int v27;
  void *v28;
  void *v29;
  InAppBilling::Self *v30;
  char *v31;
  int v32;
  size_t v33;
  size_t v34;
  size_t v35;
  int v36;
  int v37;
  size_t v38;
  size_t v39;
  int v40;
  void *v41;
  void *v42;
  InAppBilling::Self *v43;
  char *v44;
  int v45;
  size_t v46;
  size_t v47;
  size_t v48;
  int v49;
  int v50;
  size_t v51;
  size_t v52;
  int v53;
  void *v54;
  void *v55;
  InAppBilling::Self *v56;
  char *v57;
  int v58;
  size_t v59;
  size_t v60;
  size_t v61;
  int v62;
  int v63;
  size_t v64;
  size_t v65;
  int v66;
  void *v67;
  void *v68;
  InAppBilling::Self *v69;
  char *v70;
  int v71;
  size_t v72;
  size_t v73;
  size_t v74;
  int v75;
  int v76;
  size_t v77;
  size_t v78;
  int v79;
  void *v80;
  void *v81;
  InAppBilling::Self *v82;
  char *v83;
  int v84;
  size_t v85;
  size_t v86;
  size_t v87;
  int v88;
  int v89;
  size_t v90;
  size_t v91;
  int v92;
  void *v93;
  void *v94;
  InAppBilling::Self *v95;
  char *v96;
  int v97;
  size_t v98;
  size_t v99;
  size_t v100;
  int v101;
  int v102;
  size_t v103;
  size_t v104;
  int v105;
  void *v106;
  void *v107;
  InAppBilling::Self *v108;
  char *v109;
  int v110;
  size_t v111;
  size_t v112;
  size_t v113;
  int v114;
  int v115;
  size_t v116;
  size_t v117;
  int v118;
  void *v119;
  void *v120;
  InAppBilling::Self *v121;
  char *v122;
  int v123;
  size_t v124;
  size_t v125;
  size_t v126;
  int v127;
  int v128;
  size_t v129;
  size_t v130;
  int v131;
  void *v132;
  void *v133;
  InAppBilling::Self *v134;
  char *v135;
  int v136;
  size_t v137;
  size_t v138;
  size_t v139;
  int v140;
  int v141;
  size_t v142;
  size_t v143;
  int v144;
  void *v145;
  void *v146;
  InAppBilling::Self *v147;
  char *v148;
  int v149;
  size_t v150;
  size_t v151;
  size_t v152;
  int v153;
  int v154;
  size_t v155;
  size_t v156;
  int v157;
  void *v158;
  void *v159;
  InAppBilling::Self *v160;
  char *v161;
  int v162;
  size_t v163;
  size_t v164;
  size_t v165;
  int v166;
  int v167;
  size_t v168;
  size_t v169;
  int v170;
  void *v171;
  void *v172;
  InAppBilling::Self *v173;
  char *v174;
  int v175;
  size_t v176;
  size_t v177;
  size_t v178;
  int v179;
  int v180;
  size_t v181;
  size_t v182;
  int v183;
  void *v184;
  void *v185;
  InAppBilling::Self *v186;
  char *v187;
  int v188;
  size_t v189;
  size_t v190;
  size_t v191;
  int v192;
  int v193;
  size_t v194;
  size_t v195;
  int v196;
  void *v197;
  void *v198;
  InAppBilling::Self *v199;
  char *v200;
  char *v201;
  size_t v202;
  size_t v203;
  size_t v204;
  int v205;
  int v206;
  size_t v207;
  size_t v208;
  int v209;
  void *v210;
  int result;
  void *v212;
  void *v213;
  volatile int32_t *v214;
  volatile int32_t *v215;
  void *v216;
  volatile int32_t *v217;
  volatile int32_t *v218;
  void *v219;
  volatile int32_t *v220;
  volatile int32_t *v221;
  void *v222;
  volatile int32_t *v223;
  volatile int32_t *v224;
  void *v225;
  volatile int32_t *v226;
  volatile int32_t *v227;
  void *v228;
  volatile int32_t *v229;
  volatile int32_t *v230;
  void *v231;
  volatile int32_t *v232;
  volatile int32_t *v233;
  void *v234;
  volatile int32_t *v235;
  volatile int32_t *v236;
  void *v237;
  volatile int32_t *v238;
  volatile int32_t *v239;
  void *v240;
  volatile int32_t *v241;
  volatile int32_t *v242;
  void *v243;
  volatile int32_t *v244;
  volatile int32_t *v245;
  void *v246;
  volatile int32_t *v247;
  volatile int32_t *v248;
  void *v249;
  volatile int32_t *v250;
  volatile int32_t *v251;
  void *v252;
  volatile int32_t *v253;
  volatile int32_t *v254;
  void *v255;
  volatile int32_t *v256;
  volatile int32_t *v257;
  void *v258;
  volatile int32_t *v259;
  volatile int32_t *v260;
  size_t n;
  size_t na;
  size_t nb;
  size_t nc;
  size_t nd;
  size_t ne;
  size_t nf;
  size_t ng;
  size_t nh;
  size_t ni;
  size_t nj;
  size_t nk;
  size_t nl;
  size_t nm;
  size_t nn;
  size_t no;
  const char *v277;
  const char *v278;
  InAppBilling::Self *s1;
  void *s1a;
  int v281;
  int v282;
  int v283;
  int v284;
  int v285;
  int v286;
  int v287;
  int v288;
  int v289;
  int v290;
  int v291;
  int v292;
  int v293;
  int v294;
  int v295;
  void *s2;
  void *s2a;
  void *s2b;
  void *s2c;
  void *s2d;
  void *s2e;
  void *s2f;
  void *s2g;
  void *s2h;
  void *s2i;
  void *s2j;
  void *s2k;
  void *s2l;
  void *s2m;
  void *s2n;
  const char *s2o;
  int v312[4];
  char alloc_dummy[16];
  int v318[4];
  uint32_t v319[4];
  int v320[4];
  uint32_t v321[4];
  int v322[4];
  uint32_t v323[4];
  int v324[4];
  uint32_t v325[4];
  int v326[4];
  uint32_t v327[4];
  int v328[4];
  uint32_t v329[4];
  int v330[4];
  uint32_t v331[4];
  int v332[4];
  uint32_t v333[4];
  int v334[4];
  uint32_t v335[4];
  int v336[4];
  uint32_t v337[4];
  int v338[4];
  uint32_t v339[4];
  int v340[4];
  uint32_t v341[4];
  int v342[4];
  uint32_t v343[4];
  int v344[4];
  uint32_t v345[4];
  int v346[4];
  uint32_t v347[4];
  int v348[4];
  uint32_t v349[4];
  volatile int32_t *v350;
  volatile int32_t *v351;
  volatile int32_t *v352;
  volatile int32_t *v353;
  volatile int32_t *v354;
  volatile int32_t *v355;
  volatile int32_t *v356;
  volatile int32_t *v357;
  volatile int32_t *v358;
  volatile int32_t *v359;
  volatile int32_t *v360;
  volatile int32_t *v361;
  volatile int32_t *v362;
  volatile int32_t *v363;
  volatile int32_t *v364;
  volatile int32_t *v365;
  int v366;
  struct alignas(4) StrPair {
    volatile int32_t *first;
    int second;
  };
  static_assert(sizeof(StrPair) == 8, "StrPair size");
  StrPair p367;
  StrPair p369;
  StrPair p371;
  StrPair p373;
  StrPair p375;
  StrPair p377;
  StrPair p379;
  StrPair p381;
  StrPair p383;
  StrPair p385;
  StrPair p387;
  StrPair p389;
  StrPair p391;
  StrPair p393;
  StrPair p395;
  StrPair p397;
  uint32_t v399[14];

  v277 = a2;
  s1 = self;
  v2 = strlen((const char *)self);
  g4_std::string::assign((int)(uintptr_t)v277, s1, v2);
  InAppBilling::getItemTypeByID((InAppBilling::Self *)&v366, s1);
  g4_std::string::assign_str(v277 + 4, &v366);
  v3 = (void *)(v366 - 12);
  if ( (void *)(v366 - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v366 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  Char = InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 47);
  InAppBilling::getAttByID((InAppBilling::Self *)v319, s1, Char);
  v5 = (char *)InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 47);
  g4_std::string::construct_from_cstr((int)(uintptr_t)v318, v5, (int)(uintptr_t)&alloc_dummy[0]);
  v278 = v277 + 12;
  v6 = *((uint32_t *)v277 + 4);
  if ( v6 == 0 )
  {
    v281 = (int)(uintptr_t)(v277 + 12);
LABEL_276:
    v350 = (volatile int32_t *)&unk_213B814;
    g4_std::string::construct_copy(&p367.first, v318);
    g4_std::string::construct_copy(&p367.second, &v350);
    sub_4D0FC0(v312, (uint32_t *)v277 + 2, v281, (const void **)&p367.first);
    v281 = v312[0];
    v213 = (void *)(p367.second - 12);
    if ( (void *)(p367.second - 12) != &unk_213B808
      && __sync_fetch_and_add((volatile int32_t *)(p367.second - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v213);
    }
    v214 = p367.first - 3;
    if ( p367.first - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(p367.first - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v214);
    v215 = v350 - 3;
    if ( v350 - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(v350 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v215);
    goto LABEL_17;
  }
  s2 = (void *)v318[0];
  v281 = (int)(uintptr_t)(v277 + 12);
  v7 = *(uint32_t *)(v318[0] - 12);
  do
  {
    while ( 1 )
    {
      v8 = v7;
      v9 = *(uint32_t *)(*(uint32_t *)(v6 + 16) - 12);
      n = v7;
      if ( v9 <= v7 )
        v8 = *(uint32_t *)(*(uint32_t *)(v6 + 16) - 12);
      v10 = memcmp(*(const void **)(v6 + 16), s2, v8);
      v7 = n;
      v11 = v9 - n;
      if ( v10 == 0 )
        v10 = v11;
      if ( v10 < 0 )
        break;
      v281 = v6;
      v6 = *(uint32_t *)(v6 + 8);
      if ( v6 == 0 )
        goto LABEL_11;
    }
    v6 = *(uint32_t *)(v6 + 12);
  }
  while ( v6 != 0 );
LABEL_11:
  if ( v278 == (const char *)v281 )
    goto LABEL_276;
  v12 = n;
  v13 = *(uint32_t *)(*(uint32_t *)(v281 + 16) - 12);
  if ( v13 <= n )
    v12 = *(uint32_t *)(*(uint32_t *)(v281 + 16) - 12);
  v14 = memcmp(s2, *(const void **)(v281 + 16), v12);
  if ( v14 == 0 )
    v14 = n - v13;
  if ( v14 < 0 )
    goto LABEL_276;
LABEL_17:
  g4_std::string::assign_str(v281 + 20, v319);
  v15 = (void *)(v318[0] - 12);
  if ( (void *)(v318[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v318[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v15);
  }
  v16 = (void *)(v319[0] - 12);
  if ( (void *)(v319[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v319[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v16);
  }
  v17 = InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 89);
  InAppBilling::getAttByID((InAppBilling::Self *)v321, s1, v17);
  v18 = (char *)InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 89);
  g4_std::string::construct_from_cstr((int)(uintptr_t)v320, v18, (int)(uintptr_t)&alloc_dummy[1]);
  v19 = *((uint32_t *)v277 + 4);
  if ( v19 == 0 )
  {
    v282 = (int)(uintptr_t)(v277 + 12);
LABEL_282:
    v351 = (volatile int32_t *)&unk_213B814;
    g4_std::string::construct_copy(&p369.first, v320);
    g4_std::string::construct_copy(&p369.second, &v351);
    sub_4D0FC0(v312, (uint32_t *)v277 + 2, v282, (const void **)&p369.first);
    v282 = v312[0];
    v216 = (void *)(p369.second - 12);
    if ( (void *)(p369.second - 12) != &unk_213B808
      && __sync_fetch_and_add((volatile int32_t *)(p369.second - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v216);
    }
    v217 = p369.first - 3;
    if ( p369.first - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(p369.first - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v217);
    v218 = v351 - 3;
    if ( v351 - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(v351 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v218);
    goto LABEL_34;
  }
  s2a = (void *)v320[0];
  v282 = (int)(uintptr_t)(v277 + 12);
  v20 = *(uint32_t *)(v320[0] - 12);
  do
  {
    while ( 1 )
    {
      v21 = v20;
      v22 = *(uint32_t *)(*(uint32_t *)(v19 + 16) - 12);
      na = v20;
      if ( v22 <= v20 )
        v21 = *(uint32_t *)(*(uint32_t *)(v19 + 16) - 12);
      v23 = memcmp(*(const void **)(v19 + 16), s2a, v21);
      v20 = na;
      v24 = v22 - na;
      if ( v23 == 0 )
        v23 = v24;
      if ( v23 < 0 )
        break;
      v282 = v19;
      v19 = *(uint32_t *)(v19 + 8);
      if ( v19 == 0 )
        goto LABEL_28;
    }
    v19 = *(uint32_t *)(v19 + 12);
  }
  while ( v19 != 0 );
LABEL_28:
  if ( v278 == (const char *)v282 )
    goto LABEL_282;
  v25 = na;
  v26 = *(uint32_t *)(*(uint32_t *)(v282 + 16) - 12);
  if ( v26 <= na )
    v25 = *(uint32_t *)(*(uint32_t *)(v282 + 16) - 12);
  v27 = memcmp(s2a, *(const void **)(v282 + 16), v25);
  if ( v27 == 0 )
    v27 = na - v26;
  if ( v27 < 0 )
    goto LABEL_282;
LABEL_34:
  g4_std::string::assign_str(v282 + 20, v321);
  v28 = (void *)(v320[0] - 12);
  if ( (void *)(v320[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v320[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v28);
  }
  v29 = (void *)(v321[0] - 12);
  if ( (void *)(v321[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v321[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v29);
  }
  v30 = InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 90);
  InAppBilling::getAttByID((InAppBilling::Self *)v323, s1, v30);
  v31 = (char *)InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 90);
  g4_std::string::construct_from_cstr((int)(uintptr_t)v322, v31, (int)(uintptr_t)&alloc_dummy[2]);
  v32 = *((uint32_t *)v277 + 4);
  if ( v32 == 0 )
  {
    v283 = (int)(uintptr_t)(v277 + 12);
LABEL_288:
    v352 = (volatile int32_t *)&unk_213B814;
    g4_std::string::construct_copy(&p371.first, v322);
    g4_std::string::construct_copy(&p371.second, &v352);
    sub_4D0FC0(v312, (uint32_t *)v277 + 2, v283, (const void **)&p371.first);
    v283 = v312[0];
    v219 = (void *)(p371.second - 12);
    if ( (void *)(p371.second - 12) != &unk_213B808
      && __sync_fetch_and_add((volatile int32_t *)(p371.second - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v219);
    }
    v220 = p371.first - 3;
    if ( p371.first - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(p371.first - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v220);
    v221 = v352 - 3;
    if ( v352 - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(v352 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v221);
    goto LABEL_51;
  }
  s2b = (void *)v322[0];
  v283 = (int)(uintptr_t)(v277 + 12);
  v33 = *(uint32_t *)(v322[0] - 12);
  do
  {
    while ( 1 )
    {
      v34 = v33;
      v35 = *(uint32_t *)(*(uint32_t *)(v32 + 16) - 12);
      nb = v33;
      if ( v35 <= v33 )
        v34 = *(uint32_t *)(*(uint32_t *)(v32 + 16) - 12);
      v36 = memcmp(*(const void **)(v32 + 16), s2b, v34);
      v33 = nb;
      v37 = v35 - nb;
      if ( v36 == 0 )
        v36 = v37;
      if ( v36 < 0 )
        break;
      v283 = v32;
      v32 = *(uint32_t *)(v32 + 8);
      if ( v32 == 0 )
        goto LABEL_45;
    }
    v32 = *(uint32_t *)(v32 + 12);
  }
  while ( v32 != 0 );
LABEL_45:
  if ( v278 == (const char *)v283 )
    goto LABEL_288;
  v38 = nb;
  v39 = *(uint32_t *)(*(uint32_t *)(v283 + 16) - 12);
  if ( v39 <= nb )
    v38 = *(uint32_t *)(*(uint32_t *)(v283 + 16) - 12);
  v40 = memcmp(s2b, *(const void **)(v283 + 16), v38);
  if ( v40 == 0 )
    v40 = nb - v39;
  if ( v40 < 0 )
    goto LABEL_288;
LABEL_51:
  g4_std::string::assign_str(v283 + 20, v323);
  v41 = (void *)(v322[0] - 12);
  if ( (void *)(v322[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v322[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v41);
  }
  v42 = (void *)(v323[0] - 12);
  if ( (void *)(v323[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v323[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v42);
  }
  v43 = InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 48);
  InAppBilling::getAttByID((InAppBilling::Self *)v325, s1, v43);
  v44 = (char *)InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 48);
  g4_std::string::construct_from_cstr((int)(uintptr_t)v324, v44, (int)(uintptr_t)&alloc_dummy[3]);
  v45 = *((uint32_t *)v277 + 4);
  if ( v45 == 0 )
  {
    v284 = (int)(uintptr_t)(v277 + 12);
LABEL_294:
    v353 = (volatile int32_t *)&unk_213B814;
    g4_std::string::construct_copy(&p373.first, v324);
    g4_std::string::construct_copy(&p373.second, &v353);
    sub_4D0FC0(v312, (uint32_t *)v277 + 2, v284, (const void **)&p373.first);
    v284 = v312[0];
    v222 = (void *)(p373.second - 12);
    if ( (void *)(p373.second - 12) != &unk_213B808
      && __sync_fetch_and_add((volatile int32_t *)(p373.second - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v222);
    }
    v223 = p373.first - 3;
    if ( p373.first - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(p373.first - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v223);
    v224 = v353 - 3;
    if ( v353 - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(v353 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v224);
    goto LABEL_68;
  }
  s2c = (void *)v324[0];
  v284 = (int)(uintptr_t)(v277 + 12);
  v46 = *(uint32_t *)(v324[0] - 12);
  do
  {
    while ( 1 )
    {
      v47 = *(uint32_t *)(*(uint32_t *)(v45 + 16) - 12);
      v48 = v47;
      nc = v46;
      if ( v46 <= v47 )
        v48 = v46;
      v49 = memcmp(*(const void **)(v45 + 16), s2c, v48);
      v46 = nc;
      v50 = v47 - nc;
      if ( v49 == 0 )
        v49 = v50;
      if ( v49 < 0 )
        break;
      v284 = v45;
      v45 = *(uint32_t *)(v45 + 8);
      if ( v45 == 0 )
        goto LABEL_62;
    }
    v45 = *(uint32_t *)(v45 + 12);
  }
  while ( v45 != 0 );
LABEL_62:
  if ( v278 == (const char *)v284 )
    goto LABEL_294;
  v51 = *(uint32_t *)(*(uint32_t *)(v284 + 16) - 12);
  v52 = v51;
  if ( nc <= v51 )
    v52 = nc;
  v53 = memcmp(s2c, *(const void **)(v284 + 16), v52);
  if ( v53 == 0 )
    v53 = nc - v51;
  if ( v53 < 0 )
    goto LABEL_294;
LABEL_68:
  g4_std::string::assign_str(v284 + 20, v325);
  v54 = (void *)(v324[0] - 12);
  if ( (void *)(v324[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v324[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v54);
  }
  v55 = (void *)(v325[0] - 12);
  if ( (void *)(v325[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v325[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v55);
  }
  v56 = InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 94);
  InAppBilling::getAttByID((InAppBilling::Self *)v327, s1, v56);
  v57 = (char *)InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 94);
  g4_std::string::construct_from_cstr((int)(uintptr_t)v326, v57, (int)(uintptr_t)&alloc_dummy[4]);
  v58 = *((uint32_t *)v277 + 4);
  if ( v58 == 0 )
  {
    v285 = (int)(uintptr_t)(v277 + 12);
LABEL_300:
    v354 = (volatile int32_t *)&unk_213B814;
    g4_std::string::construct_copy(&p375.first, v326);
    g4_std::string::construct_copy(&p375.second, &v354);
    sub_4D0FC0(v312, (uint32_t *)v277 + 2, v285, (const void **)&p375.first);
    v285 = v312[0];
    v225 = (void *)(p375.second - 12);
    if ( (void *)(p375.second - 12) != &unk_213B808
      && __sync_fetch_and_add((volatile int32_t *)(p375.second - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v225);
    }
    v226 = p375.first - 3;
    if ( p375.first - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(p375.first - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v226);
    v227 = v354 - 3;
    if ( v354 - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(v354 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v227);
    goto LABEL_85;
  }
  s2d = (void *)v326[0];
  v285 = (int)(uintptr_t)(v277 + 12);
  v59 = *(uint32_t *)(v326[0] - 12);
  do
  {
    while ( 1 )
    {
      v60 = *(uint32_t *)(*(uint32_t *)(v58 + 16) - 12);
      v61 = v60;
      nd = v59;
      if ( v59 <= v60 )
        v61 = v59;
      v62 = memcmp(*(const void **)(v58 + 16), s2d, v61);
      v59 = nd;
      v63 = v60 - nd;
      if ( v62 == 0 )
        v62 = v63;
      if ( v62 < 0 )
        break;
      v285 = v58;
      v58 = *(uint32_t *)(v58 + 8);
      if ( v58 == 0 )
        goto LABEL_79;
    }
    v58 = *(uint32_t *)(v58 + 12);
  }
  while ( v58 != 0 );
LABEL_79:
  if ( v278 == (const char *)v285 )
    goto LABEL_300;
  v64 = *(uint32_t *)(*(uint32_t *)(v285 + 16) - 12);
  v65 = v64;
  if ( nd <= v64 )
    v65 = nd;
  v66 = memcmp(s2d, *(const void **)(v285 + 16), v65);
  if ( v66 == 0 )
    v66 = nd - v64;
  if ( v66 < 0 )
    goto LABEL_300;
LABEL_85:
  g4_std::string::assign_str(v285 + 20, v327);
  v67 = (void *)(v326[0] - 12);
  if ( (void *)(v326[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v326[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v67);
  }
  v68 = (void *)(v327[0] - 12);
  if ( (void *)(v327[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v327[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v68);
  }
  v69 = InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 95);
  InAppBilling::getAttByID((InAppBilling::Self *)v329, s1, v69);
  v70 = (char *)InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 95);
  g4_std::string::construct_from_cstr((int)(uintptr_t)v328, v70, (int)(uintptr_t)&alloc_dummy[5]);
  v71 = *((uint32_t *)v277 + 4);
  if ( v71 == 0 )
  {
    v286 = (int)(uintptr_t)(v277 + 12);
LABEL_306:
    v355 = (volatile int32_t *)&unk_213B814;
    g4_std::string::construct_copy(&p377.first, v328);
    g4_std::string::construct_copy(&p377.second, &v355);
    sub_4D0FC0(v312, (uint32_t *)v277 + 2, v286, (const void **)&p377.first);
    v286 = v312[0];
    v228 = (void *)(p377.second - 12);
    if ( (void *)(p377.second - 12) != &unk_213B808
      && __sync_fetch_and_add((volatile int32_t *)(p377.second - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v228);
    }
    v229 = p377.first - 3;
    if ( p377.first - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(p377.first - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v229);
    v230 = v355 - 3;
    if ( v355 - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(v355 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v230);
    goto LABEL_102;
  }
  s2e = (void *)v328[0];
  v286 = (int)(uintptr_t)(v277 + 12);
  v72 = *(uint32_t *)(v328[0] - 12);
  do
  {
    while ( 1 )
    {
      v73 = *(uint32_t *)(*(uint32_t *)(v71 + 16) - 12);
      v74 = v73;
      ne = v72;
      if ( v72 <= v73 )
        v74 = v72;
      v75 = memcmp(*(const void **)(v71 + 16), s2e, v74);
      v72 = ne;
      v76 = v73 - ne;
      if ( v75 == 0 )
        v75 = v76;
      if ( v75 < 0 )
        break;
      v286 = v71;
      v71 = *(uint32_t *)(v71 + 8);
      if ( v71 == 0 )
        goto LABEL_96;
    }
    v71 = *(uint32_t *)(v71 + 12);
  }
  while ( v71 != 0 );
LABEL_96:
  if ( v278 == (const char *)v286 )
    goto LABEL_306;
  v77 = *(uint32_t *)(*(uint32_t *)(v286 + 16) - 12);
  v78 = v77;
  if ( ne <= v77 )
    v78 = ne;
  v79 = memcmp(s2e, *(const void **)(v286 + 16), v78);
  if ( v79 == 0 )
    v79 = ne - v77;
  if ( v79 < 0 )
    goto LABEL_306;
LABEL_102:
  g4_std::string::assign_str(v286 + 20, v329);
  v80 = (void *)(v328[0] - 12);
  if ( (void *)(v328[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v328[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v80);
  }
  v81 = (void *)(v329[0] - 12);
  if ( (void *)(v329[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v329[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v81);
  }
  v82 = InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 96);
  InAppBilling::getAttByID((InAppBilling::Self *)v331, s1, v82);
  v83 = (char *)InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 96);
  g4_std::string::construct_from_cstr((int)(uintptr_t)v330, v83, (int)(uintptr_t)&alloc_dummy[6]);
  v84 = *((uint32_t *)v277 + 4);
  if ( v84 == 0 )
  {
    v287 = (int)(uintptr_t)(v277 + 12);
LABEL_312:
    v356 = (volatile int32_t *)&unk_213B814;
    g4_std::string::construct_copy(&p379.first, v330);
    g4_std::string::construct_copy(&p379.second, &v356);
    sub_4D0FC0(v312, (uint32_t *)v277 + 2, v287, (const void **)&p379.first);
    v287 = v312[0];
    v231 = (void *)(p379.second - 12);
    if ( (void *)(p379.second - 12) != &unk_213B808
      && __sync_fetch_and_add((volatile int32_t *)(p379.second - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v231);
    }
    v232 = p379.first - 3;
    if ( p379.first - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(p379.first - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v232);
    v233 = v356 - 3;
    if ( v356 - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(v356 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v233);
    goto LABEL_119;
  }
  s2f = (void *)v330[0];
  v287 = (int)(uintptr_t)(v277 + 12);
  v85 = *(uint32_t *)(v330[0] - 12);
  do
  {
    while ( 1 )
    {
      v86 = *(uint32_t *)(*(uint32_t *)(v84 + 16) - 12);
      v87 = v86;
      nf = v85;
      if ( v85 <= v86 )
        v87 = v85;
      v88 = memcmp(*(const void **)(v84 + 16), s2f, v87);
      v85 = nf;
      v89 = v86 - nf;
      if ( v88 == 0 )
        v88 = v89;
      if ( v88 < 0 )
        break;
      v287 = v84;
      v84 = *(uint32_t *)(v84 + 8);
      if ( v84 == 0 )
        goto LABEL_113;
    }
    v84 = *(uint32_t *)(v84 + 12);
  }
  while ( v84 != 0 );
LABEL_113:
  if ( v278 == (const char *)v287 )
    goto LABEL_312;
  v90 = *(uint32_t *)(*(uint32_t *)(v287 + 16) - 12);
  v91 = v90;
  if ( nf <= v90 )
    v91 = nf;
  v92 = memcmp(s2f, *(const void **)(v287 + 16), v91);
  if ( v92 == 0 )
    v92 = nf - v90;
  if ( v92 < 0 )
    goto LABEL_312;
LABEL_119:
  g4_std::string::assign_str(v287 + 20, v331);
  v93 = (void *)(v330[0] - 12);
  if ( (void *)(v330[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v330[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v93);
  }
  v94 = (void *)(v331[0] - 12);
  if ( (void *)(v331[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v331[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v94);
  }
  v95 = InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 85);
  InAppBilling::getAttByID((InAppBilling::Self *)v333, s1, v95);
  v96 = (char *)InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 85);
  g4_std::string::construct_from_cstr((int)(uintptr_t)v332, v96, (int)(uintptr_t)&alloc_dummy[7]);
  v97 = *((uint32_t *)v277 + 4);
  if ( v97 == 0 )
  {
    v288 = (int)(uintptr_t)(v277 + 12);
LABEL_318:
    v357 = (volatile int32_t *)&unk_213B814;
    g4_std::string::construct_copy(&p381.first, v332);
    g4_std::string::construct_copy(&p381.second, &v357);
    sub_4D0FC0(v312, (uint32_t *)v277 + 2, v288, (const void **)&p381.first);
    v288 = v312[0];
    v234 = (void *)(p381.second - 12);
    if ( (void *)(p381.second - 12) != &unk_213B808
      && __sync_fetch_and_add((volatile int32_t *)(p381.second - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v234);
    }
    v235 = p381.first - 3;
    if ( p381.first - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(p381.first - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v235);
    v236 = v357 - 3;
    if ( v357 - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(v357 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v236);
    goto LABEL_136;
  }
  s2g = (void *)v332[0];
  v288 = (int)(uintptr_t)(v277 + 12);
  v98 = *(uint32_t *)(v332[0] - 12);
  do
  {
    while ( 1 )
    {
      v99 = *(uint32_t *)(*(uint32_t *)(v97 + 16) - 12);
      v100 = v99;
      ng = v98;
      if ( v98 <= v99 )
        v100 = v98;
      v101 = memcmp(*(const void **)(v97 + 16), s2g, v100);
      v98 = ng;
      v102 = v99 - ng;
      if ( v101 == 0 )
        v101 = v102;
      if ( v101 < 0 )
        break;
      v288 = v97;
      v97 = *(uint32_t *)(v97 + 8);
      if ( v97 == 0 )
        goto LABEL_130;
    }
    v97 = *(uint32_t *)(v97 + 12);
  }
  while ( v97 != 0 );
LABEL_130:
  if ( (const char *)v288 == v278 )
    goto LABEL_318;
  v103 = *(uint32_t *)(*(uint32_t *)(v288 + 16) - 12);
  v104 = v103;
  if ( ng <= v103 )
    v104 = ng;
  v105 = memcmp(s2g, *(const void **)(v288 + 16), v104);
  if ( v105 == 0 )
    v105 = ng - v103;
  if ( v105 < 0 )
    goto LABEL_318;
LABEL_136:
  g4_std::string::assign_str(v288 + 20, v333);
  v106 = (void *)(v332[0] - 12);
  if ( (void *)(v332[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v332[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v106);
  }
  v107 = (void *)(v333[0] - 12);
  if ( (void *)(v333[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v333[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v107);
  }
  v108 = InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 103);
  InAppBilling::getAttByID((InAppBilling::Self *)v335, s1, v108);
  v109 = (char *)InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 103);
  g4_std::string::construct_from_cstr((int)(uintptr_t)v334, v109, (int)(uintptr_t)&alloc_dummy[8]);
  v110 = *((uint32_t *)v277 + 4);
  if ( v110 == 0 )
  {
    v289 = (int)(uintptr_t)(v277 + 12);
LABEL_324:
    v358 = (volatile int32_t *)&unk_213B814;
    g4_std::string::construct_copy(&p383.first, v334);
    g4_std::string::construct_copy(&p383.second, &v358);
    sub_4D0FC0(v312, (uint32_t *)v277 + 2, v289, (const void **)&p383.first);
    v289 = v312[0];
    v237 = (void *)(p383.second - 12);
    if ( (void *)(p383.second - 12) != &unk_213B808
      && __sync_fetch_and_add((volatile int32_t *)(p383.second - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v237);
    }
    v238 = p383.first - 3;
    if ( p383.first - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(p383.first - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v238);
    v239 = v358 - 3;
    if ( v358 - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(v358 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v239);
    goto LABEL_153;
  }
  s2h = (void *)v334[0];
  v289 = (int)(uintptr_t)(v277 + 12);
  v111 = *(uint32_t *)(v334[0] - 12);
  do
  {
    while ( 1 )
    {
      v112 = *(uint32_t *)(*(uint32_t *)(v110 + 16) - 12);
      v113 = v112;
      nh = v111;
      if ( v111 <= v112 )
        v113 = v111;
      v114 = memcmp(*(const void **)(v110 + 16), s2h, v113);
      v111 = nh;
      v115 = v112 - nh;
      if ( v114 == 0 )
        v114 = v115;
      if ( v114 < 0 )
        break;
      v289 = v110;
      v110 = *(uint32_t *)(v110 + 8);
      if ( v110 == 0 )
        goto LABEL_147;
    }
    v110 = *(uint32_t *)(v110 + 12);
  }
  while ( v110 != 0 );
LABEL_147:
  if ( v278 == (const char *)v289 )
    goto LABEL_324;
  v116 = *(uint32_t *)(*(uint32_t *)(v289 + 16) - 12);
  v117 = v116;
  if ( nh <= v116 )
    v117 = nh;
  v118 = memcmp(s2h, *(const void **)(v289 + 16), v117);
  if ( v118 == 0 )
    v118 = nh - v116;
  if ( v118 < 0 )
    goto LABEL_324;
LABEL_153:
  g4_std::string::assign_str(v289 + 20, v335);
  v119 = (void *)(v334[0] - 12);
  if ( (void *)(v334[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v334[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v119);
  }
  v120 = (void *)(v335[0] - 12);
  if ( (void *)(v335[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v335[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v120);
  }
  v121 = InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 58);
  InAppBilling::getBillingAttByID((InAppBilling::Self *)v337, s1, v121);
  v122 = (char *)InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 58);
  g4_std::string::construct_from_cstr((int)(uintptr_t)v336, v122, (int)(uintptr_t)&alloc_dummy[9]);
  v123 = *((uint32_t *)v277 + 4);
  if ( v123 == 0 )
  {
    v290 = (int)(uintptr_t)(v277 + 12);
LABEL_330:
    v359 = (volatile int32_t *)&unk_213B814;
    g4_std::string::construct_copy(&p385.first, v336);
    g4_std::string::construct_copy(&p385.second, &v359);
    sub_4D0FC0(v312, (uint32_t *)v277 + 2, v290, (const void **)&p385.first);
    v290 = v312[0];
    v240 = (void *)(p385.second - 12);
    if ( (void *)(p385.second - 12) != &unk_213B808
      && __sync_fetch_and_add((volatile int32_t *)(p385.second - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v240);
    }
    v241 = p385.first - 3;
    if ( p385.first - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(p385.first - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v241);
    v242 = v359 - 3;
    if ( v359 - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(v359 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v242);
    goto LABEL_170;
  }
  s2i = (void *)v336[0];
  v290 = (int)(uintptr_t)(v277 + 12);
  v124 = *(uint32_t *)(v336[0] - 12);
  do
  {
    while ( 1 )
    {
      v125 = *(uint32_t *)(*(uint32_t *)(v123 + 16) - 12);
      v126 = v125;
      ni = v124;
      if ( v124 <= v125 )
        v126 = v124;
      v127 = memcmp(*(const void **)(v123 + 16), s2i, v126);
      v124 = ni;
      v128 = v125 - ni;
      if ( v127 == 0 )
        v127 = v128;
      if ( v127 < 0 )
        break;
      v290 = v123;
      v123 = *(uint32_t *)(v123 + 8);
      if ( v123 == 0 )
        goto LABEL_164;
    }
    v123 = *(uint32_t *)(v123 + 12);
  }
  while ( v123 != 0 );
LABEL_164:
  if ( v278 == (const char *)v290 )
    goto LABEL_330;
  v129 = *(uint32_t *)(*(uint32_t *)(v290 + 16) - 12);
  v130 = v129;
  if ( ni <= v129 )
    v130 = ni;
  v131 = memcmp(s2i, *(const void **)(v290 + 16), v130);
  if ( v131 == 0 )
    v131 = ni - v129;
  if ( v131 < 0 )
    goto LABEL_330;
LABEL_170:
  g4_std::string::assign_str(v290 + 20, v337);
  v132 = (void *)(v336[0] - 12);
  if ( (void *)(v336[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v336[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v132);
  }
  v133 = (void *)(v337[0] - 12);
  if ( (void *)(v337[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v337[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v133);
  }
  v134 = InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 87);
  InAppBilling::getBillingAttByID((InAppBilling::Self *)v339, s1, v134);
  v135 = (char *)InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 87);
  g4_std::string::construct_from_cstr((int)(uintptr_t)v338, v135, (int)(uintptr_t)&alloc_dummy[10]);
  v136 = *((uint32_t *)v277 + 4);
  if ( v136 == 0 )
  {
    v291 = (int)(uintptr_t)(v277 + 12);
LABEL_336:
    v360 = (volatile int32_t *)&unk_213B814;
    g4_std::string::construct_copy(&p387.first, v338);
    g4_std::string::construct_copy(&p387.second, &v360);
    sub_4D0FC0(v312, (uint32_t *)v277 + 2, v291, (const void **)&p387.first);
    v291 = v312[0];
    v243 = (void *)(p387.second - 12);
    if ( (void *)(p387.second - 12) != &unk_213B808
      && __sync_fetch_and_add((volatile int32_t *)(p387.second - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v243);
    }
    v244 = p387.first - 3;
    if ( p387.first - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(p387.first - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v244);
    v245 = v360 - 3;
    if ( v360 - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(v360 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v245);
    goto LABEL_187;
  }
  s2j = (void *)v338[0];
  v291 = (int)(uintptr_t)(v277 + 12);
  v137 = *(uint32_t *)(v338[0] - 12);
  do
  {
    while ( 1 )
    {
      v138 = *(uint32_t *)(*(uint32_t *)(v136 + 16) - 12);
      v139 = v138;
      nj = v137;
      if ( v137 <= v138 )
        v139 = v137;
      v140 = memcmp(*(const void **)(v136 + 16), s2j, v139);
      v137 = nj;
      v141 = v138 - nj;
      if ( v140 == 0 )
        v140 = v141;
      if ( v140 < 0 )
        break;
      v291 = v136;
      v136 = *(uint32_t *)(v136 + 8);
      if ( v136 == 0 )
        goto LABEL_181;
    }
    v136 = *(uint32_t *)(v136 + 12);
  }
  while ( v136 != 0 );
LABEL_181:
  if ( v278 == (const char *)v291 )
    goto LABEL_336;
  v142 = *(uint32_t *)(*(uint32_t *)(v291 + 16) - 12);
  v143 = v142;
  if ( nj <= v142 )
    v143 = nj;
  v144 = memcmp(s2j, *(const void **)(v291 + 16), v143);
  if ( v144 == 0 )
    v144 = nj - v142;
  if ( v144 < 0 )
    goto LABEL_336;
LABEL_187:
  g4_std::string::assign_str(v291 + 20, v339);
  v145 = (void *)(v338[0] - 12);
  if ( (void *)(v338[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v338[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v145);
  }
  v146 = (void *)(v339[0] - 12);
  if ( (void *)(v339[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v339[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v146);
  }
  v147 = InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 59);
  InAppBilling::getBillingAttByID((InAppBilling::Self *)v341, s1, v147);
  v148 = (char *)InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 59);
  g4_std::string::construct_from_cstr((int)(uintptr_t)v340, v148, (int)(uintptr_t)&alloc_dummy[11]);
  v149 = *((uint32_t *)v277 + 4);
  if ( v149 == 0 )
  {
    v292 = (int)(uintptr_t)(v277 + 12);
LABEL_342:
    v361 = (volatile int32_t *)&unk_213B814;
    g4_std::string::construct_copy(&p389.first, v340);
    g4_std::string::construct_copy(&p389.second, &v361);
    sub_4D0FC0(v312, (uint32_t *)v277 + 2, v292, (const void **)&p389.first);
    v292 = v312[0];
    v246 = (void *)(p389.second - 12);
    if ( (void *)(p389.second - 12) != &unk_213B808
      && __sync_fetch_and_add((volatile int32_t *)(p389.second - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v246);
    }
    v247 = p389.first - 3;
    if ( p389.first - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(p389.first - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v247);
    v248 = v361 - 3;
    if ( v361 - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(v361 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v248);
    goto LABEL_204;
  }
  s2k = (void *)v340[0];
  v292 = (int)(uintptr_t)(v277 + 12);
  v150 = *(uint32_t *)(v340[0] - 12);
  do
  {
    while ( 1 )
    {
      v151 = *(uint32_t *)(*(uint32_t *)(v149 + 16) - 12);
      v152 = v151;
      nk = v150;
      if ( v150 <= v151 )
        v152 = v150;
      v153 = memcmp(*(const void **)(v149 + 16), s2k, v152);
      v150 = nk;
      v154 = v151 - nk;
      if ( v153 == 0 )
        v153 = v154;
      if ( v153 < 0 )
        break;
      v292 = v149;
      v149 = *(uint32_t *)(v149 + 8);
      if ( v149 == 0 )
        goto LABEL_198;
    }
    v149 = *(uint32_t *)(v149 + 12);
  }
  while ( v149 != 0 );
LABEL_198:
  if ( v278 == (const char *)v292 )
    goto LABEL_342;
  v155 = *(uint32_t *)(*(uint32_t *)(v292 + 16) - 12);
  v156 = v155;
  if ( nk <= v155 )
    v156 = nk;
  v157 = memcmp(s2k, *(const void **)(v292 + 16), v156);
  if ( v157 == 0 )
    v157 = nk - v155;
  if ( v157 < 0 )
    goto LABEL_342;
LABEL_204:
  g4_std::string::assign_str(v292 + 20, v341);
  v158 = (void *)(v340[0] - 12);
  if ( (void *)(v340[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v340[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v158);
  }
  v159 = (void *)(v341[0] - 12);
  if ( (void *)(v341[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v341[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v159);
  }
  v160 = InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 60);
  InAppBilling::getBillingAttByID((InAppBilling::Self *)v343, s1, v160);
  v161 = (char *)InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 60);
  g4_std::string::construct_from_cstr((int)(uintptr_t)v342, v161, (int)(uintptr_t)&alloc_dummy[12]);
  v162 = *((uint32_t *)v277 + 4);
  if ( v162 == 0 )
  {
    v293 = (int)(uintptr_t)(v277 + 12);
LABEL_348:
    v362 = (volatile int32_t *)&unk_213B814;
    g4_std::string::construct_copy(&p391.first, v342);
    g4_std::string::construct_copy(&p391.second, &v362);
    sub_4D0FC0(v312, (uint32_t *)v277 + 2, v293, (const void **)&p391.first);
    v293 = v312[0];
    v249 = (void *)(p391.second - 12);
    if ( (void *)(p391.second - 12) != &unk_213B808
      && __sync_fetch_and_add((volatile int32_t *)(p391.second - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v249);
    }
    v250 = p391.first - 3;
    if ( p391.first - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(p391.first - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v250);
    v251 = v362 - 3;
    if ( v362 - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(v362 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v251);
    goto LABEL_221;
  }
  s2l = (void *)v342[0];
  v293 = (int)(uintptr_t)(v277 + 12);
  v163 = *(uint32_t *)(v342[0] - 12);
  do
  {
    while ( 1 )
    {
      v164 = v163;
      v165 = *(uint32_t *)(*(uint32_t *)(v162 + 16) - 12);
      nl = v163;
      if ( v165 <= v163 )
        v164 = *(uint32_t *)(*(uint32_t *)(v162 + 16) - 12);
      v166 = memcmp(*(const void **)(v162 + 16), s2l, v164);
      v163 = nl;
      v167 = v165 - nl;
      if ( v166 == 0 )
        v166 = v167;
      if ( v166 < 0 )
        break;
      v293 = v162;
      v162 = *(uint32_t *)(v162 + 8);
      if ( v162 == 0 )
        goto LABEL_215;
    }
    v162 = *(uint32_t *)(v162 + 12);
  }
  while ( v162 != 0 );
LABEL_215:
  if ( (const char *)v293 == v278 )
    goto LABEL_348;
  v168 = nl;
  v169 = *(uint32_t *)(*(uint32_t *)(v293 + 16) - 12);
  if ( v169 <= nl )
    v168 = *(uint32_t *)(*(uint32_t *)(v293 + 16) - 12);
  v170 = memcmp(s2l, *(const void **)(v293 + 16), v168);
  if ( v170 == 0 )
    v170 = nl - v169;
  if ( v170 < 0 )
    goto LABEL_348;
LABEL_221:
  g4_std::string::assign_str(v293 + 20, v343);
  v171 = (void *)(v342[0] - 12);
  if ( (void *)(v342[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v342[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v171);
  }
  v172 = (void *)(v343[0] - 12);
  if ( (void *)(v343[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v343[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v172);
  }
  v173 = InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 74);
  InAppBilling::getBillingAttByID((InAppBilling::Self *)v345, s1, v173);
  v174 = (char *)InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 74);
  g4_std::string::construct_from_cstr((int)(uintptr_t)v344, v174, (int)(uintptr_t)&alloc_dummy[13]);
  v175 = *((uint32_t *)v277 + 4);
  if ( v175 == 0 )
  {
    v294 = (int)(uintptr_t)(v277 + 12);
LABEL_354:
    v363 = (volatile int32_t *)&unk_213B814;
    g4_std::string::construct_copy(&p393.first, v344);
    g4_std::string::construct_copy(&p393.second, &v363);
    sub_4D0FC0(v312, (uint32_t *)v277 + 2, v294, (const void **)&p393.first);
    v294 = v312[0];
    v252 = (void *)(p393.second - 12);
    if ( (void *)(p393.second - 12) != &unk_213B808
      && __sync_fetch_and_add((volatile int32_t *)(p393.second - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v252);
    }
    v253 = p393.first - 3;
    if ( p393.first - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(p393.first - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v253);
    v254 = v363 - 3;
    if ( v363 - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(v363 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v254);
    goto LABEL_238;
  }
  s2m = (void *)v344[0];
  v294 = (int)(uintptr_t)(v277 + 12);
  v176 = *(uint32_t *)(v344[0] - 12);
  do
  {
    while ( 1 )
    {
      v177 = v176;
      v178 = *(uint32_t *)(*(uint32_t *)(v175 + 16) - 12);
      nm = v176;
      if ( v178 <= v176 )
        v177 = *(uint32_t *)(*(uint32_t *)(v175 + 16) - 12);
      v179 = memcmp(*(const void **)(v175 + 16), s2m, v177);
      v176 = nm;
      v180 = v178 - nm;
      if ( v179 == 0 )
        v179 = v180;
      if ( v179 < 0 )
        break;
      v294 = v175;
      v175 = *(uint32_t *)(v175 + 8);
      if ( v175 == 0 )
        goto LABEL_232;
    }
    v175 = *(uint32_t *)(v175 + 12);
  }
  while ( v175 != 0 );
LABEL_232:
  if ( v278 == (const char *)v294 )
    goto LABEL_354;
  v181 = nm;
  v182 = *(uint32_t *)(*(uint32_t *)(v294 + 16) - 12);
  if ( v182 <= nm )
    v181 = *(uint32_t *)(*(uint32_t *)(v294 + 16) - 12);
  v183 = memcmp(s2m, *(const void **)(v294 + 16), v181);
  if ( v183 == 0 )
    v183 = nm - v182;
  if ( v183 < 0 )
    goto LABEL_354;
LABEL_238:
  g4_std::string::assign_str(v294 + 20, v345);
  v184 = (void *)(v344[0] - 12);
  if ( (void *)(v344[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v344[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v184);
  }
  v185 = (void *)(v345[0] - 12);
  if ( (void *)(v345[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v345[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v185);
  }
  v186 = InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 80);
  InAppBilling::getBillingAttByID((InAppBilling::Self *)v347, s1, v186);
  v187 = (char *)InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 80);
  g4_std::string::construct_from_cstr((int)(uintptr_t)v346, v187, (int)(uintptr_t)&alloc_dummy[14]);
  v188 = *((uint32_t *)v277 + 4);
  if ( v188 == 0 )
  {
    v295 = (int)(uintptr_t)(v277 + 12);
LABEL_360:
    v364 = (volatile int32_t *)&unk_213B814;
    g4_std::string::construct_copy(&p395.first, v346);
    g4_std::string::construct_copy(&p395.second, &v364);
    sub_4D0FC0(v312, (uint32_t *)v277 + 2, v295, (const void **)&p395.first);
    v295 = v312[0];
    v255 = (void *)(p395.second - 12);
    if ( (void *)(p395.second - 12) != &unk_213B808
      && __sync_fetch_and_add((volatile int32_t *)(p395.second - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v255);
    }
    v256 = p395.first - 3;
    if ( p395.first - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(p395.first - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v256);
    v257 = v364 - 3;
    if ( v364 - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(v364 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v257);
    goto LABEL_255;
  }
  s2n = (void *)v346[0];
  v295 = (int)(uintptr_t)(v277 + 12);
  v189 = *(uint32_t *)(v346[0] - 12);
  do
  {
    while ( 1 )
    {
      v190 = v189;
      v191 = *(uint32_t *)(*(uint32_t *)(v188 + 16) - 12);
      nn = v189;
      if ( v191 <= v189 )
        v190 = *(uint32_t *)(*(uint32_t *)(v188 + 16) - 12);
      v192 = memcmp(*(const void **)(v188 + 16), s2n, v190);
      v189 = nn;
      v193 = v191 - nn;
      if ( v192 == 0 )
        v192 = v193;
      if ( v192 < 0 )
        break;
      v295 = v188;
      v188 = *(uint32_t *)(v188 + 8);
      if ( v188 == 0 )
        goto LABEL_249;
    }
    v188 = *(uint32_t *)(v188 + 12);
  }
  while ( v188 != 0 );
LABEL_249:
  if ( (const char *)v295 == v278 )
    goto LABEL_360;
  v194 = nn;
  v195 = *(uint32_t *)(*(uint32_t *)(v295 + 16) - 12);
  if ( v195 <= nn )
    v194 = *(uint32_t *)(*(uint32_t *)(v295 + 16) - 12);
  v196 = memcmp(s2n, *(const void **)(v295 + 16), v194);
  if ( v196 == 0 )
    v196 = nn - v195;
  if ( v196 < 0 )
    goto LABEL_360;
LABEL_255:
  g4_std::string::assign_str(v295 + 20, v347);
  v197 = (void *)(v346[0] - 12);
  if ( (void *)(v346[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v346[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v197);
  }
  v198 = (void *)(v347[0] - 12);
  if ( (void *)(v347[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v347[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v198);
  }
  v199 = InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 62);
  InAppBilling::getBillingAttByID((InAppBilling::Self *)v349, s1, v199);
  v200 = (char *)InAppBilling::readChar((InAppBilling::Self *)v399, 0x20u, 62);
  g4_std::string::construct_from_cstr((int)(uintptr_t)v348, v200, (int)(uintptr_t)&alloc_dummy[15]);
  v201 = *((char **)v277 + 4);
  if ( v201 == nullptr )
  {
    s2o = v277 + 12;
LABEL_366:
    v365 = (volatile int32_t *)&unk_213B814;
    g4_std::string::construct_copy(&p397.first, v348);
    g4_std::string::construct_copy(&p397.second, &v365);
    sub_4D0FC0(v312, (uint32_t *)v277 + 2, (int)(uintptr_t)s2o, (const void **)&p397.first);
    s2o = (const char *)v312[0];
    v258 = (void *)(p397.second - 12);
    if ( (void *)(p397.second - 12) != &unk_213B808
      && __sync_fetch_and_add((volatile int32_t *)(p397.second - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v258);
    }
    v259 = p397.first - 3;
    if ( p397.first - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(p397.first - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v259);
    v260 = v365 - 3;
    if ( v365 - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(v365 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v260);
    goto LABEL_272;
  }
  s1a = (void *)v348[0];
  s2o = v277 + 12;
  v202 = *(uint32_t *)(v348[0] - 12);
  do
  {
    while ( 1 )
    {
      v203 = v202;
      v204 = *(uint32_t *)(*((uint32_t *)v201 + 4) - 12);
      no = v202;
      if ( v204 <= v202 )
        v203 = *(uint32_t *)(*((uint32_t *)v201 + 4) - 12);
      v205 = memcmp(*((const void **)v201 + 4), s1a, v203);
      v202 = no;
      v206 = v204 - no;
      if ( v205 == 0 )
        v205 = v206;
      if ( v205 < 0 )
        break;
      s2o = v201;
      v201 = *((char **)v201 + 2);
      if ( v201 == nullptr )
        goto LABEL_266;
    }
    v201 = *((char **)v201 + 3);
  }
  while ( v201 != nullptr );
LABEL_266:
  if ( v278 == s2o )
    goto LABEL_366;
  v207 = no;
  v208 = *(uint32_t *)(*((uint32_t *)s2o + 4) - 12);
  if ( v208 <= no )
    v207 = *(uint32_t *)(*((uint32_t *)s2o + 4) - 12);
  v209 = memcmp(s1a, *((const void **)s2o + 4), v207);
  if ( v209 == 0 )
    v209 = no - v208;
  if ( v209 < 0 )
    goto LABEL_366;
LABEL_272:
  g4_std::string::assign_str(s2o + 20, v349);
  v210 = (void *)(v348[0] - 12);
  if ( (void *)(v348[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v348[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v210);
  }
  result = v349[0];
  v212 = (void *)(v349[0] - 12);
  if ( (void *)(v349[0] - 12) != &unk_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v349[0] - 4), 0xFFFFFFFF) <= 0 )
  {
  {
    g4_std::string::Rep::M_destroy(v212);
    return result;
  }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling_GetItemInfoByID  (binary VA: 0x4d6990)
// Original: InAppBilling_GetItemInfoByID
// ----------------------------------------------------------------------------
int InAppBilling_GetItemInfoByID(InAppBilling::Self *a1, const char *a2)
{
  return InAppBilling::getItemInfoByID(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::getShopAttributeByName  (binary VA: 0x4d69c0)
// Original: InAppBilling::getShopAttributeByName
// ----------------------------------------------------------------------------
InAppBilling::Self * InAppBilling::getShopAttributeByName(InAppBilling::Self *self, InAppBilling::Self *a2)
{
  return (InAppBilling::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_4d69c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: InAppBilling_GetShopAttributeByName  (binary VA: 0x4d6c00)
// Original: InAppBilling_GetShopAttributeByName
// ----------------------------------------------------------------------------
InAppBilling::Self * InAppBilling_GetShopAttributeByName(InAppBilling::Self *a1, InAppBilling::Self *a2)
{
  InAppBilling::getShopAttributeByName(a1, a2);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::setContext  (binary VA: 0x4d6c40)
// Original: InAppBilling::setContext
// ----------------------------------------------------------------------------
int InAppBilling::setContext(int a1)
{
  int result;
  uint32_t v2[4];

  v2[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v2, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v2, 0);
    InAppBilling::oGameActivity = G4_VCALL<int>(v2[0], 84, a1);
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  }
  else
  {
    result = G4_VCALL<int>(v2[0], 84, a1);
    InAppBilling::oGameActivity = result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::init  (binary VA: 0x4d6d00)
// Original: InAppBilling::init
// ----------------------------------------------------------------------------
int InAppBilling::init(int a1, int a2)
{
  InAppBilling::Self *v2;
  InAppBilling::Self *v3;
  InAppBilling::Self *v4;
  InAppBilling::Self *v5;
  int result;
  InAppBilling::Self *v7;
  InAppBilling::Self *v8;
  InAppBilling::Self *v9;
  InAppBilling::Self *v10;
  InAppBilling::Self *v11;
  InAppBilling::Self *v12;
  InAppBilling::Self *v13;
  InAppBilling::Self *v14;
  InAppBilling::Self *v15;
  InAppBilling::Self *v16;
  InAppBilling::Self *v17;
  InAppBilling::Self *v18;
  InAppBilling::Self *v19;
  InAppBilling::Self *v20;
  InAppBilling::Self *v21;
  InAppBilling::Self *Char;
  InAppBilling::Self *v23;
  InAppBilling::Self *v24;
  InAppBilling::Self *v25;
  InAppBilling::Self *v26;
  InAppBilling::Self *v27;
  InAppBilling::Self *v28;
  InAppBilling::Self *v29;
  InAppBilling::Self *v30;
  InAppBilling::Self *v31;
  InAppBilling::Self *v32;
  InAppBilling::Self *v33;
  InAppBilling::Self *v34;
  InAppBilling::Self *v35;
  InAppBilling::Self *v36;
  char v37;
  int v38;
  alignas(4) uint8_t v39[512];
  alignas(4) uint8_t v40[512];
  alignas(4) uint8_t v41[540];

  G4_PlatformLog(4, "IAP", "Version [%s]", "2.0.9133");
  v38 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v38, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v38, 0);
    v37 = 1;
  }
  else
  {
    v37 = 0;
  }
  InAppBilling::cIABilling = G4_VCALL<int>(v38, 84, a1);
  Char = InAppBilling::readChar((InAppBilling::Self *)v40, 0x200u, 241);
  v2 = InAppBilling::readChar((InAppBilling::Self *)v39, 0x200u, 240);
  InAppBilling::mTotalItems = G4_VCALL<int>(v38, 452, InAppBilling::cIABilling, v2, Char);
  v23 = InAppBilling::readChar((InAppBilling::Self *)v40, 0x200u, 247);
  v3 = InAppBilling::readChar((InAppBilling::Self *)v39, 0x200u, 246);
  InAppBilling::mGetData = G4_VCALL<int>(v38, 452, InAppBilling::cIABilling, v3, v23);
  v24 = InAppBilling::readChar((InAppBilling::Self *)v40, 0x200u, 271);
  v4 = InAppBilling::readChar((InAppBilling::Self *)v39, 0x200u, 270);
  InAppBilling::mGetState = G4_VCALL<int>(v38, 452, InAppBilling::cIABilling, v4, v24);
  InAppBilling::setContext(a2);
  v5 = InAppBilling::readChar((InAppBilling::Self *)v41, 0x200u, 220);
  result = G4_VCALL<int>(v38, 24, v5);
  InAppBilling::cIntent = result;
  if ( result != 0 )
  {
    InAppBilling::cIntent = G4_VCALL<int>(v38, 84, result);
    v25 = InAppBilling::readChar((InAppBilling::Self *)v40, 0x200u, 225);
    v7 = InAppBilling::readChar((InAppBilling::Self *)v39, 0x200u, 224);
    InAppBilling::mIntentInit = G4_VCALL<int>(v38, 132, InAppBilling::cIntent, v7, v25);
    InAppBilling::oIntent = JNIEnv::NewObject(v38, InAppBilling::cIntent, InAppBilling::mIntentInit);
    v26 = InAppBilling::readChar((InAppBilling::Self *)v40, 0x200u, 249);
    v8 = InAppBilling::readChar((InAppBilling::Self *)v39, 0x200u, 248);
    InAppBilling::mIntentSetClass = G4_VCALL<int>(v38, 132, InAppBilling::cIntent, v8, v26);
    v27 = InAppBilling::readChar((InAppBilling::Self *)v40, 0x200u, 249);
    v9 = InAppBilling::readChar((InAppBilling::Self *)v39, 0x200u, 250);
    InAppBilling::mIntentPutExtra = G4_VCALL<int>(v38, 132, InAppBilling::cIntent, v9, v27);
    v10 = InAppBilling::readChar((InAppBilling::Self *)v41, 0x200u, 221);
    result = G4_VCALL<int>(v38, 24, v10);
    InAppBilling::cBundle = result;
    if ( result != 0 )
    {
      InAppBilling::cBundle = G4_VCALL<int>(v38, 84, result);
      v28 = InAppBilling::readChar((InAppBilling::Self *)v40, 0x200u, 225);
      v11 = InAppBilling::readChar((InAppBilling::Self *)v39, 0x200u, 224);
      InAppBilling::mBundleInit = G4_VCALL<int>(v38, 132, InAppBilling::cBundle, v11, v28);
      v29 = InAppBilling::readChar((InAppBilling::Self *)v40, 0x200u, 252);
      v12 = InAppBilling::readChar((InAppBilling::Self *)v39, 0x200u, 251);
      InAppBilling::mBundlePutString = G4_VCALL<int>(v38, 132, InAppBilling::cBundle, v12, v29);
      v30 = InAppBilling::readChar((InAppBilling::Self *)v40, 0x200u, 254);
      v13 = InAppBilling::readChar((InAppBilling::Self *)v39, 0x200u, 253);
      InAppBilling::mBundleGetBArrays = G4_VCALL<int>(v38, 132, InAppBilling::cBundle, v13, v30);
      v31 = InAppBilling::readChar((InAppBilling::Self *)v40, 0x200u, 256);
      v14 = InAppBilling::readChar((InAppBilling::Self *)v39, 0x200u, 255);
      InAppBilling::mBundlePutBArrays = G4_VCALL<int>(v38, 132, InAppBilling::cBundle, v14, v31);
      v32 = InAppBilling::readChar((InAppBilling::Self *)v40, 0x200u, 258);
      v15 = InAppBilling::readChar((InAppBilling::Self *)v39, 0x200u, 257);
      InAppBilling::mBundleGetInt = G4_VCALL<int>(v38, 132, InAppBilling::cBundle, v15, v32);
      v33 = InAppBilling::readChar((InAppBilling::Self *)v40, 0x200u, 260);
      v16 = InAppBilling::readChar((InAppBilling::Self *)v39, 0x200u, 259);
      InAppBilling::mBundlePutInt = G4_VCALL<int>(v38, 132, InAppBilling::cBundle, v16, v33);
      v34 = InAppBilling::readChar((InAppBilling::Self *)v40, 0x200u, 262);
      v17 = InAppBilling::readChar((InAppBilling::Self *)v39, 0x200u, 261);
      InAppBilling::mBundleGetLong = G4_VCALL<int>(v38, 132, InAppBilling::cBundle, v17, v34);
      v35 = InAppBilling::readChar((InAppBilling::Self *)v40, 0x200u, 264);
      v18 = InAppBilling::readChar((InAppBilling::Self *)v39, 0x200u, 263);
      InAppBilling::mBundlePutLong = G4_VCALL<int>(v38, 132, InAppBilling::cBundle, v18, v35);
      v36 = InAppBilling::readChar((InAppBilling::Self *)v40, 0x200u, 266);
      v19 = InAppBilling::readChar((InAppBilling::Self *)v39, 0x200u, 265);
      InAppBilling::mBundleContains = G4_VCALL<int>(v38, 132, InAppBilling::cBundle, v19, v36);
      v20 = InAppBilling::readChar((InAppBilling::Self *)v40, 0x200u, 225);
      v21 = InAppBilling::readChar((InAppBilling::Self *)v39, 0x200u, 267);
      result = G4_VCALL<int>(v38, 132, InAppBilling::cBundle, v21, v20);
      InAppBilling::mBundleClear = result;
      if ( v37 == 0 )
        return result;
      return G4_VCALL<int>(AndroidOS_JavaVM, 20);
    }
  }
  if ( v37 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_android_GAND_GloftGGSS_iab_InAppBilling_nativeInit  (binary VA: 0x4d74f0)
// Original: Java_com_gameloft_android_GAND_GloftGGSS_iab_InAppBilling_nativeInit
// ----------------------------------------------------------------------------
int Java_com_gameloft_android_GAND_GloftGGSS_iab_InAppBilling_nativeInit(int a1, int a2, int a3)
{
  return InAppBilling::init(a2, a3);
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_android_GAND_GloftGGSS_iab_InAppBilling_nativeSetContext  (binary VA: 0x4d7520)
// Original: Java_com_gameloft_android_GAND_GloftGGSS_iab_InAppBilling_nativeSetContext
// ----------------------------------------------------------------------------
int Java_com_gameloft_android_GAND_GloftGGSS_iab_InAppBilling_nativeSetContext(int a1, int a2, int a3)
{
  return InAppBilling::setContext(a3);
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::setIABObject  (binary VA: 0x4d7550)
// Original: InAppBilling::setIABObject
// ----------------------------------------------------------------------------
int InAppBilling::setIABObject(int a1)
{
  int result;
  uint32_t v2[4];

  v2[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v2, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v2, 0);
    InAppBilling::oIABilling = G4_VCALL<int>(v2[0], 84, a1);
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  }
  else
  {
    result = G4_VCALL<int>(v2[0], 84, a1);
    InAppBilling::oIABilling = result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_android_GAND_GloftGGSS_iab_InAppBilling_nativeSetIABObject  (binary VA: 0x4d7610)
// Original: Java_com_gameloft_android_GAND_GloftGGSS_iab_InAppBilling_nativeSetIABObject
// ----------------------------------------------------------------------------
int Java_com_gameloft_android_GAND_GloftGGSS_iab_InAppBilling_nativeSetIABObject(int a1, int a2, int a3)
{
  return InAppBilling::setIABObject(a3);
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::launchInAppBilling  (binary VA: 0x4d7640)
// Original: InAppBilling::launchInAppBilling
// ----------------------------------------------------------------------------
void InAppBilling::launchInAppBilling()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::CallJNIFuncChar  (binary VA: 0x4d7650)
// Original: InAppBilling::CallJNIFuncChar
// ----------------------------------------------------------------------------
int InAppBilling::CallJNIFuncChar(int a1, int a2, void *s, size_t n)
{
  int v4;
  int v5;
  int result;
  char v7;
  int v8[4];

  v8[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v8, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v8, 0);
    v7 = 1;
  }
  else
  {
    v7 = 0;
  }
  memset(s, 0, n);
  v4 = JNIEnv::CallStaticObjectMethod(v8[0], a1, a2);
  v5 = G4_VCALL<int>(v8[0], 684, v4);
  G4_VCALL<void>(v8[0], 800, v4, 0, v5, s);
  result = G4_VCALL<int>(v8[0], 92, v4);
  if ( v7 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::CallJNIFuncChar  (binary VA: 0x4d7780)
// Original: InAppBilling::CallJNIFuncChar
// ----------------------------------------------------------------------------
int InAppBilling::CallJNIFuncChar(int a1, int a2, void *s, size_t n, int a5)
{
  int v5;
  int v6;
  int v7;
  int result;
  char v9;
  int v10[8];

  v10[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v10, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v10, 0);
    v9 = 1;
  }
  else
  {
    v9 = 0;
  }
  memset(s, 0, n);
  v5 = G4_VCALL<int>(v10[0], 668, a5);
  v6 = JNIEnv::CallStaticObjectMethod(v10[0], a1, a2, v5);
  v7 = G4_VCALL<int>(v10[0], 684, v6);
  G4_VCALL<void>(v10[0], 800, v6, 0, v7, s);
  G4_VCALL<void>(v10[0], 92, v6);
  result = G4_VCALL<int>(v10[0], 92, v5);
  if ( v9 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::CallJNIFuncChar  (binary VA: 0x4d78d0)
// Original: InAppBilling::CallJNIFuncChar
// ----------------------------------------------------------------------------
uint8_t * InAppBilling::CallJNIFuncChar(int a1, int a2, uint8_t *s, size_t n, int a5, int a6)
{
  uint8_t *v6;
  int v7;
  int v8;
  int v9;
  char v11;
  int v12[8];

  v12[0] = 0;
  v6 = s;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v12, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v12, 0);
    v11 = 1;
  }
  else
  {
    v11 = 0;
  }
  if ( n != -1 )
    memset(s, 0, n);
  v7 = G4_VCALL<int>(v12[0], 668, a5);
  v8 = JNIEnv::CallStaticObjectMethod(v12[0], a1, a2, v7, a6);
  G4_VCALL<void>(v12[0], 92, v7);
  if ( v8 != 0 )
  {
    v9 = G4_VCALL<int>(v12[0], 684, v8);
    if ( v9 > 0 )
    {
      if ( n == -1 )
      {
        v6 = (uint8_t *)opNew(1u);
        *v6 = v9 + 1;
        memset(v6, 0, v9 + 1);
      }
      G4_VCALL<void>(v12[0], 800, v8, 0, v9, v6);
      G4_VCALL<void>(v12[0], 92, v8);
    }
  }
  if ( v11 != 0 )
    G4_VCALL<void>(AndroidOS_JavaVM, 20);
  return v6;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::CallJNIFuncChar  (binary VA: 0x4d7a60)
// Original: InAppBilling::CallJNIFuncChar
// ----------------------------------------------------------------------------
uint8_t * InAppBilling::CallJNIFuncChar(int a1, int a2, uint8_t *s, size_t n, int a5)
{
  uint8_t *v5;
  int v6;
  int v7;
  int v8;
  int v10;
  char v11;
  int v12[4];

  v12[0] = 0;
  v5 = s;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v12, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v12, 0);
    v11 = 1;
  }
  else
  {
    v11 = 0;
  }
  if ( n != -1 )
    memset(s, 0, n);
  v6 = JNIEnv::CallStaticObjectMethod(v12[0], a1, a2, a5);
  if ( v6 != 0 )
  {
    v7 = G4_VCALL<int>(v12[0], 684, v6);
    v8 = v7;
    if ( v7 > 0 )
    {
      if ( n == -1 )
      {
        v10 = v7;
        v5 = (uint8_t *)opNew(1u);
        *v5 = v10 + 1;
        memset(v5, 0, v10 + 1);
        v8 = v10;
      }
      G4_VCALL<void>(v12[0], 800, v6, 0, v8, v5);
      G4_VCALL<void>(v12[0], 92, v6);
    }
  }
  if ( v11 != 0 )
    G4_VCALL<void>(AndroidOS_JavaVM, 20);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::CallJNIFuncSendChar  (binary VA: 0x4d7bf0)
// Original: InAppBilling::CallJNIFuncSendChar
// ----------------------------------------------------------------------------
int InAppBilling::CallJNIFuncSendChar(int a1, int a2, int a3)
{
  int v3;
  int v5;
  int v6[4];

  v6[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v6, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v6, 0);
    v5 = G4_VCALL<int>(v6[0], 668, a3);
    JNIEnv::CallStaticObjectMethod(v6[0], a1, a2, v5);
    G4_VCALL<void>(v6[0], 92, v5);
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  }
  else
  {
    v3 = G4_VCALL<int>(v6[0], 668, a3);
    JNIEnv::CallStaticObjectMethod(v6[0], a1, a2, v3);
    return G4_VCALL<int>(v6[0], 92, v3);
  }
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::CallJNIFuncSendInt  (binary VA: 0x4d7d10)
// Original: InAppBilling::CallJNIFuncSendInt
// ----------------------------------------------------------------------------
int InAppBilling::CallJNIFuncSendInt(int a1, int a2, int a3)
{
  int v4[4];

  v4[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v4, 65542) != -2 )
    return JNIEnv::CallStaticObjectMethod(v4[0], a1, a2, a3);
  G4_VCALL<void>(AndroidOS_JavaVM, 16, v4, 0);
  JNIEnv::CallStaticObjectMethod(v4[0], a1, a2, a3);
  return G4_VCALL<int>(AndroidOS_JavaVM, 20);
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::CallJNIFuncInt  (binary VA: 0x4d7de0)
// Original: InAppBilling::CallJNIFuncInt
// ----------------------------------------------------------------------------
int InAppBilling::CallJNIFuncInt(int a1, int a2)
{
  int v2;
  int v4[4];

  v4[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v4, 65542) != -2 )
    return sub_4C17B0(v4[0], a1, a2);
  G4_VCALL<void>(AndroidOS_JavaVM, 16, v4, 0);
  v2 = sub_4C17B0(v4[0], a1, a2);
  G4_VCALL<void>(AndroidOS_JavaVM, 20);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::getTotalItems  (binary VA: 0x4d7eb0)
// Original: InAppBilling::getTotalItems
// ----------------------------------------------------------------------------
int InAppBilling::getTotalItems()
{
  return InAppBilling::CallJNIFuncInt(InAppBilling::cIABilling, InAppBilling::mTotalItems);
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::fillBillingAttArrayByName  (binary VA: 0x4d7ef0)
// Original: InAppBilling::fillBillingAttArrayByName
// ----------------------------------------------------------------------------
int InAppBilling::fillBillingAttArrayByName(InAppBilling::Self *self, char ***a2)
{
  int v2;
  int i;
  int BArray;
  int result;
  int v6;
  int *v7;
  int Data;
  int v9;
  int TotalItems;
  char v11;
  InAppBilling::Self *v12;
  alignas(4) uint8_t v13[60];

  v12 = nullptr;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v12, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v12, 0);
    v11 = 1;
  }
  else
  {
    v11 = 0;
  }
  TotalItems = InAppBilling::getTotalItems();
  *(uint32_t *)self = opNewArray(4 * TotalItems);
  v2 = InAppBilling::newBundle(v12);
  if ( TotalItems > 0 )
  {
    for ( i = 0; i != TotalItems; ++i )
    {
      InAppBilling::bundleClear(v2);
      InAppBilling::readChar((InAppBilling::Self *)v13, 0x20u, 30);
      InAppBilling::bundlePutInt((InAppBilling::Self *)v13, 8, v2);
      InAppBilling::readChar((InAppBilling::Self *)v13, 0x20u, 32);
      InAppBilling::bundlePutInt((InAppBilling::Self *)v13, i, v2);
      InAppBilling::readChar((InAppBilling::Self *)v13, 0x20u, 47);
      InAppBilling::bundlePutString((InAppBilling::Self *)v13, (InAppBilling::Self *)a2, v2);
      Data = InAppBilling::getData(v2);
      InAppBilling::readChar((InAppBilling::Self *)v13, 0x20u, 31);
      BArray = InAppBilling::bundleReadBArray((InAppBilling::Self *)v13, Data);
      if ( BArray != 0 )
      {
        v6 = BArray;
        v9 = G4_VCALL<int>(v12, 684, BArray);
        v7 = (int *)(*(uint32_t *)self + 4 * i);
        *v7 = opNewArray(v9 + 1);
        memset(*(void **)(*(uint32_t *)self + 4 * i), 0, v9 + 1);
        G4_VCALL<void>(v12, 800, v6, 0, v9, *(uint32_t *)(*(uint32_t *)self + 4 * i));
        G4_VCALL<void>(v12, 92, v6);
      }
      G4_VCALL<void>(v12, 92, Data);
    }
  }
  result = G4_VCALL<int>(v12, 92, v2);
  if ( v11 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling_FillBillingAttArrayByName  (binary VA: 0x4d8180)
// Original: InAppBilling_FillBillingAttArrayByName
// ----------------------------------------------------------------------------
int InAppBilling_FillBillingAttArrayByName(InAppBilling::Self *a1, char ***a2)
{
  return InAppBilling::fillBillingAttArrayByName(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::fillTypeArray  (binary VA: 0x4d81b0)
// Original: InAppBilling::fillTypeArray
// ----------------------------------------------------------------------------
int InAppBilling::fillTypeArray(InAppBilling::Self *self)
{
  int v1;
  int i;
  int BArray;
  int result;
  int v5;
  int *v6;
  int Data;
  int v8;
  int TotalItems;
  char v10;
  InAppBilling::Self *v11;
  alignas(4) uint8_t v12[60];

  v11 = nullptr;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v11, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v11, 0);
    v10 = 1;
  }
  else
  {
    v10 = 0;
  }
  TotalItems = InAppBilling::getTotalItems();
  *(uint32_t *)self = opNewArray(4 * TotalItems);
  v1 = InAppBilling::newBundle(v11);
  if ( TotalItems > 0 )
  {
    for ( i = 0; i != TotalItems; ++i )
    {
      InAppBilling::bundleClear(v1);
      InAppBilling::readChar((InAppBilling::Self *)v12, 0x20u, 30);
      InAppBilling::bundlePutInt((InAppBilling::Self *)v12, 6, v1);
      InAppBilling::readChar((InAppBilling::Self *)v12, 0x20u, 32);
      InAppBilling::bundlePutInt((InAppBilling::Self *)v12, i, v1);
      Data = InAppBilling::getData(v1);
      InAppBilling::readChar((InAppBilling::Self *)v12, 0x20u, 31);
      BArray = InAppBilling::bundleReadBArray((InAppBilling::Self *)v12, Data);
      if ( BArray != 0 )
      {
        v5 = BArray;
        v8 = G4_VCALL<int>(v11, 684, BArray);
        v6 = (int *)(*(uint32_t *)self + 4 * i);
        *v6 = opNewArray(v8 + 1);
        memset(*(void **)(*(uint32_t *)self + 4 * i), 0, v8 + 1);
        G4_VCALL<void>(v11, 800, v5, 0, v8, *(uint32_t *)(*(uint32_t *)self + 4 * i));
        G4_VCALL<void>(v11, 92, v5);
      }
      G4_VCALL<void>(v11, 92, Data);
    }
  }
  result = G4_VCALL<int>(v11, 92, v1);
  if ( v10 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling_FillTypeArray  (binary VA: 0x4d8410)
// Original: InAppBilling_FillTypeArray
// ----------------------------------------------------------------------------
int InAppBilling_FillTypeArray(InAppBilling::Self *a1)
{
  return InAppBilling::fillTypeArray(a1);
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::fillIdArray  (binary VA: 0x4d8440)
// Original: InAppBilling::fillIdArray
// ----------------------------------------------------------------------------
int InAppBilling::fillIdArray(InAppBilling::Self *self)
{
  int v1;
  int i;
  int BArray;
  int result;
  int v5;
  int *v6;
  int Data;
  int v8;
  int TotalItems;
  char v10;
  InAppBilling::Self *v11;
  alignas(4) uint8_t v12[60];

  v11 = nullptr;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v11, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v11, 0);
    v10 = 1;
  }
  else
  {
    v10 = 0;
  }
  TotalItems = InAppBilling::getTotalItems();
  *(uint32_t *)self = opNewArray(4 * TotalItems);
  v1 = InAppBilling::newBundle(v11);
  if ( TotalItems > 0 )
  {
    for ( i = 0; i != TotalItems; ++i )
    {
      InAppBilling::bundleClear(v1);
      InAppBilling::readChar((InAppBilling::Self *)v12, 0x20u, 30);
      InAppBilling::bundlePutInt((InAppBilling::Self *)v12, 5, v1);
      InAppBilling::readChar((InAppBilling::Self *)v12, 0x20u, 32);
      InAppBilling::bundlePutInt((InAppBilling::Self *)v12, i, v1);
      Data = InAppBilling::getData(v1);
      InAppBilling::readChar((InAppBilling::Self *)v12, 0x20u, 31);
      BArray = InAppBilling::bundleReadBArray((InAppBilling::Self *)v12, Data);
      if ( BArray != 0 )
      {
        v5 = BArray;
        v8 = G4_VCALL<int>(v11, 684, BArray);
        v6 = (int *)(*(uint32_t *)self + 4 * i);
        *v6 = opNewArray(v8 + 1);
        memset(*(void **)(*(uint32_t *)self + 4 * i), 0, v8 + 1);
        G4_VCALL<void>(v11, 800, v5, 0, v8, *(uint32_t *)(*(uint32_t *)self + 4 * i));
        G4_VCALL<void>(v11, 92, v5);
      }
      G4_VCALL<void>(v11, 92, Data);
    }
  }
  result = G4_VCALL<int>(v11, 92, v1);
  if ( v10 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling_FillIdArray  (binary VA: 0x4d86a0)
// Original: InAppBilling_FillIdArray
// ----------------------------------------------------------------------------
int InAppBilling_FillIdArray(InAppBilling::Self *a1)
{
  return InAppBilling::fillIdArray(a1);
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::fillAttributeArrayByName  (binary VA: 0x4d86d0)
// Original: InAppBilling::fillAttributeArrayByName
// ----------------------------------------------------------------------------
int InAppBilling::fillAttributeArrayByName(InAppBilling::Self *self, char ***a2)
{
  int v2;
  int i;
  int BArray;
  int result;
  int v6;
  int *v7;
  int Data;
  int v9;
  int TotalItems;
  char v11;
  InAppBilling::Self *v12;
  alignas(4) uint8_t v13[60];

  v12 = nullptr;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v12, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v12, 0);
    v11 = 1;
  }
  else
  {
    v11 = 0;
  }
  TotalItems = InAppBilling::getTotalItems();
  *(uint32_t *)self = opNewArray(4 * TotalItems);
  v2 = InAppBilling::newBundle(v12);
  if ( TotalItems > 0 )
  {
    for ( i = 0; i != TotalItems; ++i )
    {
      InAppBilling::bundleClear(v2);
      InAppBilling::readChar((InAppBilling::Self *)v13, 0x20u, 30);
      InAppBilling::bundlePutInt((InAppBilling::Self *)v13, 7, v2);
      InAppBilling::readChar((InAppBilling::Self *)v13, 0x20u, 32);
      InAppBilling::bundlePutInt((InAppBilling::Self *)v13, i, v2);
      InAppBilling::readChar((InAppBilling::Self *)v13, 0x20u, 47);
      InAppBilling::bundlePutString((InAppBilling::Self *)v13, (InAppBilling::Self *)a2, v2);
      Data = InAppBilling::getData(v2);
      InAppBilling::readChar((InAppBilling::Self *)v13, 0x20u, 31);
      BArray = InAppBilling::bundleReadBArray((InAppBilling::Self *)v13, Data);
      if ( BArray != 0 )
      {
        v6 = BArray;
        v9 = G4_VCALL<int>(v12, 684, BArray);
        v7 = (int *)(*(uint32_t *)self + 4 * i);
        *v7 = opNewArray(v9 + 1);
        memset(*(void **)(*(uint32_t *)self + 4 * i), 0, v9 + 1);
        G4_VCALL<void>(v12, 800, v6, 0, v9, *(uint32_t *)(*(uint32_t *)self + 4 * i));
        G4_VCALL<void>(v12, 92, v6);
      }
      G4_VCALL<void>(v12, 92, Data);
    }
  }
  result = G4_VCALL<int>(v12, 92, v2);
  if ( v11 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling_FillAttributeArrayByName  (binary VA: 0x4d8960)
// Original: InAppBilling_FillAttributeArrayByName
// ----------------------------------------------------------------------------
int InAppBilling_FillAttributeArrayByName(InAppBilling::Self *a1, char ***a2)
{
  return InAppBilling::fillAttributeArrayByName(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: InAppBilling_FreeArrayMem  (binary VA: 0x4d8990)
// Original: InAppBilling_FreeArrayMem
// ----------------------------------------------------------------------------
void InAppBilling_FreeArrayMem(void **a1)
{
  int TotalItems;
  int i;

  TotalItems = InAppBilling::getTotalItems();
  if ( TotalItems > 0 )
  {
    for ( i = 0; i != TotalItems; ++i )
    {
      if ( a1[i] != nullptr )
        opDeleteArray(a1[i]);
    }
  }
  if ( a1 != nullptr )
    opDeleteArray(a1);
}

// ----------------------------------------------------------------------------
// Function: InAppBilling_getTotalItems  (binary VA: 0x4d89f0)
// Original: InAppBilling_getTotalItems
// ----------------------------------------------------------------------------
int InAppBilling_getTotalItems()
{
  return InAppBilling::getTotalItems();
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::nativeSendData  (binary VA: 0x4d8a10)
// Original: InAppBilling::nativeSendData
// ----------------------------------------------------------------------------
int InAppBilling::nativeSendData(char *a1)
{
  char *v1;
  int Int;
  int v3;
  void *v4;
  void *v5;
  int v7;
  char *v8;
  int Data;
  int BArray;
  int v11;
  int v12;
  void *v13;
  int v14;
  int v15;
  int v16;
  int v17;
  char v18;
  int v19;
  int v20;
  int v21;
  char v22;
  int v23;
  int v24;
  int v25;
  void *v26;
  int v27;
  int v28;
  int Instance;
  void *v30;
  void *v31;
  void *v32;
  void *v33;
  void *v34;
  volatile int32_t *v35;
  void *v36;
  void *v37;
  int v38;
  int v39;
  void *v40;
  int TotalItems;
  char *v42;
  int v43;
  unsigned int v44;
  bool v45;
  char *v46;
  int v47;
  int v48;
  volatile int32_t *v49;
  int v50;
  void *v51;
  int v52;
  int v53;
  int v54;
  int v55;
  void *v56;
  int v57;
  int v58;
  int v59;
  void *v60;
  void *v61;
  void *v62;
  void *v63;
  void *v64;
  void *v65;
  void *v66;
  int v67;
  void *v68;
  void *v69;
  int v70;
  int v71;
  InAppBilling::Self *v72;
  InAppBilling::Self *v73;
  InAppBilling::Self *v74;
  InAppBilling::Self *v75;
  InAppBilling::Self *v76;
  InAppBilling::Self *v77;
  char v78;
  int v79;
  int v80;
  char alloc_dummy[2];
  InAppBilling::Self *v99;
  int v100;
  int v101;
  alignas(4) uint8_t v102[8];
  alignas(4) uint8_t v103[8];
  alignas(4) uint8_t v104[32];
  alignas(4) uint8_t v105[32];
  struct alignas(4) IapTransaction {
    int v106;
    int v107;
    int v108;
    char v109;
    char pad[3];
    int v110;
    int v111;
    volatile int32_t *v112;
    int v113;
    int v114;
    int v115;
    int v116;
    int v117;
  };
  static_assert(sizeof(IapTransaction) == 48, "IapTransaction size");
  IapTransaction tx;
  alignas(4) char v118[64];
  alignas(4) char v119[64];
  alignas(4) char dest[512];
  int v121[128];
  alignas(4) char v122[512];
  alignas(4) char src[520];
  char **v124;

  v124 = &a1;
  v99 = nullptr;
  v1 = a1;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v99, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v99, 0);
    v78 = 1;
  }
  else
  {
    v78 = 0;
  }
  v80 = InAppBilling::newBundle(v99);
  InAppBilling::readChar((InAppBilling::Self *)v104, 0x20u, 30);
  Int = InAppBilling::bundleReadInt((InAppBilling::Self *)v104, v1);
  switch ( Int )
  {
    case 0:
      InAppBilling::readChar((InAppBilling::Self *)v102, 8u, 32);
      v7 = InAppBilling::bundleReadInt((InAppBilling::Self *)v102, v1);
      v8 = dest;
      InAppBilling::readChar((InAppBilling::Self *)dest, 0x200u, v7);
      goto LABEL_15;
    case 2:
      v79 = InAppBilling::newBundle(v99);
      InAppBilling::bundleClear(v79);
      InAppBilling::bundlePutInt((InAppBilling::Self *)v104, 19, v79);
      Data = InAppBilling::getData(v79);
      G4_VCALL<void>(v99, 92, v79);
      G4_VCALL<void>(v99, 92, Data);
      InAppBilling::readChar((InAppBilling::Self *)v105, 0x20u, 35);
      BArray = InAppBilling::bundleReadBArray((InAppBilling::Self *)v105, (int)(uintptr_t)v1);
      InAppBilling::readChar((InAppBilling::Self *)v103, 8u, 31);
      v11 = InAppBilling::bundleReadInt((InAppBilling::Self *)v103, v1);
      tx.v107 = 0;
      tx.v109 = 0;
      tx.v110 = (int)(uintptr_t)&unk_213B814;
      tx.v111 = (int)(uintptr_t)&unk_213B814;
      tx.v112 = (volatile int32_t *)&unk_213B814;
      tx.v113 = (int)(uintptr_t)&unk_213B814;
      tx.v114 = (int)(uintptr_t)&unk_213B814;
      tx.v115 = (int)(uintptr_t)&unk_213B814;
      tx.v116 = (int)(uintptr_t)&unk_213B814;
      tx.v117 = (int)(uintptr_t)&unk_213B814;
      tx.v106 = v11;
      if ( BArray != 0 )
      {
        v12 = G4_VCALL<int>(v99, 684, BArray);
        v13 = alloca(v12 + 16);
        v72 = (InAppBilling::Self *)v12;
        memset(v13, 0, v12 + 1);
        G4_VCALL<void>(v99, 800, BArray, 0, v72, v13);
        G4_VCALL<void>(v99, 92, BArray);
        g4_std::string::assign((int)(uintptr_t)&tx.v110, (char *)v13, strlen((const char *)v13));
        memset(v121, 0, sizeof(v121));
        InAppBilling::readChar((InAppBilling::Self *)v105, 0x20u, 40);
        v14 = InAppBilling::bundleReadBArray((InAppBilling::Self *)v105, (int)(uintptr_t)v1);
        if ( v14 != 0 )
        {
          v15 = G4_VCALL<int>(v99, 684, v14);
          G4_VCALL<void>(v99, 800, v14, 0, v15, v121);
          G4_VCALL<void>(v99, 92, v14);
        }
        g4_std::string::assign((int)(uintptr_t)&tx.v111, v121, strlen((const char *)v121));
        memset(v118, 0, sizeof(v118));
        InAppBilling::readChar((InAppBilling::Self *)v105, 0x20u, 41);
        v16 = InAppBilling::bundleReadBArray((InAppBilling::Self *)v105, (int)(uintptr_t)v1);
        if ( v16 != 0 )
        {
          v17 = G4_VCALL<int>(v99, 684, v16);
          G4_VCALL<void>(v99, 800, v16, 0, v17, v118);
          G4_VCALL<void>(v99, 92, v16);
        }
        g4_std::string::assign((int)(uintptr_t)&tx.v116, v118, strlen(v118));
        InAppBilling::readChar((InAppBilling::Self *)v105, 8u, 82);
        v18 = InAppBilling::bundleContainsKey((InAppBilling::Self *)v105, (int)(uintptr_t)v1);
        v19 = 0;
        if ( v18 == 1 )
          v19 = InAppBilling::bundleReadInt((InAppBilling::Self *)v105, v1);
        memset(v122, 0, sizeof(v122));
        tx.v107 = v19;
        InAppBilling::readChar((InAppBilling::Self *)v105, 0x20u, 83);
        v20 = InAppBilling::bundleReadBArray((InAppBilling::Self *)v105, (int)(uintptr_t)v1);
        if ( v20 != 0 )
        {
          v21 = G4_VCALL<int>(v99, 684, v20);
          G4_VCALL<void>(v99, 800, v20, 0, v21, v122);
          G4_VCALL<void>(v99, 92, v20);
        }
        g4_std::string::assign((int)(uintptr_t)&tx.v113, v122, strlen(v122));
        InAppBilling::readChar((InAppBilling::Self *)v105, 0x20u, 213);
        v22 = InAppBilling::bundleContainsKey((InAppBilling::Self *)v105, (int)(uintptr_t)v1);
        v23 = 0;
        if ( v22 == 1 )
          v23 = InAppBilling::bundleReadInt((InAppBilling::Self *)v105, v1);
        memset(src, 0, 0x200u);
        tx.v108 = v23;
        InAppBilling::readChar((InAppBilling::Self *)v105, 0x20u, 214);
        if ( (uint8_t)InAppBilling::bundleContainsKey((InAppBilling::Self *)v105, (int)(uintptr_t)v1) == 1 )
        {
          v70 = InAppBilling::bundleReadBArray((InAppBilling::Self *)v105, (int)(uintptr_t)v1);
          if ( v70 != 0 )
          {
            v71 = G4_VCALL<int>(v99, 684, v70);
            G4_VCALL<void>(v99, 800, v70, 0, v71, src);
            G4_VCALL<void>(v99, 92, v70);
          }
        }
        g4_std::string::assign((int)(uintptr_t)&tx.v117, src, strlen(src));
        InAppBilling::readChar((InAppBilling::Self *)v105, 0x20u, 206);
        v24 = InAppBilling::bundleReadBArray((InAppBilling::Self *)v105, (int)(uintptr_t)v1);
        if ( v24 != 0 )
        {
          v25 = G4_VCALL<int>(v99, 684, v24);
          v26 = alloca(v25 + 16);
          v73 = (InAppBilling::Self *)v25;
          memset(v26, 0, v25 + 1);
          G4_VCALL<void>(v99, 800, v24, 0, v73, v26);
          G4_VCALL<void>(v99, 92, v24);
          g4_std::string::assign((int)(uintptr_t)&tx.v114, (char *)v26, strlen((const char *)v26));
        }
        memset(v119, 0, sizeof(v119));
        InAppBilling::readChar((InAppBilling::Self *)v105, 0x20u, 37);
        v27 = InAppBilling::bundleReadBArray((InAppBilling::Self *)v105, (int)(uintptr_t)v1);
        if ( v27 != 0 )
        {
          v28 = G4_VCALL<int>(v99, 684, v27);
          G4_VCALL<void>(v99, 800, v27, 0, v28, v119);
          G4_VCALL<void>(v99, 92, v27);
        }
        g4_std::string::assign((int)(uintptr_t)&tx.v115, v119, strlen(v119));
      }
      Instance = (int)(uintptr_t)iap::TransactionManager::GetInstance((iap::TransactionManager::Self *)v124);
      iap::TransactionManager::AddTransaction((int *)(uintptr_t)Instance, (int)(uintptr_t)&tx);
      v30 = (void *)(tx.v117 - 12);
      if ( (void *)(tx.v117 - 12) != &unk_213B808
        && __sync_fetch_and_add((volatile int32_t *)(tx.v117 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v30);
      }
      v31 = (void *)(tx.v116 - 12);
      if ( (void *)(tx.v116 - 12) != &unk_213B808
        && __sync_fetch_and_add((volatile int32_t *)(tx.v116 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v31);
      }
      v32 = (void *)(tx.v115 - 12);
      if ( (void *)(tx.v115 - 12) != &unk_213B808
        && __sync_fetch_and_add((volatile int32_t *)(tx.v115 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v32);
      }
      v33 = (void *)(tx.v114 - 12);
      if ( (void *)(tx.v114 - 12) != &unk_213B808
        && __sync_fetch_and_add((volatile int32_t *)(tx.v114 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v33);
      }
      v34 = (void *)(tx.v113 - 12);
      if ( (void *)(tx.v113 - 12) != &unk_213B808
        && __sync_fetch_and_add((volatile int32_t *)(tx.v113 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v34);
      }
      v35 = tx.v112 - 3;
      if ( tx.v112 - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(tx.v112 - 1, 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)v35);
      }
      v36 = (void *)(tx.v111 - 12);
      if ( (void *)(tx.v111 - 12) != &unk_213B808
        && __sync_fetch_and_add((volatile int32_t *)(tx.v111 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v36);
      }
      v37 = (void *)(tx.v110 - 12);
      if ( (void *)(tx.v110 - 12) != &unk_213B808
        && __sync_fetch_and_add((volatile int32_t *)(tx.v110 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v37);
      }
      break;
    case 4:
      InAppBilling::readChar((InAppBilling::Self *)src, 0x20u, 38);
      v38 = InAppBilling::bundleReadBArray((InAppBilling::Self *)src, (int)(uintptr_t)v1);
      if ( v38 != 0 )
      {
        v39 = G4_VCALL<int>(v99, 684, v38);
        v40 = alloca(v39 + 16);
        v74 = (InAppBilling::Self *)v39;
        memset(v40, 0, v39 + 1);
        G4_VCALL<void>(v99, 800, v38, 0, v74, v40);
        G4_VCALL<void>(v99, 92, v38);
        TotalItems = InAppBilling::getTotalItems();
        InAppBilling_GetItemListCB((char *)v40, TotalItems);
      }
      else
      {
        InAppBilling_GetItemListCB(nullptr, 0);
      }
      break;
    case 5:
      memset(dest, 0, sizeof(dest));
      v42 = dest;
      do
      {
        v43 = *(uint32_t *)v42;
        v42 += 4;
        v44 = ~v43 & (v43 - 16843009) & 0x80808080;
      }
      while ( v44 == 0 );
      v45 = (~v43 & (v43 - 16843009) & 0x8080) == 0;
      if ( (~v43 & (v43 - 16843009) & 0x8080) == 0 )
        v44 >>= 16;
      v46 = v42 + 2;
      if ( !v45 )
        v46 = v42;
      strcpy(&v46[-__CFADD__((uint8_t)v44, (uint8_t)v44) - 3], "com.gameloft.android.GAND.GloftGGSS");
      InAppBilling::readChar((InAppBilling::Self *)v102, 8u, 32);
      v47 = InAppBilling::bundleReadInt((InAppBilling::Self *)v102, v1);
      InAppBilling::readChar((InAppBilling::Self *)src, 0x80u, v47);
      strcat(dest, src);
      InAppBilling::readChar((InAppBilling::Self *)v103, 8u, 31);
      InAppBilling::bundlePutString((InAppBilling::Self *)v103, (InAppBilling::Self *)dest, v80);
      break;
    case 6:
    case 7:
      v75 = (InAppBilling::Self *)Int;
      InAppBilling::readChar((InAppBilling::Self *)v102, 8u, 32);
      InAppBilling::bundleReadInt((InAppBilling::Self *)v102, v1);
      if ( v75 == (InAppBilling::Self *)&loc_6 )
        v8 = (char *)sub_566940();
      else
        v8 = (char *)sub_5669B0();
LABEL_15:
      InAppBilling::readChar((InAppBilling::Self *)v103, 8u, 31);
      InAppBilling::bundlePutString((InAppBilling::Self *)v103, (InAppBilling::Self *)v8, v80);
      break;
    case 8:
      InAppBilling::readChar((InAppBilling::Self *)v119, 0x20u, 35);
      v48 = InAppBilling::bundleReadBArray((InAppBilling::Self *)v119, (int)(uintptr_t)v1);
      v121[1] = 0;
      LOBYTE(v121[3]) = 0;
      v121[0] = 2;
      v49 = (volatile int32_t *)&unk_213B814;
      v121[4] = (int)(uintptr_t)&unk_213B814;
      v121[5] = (int)(uintptr_t)&unk_213B814;
      v121[6] = (int)(uintptr_t)&unk_213B814;
      v121[7] = (int)(uintptr_t)&unk_213B814;
      v121[8] = (int)(uintptr_t)&unk_213B814;
      v121[9] = (int)(uintptr_t)&unk_213B814;
      v121[10] = (int)(uintptr_t)&unk_213B814;
      v121[11] = (int)(uintptr_t)&unk_213B814;
      if ( v48 != 0 )
      {
        LOBYTE(v121[3]) = 1;
        v50 = G4_VCALL<int>(v99, 684, v48);
        v51 = alloca(v50 + 16);
        v76 = (InAppBilling::Self *)v50;
        memset(v51, 0, v50 + 1);
        G4_VCALL<void>(v99, 800, v48, 0, v76, v51);
        G4_VCALL<void>(v99, 92, v48);
        g4_std::string::assign((int)(uintptr_t)&v121[4], (char *)v51, strlen((const char *)v51));
        memset(src, 0, 0x200u);
        InAppBilling::readChar((InAppBilling::Self *)v119, 0x20u, 40);
        v52 = InAppBilling::bundleReadBArray((InAppBilling::Self *)v119, (int)(uintptr_t)v1);
        if ( v52 != 0 )
        {
          v53 = G4_VCALL<int>(v99, 684, v52);
          G4_VCALL<void>(v99, 800, v52, 0, v53, src);
          G4_VCALL<void>(v99, 92, v52);
        }
        g4_std::string::assign((int)(uintptr_t)&v121[5], src, strlen(src));
        InAppBilling::readChar((InAppBilling::Self *)v119, 0x20u, 206);
        v54 = InAppBilling::bundleReadBArray((InAppBilling::Self *)v119, (int)(uintptr_t)v1);
        if ( v54 != 0 )
        {
          v55 = G4_VCALL<int>(v99, 684, v54);
          v56 = alloca(v55 + 16);
          v77 = (InAppBilling::Self *)v55;
          memset(v56, 0, v55 + 1);
          G4_VCALL<void>(v99, 800, v54, 0, v77, v56);
          G4_VCALL<void>(v99, 92, v54);
          g4_std::string::assign((int)(uintptr_t)&v121[8], (char *)v56, strlen((const char *)v56));
        }
        memset(v122, 0, 0x40u);
        InAppBilling::readChar((InAppBilling::Self *)v119, 0x20u, 37);
        v57 = InAppBilling::bundleReadBArray((InAppBilling::Self *)v119, (int)(uintptr_t)v1);
        if ( v57 != 0 )
        {
          v58 = G4_VCALL<int>(v99, 684, v57);
          G4_VCALL<void>(v99, 800, v57, 0, v58, v122);
          G4_VCALL<void>(v99, 92, v57);
        }
        g4_std::string::assign((int)(uintptr_t)&v121[9], v122, strlen(v122));
        v59 = (int)(uintptr_t)iap::TransactionManager::GetInstance((iap::TransactionManager::Self *)v124);
        iap::TransactionManager::AddTransaction((int *)(uintptr_t)v59, (int)(uintptr_t)v121);
        v49 = (volatile int32_t *)v121[11];
      }
      if ( v49 - 3 != (volatile int32_t *)&unk_213B808 && __sync_fetch_and_add(v49 - 1, 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v49 - 3));
      }
      v60 = (void *)(v121[10] - 12);
      if ( (void *)(v121[10] - 12) != &unk_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v121[10] - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v60);
      }
      v61 = (void *)(v121[9] - 12);
      if ( (void *)(v121[9] - 12) != &unk_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v121[9] - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v61);
      }
      v62 = (void *)(v121[8] - 12);
      if ( (void *)(v121[8] - 12) != &unk_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v121[8] - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v62);
      }
      v63 = (void *)(v121[7] - 12);
      if ( (void *)(v121[7] - 12) != &unk_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v121[7] - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v63);
      }
      v64 = (void *)(v121[6] - 12);
      if ( (void *)(v121[6] - 12) != &unk_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v121[6] - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v64);
      }
      v65 = (void *)(v121[5] - 12);
      if ( (void *)(v121[5] - 12) != &unk_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v121[5] - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v65);
      }
      v66 = (void *)(v121[4] - 12);
      if ( (void *)(v121[4] - 12) != &unk_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v121[4] - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v66);
      }
      break;
    case 10:
    case 11:
    case 12:
    case 13:
      InAppBilling::bundlePutString((InAppBilling::Self *)v103, (InAppBilling::Self *)&unk_213B814, v80);
      break;
    case 14:
      InAppBilling::readChar((InAppBilling::Self *)v103, 8u, 31);
      InAppBilling::bundlePutInt((InAppBilling::Self *)v103, 0, v80);
      break;
    case 15:
      *(uint32_t *)src = (uint32_t)(uintptr_t)&unk_213B814;
      InAppBilling::readChar((InAppBilling::Self *)v103, 8u, 31);
      InAppBilling::readChar((InAppBilling::Self *)dest, 0x200u, 132);
      g4_std::string::construct_from_cstr((int)(uintptr_t)&v100, dest, (int)(uintptr_t)&alloc_dummy[0]);
      v3 = (int)(uintptr_t)iap::TransactionManager::GetInstance((iap::TransactionManager::Self *)v124);
      iap::TransactionManager::GetSettings(v3, (int)(uintptr_t)&v100, (int)(uintptr_t)src);
      v4 = (void *)(v100 - 12);
      if ( (void *)(v100 - 12) != &unk_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v100 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v4);
      }
      InAppBilling::bundlePutString((InAppBilling::Self *)v103, *(InAppBilling::Self **)src, v80);
      v5 = (void *)(*(uint32_t *)src - 12);
      if ( (void *)(*(uint32_t *)src - 12) != &unk_213B808
        && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)src - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v5);
      }
      break;
    case 16:
      *(uint32_t *)src = (uint32_t)(uintptr_t)&unk_213B814;
      InAppBilling::readChar((InAppBilling::Self *)v103, 8u, 31);
      InAppBilling::readChar((InAppBilling::Self *)dest, 0x200u, 133);
      g4_std::string::construct_from_cstr((int)(uintptr_t)&v101, dest, (int)(uintptr_t)&alloc_dummy[1]);
      v67 = (int)(uintptr_t)iap::TransactionManager::GetInstance((iap::TransactionManager::Self *)v124);
      iap::TransactionManager::GetSettings(v67, (int)(uintptr_t)&v101, (int)(uintptr_t)src);
      v68 = (void *)(v101 - 12);
      if ( (void *)(v101 - 12) != &unk_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v101 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v68);
      }
      InAppBilling::bundlePutString((InAppBilling::Self *)v103, *(InAppBilling::Self **)src, v80);
      v69 = (void *)(*(uint32_t *)src - 12);
      if ( (void *)(*(uint32_t *)src - 12) != &unk_213B808
        && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)src - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v69);
      }
      break;
    default:
      break;
  }
  if ( v78 != 0 )
    G4_VCALL<void>(AndroidOS_JavaVM, 20);
  return v80;
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_android_GAND_GloftGGSS_iab_InAppBilling_nativeSendData  (binary VA: 0x4da270)
// Original: Java_com_gameloft_android_GAND_GloftGGSS_iab_InAppBilling_nativeSendData
// ----------------------------------------------------------------------------
int Java_com_gameloft_android_GAND_GloftGGSS_iab_InAppBilling_nativeSendData(int a1, int a2, char *a3)
{
  return InAppBilling::nativeSendData(a3);
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::getItemInfoArray  (binary VA: 0x4da2a0)
// Original: InAppBilling::getItemInfoArray
// ----------------------------------------------------------------------------
const char * InAppBilling::getItemInfoArray(InAppBilling::Self *self)
{
  return (const char *)(uintptr_t)reinterpret_cast<uint32_t (*)()>(&g4r_4da2a0)();
}

// ----------------------------------------------------------------------------
// Function: InAppBilling_GetItemInfoArray  (binary VA: 0x4da570)
// Original: InAppBilling_GetItemInfoArray
// ----------------------------------------------------------------------------
const char * InAppBilling_GetItemInfoArray()
{
  return (const char *)(uintptr_t)reinterpret_cast<uint32_t (*)()>(&g4r_4da570)();
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::CallJNIFuncBool  (binary VA: 0x4da590)
// Original: InAppBilling::CallJNIFuncBool
// ----------------------------------------------------------------------------
int InAppBilling::CallJNIFuncBool(int a1, int a2)
{
  int v2;
  int v4[4];

  v4[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v4, 65542) != -2 )
    return (uint8_t)sub_4BFED0(v4[0], a1, a2);
  G4_VCALL<void>(AndroidOS_JavaVM, 16, v4, 0);
  v2 = (uint8_t)sub_4BFED0(v4[0], a1, a2);
  G4_VCALL<void>(AndroidOS_JavaVM, 20);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::CallObjJNIFuncInt  (binary VA: 0x4da660)
// Original: InAppBilling::CallObjJNIFuncInt
// ----------------------------------------------------------------------------
int InAppBilling::CallObjJNIFuncInt(int a1, int a2)
{
  int v2;
  int v4[4];

  v4[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v4, 65542) != -2 )
    return JNIEnv::CallIntMethod(v4[0], a1, a2);
  G4_VCALL<void>(AndroidOS_JavaVM, 16, v4, 0);
  v2 = JNIEnv::CallIntMethod(v4[0], a1, a2);
  G4_VCALL<void>(AndroidOS_JavaVM, 20);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::CallObjJNIFuncChar  (binary VA: 0x4da730)
// Original: InAppBilling::CallObjJNIFuncChar
// ----------------------------------------------------------------------------
uint8_t * InAppBilling::CallObjJNIFuncChar(int a1, int a2, uint8_t *s, size_t n, int a5, int a6)
{
  int v6;
  int v7;
  int v8;
  int v9;
  int v11;
  char v12;
  int v13[8];

  v13[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v13, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v13, 0);
    v12 = 1;
  }
  else
  {
    v12 = 0;
  }
  if ( n != -1 )
    memset(s, 0, n);
  v6 = G4_VCALL<int>(v13[0], 668, a5);
  v7 = JNIEnv::CallObjectMethod(v13[0], a1, a2, v6, a6);
  if ( v7 != 0 )
  {
    v8 = G4_VCALL<int>(v13[0], 684, v7);
    v9 = v8;
    if ( v8 > 0 )
    {
      if ( n == -1 )
      {
        v11 = v8;
        s = (uint8_t *)opNew(1u);
        *s = v11 + 1;
        memset(s, 0, v11 + 1);
        v9 = v11;
      }
      G4_VCALL<void>(v13[0], 800, v7, 0, v9, s);
      G4_VCALL<void>(v13[0], 92, v7);
      G4_VCALL<void>(v13[0], 92, v6);
    }
  }
  if ( v12 != 0 )
    G4_VCALL<void>(AndroidOS_JavaVM, 20);
  return s;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling::CallObjJNIFuncChar  (binary VA: 0x4da8f0)
// Original: InAppBilling::CallObjJNIFuncChar
// ----------------------------------------------------------------------------
uint8_t * InAppBilling::CallObjJNIFuncChar(int a1, int a2, uint8_t *s, size_t n, int a5)
{
  uint8_t *v5;
  int v6;
  int v7;
  int v8;
  int v10;
  char v11;
  int v12[4];

  v12[0] = 0;
  v5 = s;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v12, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v12, 0);
    v11 = 1;
  }
  else
  {
    v11 = 0;
  }
  if ( n != -1 )
    memset(s, 0, n);
  v6 = JNIEnv::CallObjectMethod(v12[0], a1, a2, a5);
  if ( v6 != 0 )
  {
    v7 = G4_VCALL<int>(v12[0], 684, v6);
    v8 = v7;
    if ( v7 > 0 )
    {
      if ( n == -1 )
      {
        v10 = v7;
        v5 = (uint8_t *)opNew(1u);
        *v5 = v10 + 1;
        memset(v5, 0, v10 + 1);
        v8 = v10;
      }
      G4_VCALL<void>(v12[0], 800, v6, 0, v8, v5);
      G4_VCALL<void>(v12[0], 92, v6);
    }
  }
  if ( v11 != 0 )
    G4_VCALL<void>(AndroidOS_JavaVM, 20);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: InAppBilling_FreeItemInfoArray  (binary VA: 0x4db030)
// Original: InAppBilling_FreeItemInfoArray
// ----------------------------------------------------------------------------
void InAppBilling_FreeItemInfoArray(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  if ( a1 != 0 )
  {
    v1 = a1 + 32 * *(uint32_t *)(a1 - 4);
    v5 = v1;
    if ( a1 != v1 )
    {
      v2 = a1 + 32 * *(uint32_t *)(a1 - 4);
      v6 = v1 - 28;
      v7 = v1 - 32;
      do
      {
        std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
          v2 - 24,
          *(void **)(v2 - 16));
        v3 = *(uint32_t *)(v2 - v5 + v6);
        if ( (void *)(v3 - 12) != &unk_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v3 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy((void *)(v3 - 12));
        }
        v4 = *(uint32_t *)(v2 - v5 + v7);
        if ( (void *)(v4 - 12) != &unk_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v4 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy((void *)(v4 - 12));
        }
        v2 -= 32;
      }
      while ( a1 != v2 );
    }
    opDeleteArray((void *)(a1 - 4));
  }
}

