#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\EnemyBodyUpdater.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Ch1c8z0BodyUpdater;
class DamageInfo;
class via::physics::CollisionFilterResourceHolder;
class via::motion::MotionInfo;
class chainsaw::EnemyCpuLODControlDriver;
class chainsaw::EnemyBodyTwistAnimationControlUnit;
class System::Collections::Generic::List_1_System::Boolean_;
class chainsaw::Ch1c8z0Context;
class chainsaw::CharacterBodyHitDriver;
class chainsaw::Accessor_Ch1c8z0MFsmUserVariables;
class chainsaw::EnemyAimRangedWeaponAnimationControlUnit;
class chainsaw::DampingRangeFloat;
class System::Collections::Generic::List_1_System::Single_;
class System::Nullable_1__via::vec3__mscorlib__Version=1::_0::_0::_0__Culture=neutral__PublicKeyToken=null____;
class chainsaw::FootLockDriver;
class chainsaw::IkLeg2Unit;
class chainsaw::IkAttitudeUnit;
class chainsaw::AttackStanceAdjusterUnit;
class via::Joint;
class chainsaw::DampingFloat;
#pragma pack(push, 1)
class chainsaw::Ch1c8z0BodyUpdater : public chainsaw::EnemyBodyUpdater {
public:
    class __c__DisplayClass139_0 {
    public:
        char pad_0[0x10];
        via::motion::MotionInfo* motionInfo; // 0x10
        chainsaw::Ch1c8z0Context* context; // 0x18
        chainsaw::Ch1c8z0BodyUpdater* __4__this; // 0x20
        int32_t currentActionCategory; // 0x28
    }; // Size: 0x2c

    class __c__DisplayClass166_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1c8z0BodyUpdater* __4__this; // 0x10
        chainsaw::HitController::DamageInfo* info; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass178_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1c8z0BodyUpdater* __4__this; // 0x10
        bool isDropRightHand; // 0x18
    }; // Size: 0x19

    class LayState__ {
    }; // Size: 0x0

    class LayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x330
    via::physics::CollisionFilterResourceHolder* _NormalCollisionFilter; // 0x338
    via::physics::CollisionFilterResourceHolder* _FlyCollisionFilter; // 0x340
    chainsaw::Accessor_Ch1c8z0MFsmUserVariables* _MotionFsmHub_k__BackingField; // 0x348
    chainsaw::EnemyAimRangedWeaponAnimationControlUnit* _AimRangedWeaponIkUnit_k__BackingField; // 0x350
    uint32_t _NowSequenceControlUnsaveFlag1_k__BackingField; // 0x358
    uint32_t _PrevSequenceControlUnsaveFlag1_k__BackingField; // 0x35c
    chainsaw::DampingRangeFloat* _MoveAngle_k__BackingField; // 0x360
    System::Collections::Generic::List_1_System::Single_* _TurnDirectionKeepTimeList_k__BackingField; // 0x368
    float _AnimationMoveVelocity_k__BackingField; // 0x370
    bool CurrentIsRun; // 0x374
    bool _IsAllMatchRunListFlag_k__BackingField; // 0x375
    char pad_376[0x2];
    System::Collections::Generic::List_1_System::Boolean_* _IsRunList_k__BackingField; // 0x378
    bool _IsPermitLowerPriorityDamageReaction_k__BackingField; // 0x380
    char pad_381[0xf];
    System::Nullable_1_via::vec3_ _PrevLForearmPos_k__BackingField; // 0x390
    char pad_3cc[0x4];
    chainsaw::IkAttitudeUnit* _AttitudeIkUnit_k__BackingField; // 0x3d0
    chainsaw::AttackStanceAdjusterUnit* _AttackStanceIkUnit_k__BackingField; // 0x3d8
    chainsaw::EnemyBodyTwistAnimationControlUnit* _BodyTwistIkUnit_k__BackingField; // 0x3e0
    via::Joint* _JointHead_k__BackingField; // 0x3e8
    via::Joint* _JointHip_k__BackingField; // 0x3f0
    via::Joint* _JointSpine1_k__BackingField; // 0x3f8
    via::Joint* _JointSpine2_k__BackingField; // 0x400
    via::Joint* _JointUpperArmL_k__BackingField; // 0x408
    via::Joint* _JointUpperArmR_k__BackingField; // 0x410
    via::Joint* _JointForearmL_k__BackingField; // 0x418
    chainsaw::EnemyCpuLODControlDriver* _CpuLODControlDriver_k__BackingField; // 0x420
    int32_t _RequestArmShakeType_k__BackingField; // 0x428
    char pad_42c[0x4];
    chainsaw::DampingFloat* _CurrentAddShakeMotionBlendRate_k__BackingField; // 0x430
    int32_t _CurrentLayState_k__BackingField; // 0x438
    char pad_43c[0x4];
}; // Size: 0x440
#pragma pack(pop)
