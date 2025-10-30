#pragma once
#include "..\System\Guid.hpp"
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::OptionSettings_1_chainsaw::SetFlagSettings::Param_;
#pragma pack(push, 1)
class chainsaw::SetFlagSettings : public chainsaw::OptionParamSettingsBase {
public:
    class SetFlagData : public chainsaw::AppObjectBase {
    public:
        System::Guid _Flag; // 0x10
    }; // Size: 0x30

    class SetFlagData__ {
    }; // Size: 0x0

    class Param : public chainsaw::PortrayalParam {
    public:
        chainsaw::SetFlagSettings::SetFlagData__* _SetFlags; // 0x20
    }; // Size: 0x28

    class Param__ {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::SetFlagSettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
