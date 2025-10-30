#pragma once
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::TimelineEventEnvTransRequestSetting;
class chainsaw::OptionSettings_1_chainsaw::EnvTransPlaySettings::Param_;
class chainsaw::EnvTransPlaySettings;
class System::Collections::Generic::List_1_chainsaw::EnvTransPlaySettings::Work_;
#pragma pack(push, 1)
class chainsaw::EnvTransPlaySettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        int32_t TimelineEventID; // 0x20
        char pad_24[0x4];
        chainsaw::TimelineEventEnvTransRequestSetting* RequestSetting; // 0x28
        chainsaw::EnvTransPlaySettings* _Setting; // 0x30
        chainsaw::EnvTransPlaySettings::Work* _Wk; // 0x38
    }; // Size: 0x40

    class Param__ {
    }; // Size: 0x0

    class Work : public chainsaw::AppObjectBase {
    public:
        chainsaw::EnvTransPlaySettings::Param* _Param_k__BackingField; // 0x10
        int32_t _State; // 0x18
        int32_t _Rno0_k__BackingField; // 0x1c
        int32_t _Index; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class Work__ {
    }; // Size: 0x0

    class PlayState__ {
    }; // Size: 0x0

    class PlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::OptionSettings_1_chainsaw::EnvTransPlaySettings::Param_* _Params; // 0x50
    System::Collections::Generic::List_1_chainsaw::EnvTransPlaySettings::Work_* _Works; // 0x58
}; // Size: 0x60
#pragma pack(pop)
