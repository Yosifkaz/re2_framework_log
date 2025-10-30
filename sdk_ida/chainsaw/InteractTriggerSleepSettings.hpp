#pragma once
#include ".\OptionParam.hpp"
#include ".\AppBehaviorBase.hpp"
class StratumBool__;
class System::String;
class via::GameObject;
class chainsaw::OptionSettings_1_chainsaw::InteractTriggerSleepSettings::Param_;
#pragma pack(push, 1)
class chainsaw::InteractTriggerSleepSettings : public chainsaw::AppBehaviorBase {
public:
    class Param : public chainsaw::OptionParam {
    public:
        chainsaw::RuleStratum::StratumBool__* SleepRule; // 0x20
        System::String* Test; // 0x28
    }; // Size: 0x30

    class Param__ {
    }; // Size: 0x0

    class __c__DisplayClass2_0 {
    public:
        char pad_0[0x10];
        via::GameObject* target; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass3_0 {
    public:
        char pad_0[0x10];
        chainsaw::InteractTriggerSleepSettings::Param* param; // 0x10
    }; // Size: 0x18

    chainsaw::OptionSettings_1_chainsaw::InteractTriggerSleepSettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
