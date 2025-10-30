#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
class chainsaw::CameraShakeParam;
class chainsaw::OptionSettings_1_chainsaw::CameraShakeSettings::Param_;
class chainsaw::CameraShakeSettings;
#pragma pack(push, 1)
class chainsaw::CameraShakeSettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        chainsaw::CameraShakeParam* _ShakeParam; // 0x20
        via::GameObjectRef _Ref; // 0x28
    }; // Size: 0x58

    class Param__ {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::CameraShakeSettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
