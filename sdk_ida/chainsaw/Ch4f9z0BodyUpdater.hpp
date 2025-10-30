#pragma once
#include ".\EnemyBodyUpdater.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::render::Mesh;
class via::motion::IkDamageAction;
class via::physics::CollisionFilterResourceHolder;
class via::motion::IkLookAt2;
class chainsaw::Accessor_Ch1f0z0MFsmUserVariables;
class via::motion::MotionFsm2;
class chainsaw::FootLockDriver;
class chainsaw::IkLeg2Unit;
class via::motion::Chain;
class via::GameObject;
class chainsaw::Timer;
class chainsaw::DampingRangeFloat;
class via::effect::script::CreatedEffectContainer;
class via::AnimationCurve3D;
class chainsaw::CharacterBodyHitDriver;
class chainsaw::Ch4f9z0BodyCostumeDriver;
#pragma pack(push, 1)
class chainsaw::Ch4f9z0BodyUpdater : public chainsaw::EnemyBodyUpdater {
public:
    class CostumeKey : public via::clr::ManagedObject {
    }; // Size: 0x10

    via::physics::CollisionFilterResourceHolder* _NormalCollisionFilter; // 0x330
    via::physics::CollisionFilterResourceHolder* _FlyCollisionFilter; // 0x338
    chainsaw::Accessor_Ch1f0z0MFsmUserVariables* _MotionFsmHub_k__BackingField; // 0x340
    chainsaw::FootLockDriver* _FootLockDriver_k__BackingField; // 0x348
    chainsaw::IkLeg2Unit* _IkLeg2Unit_k__BackingField; // 0x350
    via::motion::IkDamageAction* _IkDamageAction_k__BackingField; // 0x358
    via::motion::IkLookAt2* _IkLookAt_k__BackingField; // 0x360
    via::render::Mesh* _BodyMesh_k__BackingField; // 0x368
    via::motion::Chain* _Chain_k__BackingField; // 0x370
    via::render::Mesh* _WeakPointMesh_k__BackingField; // 0x378
    via::GameObject* _WeakObject_k__BackingField; // 0x380
    via::motion::MotionFsm2* _WeakMotionFsm_k__BackingField; // 0x388
    chainsaw::Accessor_Ch1f0z0MFsmUserVariables* _WeakMotionFsmHub_k__BackingField; // 0x390
    via::GameObject* _RockObject_k__BackingField; // 0x398
    chainsaw::Timer* _SensorDisableTimer_k__BackingField; // 0x3a0
    chainsaw::DampingRangeFloat* _MoveAngle_k__BackingField; // 0x3a8
    via::effect::script::CreatedEffectContainer* _RageEffectContainer_k__BackingField; // 0x3b0
    via::AnimationCurve3D* WindTest; // 0x3b8
    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x3c0
    chainsaw::Ch4f9z0BodyCostumeDriver* _CostumeDriver_k__BackingField; // 0x3c8
    float IdleSearchWait; // 0x3d0
    bool IdleSearchLeft; // 0x3d4
    bool _IsWeakDisp_k__BackingField; // 0x3d5
    char pad_3d6[0x2];
    float _WeakAnimDispRate_k__BackingField; // 0x3d8
    float _ActionTimer_k__BackingField; // 0x3dc
    uint32_t PrevFrameActionHash; // 0x3e0
    char pad_3e4[0x4];
}; // Size: 0x3e8
#pragma pack(pop)
