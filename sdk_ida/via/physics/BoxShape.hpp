#pragma once
#include ".\ConvexShape.hpp"
#pragma pack(push, 1)
class via::physics::BoxShape : public via::physics::ConvexShape {
    char pad_60[0x50];
}; // Size: 0xb0
#pragma pack(pop)
