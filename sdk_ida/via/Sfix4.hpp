#pragma once
#include ".\sfix.hpp"
#pragma pack(push, 1)
class via::Sfix4 {
public:
    char pad_0[0x10];
    via::sfix x; // 0x10
    char pad_24[0xc];
}; // Size: 0x30
#pragma pack(pop)
