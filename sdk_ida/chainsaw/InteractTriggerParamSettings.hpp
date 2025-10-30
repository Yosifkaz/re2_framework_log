#pragma once
#include ".\OptionParam.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::OptionSettings_1_chainsaw::InteractTriggerParamSettings::Param_;
#pragma pack(push, 1)
class chainsaw::InteractTriggerParamSettings : public chainsaw::AppBehaviorBase {
public:
    class Param : public chainsaw::OptionParam {
    public:
        float _CkAngleYaw; // 0x20
        float _CkAngleRange; // 0x24
        float _CkTowardRange; // 0x28
        bool _CkAngle; // 0x2c
        bool _CkToward; // 0x2d
        char pad_2e[0x2];
    }; // Size: 0x30

    class Param__ {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::InteractTriggerParamSettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
