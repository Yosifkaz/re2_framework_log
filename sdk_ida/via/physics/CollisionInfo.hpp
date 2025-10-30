#pragma once
#include ".\ContactPoint.hpp"
class via::physics::Collidable;
#pragma pack(push, 1)
class via::physics::CollisionInfo {
public:
    char pad_0[0x10];
    via::physics::Collidable* CollidableA; // 0x10
    via::physics::Collidable* CollidableB; // 0x18
    uint32_t WorkerID; // 0x20
    uint32_t padding1; // 0x24
    uint32_t padding2; // 0x28
    uint32_t padding3; // 0x2c
    via::physics::ContactPoint ContactPoint; // 0x30
}; // Size: 0x80
#pragma pack(pop)
