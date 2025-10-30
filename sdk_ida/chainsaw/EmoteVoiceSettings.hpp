#pragma once
#include "..\System\Enum.hpp"
#include ".\OptionParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
class chainsaw::OptionSettings_1_chainsaw::EmoteVoiceSettings::Param_;
#pragma pack(push, 1)
class chainsaw::EmoteVoiceSettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::OptionParam {
    public:
        class ControlType__ {
        }; // Size: 0x0

        class ControlType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _Target; // 0x20
        int32_t _Control; // 0x24
        int32_t _Voice; // 0x28
    }; // Size: 0x2c

    class Param__ {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::EmoteVoiceSettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
