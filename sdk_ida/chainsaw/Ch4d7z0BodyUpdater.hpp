#pragma once
#include ".\EnemyBodyUpdater.hpp"
class chainsaw::DampingRangeFloat;
class chainsaw::CharacterBodyHitDriver;
class via::motion::IkDamageAction;
class via::physics::CollisionFilterResourceHolder;
class via::motion::IkLookAt2;
class chainsaw::Accessor_Ch4d7z0MFsmUserVariables;
class chainsaw::Ch4d7z0BodyCostumeDriver;
class chainsaw::CharacterBodyNatureConditionDriver;
#pragma pack(push, 1)
class chainsaw::Ch4d7z0BodyUpdater : public chainsaw::EnemyBodyUpdater {
public:
    via::physics::CollisionFilterResourceHolder* _NormalCollisionFilter; // 0x330
    via::physics::CollisionFilterResourceHolder* _FlyCollisionFilter; // 0x338
    chainsaw::Accessor_Ch4d7z0MFsmUserVariables* _MotionFsmHub_k__BackingField; // 0x340
    via::motion::IkDamageAction* _IkDamageAction_k__BackingField; // 0x348
    via::motion::IkLookAt2* _IkLookAt_k__BackingField; // 0x350
    chainsaw::DampingRangeFloat* _MoveAngle_k__BackingField; // 0x358
    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x360
    chainsaw::Ch4d7z0BodyCostumeDriver* _CostumeDriver_k__BackingField; // 0x368
    chainsaw::CharacterBodyNatureConditionDriver* _NatureConditionDriver_k__BackingField; // 0x370
    float IdleSearchWait; // 0x378
    bool IdleSearchLeft; // 0x37c
    char pad_37d[0x3];
    float _ActionTimer_k__BackingField; // 0x380
    uint32_t PrevFrameActionHash; // 0x384
}; // Size: 0x388
#pragma pack(pop)
