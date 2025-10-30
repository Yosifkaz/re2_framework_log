#pragma once
#include "..\System\Enum.hpp"
#include ".\OptionParam.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::OptionSettings_1_chainsaw::CampaignProcessSettings::Param_;
#pragma pack(push, 1)
class chainsaw::CampaignProcessSettings : public chainsaw::AppBehaviorBase {
public:
    class Param : public chainsaw::OptionParam {
    public:
        int32_t Action; // 0x20
        int32_t Chapter; // 0x24
        int32_t JumpKey; // 0x28
        bool SwitchCharacter; // 0x2c
        char pad_2d[0x3];
    }; // Size: 0x30

    class Param__ {
    }; // Size: 0x0

    class ActionType__ {
    }; // Size: 0x0

    class ActionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::OptionSettings_1_chainsaw::CampaignProcessSettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
