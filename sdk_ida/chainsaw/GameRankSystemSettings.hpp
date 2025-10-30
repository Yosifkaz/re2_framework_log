#pragma once
#include "..\System\Enum.hpp"
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::OptionSettings_1_chainsaw::GameRankSystemSettings::Param_;
#pragma pack(push, 1)
class chainsaw::GameRankSystemSettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        chainsaw::GameRankSystemSettings::Task__* Processes; // 0x20
    }; // Size: 0x28

    class Param__ {
    }; // Size: 0x0

    class Task : public chainsaw::AppObjectBase {
    public:
        int32_t Process; // 0x10
        float FixPoint; // 0x14
    }; // Size: 0x18

    class Task__ {
    }; // Size: 0x0

    class ProcessType__ {
    }; // Size: 0x0

    class ProcessType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::OptionSettings_1_chainsaw::GameRankSystemSettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
