#pragma once
#include ".\ConvexShape.hpp"
#pragma pack(push, 1)
class via::physics::ContinuousCapsuleShape : public via::physics::ConvexShape {
    char pad_60[0x70];
}; // Size: 0xd0
#pragma pack(pop)
