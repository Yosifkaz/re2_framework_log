#pragma once
#include ".\vec3.hpp"
#pragma pack(push, 1)
class via::Cylinder {
public:
    class __c {
    }; // Size: 0x0

    char pad_0[0x10];
    via::vec3 p0; // 0x10
    char pad_2c[0x4];
    float r; // 0x30
    char pad_34[0x8];
}; // Size: 0x3c
#pragma pack(pop)
