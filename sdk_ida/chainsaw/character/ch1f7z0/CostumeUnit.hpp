#pragma once
#include "..\..\..\via\Float4.hpp"
#include "..\..\..\System\Enum.hpp"
#include "..\..\AppObjectBase.hpp"
class via::GameObject;
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::character::ch1f7z0::CostumeUnit : public chainsaw::AppObjectBase {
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
    via::Float4 _Damage2; // 0x30
    via::Float4 _Damage4; // 0x50
    via::render::Mesh* _Mesh_k__BackingField; // 0x70
    bool _IsReady_k__BackingField; // 0x78
    char pad_79[0x7];
}; // Size: 0x80
#pragma pack(pop)
