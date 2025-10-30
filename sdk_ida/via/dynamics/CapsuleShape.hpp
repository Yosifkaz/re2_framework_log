#pragma once
#include ".\ConvexShape.hpp"
#pragma pack(push, 1)
class via::dynamics::CapsuleShape : public via::dynamics::ConvexShape {
    char pad_28[0x28];
}; // Size: 0x50
#pragma pack(pop)
