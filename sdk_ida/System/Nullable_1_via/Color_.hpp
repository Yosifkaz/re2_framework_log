#pragma once
#include "..\..\via\Color.hpp"
#pragma pack(push, 1)
class System::Nullable_1_via::Color_ {
public:
    char pad_0[0x10];
    bool _HasValue; // 0x10
    char pad_11[0x3];
    via::Color _Value; // 0x14
}; // Size: 0x28
#pragma pack(pop)
