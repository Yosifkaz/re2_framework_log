#pragma once
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
class via::GameObjectRef__;
class via::motion::MotionFsm2;
class System::String;
class chainsaw::MotionFsmPlaySettings;
class chainsaw::OptionSettings_1_chainsaw::MotionFsmPlaySettings::Param_;
#pragma pack(push, 1)
class chainsaw::MotionFsmPlaySettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        System::String* StatePlay; // 0x20
        System::String* StateEnd; // 0x28
        via::GameObjectRef__* DispThenPlay; // 0x30
        via::GameObjectRef__* HideThenPlayed; // 0x38
        chainsaw::MotionFsmPlaySettings* _Setting; // 0x40
    }; // Size: 0x48

    class Param__ {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::MotionFsmPlaySettings::Param_* _Params; // 0x50
    via::motion::MotionFsm2* _MotFsm; // 0x58
    chainsaw::MotionFsmPlaySettings::Param* _Playing; // 0x60
    int32_t _Rno; // 0x68
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)
