#pragma once
#include "..\System\Enum.hpp"
#include ".\OptionParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
class chainsaw::OptionSettings_1_chainsaw::DollCustomSettings::Param_;
#pragma pack(push, 1)
class chainsaw::DollCustomSettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::OptionParam {
    public:
        int32_t Command; // 0x20
    }; // Size: 0x24

    class Param__ {
    }; // Size: 0x0

    class CommandType__ {
    }; // Size: 0x0

    class CommandType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::OptionSettings_1_chainsaw::DollCustomSettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
