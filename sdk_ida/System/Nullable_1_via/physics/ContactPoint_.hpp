#pragma once
#include "..\..\..\via\physics\ContactPoint.hpp"
#pragma pack(push, 1)
class System::Nullable_1_via::physics::ContactPoint_ {
public:
    char pad_0[0x10];
    bool _HasValue; // 0x10
    char pad_11[0xf];
    via::physics::ContactPoint _Value; // 0x20
}; // Size: 0x70
#pragma pack(pop)
