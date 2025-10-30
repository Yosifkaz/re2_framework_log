#pragma once
#include "..\System\Nullable_1_System\UInt32_.hpp"
#include ".\OptionParamSettingsBase.hpp"
#include ".\PortrayalParam.hpp"
#include "..\System\Enum.hpp"
class via::motion::Motion;
class via::GameObjectRef__;
class via::motion::TreeLayer;
class chainsaw::MotionPlaySettings;
class chainsaw::OptionSettings_1_chainsaw::MotionPlaySettings::Param_;
#pragma pack(push, 1)
class chainsaw::MotionPlaySettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        System::Nullable_1_System::UInt32_ MotionID; // 0x20
        chainsaw::MotionPlaySettings* _Setting; // 0x38
    }; // Size: 0x40

    class Param__ {
    }; // Size: 0x0

    class PlayState__ {
    }; // Size: 0x0

    class PlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::OptionSettings_1_chainsaw::MotionPlaySettings::Param_* _Params; // 0x50
    via::motion::Motion* _Motion; // 0x58
    via::motion::TreeLayer* _Layer; // 0x60
    chainsaw::MotionPlaySettings::Param* _Playing; // 0x68
    chainsaw::MotionPlaySettings::Param* _Finish; // 0x70
    int32_t _State_k__BackingField; // 0x78
    char pad_7c[0x4];
}; // Size: 0x80
#pragma pack(pop)
