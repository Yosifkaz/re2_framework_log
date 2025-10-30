#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\AppBehaviorBase.hpp"
#include "collision\HitInfo.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::CastResult;
class chainsaw::collision::ContactPool_1_chainsaw::collision::HitInfo_;
class System::Action_1_System::Collections::Generic::List_1_chainsaw::collision::AttackUserData__;
class System::Collections::Generic::List_1_System::UInt32_;
class System::Func_2_chainsaw::collision::HitInfo_System::Boolean_;
class System::Func_2_chainsaw::collision::MotionColliderTrack_chainsaw::collision::MotionColliderTrack_;
class chainsaw::DynamicsCastRayResult;
class via::GameObject;
class chainsaw::collision::ContactIdHistory;
class AttackData;
class chainsaw::collision::DamageUserData;
class System::Collections::Generic::List_1_chainsaw::collision::HitInfo_;
class System::Action_1_chainsaw::HitController::DamageInfo_;
class chainsaw::EPVExpertDamageEffect;
class System::Action_2_chainsaw::collision::AttackHitUserData::AttackData_chainsaw::CastResult_;
class System::Action_2_chainsaw::HitController::DamageValue_chainsaw::HitController::CalculateInfo_;
class chainsaw::AsyncCastDynamicsSphere;
class System::Func_2_chainsaw::HitController::DamageInfo_System::Boolean_;
class System::Collections::Generic::Dictionary_2_System::ValueTuple_2_System::UInt32_System::UInt32__System::Bool2411610943077408680;
class System::Action_2_chainsaw::collision::AttackHitUserData::AttackData_chainsaw::DynamicsCastRayResult_;
class chainsaw::AsyncCastSphere;
class chainsaw::Timer;
class chainsaw::HitController;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::HitController::ColidableTriggerInfo::Tr16474650714533417760;
class System::Func_1_System::UInt32_;
class System::Func_1_via::vec3_;
class System::Func_3_via::physics::CollisionInfo_chainsaw::collision::AttackHitUserData::AttackData_System::Boole16642927186082259771;
class chainsaw::collision::HitControllerUserData;
class chainsaw::GroundAdsorber;
class chainsaw::collision::ContactPool_1__chainsaw::collision::HitInfo__application__Version=0::_0::_0::_0__Culture=10698486386116685941;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Boolean_;
class via::physics::RequestSetCollider;
class chainsaw::MotionEventMediator;
class chainsaw::IContextAccessor;
class via::physics::Colliders;
class chainsaw::SequenceTrackUpdater;
class via::physics::CharacterController;
class chainsaw::SoundContainerApp;
class chainsaw::EPVExpertAttackLandingCustom;
class chainsaw::IkLeg2Unit;
#pragma pack(push, 1)
class chainsaw::HitController : public chainsaw::AppBehaviorBase {
public:
    class DamageInfo : public chainsaw::collision::HitInfo {
    public:
        int32_t _Damage_k__BackingField; // 0x88
        float _Wince_k__BackingField; // 0x8c
        float _Break_k__BackingField; // 0x90
        float _Stopping_k__BackingField; // 0x94
        char pad_98[0x8];
        via::vec3 _DamageDir_k__BackingField; // 0xa0
        char pad_bc[0x4];
        via::GameObject* _WeaponGameObject_k__BackingField; // 0xc0
        int32_t _WeaponID_k__BackingField; // 0xc8
        bool _IsCritical_k__BackingField; // 0xcc
        bool _IsKill_k__BackingField; // 0xcd
        char pad_ce[0x2];
        via::vec3 _WeaponMoveDirection_k__BackingField; // 0xd0
        char pad_ec[0x4];
    }; // Size: 0xf0

    class CalculateInfo : public chainsaw::AppObjectBase {
    public:
        via::vec3 _DamageDir_k__BackingField; // 0x10
        char pad_2c[0x4];
        via::GameObject* _DamageGameObject_k__BackingField; // 0x30
        via::GameObject* _AttackGameObject_k__BackingField; // 0x38
        via::GameObject* _AttackOwnerGameObject_k__BackingField; // 0x40
        int32_t _WeaponID_k__BackingField; // 0x48
        char pad_4c[0x4];
        via::vec3 _HitPos_k__BackingField; // 0x50
        char pad_6c[0x4];
    }; // Size: 0x70

    class DamageValue : public chainsaw::AppObjectBase {
    public:
        int32_t _Damage_k__BackingField; // 0x10
        float _Wince_k__BackingField; // 0x14
        float _Break_k__BackingField; // 0x18
        float _Stopping_k__BackingField; // 0x1c
    }; // Size: 0x20

