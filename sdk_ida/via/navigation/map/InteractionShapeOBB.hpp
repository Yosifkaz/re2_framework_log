#pragma once
#include ".\InteractionShape.hpp"
#pragma pack(push, 1)
class via::navigation::map::InteractionShapeOBB : public via::navigation::map::InteractionShape {
    char pad_160[0xf0];
}; // Size: 0x250
#pragma pack(pop)
