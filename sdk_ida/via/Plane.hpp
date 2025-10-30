#pragma once
#include ".\Float3.hpp"
#pragma pack(push, 1)
class via::Plane {
public:
    class __c {
    }; // Size: 0x0

    char pad_0[0x10];
    via::Float3 normal; // 0x10
}; // Size: 0x2c
#pragma pack(pop)
