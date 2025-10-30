#pragma once
#include ".\ShapeKey.hpp"
#include "..\vec3.hpp"
#pragma pack(push, 1)
class via::physics::ContactPoint {
public:
    char pad_0[0x10];
    via::vec3 Position; // 0x10
    char pad_2c[0x4];
    float TimeOfImpact; // 0x30
    float Distance; // 0x34
    via::physics::ShapeKey ShapeKeyA; // 0x38
    uint32_t mSystemUpdateFrame; // 0x4c
}; // Size: 0x50
#pragma pack(pop)
