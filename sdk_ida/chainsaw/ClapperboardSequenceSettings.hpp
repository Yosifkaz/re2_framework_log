#pragma once
#include ".\OptionParam.hpp"
#include ".\AppBehaviorBase.hpp"
class System::String;
class CameraDataContainer__;
class chainsaw::OptionSettings_1_chainsaw::ClapperboardSequenceSettings::Param_;
#pragma pack(push, 1)
class chainsaw::ClapperboardSequenceSettings : public chainsaw::AppBehaviorBase {
public:
    class Param : public chainsaw::OptionParam {
    public:
        chainsaw::ClapperboardMediator::CameraDataContainer__* DemoDatas; // 0x20
        System::String* StartFlag; // 0x28
        System::String* EndFlag; // 0x30
    }; // Size: 0x38

    class Param__ {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::ClapperboardSequenceSettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
