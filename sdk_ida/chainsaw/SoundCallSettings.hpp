#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
class chainsaw::SoundContainerApp;
class chainsaw::OptionSettings_1_chainsaw::SoundCallSettings::Param_;
#pragma pack(push, 1)
class chainsaw::SoundCallSettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        System::String* TriggerID; // 0x20
        chainsaw::SoundContainerApp* _Snd; // 0x28
        int32_t Offset; // 0x30
        char pad_34[0x4];
        via::GameObjectRef TargetParent; // 0x38
    }; // Size: 0x68

    class Param__ {
    }; // Size: 0x0

    class __c__DisplayClass5_0 {
    public:
        char pad_0[0x10];
        chainsaw::SoundContainerApp* snd; // 0x10
    }; // Size: 0x18

    class OffsetType__ {
    }; // Size: 0x0

    class OffsetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::OptionSettings_1_chainsaw::SoundCallSettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
