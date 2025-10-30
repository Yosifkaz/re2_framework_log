#pragma once
#include ".\Float3.hpp"
#pragma pack(push, 1)
class via::Torus {
public:
    class __c {
    }; // Size: 0x0

    char pad_0[0x10];
    via::Float3 pos; // 0x10
    float cr; // 0x2c
    char pad_30[0xc];
}; // Size: 0x3c
#pragma pack(pop)
