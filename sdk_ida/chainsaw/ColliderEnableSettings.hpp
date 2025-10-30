#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
class chainsaw::OptionSettings_1_chainsaw::ColliderEnableSettings::Param_;
class System::Collections::Generic::List_1_chainsaw::CollidersExtension::FindInfo::LayerType_;
#pragma pack(push, 1)
class chainsaw::ColliderEnableSettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        via::GameObjectRef Object; // 0x20
    }; // Size: 0x50

    class Param__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::ColliderEnableSettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
