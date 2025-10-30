#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include "gui\AppGuiObjectBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class System::Action;
class chainsaw::gui::HoldGaugeGui;
class via::gui::Panel;
class System::Func_1_System::Boolean_;
class UserUnit;
class System::String;
class share::MutexObject;
class chainsaw::Timer;
class chainsaw::ContextID;
class UnlockParam;
#pragma pack(push, 1)
class chainsaw::EventPauseSkipGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t eventType; // 0x10
        char pad_14[0x4];
        System::Action* OnExit; // 0x18
        System::Action* OnRequestPause; // 0x20
        System::Action* OnRequestResume; // 0x28
        System::Func_1_System::Boolean_* CanPause; // 0x30
        System::Func_1_System::Boolean_* CanResume; // 0x38
        System::Func_1_System::Boolean_* CanSkip; // 0x40
    }; // Size: 0x48

    class GuideRootGui : public chainsaw::gui::AppGuiObjectBase {
    public:
        via::gui::Panel* _RootPanel; // 0x10
        chainsaw::gui::HoldGaugeGui* _HoldGaugeGui_k__BackingField; // 0x18
    }; // Size: 0x20

    class __c {
    }; // Size: 0x0

    class ModeType__ {
    }; // Size: 0x0

    class EventType__ {
    }; // Size: 0x0

    class ConvEndPhase__ {
    }; // Size: 0x0

    class Step__ {
    }; // Size: 0x0

    class LockCallbackIndex__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ModeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ConvEndPhase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EventType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class LockCallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* PHASE_SWITCH_GUIDE; // 0x1e8
    System::String* PHASE_SWITCH_PAUSE; // 0x1f0
    System::String* PHASE_SWITCH_PAUSE_TO_GUIDE; // 0x1f8
    System::String* PHASE_SWITCH_GUIDE_TO_PAUSE; // 0x200
    int32_t _CurrStep_k__BackingField; // 0x208
    int32_t _CurrMode; // 0x20c
    share::MutexObject* CurrModeLock; // 0x210
    float _CurrHoldRate_k__BackingField; // 0x218
    float _GuideRemainingDispTime_k__BackingField; // 0x21c
    int32_t _ConvEndCurrPhase_k__BackingField; // 0x220
    char pad_224[0x4];
    chainsaw::Timer* _ConvFadeTimer_k__BackingField; // 0x228
    chainsaw::EventPauseSkipGuiBehavior::OpenParam* _OpenParam; // 0x230
    chainsaw::EventPauseSkipGuiBehavior::CloseParam* _CloseParam; // 0x238
    int32_t _NextMode; // 0x240
    char pad_244[0x4];
    via::gui::Panel* SwitchPanel; // 0x248
    via::gui::Panel* PausePanel; // 0x250
    via::gui::Panel* UnderMainPanel; // 0x258
    bool _IsPlayerCombating; // 0x260
    char pad_261[0x3];
    float _OpenTimer; // 0x264
    bool hasRadioOff; // 0x268
    bool IsRadioEnd; // 0x269
    char pad_26a[0x6];
    chainsaw::Timer* RadioForceCloseTimer; // 0x270
    System::String* PauseOwnerName; // 0x278
    System::String* FadeOwnerName; // 0x280
    chainsaw::ContextID* _LockUser; // 0x288
    chainsaw::OccupiedMediator::UnlockParam* _UnlockParam; // 0x290
    chainsaw::OccupiedMediator::UserUnit* _OMUnit; // 0x298
}; // Size: 0x2a0
#pragma pack(pop)
