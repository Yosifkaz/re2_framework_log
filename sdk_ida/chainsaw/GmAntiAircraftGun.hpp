#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\via\GameObjectRef.hpp"
#include "..\via\mat4.hpp"
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#include ".\GimmickContext.hpp"
class via::Joint__;
class BarrelParams__;
class chainsaw::ContextID;
class chainsaw::Ch1c0z2SpawnParam;
class chainsaw::Ch1c0z2BodyUpdater;
class chainsaw::HitController;
class Handle;
class DamageInfo;
class via::physics::Collider__;
class chainsaw::GmAntiAircraftGun;
class via::GameObject;
class Param;
class StratumBool__;
class chainsaw::GmAntiAircraftGunParamUserData;
class via::userdata::UserVariablesResourceHolder;
class via::physics::Colliders;
class chainsaw::CylinderShape;
class chainsaw::MotionJackSupplier;
class chainsaw::SetFlagSettings;
class chainsaw::SoundContainerApp;
class chainsaw::Ch1c0z2HeadUpdater;
class chainsaw::GmNPCHelicopter;
class chainsaw::PortrayalSettings;
class chainsaw::AnimationController;
class chainsaw::AntiAircraftGunAnimationControlUnit;
class chainsaw::AntiAircraftGunBarrelController;
class chainsaw::NoticePointController;
#pragma pack(push, 1)
class chainsaw::GmAntiAircraftGun : public chainsaw::GmOMUnitBase {
public:
    class ShootableRange : public chainsaw::AppObjectBase {
    public:
        via::Range _VerticalDeg; // 0x10
        char pad_28[0x8];
    }; // Size: 0x30

    class AntiAircraftGunSaveData : public chainsaw::GimmickContext::AccessoryData {
    public:
        bool IsValidity; // 0x10
        char pad_11[0x3];
        int32_t HP; // 0x14
        float YawRotation; // 0x18
        float BarrelPitch; // 0x1c
    }; // Size: 0x20

    class __c__DisplayClass215_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmAntiAircraftGun* __4__this; // 0x10
        via::GameObject* enemy; // 0x18
        bool set; // 0x20
    }; // Size: 0x21

    class __c__DisplayClass217_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmAntiAircraftGun* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass225_0 {
    public:
        char pad_0[0x10];
        chainsaw::HitController::DamageInfo* info; // 0x10
    }; // Size: 0x18

    class DisplayOrder__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class GunBasisJoints__ {
    }; // Size: 0x0

    class GunJoints__ {
    }; // Size: 0x0

    class YawRotationState__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class YawRotationState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DisplayOrder : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class GunBasisJoints : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class GunJoints : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _MaxBullets; // 0x90
    float _RotationY; // 0x94
    char pad_98[0x8];
    via::vec3 _StartPosition; // 0xa0
    char pad_bc[0x4];
    chainsaw::GmAntiAircraftGun::ShootableRange* _ShootableSettings; // 0xc0
    chainsaw::AntiAircraftGunBarrelController::BarrelParams__* _BarrelSettings; // 0xc8
    float _SecondFireDelayTime; // 0xd0
    float _WaitTime; // 0xd4
    chainsaw::RuleStratum::StratumBool__* _StopRule; // 0xd8
    via::GameObjectRef _Heri; // 0xe0
    via::userdata::UserVariablesResourceHolder* _EnemyUVRHolder; // 0x110
    chainsaw::CylinderShape* _DamageReception; // 0x118
    via::vec3 _HandOffsetLeft; // 0x120
    char pad_13c[0x4];
    via::GameObject* _GunObject; // 0x140
    via::GameObject* _LHandPosObject; // 0x148
    via::GameObject* _RHandPosObject; // 0x150
    via::Joint__* _Joints; // 0x158
    via::Joint__* _GunJoints; // 0x160
    via::physics::Colliders* _Colliders; // 0x168
    via::physics::Collider__* _ColliderAttack; // 0x170
    chainsaw::MotionJackSupplier* _MotionJack; // 0x178
    chainsaw::MotionJackSupplier::Handle* _JackHandle; // 0x180
    chainsaw::CheckFlagSettings::Param* _CkParam_Standby; // 0x188
    chainsaw::CheckFlagSettings::Param* _CkParam_AttackOk; // 0x190
    chainsaw::CheckFlagSettings::Param* _CkParam_ForcedBreak; // 0x198
    chainsaw::SetFlagSettings* _SetFlagSettings; // 0x1a0
    chainsaw::SoundContainerApp* _Sound; // 0x1a8
    via::GameObject* _User; // 0x1b0
    chainsaw::Ch1c0z2SpawnParam* _EnemySpawnParam; // 0x1b8
    via::GameObjectRef _EnemyBodyGameObjectRef; // 0x1c0
    chainsaw::HitController* _GunHitCtrl; // 0x1f0
    chainsaw::AnimationController* _AnimController; // 0x1f8
    chainsaw::AntiAircraftGunAnimationControlUnit* _AnimControlUnit; // 0x200
    chainsaw::AntiAircraftGunBarrelController* _BarrelController; // 0x208
    int32_t _Routine; // 0x210
    int32_t _RoutineEmLostBackup; // 0x214
    int32_t _Rno; // 0x218
    char pad_21c[0x4];
    via::vec3 _StandbyMoveVec; // 0x220
    bool _IsCalledSideMoveSE; // 0x23c
    char pad_23d[0x3];
    via::vec3 _TargetPos; // 0x240
    char pad_25c[0x4];
    via::vec3 _BaseJointLocalPos; // 0x260
    int32_t _BaseYawRotationState; // 0x27c
    int32_t _CurrentHP; // 0x280
    via::Range _BarrelPitchRange; // 0x284
    char pad_29c[0x34];
    via::mat4 _HandFitMat_R; // 0x2d0
    float _PlayerHeightDifLimitHigh; // 0x320
    char pad_324[0x4];
    chainsaw::GmAntiAircraftGun::AntiAircraftGunSaveData* _SaveData; // 0x328
}; // Size: 0x330
#pragma pack(pop)
