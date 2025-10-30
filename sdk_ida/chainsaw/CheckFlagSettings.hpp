#pragma once
#include ".\OptionParam.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::FlagCondition;
class chainsaw::OptionSettings_1_chainsaw::CheckFlagSettings::Param_;
#pragma pack(push, 1)
class chainsaw::CheckFlagSettings : public chainsaw::AppBehaviorBase {
public:
    class Param : public chainsaw::OptionParam {
    public:
        chainsaw::FlagCondition* _FlagCondition; // 0x20
    }; // Size: 0x28

    class Param__ {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::CheckFlagSettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
