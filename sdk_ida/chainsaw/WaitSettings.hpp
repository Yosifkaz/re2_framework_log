#pragma once
#include ".\OptionParamSettingsBase.hpp"
#include ".\PortrayalParam.hpp"
class chainsaw::OptionSettings_1_chainsaw::WaitSettings::Param_;
class chainsaw::WaitSettings;
#pragma pack(push, 1)
class chainsaw::WaitSettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        float WaitSec; // 0x20
        char pad_24[0x4];
        chainsaw::WaitSettings* _Setting; // 0x28
    }; // Size: 0x30

    class Param__ {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::WaitSettings::Param_* _Params; // 0x50
    float _Cnt; // 0x58
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
