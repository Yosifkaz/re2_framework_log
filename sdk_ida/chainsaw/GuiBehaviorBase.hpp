#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class via::gui::GUIController;
class System::String;
class chainsaw::GuiBehaviorBase;
class chainsaw::IGuiKey;
class System::Action;
class via::gui::Panel;
class via::gui::GUI;
class chainsaw::GuiContext;
class chainsaw::gui::SimpleControlAnimator_1_via::gui::Panel_;
#pragma pack(push, 1)
class chainsaw::GuiBehaviorBase : public chainsaw::AppBehaviorBase {
public:
    class __c__DisplayClass207_0 {
    public:
        char pad_0[0x10];
        chainsaw::GuiBehaviorBase* __4__this; // 0x10
        bool enable; // 0x18
        char pad_19[0x7];
        System::Action* onComplete; // 0x20
    }; // Size: 0x28

    class Phase__ {
    }; // Size: 0x0

    class EnableState__ {
    }; // Size: 0x0

    class EnableState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* _EnterStateNameInternal; // 0x50
    System::String* _ExitStateNameInternal; // 0x58
    System::String* _ResumeStateNameInternal; // 0x60
    System::String* _SuspendStateNameInternal; // 0x68
    bool IsSetupped; // 0x70
    char pad_71[0x3];
    int32_t _GuiType_k__BackingField; // 0x74
    int32_t _GuiAttribute_k__BackingField; // 0x78
    int32_t _GuiSegmentOrder_k__BackingField; // 0x7c
    int32_t _GuiInputLevel_k__BackingField; // 0x80
    int32_t _RenderOutputType_k__BackingField; // 0x84
    int32_t _CurrEnableState_k__BackingField; // 0x88
    int32_t __Phase_k__BackingField; // 0x8c
    via::gui::GUI* _GUI; // 0x90
    via::gui::GUIController* __GUIController_k__BackingField; // 0x98
    chainsaw::IGuiKey* _Key_k__BackingField; // 0xa0
    chainsaw::GuiContext* _Context; // 0xa8
    via::gui::Panel* __ControlPanel_k__BackingField; // 0xb0
    chainsaw::gui::SimpleControlAnimator_1_via::gui::Panel_* __ControlPanelAnimator_k__BackingField; // 0xb8
    System::Action* OnOpeningEvent; // 0xc0
    System::Action* OnResumingEvent; // 0xc8
    System::Action* OnActivateEvent; // 0xd0
    System::Action* OnSuspendingEvent; // 0xd8
    System::Action* OnSuspendedEvent; // 0xe0
    System::Action* OnClosingEvent; // 0xe8
    System::Action* OnDeactivateEvent; // 0xf0
    System::Action* OnDeactivateOnceEvent; // 0xf8
    System::Action* OnTransitClosingToOpeningEvent; // 0x100
    System::Action* OnTransitDeactiveToOpeningEvent; // 0x108
    System::Action* OnTransitOpeningToSuspendingEvent; // 0x110
    System::Action* OnTransitResumingToSuspendingEvent; // 0x118
    System::Action* OnTransitActiveToSuspendingEvent; // 0x120
    System::Action* OnTransitOpeningToActiveEvent; // 0x128
    System::Action* OnTransitResumingToActiveEvent; // 0x130
    System::Action* OnTransitOpeningToClosingEvent; // 0x138
    System::Action* OnTransitResumingToClosingEvent; // 0x140
    System::Action* OnTransitActiveToClosingEvent; // 0x148
    System::Action* OnTransitClosingToDeactiveEvent; // 0x150
    System::Action* OnTransitSuspendedToDeactiveEvent; // 0x158
    int64_t _OpenFrameCount; // 0x160
    bool _AutoSuspendInternal; // 0x168
    bool _AutoCloseInternal; // 0x169
    char pad_16a[0x2];
    float _AutoSuspendAndCloseIntervalInternal; // 0x16c
    bool _EnableOverwrite_CloseOpen_k__BackingField; // 0x170
    bool _EnableOverwrite_CloseClose_k__BackingField; // 0x171
    bool _EnableOverwrite_OpenClose_k__BackingField; // 0x172
    char pad_173[0x5];
}; // Size: 0x178
#pragma pack(pop)
