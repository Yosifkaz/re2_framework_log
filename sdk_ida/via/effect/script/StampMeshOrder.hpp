#pragma once
#include "..\..\UserData.hpp"
#include "..\..\vec3.hpp"
#pragma pack(push, 1)
class via::effect::script::StampMeshOrder : public via::UserData {
public:
    int32_t BlendMode; // 0x20
    float BlendStart; // 0x24
    float BlendEnd; // 0x28
    char pad_2c[0x4];
    via::vec3 Extent; // 0x30
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
