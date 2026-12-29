#pragma once

#include "Game/CoreStates/StateBase.h"

// Main menu / title screen state (original: GSMain.cpp / TU31 + sub_C10C70 in TU32,
// vtable off_206B4A8 [13 slots], sizeof == 12).
class GSMain : public StateBase {
public:
    // Nested abstract intra-state (vtable off_206B518 [3 slots], sizeof == 4).
    class IntraState {
    public:
        IntraState() = default;
        virtual ~IntraState();                  // vtable +0x00 (D1: 0xc10c20), +0x04 (D0: 0xc10c40)
        virtual void update(GSMain *owner) = 0; // vtable +0x08 (__cxa_pure_virtual)
    };

    // Loading menu sub-state (vtable off_206B4E8 [3 slots], sizeof == 8).
    class LoadingMenu : public IntraState {
    public:
        LoadingMenu();                          // 0xc10300
        ~LoadingMenu() override;                // vtable +0x00 (D1: 0xc0f480), +0x04 (D0: 0xc0f560)
        void update(GSMain *owner) override;    // vtable +0x08 (0xc0f4e0)

    private:
        friend class GSMain;
        bool m_initialized;                     // +0x04 (init false; set true in update)
    };

    // Main menu sub-state (vtable off_206B500 [3 slots], sizeof == 16).
    class MainMenu : public IntraState {
    public:
        MainMenu();                             // 0xc10450
        ~MainMenu() override;                   // vtable +0x00 (D1: 0xc0fbd0), +0x04 (D0: 0xc0ff00)
        void update(GSMain *owner) override;    // vtable +0x08 (0xc0f930)
        static void UpdateImpl();

    private:
        friend class GSMain;
        uint32_t m_field04;                     // +0x04 (zeroed in ctor; unreferenced in v1.8.2f)
        uint32_t m_field08;                     // +0x08 (zeroed in ctor; unreferenced in v1.8.2f)
        uint32_t m_field0c;                     // +0x0c (zeroed in ctor; unreferenced in v1.8.2f)
    };

    GSMain();                                   // 0xc0ff40
    ~GSMain() override;                         // vtable +0x00 (D1: 0xc0f430), +0x04 (D0: 0xc0f450)

    const void *GetRtti() const override;       // vtable +0x08 (0xc10c00 -> &dword_20DE7C4)
    void ctor(const StateMachine *sm) override; // vtable +0x0c (0xc0fb20)
    void dtor(const StateMachine *sm) override; // vtable +0x10 (0xc0fa40)
    void update(StateMachine *sm) override;     // vtable +0x1c (0xc0f5c0)
    void draw2d(const StateMachine *sm) override; // vtable +0x24 (0xc10790)

    // Note: listHead is a GNU libstdc++ std::_List_node_base* (8-byte {next, prev}), NOT libc++ std::list.
    void GetAvailablePopups(void *listHead);    // 0xc0fff0

    static const void *GetRttiStatic();
    static void Draw2dImpl();
    static void VerifyLayout();

private:
    IntraState *m_intraState;                   // +0x04
    bool m_exitRequested;                       // +0x08 (checked by TU10:5843 to set app+872)
    bool m_exitSignaled;                        // +0x09 (one-shot guard before exit(1))
};
