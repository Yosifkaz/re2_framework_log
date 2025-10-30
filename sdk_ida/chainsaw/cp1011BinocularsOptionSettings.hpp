#pragma once
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
class chainsaw::OptionSettings_1_chainsaw::cp1011BinocularsOptionSettings::Param_;
#pragma pack(push, 1)
class chainsaw::cp1011BinocularsOptionSettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        int32_t Window; // 0x20
        int32_t State; // 0x24
    }; // Size: 0x28

    class Param__ {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::cp1011BinocularsOptionSettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
