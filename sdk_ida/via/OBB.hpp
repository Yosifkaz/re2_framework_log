#pragma once
#include ".\vec3.hpp"
#include ".\mat4.hpp"
#pragma pack(push, 1)
class via::OBB {
public:
    class __c {
    }; // Size: 0x0

    char pad_0[0x10];
    via::mat4 coord; // 0x10
    char pad_60[0xc];
}; // Size: 0x6c
#pragma pack(pop)
