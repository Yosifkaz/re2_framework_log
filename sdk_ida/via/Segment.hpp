#pragma once
#include ".\vec4.hpp"
#include ".\vec3.hpp"
#pragma pack(push, 1)
class via::Segment {
public:
    class __c {
    }; // Size: 0x0

    char pad_0[0x10];
    via::vec4 from; // 0x10
    char pad_30[0xc];
}; // Size: 0x3c
#pragma pack(pop)
