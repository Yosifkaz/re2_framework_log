#pragma once
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ParamCurveAnimator;
class chainsaw::OptionSettings_1_chainsaw::ParamCurveAnimatorSettings::Param_;
#pragma pack(push, 1)
class chainsaw::ParamCurveAnimatorSettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        class RequestType__ {
        }; // Size: 0x0

        class RequestType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::ParamCurveAnimator* _Animator; // 0x20
        int32_t _RequestType; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class Param__ {
    }; // Size: 0x0

    class __c__DisplayClass4_0 {
    public:
        char pad_0[0x10];
        chainsaw::ParamCurveAnimator* animator; // 0x10
    }; // Size: 0x18

    chainsaw::OptionSettings_1_chainsaw::ParamCurveAnimatorSettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
