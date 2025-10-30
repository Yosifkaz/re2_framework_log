#pragma once
#include ".\CollidableBase.hpp"
#pragma pack(push, 1)
class via::physics::Terrain2d : public via::physics::CollidableBase {
    char pad_70[0xd0];
}; // Size: 0x140
#pragma pack(pop)
