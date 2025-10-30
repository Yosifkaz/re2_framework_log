#pragma once
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
class via::GameObjectRef__;
class chainsaw::OptionSettings_1_chainsaw::ObjectHideSettings::Param_;
#pragma pack(push, 1)
class chainsaw::ObjectHideSettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        via::GameObjectRef__* Disp; // 0x20
        via::GameObjectRef__* Hide; // 0x28
        bool SyncColliders; // 0x30
        bool SyncRigidBodyMesh; // 0x31
        char pad_32[0x6];
    }; // Size: 0x38

    class Param__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::ObjectHideSettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
