#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\OptionParamSettingsBase.hpp"
#include ".\OptionParam.hpp"
class System::String;
class chainsaw::OptionSettings_1_chainsaw::OffsetParentSettings::Param_;
class chainsaw::OffsetParentSettings;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::OffsetParentSettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::OptionParam {
    public:
        System::String* ChildName; // 0x20
        System::String* ParentJointName; // 0x28
        bool Attach; // 0x30
        char pad_31[0xf];
        via::vec3 OffsetPosition; // 0x40
        char pad_5c[0x4];
        chainsaw::OffsetParentSettings* _Setting; // 0x60
        via::GameObject* _Child; // 0x68
    }; // Size: 0x70

    class Param__ {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::OffsetParentSettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
