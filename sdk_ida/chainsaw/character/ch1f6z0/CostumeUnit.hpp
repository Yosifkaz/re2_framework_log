#pragma once
#include "..\..\AppObjectBase.hpp"
class via::GameObject;
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::character::ch1f6z0::CostumeUnit : public chainsaw::AppObjectBase {
public:
    uint32_t _CostumeKey_k__BackingField; // 0x10
    char pad_14[0x4];
    via::GameObject* _GameObject_k__BackingField; // 0x18
    via::render::Mesh* _Mesh_k__BackingField; // 0x20
}; // Size: 0x28
#pragma pack(pop)
