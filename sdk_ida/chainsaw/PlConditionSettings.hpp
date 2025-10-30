#pragma once
#include ".\OptionParam.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::OptionSettings_1_chainsaw::PlConditionSettings::Param_;
#pragma pack(push, 1)
class chainsaw::PlConditionSettings : public chainsaw::AppBehaviorBase {
public:
    class Param : public chainsaw::OptionParam {
    public:
        class SetConditionType__ {
        }; // Size: 0x0

        class SetConditionArgument_Life__ {
        }; // Size: 0x0

        class SetConditionType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class SetConditionArgument_Life : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t PlKind; // 0x20
        int32_t Condition; // 0x24
        int32_t LifeArg; // 0x28
        bool Value; // 0x2c
        char pad_2d[0x3];
    }; // Size: 0x30

    class Param__ {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::PlConditionSettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
