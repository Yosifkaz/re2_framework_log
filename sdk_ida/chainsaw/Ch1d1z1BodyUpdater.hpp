#pragma once
#include "..\via\vec3.hpp"
#include ".\EnemyBodyUpdater.hpp"
#include "..\System\Enum.hpp"
class chainsaw::BlowMotionController;
class chainsaw::Accessor_Ch1d1z1MFsmUserVariables;
class chainsaw::CharacterBodyHitDriver;
class chainsaw::Ch1d1z1PushSensor;
class via::motion::IkLookAt2;
class chainsaw::FootLockDriver;
class via::Joint;
class via::physics::CollisionFilterResourceHolder;
class chainsaw::DampingRangeFloat;
class chainsaw::IkLeg2Unit;
class chainsaw::AnimWeaponPushbackUnit;
class chainsaw::Wp5300BlurredControlIkUnit;
#pragma pack(push, 1)
class chainsaw::Ch1d1z1BodyUpdater : public chainsaw::EnemyBodyUpdater {
public:
    class LayState__ {
    }; // Size: 0x0

    class LayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t R_Forearm_Hash; // 0x330
    uint32_t L_Forearm_Hash; // 0x334
    uint32_t R_Hand_Hash; // 0x338
    uint32_t L_Hand_Hash; // 0x33c
    uint32_t R_Foot_Hash; // 0x340
    uint32_t L_Foot_Hash; // 0x344
    chainsaw::Accessor_Ch1d1z1MFsmUserVariables* _MotionBankUserVariables_k__BackingField; // 0x348
    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x350
    chainsaw::Ch1d1z1PushSensor* _PushSensor_k__BackingField; // 0x358
    via::motion::IkLookAt2* _IkLookAt_k__BackingField; // 0x360
    chainsaw::FootLockDriver* _FootLockDriver_k__BackingField; // 0x368
    chainsaw::BlowMotionController* _BlowMotionController_k__BackingField; // 0x370
    via::physics::CollisionFilterResourceHolder* _NormalCollisionFilter; // 0x378
    via::physics::CollisionFilterResourceHolder* _FlyCollisionFilter; // 0x380
    uint32_t _NowSequenceControlUnsaveFlag_k__BackingField; // 0x388
    uint32_t _PrevSequenceControlUnsaveFlag_k__BackingField; // 0x38c
    via::Joint* _RightHand; // 0x390
    via::Joint* _RightForearm; // 0x398
    via::Joint* _LeftForearm; // 0x3a0
    via::Joint* _RightFoot; // 0x3a8
    via::Joint* _LeftFoot; // 0x3b0
    bool _IsFallOnStair; // 0x3b8
    char pad_3b9[0x7];
    via::vec3 _FallPushedDir; // 0x3c0
    char pad_3dc[0x4];
    chainsaw::DampingRangeFloat* _MoveBankMotionBlendRate; // 0x3e0
    chainsaw::IkLeg2Unit* _IkLeg2Unit; // 0x3e8
    chainsaw::AnimWeaponPushbackUnit* _AnimWeaponPushBack; // 0x3f0
    chainsaw::Wp5300BlurredControlIkUnit* _BlurredControlIkUnit; // 0x3f8
    float _OriginAnimSpeed; // 0x400
    int32_t __CurrentLayState_k__BackingField; // 0x404
    via::Joint* _upperArm_k__BackingField; // 0x408
    via::Joint* _lHandJoint_k__BackingField; // 0x410
    float _armReach_k__BackingField; // 0x418
    bool _RegisteredAnimationControlEvent_k__BackingField; // 0x41c
    bool _PrevIsGround; // 0x41d
    char pad_41e[0x2];
    float _FallStartY_k__BackingField; // 0x420
    char pad_424[0xc];
}; // Size: 0x430
#pragma pack(pop)
