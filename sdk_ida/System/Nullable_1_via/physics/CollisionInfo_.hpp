#pragma once
#include "..\..\..\via\physics\CollisionInfo.hpp"
#pragma pack(push, 1)
class System::Nullable_1_via::physics::CollisionInfo_ {
public:
    char pad_0[0x10];
    bool _HasValue; // 0x10
    char pad_11[0xf];
    via::physics::CollisionInfo _Value; // 0x20
}; // Size: 0xa0
#pragma pack(pop)
