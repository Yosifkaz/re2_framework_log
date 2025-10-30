#pragma once
#include ".\EnemyBodyUpdater.hpp"
class chainsaw::CharacterBodyHitDriver;
class via::physics::CollisionFilterResourceHolder;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0BodyUpdaterBase : public chainsaw::EnemyBodyUpdater {
public:
    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x330
    via::Joint* _COGJoint_k__BackingField; // 0x338
    via::physics::CollisionFilterResourceHolder* _NormalCollisionFilter; // 0x340
    via::physics::CollisionFilterResourceHolder* _FlyCollisionFilter; // 0x348
    via::physics::CollisionFilterResourceHolder* _TerrainActionCollisionFilter; // 0x350
}; // Size: 0x358
#pragma pack(pop)