    class EffectCollisionChecker : public chainsaw::AppObjectBase {
    public:
        chainsaw::collision::AttackHitUserData::AttackData* _AttackData_k__BackingField; // 0x10
        uint32_t _RequestSetGroup_k__BackingField; // 0x18
        uint32_t _ColliderID_k__BackingField; // 0x1c
        chainsaw::AsyncCastSphere* _CastSphere_k__BackingField; // 0x20
        chainsaw::CastResult* _CastResult_k__BackingField; // 0x28
        bool _RequestedCastSphere_k__BackingField; // 0x30
        char pad_31[0x7];
        chainsaw::Timer* _Interval_k__BackingField; // 0x38
        bool IsDuringInterval; // 0x40
        char pad_41[0x7];
    }; // Size: 0x48

    class RigidBodyChecker : public chainsaw::AppObjectBase {
    public:
        chainsaw::collision::AttackHitUserData::AttackData* _AttackData_k__BackingField; // 0x10
        uint32_t _RequestSetGroup_k__BackingField; // 0x18
        uint32_t _ColliderID_k__BackingField; // 0x1c
        chainsaw::AsyncCastDynamicsSphere* _CastSphere_k__BackingField; // 0x20
        chainsaw::DynamicsCastRayResult* _CastResult_k__BackingField; // 0x28
        bool _RequestedCastSphere_k__BackingField; // 0x30
        char pad_31[0x7];
    }; // Size: 0x38

    class ColidableTriggerInfo : public chainsaw::AppObjectBase {
    public:
        class TriggerCheck : public via::clr::ManagedObject {
        public:
            bool _Keep_k__BackingField; // 0x10
            bool _Trigger_k__BackingField; // 0x11
            bool _Release_k__BackingField; // 0x12
            bool _Old_k__BackingField; // 0x13
        }; // Size: 0x14

        class TriggerCheck__ {
        }; // Size: 0x0

        System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::HitController::ColidableTriggerInfo::Tr16474650714533417760* _TriggerDict_k__BackingField; // 0x10
        System::Collections::Generic::List_1_System::UInt32_* _RegisterIDList_k__BackingField; // 0x18
    }; // Size: 0x20

    class ColidableTriggerInfo__ {
    }; // Size: 0x0

    class Delegates : public chainsaw::AppObjectBase {
    public:
        class __c {
        }; // Size: 0x0

        System::Action_1_chainsaw::HitController::DamageInfo_* OnAttackHit; // 0x10
        System::Action_1_chainsaw::HitController::DamageInfo_* OnDamageHit; // 0x18
        System::Func_2_chainsaw::HitController::DamageInfo_System::Boolean_* OnCheckAttackHit; // 0x20
        System::Func_2_chainsaw::HitController::DamageInfo_System::Boolean_* OnCheckDamageHit; // 0x28
        System::Func_2_chainsaw::collision::HitInfo_System::Boolean_* OnCheckEnableChapterAttackRate; // 0x30
        System::Func_2_chainsaw::HitController::DamageInfo_System::Boolean_* OnCheckCritical; // 0x38
        System::Action_1_chainsaw::HitController::DamageInfo_* OnGrappleHit; // 0x40
        System::Action_1_System::Collections::Generic::List_1_chainsaw::collision::AttackUserData__* OnAttackEnable; // 0x48
        System::Func_1_System::UInt32_* OnAttackTrigger; // 0x50
        System::Action_2_chainsaw::HitController::DamageValue_chainsaw::HitController::CalculateInfo_* OnCalculateDamage; // 0x58
        System::Action_2_chainsaw::HitController::DamageValue_chainsaw::HitController::CalculateInfo_* OnCalculateDamageByAttacker; // 0x60
        System::Func_1_via::vec3_* OnCalcAttackDirection; // 0x68
        System::Func_3_via::physics::CollisionInfo_chainsaw::collision::AttackHitUserData::AttackData_System::Boole16642927186082259771* OnShieldingDecision; // 0x70
        System::Action_1_chainsaw::HitController::DamageInfo_* OnAttackSignHit; // 0x78
        System::Action_2_chainsaw::collision::AttackHitUserData::AttackData_chainsaw::CastResult_* OnHitEffectCollision; // 0x80
        System::Action_2_chainsaw::collision::AttackHitUserData::AttackData_chainsaw::DynamicsCastRayResult_* OnHitRigidBodyShell; // 0x88
        System::Func_2_chainsaw::collision::MotionColliderTrack_chainsaw::collision::MotionColliderTrack_* OnUpdateMotionColliderTrack; // 0x90
    }; // Size: 0x98

    class __c {
    }; // Size: 0x0

