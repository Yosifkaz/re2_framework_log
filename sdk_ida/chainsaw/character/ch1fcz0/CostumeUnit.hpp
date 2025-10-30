#pragma once
#include "..\..\AppObjectBase.hpp"
class via::GameObject;
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::character::ch1fcz0::CostumeUnit : public chainsaw::AppObjectBase {
public:
    class MaterialParamData : public chainsaw::AppObjectBase {
    public:
        uint32_t _MaterialIndex_k__BackingField; // 0x10
        uint32_t _VariableIndex_k__BackingField; // 0x14
    }; // Size: 0x18

    via::GameObject* _GameObject_k__BackingField; // 0x10
    via::render::Mesh* _Mesh_k__BackingField; // 0x18
    bool _IsReady_k__BackingField; // 0x20
    char pad_21[0x7];
}; // Size: 0x28
#pragma pack(pop)
