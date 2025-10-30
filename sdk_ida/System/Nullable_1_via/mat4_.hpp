#pragma once
#include "..\..\via\mat4.hpp"
#pragma pack(push, 1)
class System::Nullable_1_via::mat4_ {
public:
    char pad_0[0x10];
    bool _HasValue; // 0x10
    char pad_11[0xf];
    via::mat4 _Value; // 0x20
}; // Size: 0x70
#pragma pack(pop)
