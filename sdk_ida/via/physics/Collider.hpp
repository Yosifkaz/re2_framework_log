#pragma once
#include ".\Collidable.hpp"
#pragma pack(push, 1)
class via::physics::Collider : public via::physics::Collidable {
    char pad_78[0x128];
}; // Size: 0x1a0
#pragma pack(pop)
