#pragma once
#include ".\CollidableBase.hpp"
#pragma pack(push, 1)
class via::physics::Terrain : public via::physics::CollidableBase {
    char pad_70[0x20];
}; // Size: 0x90
#pragma pack(pop)
