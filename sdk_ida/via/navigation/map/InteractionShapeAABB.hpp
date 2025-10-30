#pragma once
#include ".\InteractionShape.hpp"
#pragma pack(push, 1)
class via::navigation::map::InteractionShapeAABB : public via::navigation::map::InteractionShape {
    char pad_160[0x60];
}; // Size: 0x1c0
#pragma pack(pop)
