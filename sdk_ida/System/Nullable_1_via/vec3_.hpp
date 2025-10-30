#pragma once
#include "..\..\via\vec3.hpp"
#pragma pack(push, 1)
class System::Nullable_1_via::vec3_ {
public:
    char pad_0[0x10];
    bool _HasValue; // 0x10
    char pad_11[0xf];
    via::vec3 _Value; // 0x20
}; // Size: 0x3c
#pragma pack(pop)
