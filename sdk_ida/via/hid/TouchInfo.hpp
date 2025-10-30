#pragma once
#include "..\Float2.hpp"
#pragma pack(push, 1)
class via::hid::TouchInfo {
public:
    char pad_0[0x10];
    via::Float2 position; // 0x10
}; // Size: 0x28
#pragma pack(pop)
