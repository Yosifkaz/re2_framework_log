#pragma once
#include "..\System\Guid.hpp"
#include ".\EnemyBodyUpdater.hpp"
class chainsaw::CharacterBodyHitDriver;
class chainsaw::Ch1e0z0BodyUpdater;
class via::physics::CollisionFilterResourceHolder;
class chainsaw::Ch1e0z0BodyCostumeDriver;
class via::GameObject;
class chainsaw::BlowMotionController;
class chainsaw::EnemyDeadEraseDriver;
class chainsaw::Accessor_Ch1e0z0MFsmUserVariables;
class via::motion::Chain;
class chainsaw::ch1e0z0AttitudeController;
class chainsaw::Ch1e0z0BackPackConstController;
#pragma pack(push, 1)
class chainsaw::Ch1e0z0BodyUpdater : public chainsaw::EnemyBodyUpdater {
public:
    class __c__DisplayClass54_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1e0z0BodyUpdater* __4__this; // 0x10
        via::GameObject* parent; // 0x18
    }; // Size: 0x20

    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x330
    chainsaw::Accessor_Ch1e0z0MFsmUserVariables* _MotionBankUserVariables_k__BackingField; // 0x338
    via::physics::CollisionFilterResourceHolder* _NormalCollisionFilter; // 0x340
    via::physics::CollisionFilterResourceHolder* _FlyCollisionFilter; // 0x348
    bool _EnableSlope; // 0x350
    char pad_351[0x7];
    chainsaw::Ch1e0z0BodyCostumeDriver* _CostumeDriver_k__BackingField; // 0x358
    System::Guid _ExpressionEventId; // 0x360
    via::motion::Chain* _Chain_k__BackingField; // 0x380
    chainsaw::ch1e0z0AttitudeController* _AttitudeController; // 0x388
    bool _Consted; // 0x390
    char pad_391[0x7];
    chainsaw::Ch1e0z0BackPackConstController* _BackPackConstController; // 0x398
}; // Size: 0x3a0
#pragma pack(pop)
