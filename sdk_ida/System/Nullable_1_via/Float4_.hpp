#pragma once
#include "..\..\via\Float4.hpp"
#pragma pack(push, 1)
class System::Nullable_1_via::Float4_ {
public:
    char pad_0[0x10];
    bool _HasValue; // 0x10
    char pad_11[0x3];
    via::Float4 _Value; // 0x14
}; // Size: 0x34
#pragma pack(pop)
