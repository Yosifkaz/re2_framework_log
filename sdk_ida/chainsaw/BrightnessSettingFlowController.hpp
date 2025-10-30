#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Action_1_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::BrightnessSettingFlowController : public chainsaw::AppBehaviorBase {
public:
    class PrevData : public chainsaw::AppObjectBase {
    public:
        int32_t minVl; // 0x10
        int32_t maxVl; // 0x14
        int32_t gamma; // 0x18
        int32_t maxVlHDR; // 0x1c
        int32_t whiteHDR; // 0x20
    }; // Size: 0x24

    class FlorStartArg : public chainsaw::AppObjectBase {
    public:
        System::Action_1_System::Boolean_* CallbackOnClosed; // 0x10
        bool IsAbleBack; // 0x18
        bool IsResetBack; // 0x19
        char pad_1a[0x6];
    }; // Size: 0x20

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x50
    int32_t _StartSettingType_k__BackingField; // 0x54
    chainsaw::BrightnessSettingFlowController::PrevData* _PrevHoldData_k__BackingField; // 0x58
    System::Action_1_System::Boolean_* CallbackOnClosed; // 0x60
    bool IsExitDone; // 0x68
    bool IsAbleBack; // 0x69
    bool IsResetBack; // 0x6a
    char pad_6b[0x5];
}; // Size: 0x70
#pragma pack(pop)
