#pragma once
#include ".\ConvexShape.hpp"
#pragma pack(push, 1)
class via::physics::SphereShape : public via::physics::ConvexShape {
    char pad_60[0x10];
}; // Size: 0x70
#pragma pack(pop)
