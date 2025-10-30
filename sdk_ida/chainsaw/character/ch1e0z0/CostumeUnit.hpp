#pragma once
#include "..\..\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::character::ch1e0z0::CostumeUnit::MaterialParamData_;
class via::GameObject;
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::character::ch1e0z0::CostumeUnit : public chainsaw::AppObjectBase {
public:
    class MaterialParamData : public chainsaw::AppObjectBase {
    public:
        uint32_t _MaterialIndex_k__BackingField; // 0x10
        uint32_t _VariableIndex_k__BackingField; // 0x14
    }; // Size: 0x18

    class MaterialParamData__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::character::ch1e0z0::CostumeUnit::MaterialParamData_* _AppearanceRateParams_k__BackingField; // 0x10
    via::GameObject* _GameObject_k__BackingField; // 0x18
    via::render::Mesh* _Mesh_k__BackingField; // 0x20
    bool _IsReady_k__BackingField; // 0x28
    char pad_29[0x7];
}; // Size: 0x30
#pragma pack(pop)
