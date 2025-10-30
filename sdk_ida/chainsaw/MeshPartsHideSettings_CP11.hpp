#pragma once
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
class chainsaw::OptionSettings_1_chainsaw::MeshPartsHideSettings_CP11::Param_;
class System::Int32__;
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::MeshPartsHideSettings_CP11 : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        System::Int32__* DispPartsIDs; // 0x20
        System::Int32__* HidePartsIDs; // 0x28
        via::render::Mesh* _Mesh; // 0x30
    }; // Size: 0x38

    class Param__ {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::MeshPartsHideSettings_CP11::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
