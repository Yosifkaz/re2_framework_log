#pragma once
#include "..\..\via\Quaternion.hpp"
#pragma pack(push, 1)
class System::Nullable_1_via::Quaternion_ {
public:
    char pad_0[0x10];
    bool _HasValue; // 0x10
    char pad_11[0xf];
    via::Quaternion _Value; // 0x20
}; // Size: 0x40
#pragma pack(pop)
