#pragma once
#include ".\sfix.hpp"
#pragma pack(push, 1)
class via::Sfix3 {
public:
    char pad_0[0x10];
    via::sfix x; // 0x10
    char pad_24[0x8];
}; // Size: 0x2c
#pragma pack(pop)
