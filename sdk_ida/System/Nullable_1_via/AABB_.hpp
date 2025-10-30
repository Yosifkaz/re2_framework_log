#pragma once
#include "..\..\via\AABB.hpp"
#pragma pack(push, 1)
class System::Nullable_1_via::AABB_ {
public:
    char pad_0[0x10];
    bool _HasValue; // 0x10
    char pad_11[0xf];
    via::AABB _Value; // 0x20
}; // Size: 0x5c
#pragma pack(pop)
