#pragma once
#include "..\via\vec3.hpp"
#include "..\via\mat4.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::IHelicopterFireTarget;
class chainsaw::ContextID;
class via::Joint;
class chainsaw::AsyncCastRay;
class System::Int32__;
class chainsaw::GimmickManager;
class chainsaw::CharacterContext;
class chainsaw::HelicopterRocketLauncher;
class System::Collections::Generic::List_1_chainsaw::HelicopterGunTurret_;
class chainsaw::HelicopterFireControlSystem;
class System::Collections::Generic::Dictionary_2_System::UInt64_chainsaw::HelicopterFireControlSystem::ManualSea2268690605118423248;
class chainsaw::HelicopterFireTask;
class System::Collections::Generic::List_1_via::physics::Colliders_;
class System::Action;
class System::Collections::Generic::Dictionary_2_chainsaw::CharacterContext_chainsaw::HelicopterFireControlSyst4027945768307822478;
class chainsaw::HelicopterWeaponFireCommand;
class chainsaw::AnimationController;
class via::AnimationCurve;
class chainsaw::HelicopterAIController;
class chainsaw::HelicopterSearchlightControlUnit;
class chainsaw::GmNPCHelicopter;
#pragma pack(push, 1)
class chainsaw::HelicopterFireControlSystem : public chainsaw::AppBehaviorBase {
public:
    class TargetPointBase : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class AutoSearchTarget : public chainsaw::AppObjectBase {
    public:
        class AttackPoint : public chainsaw::HelicopterFireControlSystem::TargetPointBase {
        public:
            chainsaw::ContextID* _ContextID_k__BackingField; // 0x10
            via::Joint* _TargetJoint_k__BackingField; // 0x18
            float _Priority_k__BackingField; // 0x20
            bool _Visibled_k__BackingField; // 0x24
            char pad_25[0x3];
            float _VerticalAngle_k__BackingField; // 0x28
            bool _DontShoot_k__BackingField; // 0x2c
            char pad_2d[0x3];
            chainsaw::AsyncCastRay* _CastRayQueries_k__BackingField; // 0x30
            char pad_38[0x8];
            via::vec3 _Velocity_k__BackingField; // 0x40
            char pad_5c[0x10];
        }; // Size: 0x6c

        class AttackPoint__ {
        }; // Size: 0x0

        chainsaw::CharacterContext* _TargetContext_k__BackingField; // 0x10
        uint32_t _LastActiveFrame_k__BackingField; // 0x18
        uint8_t _LoadBalancingIndex_k__BackingField; // 0x1c
        char pad_1d[0x3];
        chainsaw::HelicopterFireControlSystem::AutoSearchTarget::AttackPoint__* _AttackPoints_k__BackingField; // 0x20
    }; // Size: 0x28

    class AutoSearchTarget__ {
    }; // Size: 0x0

    class ManualSearchTarget : public chainsaw::HelicopterFireControlSystem::TargetPointBase {
    public:
        via::vec3 _Position_k__BackingField; // 0x10
        char pad_2c[0x4];
        bool _DontShoot_k__BackingField; // 0x30
        char pad_31[0x3];
        uint32_t _LastUpdateFrameCount_k__BackingField; // 0x34
        chainsaw::AsyncCastRay* _CastRayQueries_k__BackingField; // 0x38
        uint8_t _LoadBalancingIndex_k__BackingField; // 0x40
        bool _Visibled_k__BackingField; // 0x41
        char pad_42[0x6];
        chainsaw::IHelicopterFireTarget* _FireTarget; // 0x48
    }; // Size: 0x50

    class ManualSearchTarget__ {
    }; // Size: 0x0

    class AimTarget : public chainsaw::AppObjectBase {
    public:
        float _RemainingTargetFixingTime_k__BackingField; // 0x10
        float _RemainingFireTime_k__BackingField; // 0x14
        chainsaw::HelicopterFireTask* _FireTask_k__BackingField; // 0x18
        chainsaw::HelicopterFireControlSystem::TargetPointBase* _TargetPoint_k__BackingField; // 0x20
        float _AimElapsedTime_k__BackingField; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class __c__DisplayClass100_0 {
    public:
        char pad_0[0x10];
        chainsaw::HelicopterFireControlSystem::AimTarget* target; // 0x10
        chainsaw::HelicopterFireControlSystem* __4__this; // 0x18
        System::Action* __9__1; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass100_1 {
    public:
        char pad_0[0x10];
        chainsaw::HelicopterWeaponFireCommand* cmd; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass103_0 {
    public:
        char pad_0[0x10];
        chainsaw::GimmickManager* gimmickManager; // 0x10
        chainsaw::HelicopterFireControlSystem* __4__this; // 0x18
    }; // Size: 0x20

    via::mat4 _RadarPosture_k__BackingField; // 0x50
    System::Collections::Generic::List_1_via::physics::Colliders_* _OilDrumCollidersList_k__BackingField; // 0xa0
    char pad_a8[0x8];
    via::vec3 _RadarOffset; // 0xb0
    char pad_cc[0x4];
    via::AnimationCurve* _DistanceWeight; // 0xd0
    via::AnimationCurve* _FanWeight; // 0xd8
    float _TrackTargetVelocityWeight; // 0xe0
    uint8_t _LoadBalancingDistributionNum; // 0xe4
    char pad_e5[0x3];
    float _RadiusToIgnoreAroundPlayer; // 0xe8
    uint8_t _CurrentLoadBalancingIndex_k__BackingField; // 0xec
    char pad_ed[0x3];
    System::Int32__* _LoadBalancingInstanceCountTable; // 0xf0
    System::Collections::Generic::Dictionary_2_chainsaw::CharacterContext_chainsaw::HelicopterFireControlSyst4027945768307822478* _AutoSearchWorks; // 0xf8
    chainsaw::HelicopterAIController* _AIController; // 0x100
    System::Collections::Generic::Dictionary_2_System::UInt64_chainsaw::HelicopterFireControlSystem::ManualSea2268690605118423248* _ManualSearchWorks; // 0x108
    chainsaw::HelicopterFireControlSystem::AimTarget* _CurrentGunAimTarget; // 0x110
    chainsaw::HelicopterFireControlSystem::AimTarget* _CurrentRocketAimTarget; // 0x118
    int32_t _LoadBalancingReassignCount; // 0x120
    char pad_124[0x4];
    chainsaw::AnimationController* _AnimationController; // 0x128
    chainsaw::HelicopterSearchlightControlUnit* _SearchlightControlUnit; // 0x130
    uint64_t _ElapsedMilliseconds; // 0x138
    bool _PrevFrameWasActive; // 0x140
    char pad_141[0x7];
    chainsaw::GmNPCHelicopter* _NPCHelicopter; // 0x148
}; // Size: 0x150
#pragma pack(pop)
