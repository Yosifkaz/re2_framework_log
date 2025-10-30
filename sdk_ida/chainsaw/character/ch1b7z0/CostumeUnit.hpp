#pragma once
#include "..\..\..\via\Float4.hpp"
#include "..\..\AppObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class via::render::Mesh;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::character::ch1b7z0::CostumeUnit : public chainsaw::AppObjectBase {
public:
    class MaterialParamData : public chainsaw::AppObjectBase {
    public:
        uint32_t _MaterialIndex_k__BackingField; // 0x10
        uint32_t _VariableIndex_k__BackingField; // 0x14
    }; // Size: 0x18

    class MaterialParamData__ {
    }; // Size: 0x0

    class DamageBodyState__ {
    }; // Size: 0x0

    class DamageBodyState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::Float4 _Damage0; // 0x10
    via::Float4 _Damage1; // 0x30
    via::Float4 _Damage2; // 0x50
    via::Float4 _Damage3; // 0x70
    via::Float4 _Damage4; // 0x90
    chainsaw::character::ch1b7z0::CostumeUnit::MaterialParamData__* _Params_k__BackingField; // 0xb0
    chainsaw::character::ch1b7z0::CostumeUnit::MaterialParamData__* _Param2s_k__BackingField; // 0xb8
    via::GameObject* _GameObject_k__BackingField; // 0xc0
    via::render::Mesh* _Mesh_k__BackingField; // 0xc8
    bool _IsReady_k__BackingField; // 0xd0
    char pad_d1[0x7];
}; // Size: 0xd8
#pragma pack(pop)
