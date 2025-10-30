#pragma once
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ContextID;
class chainsaw::OptionSettings_1_chainsaw::DevelopProcessSettings::Param_;
#pragma pack(push, 1)
class chainsaw::DevelopProcessSettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        class ProcessType__ {
        }; // Size: 0x0

        class ProcessType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t Process; // 0x20
        char pad_24[0x4];
        chainsaw::ContextID* Target; // 0x28
        int32_t Arg; // 0x30
        char pad_34[0x4];
    }; // Size: 0x38

    class Param__ {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::DevelopProcessSettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