    chainsaw::collision::HitControllerUserData* _UserData; // 0x50
    bool _IsManagerUpdates_k__BackingField; // 0x58
    bool _PressEnable_k__BackingField; // 0x59
    bool _PressFixed_k__BackingField; // 0x5a
    char pad_5b[0x1];
    float _PressWeight_k__BackingField; // 0x5c
    float _AdditionalWeight_k__BackingField; // 0x60
    float _PressAdjustRate_k__BackingField; // 0x64
    bool _Pressing_k__BackingField; // 0x68
    char pad_69[0x3];
    uint32_t _EnablePressGroup_k__BackingField; // 0x6c
    uint32_t _IgnorePressGroup_k__BackingField; // 0x70
    bool _PressToParent_k__BackingField; // 0x74
    bool _EnableAdjustTiltGround_k__BackingField; // 0x75
    bool _AttackEnable_k__BackingField; // 0x76
    bool _DamageToParent_k__BackingField; // 0x77
    via::GameObject* _AttackOwner_k__BackingField; // 0x78
    via::GameObject* _DamageOwner_k__BackingField; // 0x80
    via::GameObject* _WeaponGameObject_k__BackingField; // 0x88
    int32_t _WeaponID_k__BackingField; // 0x90
    char pad_94[0xc];
    System::Nullable_1_via::vec3_ _DistanceCalcGameObjectPos_k__BackingField; // 0xa0
    uint32_t _WwiseEnchant_k__BackingField; // 0xdc
    bool _WwiseIsKill_k__BackingField; // 0xe0
    bool _WwiseIsArmored_k__BackingField; // 0xe1
    char pad_e2[0x6];
    chainsaw::HitController::EffectCollisionChecker* _CollisionChecker_k__BackingField; // 0xe8
    chainsaw::HitController::RigidBodyChecker* _RBChecker_k__BackingField; // 0xf0
    chainsaw::collision::ContactPool_1__chainsaw::collision::HitInfo__application__Version=0::_0::_0::_0__Culture=10698486386116685941* _DamagePools_k__BackingField; // 0xf8
    bool _IsPoolDamage_k__BackingField; // 0x100
    char pad_101[0x7];
    System::Collections::Generic::List_1_chainsaw::collision::HitInfo_* _DamageHitList_k__BackingField; // 0x108
    chainsaw::collision::ContactPool_1_chainsaw::collision::HitInfo_* _RequestDamagePool_k__BackingField; // 0x110
    chainsaw::HitController::ColidableTriggerInfo__* _CollidableTriggerInfoList_k__BackingField; // 0x118
    bool _IsUpdateRequestSetCollider_k__BackingField; // 0x120
    char pad_121[0xf];
    via::vec3 _LastWeaponObjectPosition_k__BackingField; // 0x130
    char pad_14c[0x4];
    chainsaw::HitController::Delegates* _Delegate_k__BackingField; // 0x150
    bool _isEnableDamageSE_k__BackingField; // 0x158
    bool _RegisteredHitManager_k__BackingField; // 0x159
    bool _RegisteredPressSystem_k__BackingField; // 0x15a
    bool _Setuped_k__BackingField; // 0x15b
    char pad_15c[0x4];
    System::Guid _TransitionEventGuid_k__BackingField; // 0x160
    chainsaw::MotionEventMediator* _MotionEventMediator_k__BackingField; // 0x180
    via::physics::RequestSetCollider* _RequestSetCollider_k__BackingField; // 0x188
    via::physics::Colliders* _Colliders_k__BackingField; // 0x190
    chainsaw::SequenceTrackUpdater* _SequenceTrackUpdater_k__BackingField; // 0x198
    System::Guid _MotionColliderTrackGuid_k__BackingField; // 0x1a0
    chainsaw::HitController* _WeaponHitController_k__BackingField; // 0x1c0
    chainsaw::SoundContainerApp* _SoundContainer_k__BackingField; // 0x1c8
    chainsaw::EPVExpertDamageEffect* _DamageEffect_k__BackingField; // 0x1d0
    chainsaw::EPVExpertAttackLandingCustom* _EPVExpertAttackLandingCustom_k__BackingField; // 0x1d8
    chainsaw::GroundAdsorber* _GroundAdsorber_k__BackingField; // 0x1e0
    chainsaw::IkLeg2Unit* _IkLeg2Unit; // 0x1e8
    via::physics::CharacterController* _CharacterController; // 0x1f0
    char pad_1f8[0x8];
    via::vec3 _TotalAdjustment; // 0x200
    char pad_21c[0x10];
}; // Size: 0x22c
#pragma pack(pop)
