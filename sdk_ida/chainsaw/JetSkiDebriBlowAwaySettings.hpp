#pragma once
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
class chainsaw::JetSkiDebriBlowAwayParam__;
class chainsaw::JetSkiDebriBlowAwaySettings;
class chainsaw::OptionSettings_1_chainsaw::JetSkiDebriBlowAwaySettings::Param_;
#pragma pack(push, 1)
class chainsaw::JetSkiDebriBlowAwaySettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        chainsaw::JetSkiDebriBlowAwayParam__* _BlowAwayParams; // 0x20
        chainsaw::JetSkiDebriBlowAwaySettings* _Setting; // 0x28
    }; // Size: 0x30

    class Param__ {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::JetSkiDebriBlowAwaySettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
