#pragma once
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
class via::GameObjectRef__;
class chainsaw::OptionSettings_1_chainsaw::NaviCutSettings::Param_;
class System::String;
class chainsaw::AIMapEffectorApplier;
#pragma pack(push, 1)
class chainsaw::NaviCutSettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        via::GameObjectRef__* _Disps; // 0x20
        via::GameObjectRef__* _Hides; // 0x28
        chainsaw::AIMapEffectorApplier* _Applier; // 0x30
        System::String* _ObjectHash; // 0x38
    }; // Size: 0x40

    class Param__ {
    }; // Size: 0x0

    class __c__DisplayClass4_0 {
    public:
        char pad_0[0x10];
        chainsaw::AIMapEffectorApplier* aea; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass5_0 {
    public:
        char pad_0[0x10];
        bool value; // 0x10
    }; // Size: 0x11

    chainsaw::OptionSettings_1_chainsaw::NaviCutSettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
