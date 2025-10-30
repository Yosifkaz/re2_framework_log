#pragma once
#include ".\sfix.hpp"
#pragma pack(push, 1)
class via::Sfix2 {
public:
    char pad_0[0x10];
    via::sfix x; // 0x10
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
