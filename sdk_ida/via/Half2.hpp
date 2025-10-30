#pragma once
#include ".\f16.hpp"
#pragma pack(push, 1)
class via::Half2 {
public:
    char pad_0[0x10];
    via::f16 x; // 0x10
    char pad_22[0x2];
}; // Size: 0x24
#pragma pack(pop)
