#pragma once
#include ".\vec3.hpp"
#pragma pack(push, 1)
class via::Line {
public:
    class __c {
    }; // Size: 0x0

    char pad_0[0x10];
    via::vec3 from; // 0x10
    char pad_2c[0x10];
}; // Size: 0x3c
#pragma pack(pop)
