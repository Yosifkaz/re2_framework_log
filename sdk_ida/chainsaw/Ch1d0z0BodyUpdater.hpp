#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\EnemyBodyUpdater.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::Accessor_Ch1d0z0MFsmUserVariables;
class via::render::Mesh;
class chainsaw::Ch1d0z0BodyCostumeDriver;
class via::physics::CollisionFilterResourceHolder;
class via::motion::MotionFsm2;
class chainsaw::FootLockDriver;
class chainsaw::CharacterBodyHitDriver;
class via::physics::Collidable;
class chainsaw::IkLeg2Unit;
class via::motion::IkDamageAction;
class via::navigation::AIMapEffector;
class via::motion::Chain;
class via::motion::Motion;
class via::GameObject;
class chainsaw::HitController;
class via::physics::RequestSetCollider;
class chainsaw::DampingRangeFloat;
#pragma pack(push, 1)
class chainsaw::Ch1d0z0BodyUpdater : public chainsaw::EnemyBodyUpdater {
public:
    class CostumeKey : public via::clr::ManagedObject {
    }; // Size: 0x10

    via::physics::CollisionFilterResourceHolder* _NormalCollisionFilter; // 0x330
    via::physics::CollisionFilterResourceHolder* _FlyCollisionFilter; // 0x338
    chainsaw::Accessor_Ch1d0z0MFsmUserVariables* _MotionFsmHub_k__BackingField; // 0x340
    chainsaw::FootLockDriver* _FootLockDriver_k__BackingField; // 0x348
    chainsaw::IkLeg2Unit* _IkLeg2Unit_k__BackingField; // 0x350
    via::motion::IkDamageAction* _IkDamageAction_k__BackingField; // 0x358
    via::render::Mesh* _BodyMesh_k__BackingField; // 0x360
    via::motion::Chain* _ChainCompo_k__BackingField; // 0x368
    via::motion::Motion* _CostumeMotion_k__BackingField; // 0x370
    via::GameObject* _WeakObject_k__BackingField; // 0x378
    via::GameObject* _WeakObject_01_k__BackingField; // 0x380
    via::GameObject* _WeakObject_02_k__BackingField; // 0x388
    chainsaw::HitController* _WeakHitController_k__BackingField; // 0x390
    chainsaw::HitController* _WeakHitController_01_k__BackingField; // 0x398
    chainsaw::HitController* _WeakHitController_02_k__BackingField; // 0x3a0
    via::physics::RequestSetCollider* _WeakRequestSetCollider_k__BackingField; // 0x3a8
    via::physics::RequestSetCollider* _WeakRequestSetCollider_01_k__BackingField; // 0x3b0
    via::physics::RequestSetCollider* _WeakRequestSetCollider_02_k__BackingField; // 0x3b8
    via::motion::MotionFsm2* _WeakMotionFsm_k__BackingField; // 0x3c0
    via::motion::MotionFsm2* _WeakMotionFsm_01_k__BackingField; // 0x3c8
    via::motion::MotionFsm2* _WeakMotionFsm_02_k__BackingField; // 0x3d0
    chainsaw::Accessor_Ch1d0z0MFsmUserVariables* _WeakMotionFsmHub_01_k__BackingField; // 0x3d8
    chainsaw::Accessor_Ch1d0z0MFsmUserVariables* _WeakMotionFsmHub_02_k__BackingField; // 0x3e0
    float _WeakAnimDispRate_k__BackingField; // 0x3e8
    char pad_3ec[0x4];
    chainsaw::DampingRangeFloat* _MoveAngle_k__BackingField; // 0x3f0
    char pad_3f8[0x8];
    via::vec3 _WallStickPosition_k__BackingField; // 0x400
    char pad_41c[0x4];
    bool _StealthKillForceEnableCheck_k__BackingField; // 0x420
    bool _IsSkipColliderPushArm_k__BackingField; // 0x421
    char pad_422[0x2];
    float _IkDamageWaitTime_k__BackingField; // 0x424
    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x428
    chainsaw::Ch1d0z0BodyCostumeDriver* _CostumeDriver_k__BackingField; // 0x430
    bool _IsDispCrowL_k__BackingField; // 0x438
    bool _IsDispCrowR_k__BackingField; // 0x439
    char pad_43a[0x2];
    float _ScaleCrowL_k__BackingField; // 0x43c
    float _ScaleCrowR_k__BackingField; // 0x440
    float _ScaleWeakSub_k__BackingField; // 0x444
    float _ScaleWeakSub_y_k__BackingField; // 0x448
    float _ScaleWeakSub_01_k__BackingField; // 0x44c
    float _ScaleWeakSub_y_01_k__BackingField; // 0x450
    float _ScaleWeakSub_02_k__BackingField; // 0x454
    float _ScaleWeakSub_y_02_k__BackingField; // 0x458
    float ActionTimer; // 0x45c
    uint32_t PrevFrameActionHash; // 0x460
    char pad_464[0x4];
    via::physics::Collidable* _PushArmCollidableL_k__BackingField; // 0x468
    via::physics::Collidable* _PushArmCollidableR_k__BackingField; // 0x470
    float _PushArmCollidableSize_k__BackingField; // 0x478
    float _PushArmCollidableSizeOrg_k__BackingField; // 0x47c
    via::navigation::AIMapEffector* _MapEffector_k__BackingField; // 0x480
    char pad_488[0x8];
}; // Size: 0x490
#pragma pack(pop)
