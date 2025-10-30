#pragma once
#include ".\ConvexShape.hpp"
#pragma pack(push, 1)
class via::physics::ContinuousSphereShape : public via::physics::ConvexShape {
    char pad_60[0x30];
}; // Size: 0x90
#pragma pack(pop)
