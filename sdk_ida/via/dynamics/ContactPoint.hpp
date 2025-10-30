#pragma once
#include "..\Float3.hpp"
#include ".\ShapeKey.hpp"
#pragma pack(push, 1)
class via::dynamics::ContactPoint {
public:
    char pad_0[0x10];
    via::Float3 Position; // 0x10
    float TimeOfImpact; // 0x2c
    via::dynamics::ShapeKey ShapeKeyA; // 0x30
    char pad_44[0x4];
}; // Size: 0x48
#pragma pack(pop)
