#pragma once
#include ".\vec3.hpp"
#pragma pack(push, 1)
class via::Triangle {
public:
    class __c {
    }; // Size: 0x0

    char pad_0[0x10];
    via::vec3 p0; // 0x10
    char pad_2c[0x4];
    via::vec3 p2; // 0x30
}; // Size: 0x4c
#pragma pack(pop)
