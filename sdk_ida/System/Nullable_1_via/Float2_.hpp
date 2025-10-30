#pragma once
#include "..\..\via\Float2.hpp"
#pragma pack(push, 1)
class System::Nullable_1_via::Float2_ {
public:
    char pad_0[0x10];
    bool _HasValue; // 0x10
    char pad_11[0x3];
    via::Float2 _Value; // 0x14
}; // Size: 0x2c
#pragma pack(pop)
