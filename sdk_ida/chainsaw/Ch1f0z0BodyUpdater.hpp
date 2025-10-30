#pragma once
#include "..\System\Guid.hpp"
#include ".\EnemyBodyUpdater.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::Accessor_Ch1f0z0MFsmUserVariables;
class via::motion::IkLookAt2;
class via::motion::IkDamageAction;
class via::GameObject;
class via::physics::CollisionFilterResourceHolder;
class via::motion::MotionFsm2;
class chainsaw::FootLockDriver;
class chainsaw::IkLeg2Unit;
class via::motion::Chain;
class chainsaw::AttackStanceAdjusterUnit;
class via::render::Mesh;
class chainsaw::DampingRangeFloat;
class via::effect::script::CreatedEffectContainer;
class chainsaw::CharacterBodyHitDriver;
class chainsaw::Ch1f0z0BodyCostumeDriver;
class chainsaw::CharacterBodyNatureConditionDriver;
#pragma pack(push, 1)
class chainsaw::Ch1f0z0BodyUpdater : public chainsaw::EnemyBodyUpdater {
public:
    class CostumeKey : public via::clr::ManagedObject {
    }; // Size: 0x10

    via::physics::CollisionFilterResourceHolder* _NormalCollisionFilter; // 0x330
    via::physics::CollisionFilterResourceHolder* _FlyCollisionFilter; // 0x338
    chainsaw::Accessor_Ch1f0z0MFsmUserVariables* _MotionFsmHub_k__BackingField; // 0x340
    chainsaw::FootLockDriver* _FootLockDriver_k__BackingField; // 0x348
    chainsaw::IkLeg2Unit* _IkLeg2Unit_k__BackingField; // 0x350
    bool _IkEnable_k__BackingField; // 0x358
    char pad_359[0x7];
    via::motion::IkDamageAction* _IkDamageAction_k__BackingField; // 0x360
    via::motion::IkLookAt2* _IkLookAt_k__BackingField; // 0x368
    chainsaw::AttackStanceAdjusterUnit* _AttackStance_k__BackingField; // 0x370
    via::render::Mesh* _BodyMesh_k__BackingField; // 0x378
    via::motion::Chain* _Chain_k__BackingField; // 0x380
    via::render::Mesh* _WeakPointMesh_k__BackingField; // 0x388
    via::GameObject* _WeakObject_k__BackingField; // 0x390
    via::motion::MotionFsm2* _WeakMotionFsm_k__BackingField; // 0x398
    chainsaw::Accessor_Ch1f0z0MFsmUserVariables* _WeakMotionFsmHub_k__BackingField; // 0x3a0
    via::GameObject* _RockObject_k__BackingField; // 0x3a8
    chainsaw::DampingRangeFloat* _MoveAngle_k__BackingField; // 0x3b0
    via::effect::script::CreatedEffectContainer* _RageEffectContainer_k__BackingField; // 0x3b8
    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x3c0
    chainsaw::Ch1f0z0BodyCostumeDriver* _CostumeDriver_k__BackingField; // 0x3c8
    chainsaw::CharacterBodyNatureConditionDriver* _NatureConditionDriver_k__BackingField; // 0x3d0
    bool _IsWeakDisp_k__BackingField; // 0x3d8
    char pad_3d9[0x3];
    float _WeakAnimDispRate_k__BackingField; // 0x3dc
    float _ArmorSpeedRate_k__BackingField; // 0x3e0
    bool _NotFallEscapeEnableCheck_k__BackingField; // 0x3e4
    char pad_3e5[0x3];
    float _ActionTimer_k__BackingField; // 0x3e8
    uint32_t PrevFrameActionHash; // 0x3ec
    bool _IsFurnaceDispOff_k__BackingField; // 0x3f0
    char pad_3f1[0x7];
    System::Guid _FurnaceDispOffEndFlag_k__BackingField; // 0x3f8
}; // Size: 0x418
#pragma pack(pop)
