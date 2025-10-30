#pragma once
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::OptionSettings_1_chainsaw::ClapperboardSettings::Param_;
class CameraDataContainer;
class System::String;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::ClapperboardSettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        int32_t Action; // 0x20
        char pad_24[0x4];
        chainsaw::ClapperboardMediator::CameraDataContainer* DemoData; // 0x28
        System::String* StartFlag; // 0x30
        System::String* EndFlag; // 0x38
        int32_t Parent; // 0x40
        char pad_44[0x4];
        System::String* EndPortrayal; // 0x48
        bool FullScreen; // 0x50
        bool AutoEndByPortrayal; // 0x51
        char pad_52[0x6];
        via::GameObject* _Owner; // 0x58
        bool _HasPlayed; // 0x60
        char pad_61[0x7];
        via::GameObject* _PlayedTarget; // 0x68
    }; // Size: 0x70

    class Param__ {
    }; // Size: 0x0

    class ActionType__ {
    }; // Size: 0x0

    class CameraParent__ {
    }; // Size: 0x0

    class ActionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CameraParent : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::OptionSettings_1_chainsaw::ClapperboardSettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
