#pragma once
#include ".\EnemyBodyUpdater.hpp"
class via::effect::script::CreatedEffectContainer;
class chainsaw::CharacterBodyHitDriver;
class chainsaw::DelLagoCourse;
class chainsaw::Accessor_Ch1f1z0MFsmUserVariables;
class via::physics::CollisionFilterResourceHolder;
class via::render::GridFluid2DEmitter;
#pragma pack(push, 1)
class chainsaw::Ch1f1z0BodyUpdater : public chainsaw::EnemyBodyUpdater {
public:
    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x330
    chainsaw::Accessor_Ch1f1z0MFsmUserVariables* _MotionBankUserVariables_k__BackingField; // 0x338
    via::physics::CollisionFilterResourceHolder* _NormalCollisionFilter; // 0x340
    via::physics::CollisionFilterResourceHolder* _FlyCollisionFilter; // 0x348
    via::render::GridFluid2DEmitter* _GridFluid2DEmitter_k__BackingField; // 0x350
    chainsaw::DelLagoCourse* _CourseData; // 0x358
    via::effect::script::CreatedEffectContainer* __SwimAttackEffectContainer_k__BackingField; // 0x360
}; // Size: 0x368
#pragma pack(pop)
