#pragma once
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
class chainsaw::MaterialParamAnimatior;
class System::String;
class chainsaw::OptionSettings_1_chainsaw::MaterialParamAnimatorEnableSettings::Param_;
#pragma pack(push, 1)
class chainsaw::MaterialParamAnimatorEnableSettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        System::String* ParamKey; // 0x20
        bool Value; // 0x28
        char pad_29[0x7];
        chainsaw::MaterialParamAnimatior* _Animator; // 0x30
    }; // Size: 0x38

    class Param__ {
    }; // Size: 0x0

    class __c__DisplayClass4_0 {
    public:
        char pad_0[0x10];
        chainsaw::MaterialParamAnimatior* animator; // 0x10
    }; // Size: 0x18

    chainsaw::OptionSettings_1_chainsaw::MaterialParamAnimatorEnableSettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
