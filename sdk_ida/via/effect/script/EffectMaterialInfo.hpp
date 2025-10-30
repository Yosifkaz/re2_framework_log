#pragma once
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\Float4.hpp"
class via::render::Mesh;
#pragma pack(push, 1)
class via::effect::script::EffectMaterialInfo : public via::clr::ManagedObject {
public:
    via::render::Mesh* mesh; // 0x10
    uint32_t mtr_idx; // 0x18
    uint32_t var_idx; // 0x1c
    bool isFloat4; // 0x20
    char pad_21[0x3];
    float value; // 0x24
    via::Float4 value4; // 0x28
}; // Size: 0x48
#pragma pack(pop)
