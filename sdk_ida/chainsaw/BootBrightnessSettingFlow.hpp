#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::BootBrightnessSettingFlow;
class System::Action_1_System::Boolean_;
class System::Action;
#pragma pack(push, 1)
class chainsaw::BootBrightnessSettingFlow : public chainsaw::AppObjectBase {
public:
    class __c__DisplayClass36_0 {
    public:
        char pad_0[0x10];
        chainsaw::BootBrightnessSettingFlow* __4__this; // 0x10
        System::Action_1_System::Boolean_* goNext; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass37_0 {
    public:
        char pad_0[0x10];
        System::Action* onClose; // 0x10
        chainsaw::BootBrightnessSettingFlow* __4__this; // 0x18
        int32_t nextPhase; // 0x20
    }; // Size: 0x24

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float HDR_WAIT_TIME; // 0x10
    int32_t _CurrPhase_k__BackingField; // 0x14
    bool _IsDecideEnd_k__BackingField; // 0x18
    bool _IsFirstBoot_k__BackingField; // 0x19
    bool _IsSetSDRMode_k__BackingField; // 0x1a
    bool _IsSetHDRMode_k__BackingField; // 0x1b
    float HDRSetTime; // 0x1c
    bool IsNeedSettingBrightness; // 0x20
    bool IsValidDecide; // 0x21
    char pad_22[0x2];
    int32_t DialogResult; // 0x24
}; // Size: 0x28
#pragma pack(pop)
