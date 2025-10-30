#pragma once
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
class chainsaw::OptionSettings_1_chainsaw::SoundCommonParamSettings::Param_;
class System::String;
#pragma pack(push, 1)
class chainsaw::SoundCommonParamSettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        System::String* SoundKey; // 0x20
        int32_t Value; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class Param__ {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::SoundCommonParamSettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
