#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
class via::GameObject__;
class chainsaw::AIMapEffectorApplier;
class System::String;
class chainsaw::OptionSettings_1_chainsaw::NaviCutSettings_CP11::Param_;
#pragma pack(push, 1)
class chainsaw::NaviCutSettings_CP11 : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        via::GameObjectRef _EnableNaviCutsRef; // 0x20
        chainsaw::AIMapEffectorApplier* _Applier; // 0x50
        System::String* _ObjectHash; // 0x58
    }; // Size: 0x60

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

    chainsaw::OptionSettings_1_chainsaw::NaviCutSettings_CP11::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
