#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\via\Quaternion.hpp"
#include "..\System\Enum.hpp"
#include "..\System\MulticastDelegate.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
#include ".\EnemyHeadUpdater.hpp"
class DamageInfo;
class chainsaw::EnemyMoveUpdater;
class System::Collections::Generic::List_1_chainsaw::Ch1b7z0HeadUpdater::ActionInterval::Unit_;
class System::Action_2_chainsaw::WeaponID_chainsaw::HitController::DamageInfo_;
class chainsaw::AsyncCastSphere__;
class chainsaw::AsyncCastRays;
class chainsaw::DampingFloat;
class via::vec3__;
class chainsaw::EnemyVoiceController;
class chainsaw::PlayerHeadUpdater;
class chainsaw::EnemyBodyUpdater;
class System::Boolean__;
class EnemyActionSignInfo;
class chainsaw::Ch1b7z0Context;
class System::UInt32__;
class chainsaw::character::ch1b7z0::CastRayStepStatus__;
class chainsaw::Accessor_Ch1b7z0BtUserVariables;
class chainsaw::Ch1b7z0Equipment;
class via::physics::FilterInfo;
class chainsaw::EnemyVoiceCtrSupport;
class chainsaw::AsyncCastSpheres;
class chainsaw::Ch1b7z0NaviCutMoveCheck;
class chainsaw::PlayerBaseContext;
class chainsaw::character::ch1b7z0::HpRateBodyDamageParam;
class chainsaw::Ch1b7z0OnePoint;
class chainsaw::ClimbShotWork;
class System::Collections::Generic::List_1_chainsaw::ClimbShotWork_;
class via::GameObject;
class chainsaw::Ch1b7z0ClimbShotPoint;
class System::Single__;
class chainsaw::character::ch1b7z0::ThinkTypeParam;
class chainsaw::character::ch1b7z0::StepModework;
class chainsaw::InventoryControllerBase;
class chainsaw::character::ch1b7z0::CurrentAttackParamInfo;
class System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::AttackTableWork_;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0HeadUpdater : public chainsaw::EnemyHeadUpdater {
public:
    class ResetTargetPosDelegate : public System::MulticastDelegate {
    }; // Size: 0x10

    class ActionInterval : public chainsaw::AppObjectBase {
    public:
        class Unit : public via::clr::ManagedObject {
        public:
            uint32_t _ActionHash_k__BackingField; // 0x10
            float _Timer_k__BackingField; // 0x14
        }; // Size: 0x18

        class Unit__ {
        }; // Size: 0x0

        class __c__DisplayClass3_0 {
        public:
            char pad_0[0x10];
            float deltaSeconds; // 0x10
        }; // Size: 0x14

        class __c__DisplayClass4_0 {
        public:
            char pad_0[0x10];
            uint32_t actionHash; // 0x10
        }; // Size: 0x14

        System::Collections::Generic::List_1_chainsaw::Ch1b7z0HeadUpdater::ActionInterval::Unit_* _Units; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass717_0 {
    public:
        char pad_0[0x10];
        chainsaw::EnemyBodyUpdater* body; // 0x10
        chainsaw::EnemyActionSignTrack::EnemyActionSignInfo* signInfo; // 0x18
    }; // Size: 0x20

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass698_0 {
    public:
        char pad_0[0x10];
        chainsaw::HitController::DamageInfo* info; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass723_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1b7z0Context* Co; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass747_0 {
    public:
        char pad_0[0x10];
        via::vec3 StartPos; // 0x10
    }; // Size: 0x2c

    class __c__DisplayClass748_0 {
    public:
        char pad_0[0x10];
        via::vec3 StartPos; // 0x10
    }; // Size: 0x2c

    class __c__DisplayClass749_0 {
    public:
        char pad_0[0x10];
        via::vec3 StartPos; // 0x10
    }; // Size: 0x2c

    class __c__DisplayClass751_0 {
    public:
        char pad_0[0x10];
        via::vec3 StartPos; // 0x10
    }; // Size: 0x2c

    class __c__DisplayClass794_0 {
    public:
        char pad_0[0x10];
        int32_t cancelAttackCategory; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass869_0 {
    public:
        char pad_0[0x10];
        int32_t CheckTag; // 0x10
    }; // Size: 0x14

    class Ch1b7z0CastRayType__ {
    }; // Size: 0x0

    class Ch1b7z0StepCastRayType__ {
    }; // Size: 0x0

    class Ch1b7z0StepCastRayTypeBit__ {
    }; // Size: 0x0

    class CastRayKey__ {
    }; // Size: 0x0

    class AddDamageNo__ {
    }; // Size: 0x0

    class ExitModeState__ {
    }; // Size: 0x0

    class NaviCutMoveState__ {
    }; // Size: 0x0

    class LongBattleModeState__ {
    }; // Size: 0x0

    class RushModeState__ {
    }; // Size: 0x0

    class VoiceType__ {
    }; // Size: 0x0

    class NaviCutMoveState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class LongBattleModeState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RushModeState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ExitModeState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Ch1b7z0StepCastRayType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class Ch1b7z0StepCastRayTypeBit : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class Ch1b7z0CastRayType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class CastRayKey : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class AddDamageNo : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class VoiceType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    System::UInt32__* _HoldAddDamageTable; // 0x420
    System::UInt32__* _NormalAddDamageTable; // 0x428
    chainsaw::EnemyMoveUpdater* _MoveUpdater; // 0x430
    chainsaw::Accessor_Ch1b7z0BtUserVariables* _BehaviorTreeHub_k__BackingField; // 0x438
    chainsaw::AsyncCastSphere__* _Ch1b7z0AsyncCastRays_k__BackingField; // 0x440
    System::Boolean__* _IsAsyncRayHit_k__BackingField; // 0x448
    via::vec3__* _RayHitPos_k__BackingField; // 0x450
    via::physics::FilterInfo* _ViewCheckFilter_k__BackingField; // 0x458
    chainsaw::AsyncCastSphere__* _Ch1b7z0StepAsyncCastRays_k__BackingField; // 0x460
    System::Boolean__* _IsStepAsyncRayHit_k__BackingField; // 0x468
    via::vec3__* _StepRayHitPos_k__BackingField; // 0x470
    via::vec3__* _StepEndPos_k__BackingField; // 0x478
    chainsaw::character::ch1b7z0::CastRayStepStatus__* _CastRayStepStatus_k__BackingField; // 0x480
    System::Boolean__* _IsStepTrapCrossHit_k__BackingField; // 0x488
    int32_t __GameRank_k__BackingField; // 0x490
    bool _IsCastRay; // 0x494
    bool _IsHeadCastRay; // 0x495
    char pad_496[0x2];
    chainsaw::AsyncCastRays* _CastRays; // 0x498
    chainsaw::AsyncCastRays* _HeadCastRays; // 0x4a0
    chainsaw::AsyncCastRays* _ClimbShotCastRays; // 0x4a8
    chainsaw::AsyncCastSpheres* _CastSphere; // 0x4b0
    char pad_4b8[0x8];
    System::Nullable_1_via::vec3_ _ClimbShotJumpStartPos; // 0x4c0
    char pad_4fc[0x4];
    float _PlNoHitTimer; // 0x500
    bool _IsJustParryOnParryInput; // 0x504
    bool __playEndDemo_k__BackingField; // 0x505
    bool __onClearParryActionNotifyFlag_k__BackingField; // 0x506
    bool __onClearKnifeDamageNotifyFlag_k__BackingField; // 0x507
    bool __onClearParryInputNotifyFlag_k__BackingField; // 0x508
    char pad_509[0x7];
    chainsaw::HitController::DamageInfo* __EndDemodamageInfo_k__BackingField; // 0x510
    char pad_518[0x8];
    via::vec3 _StartPos; // 0x520
    char pad_53c[0x4];
    System::Action_2_chainsaw::WeaponID_chainsaw::HitController::DamageInfo_* HitShellAttackDelegate; // 0x540
    chainsaw::Ch1b7z0HeadUpdater::ResetTargetPosDelegate* OnResetTargetPosDelegate; // 0x548
    float __RunStartTimer_k__BackingField; // 0x550
    float __RunIntervalTimer_k__BackingField; // 0x554
    int32_t __CrEquipWeapon_k__BackingField; // 0x558
    int32_t __requestEquipWeapon_k__BackingField; // 0x55c
    float __requestEquipWeaponTimer_k__BackingField; // 0x560
    char pad_564[0xc];
    via::vec3 _StartRoleCoverPoint; // 0x570
    char pad_58c[0x4];
    chainsaw::Ch1b7z0OnePoint* _PointShotInfo; // 0x590
    int32_t __NowCoverMoveState_k__BackingField; // 0x598
    float __RoleStayTimer_k__BackingField; // 0x59c
    float __RoleMoveTimer_k__BackingField; // 0x5a0
    bool __RoleMoveStart_k__BackingField; // 0x5a4
    char pad_5a5[0x3];
    uint32_t __CntArrival_k__BackingField; // 0x5a8
    float __RoleSearchTimer_k__BackingField; // 0x5ac
    chainsaw::ClimbShotWork* __CheckClimbShotWork_k__BackingField; // 0x5b0
    chainsaw::ClimbShotWork* __ReserveClimbShotWork_k__BackingField; // 0x5b8
    System::Collections::Generic::List_1_chainsaw::ClimbShotWork_* __ClimbShotWorks_k__BackingField; // 0x5c0
    chainsaw::Ch1b7z0ClimbShotPoint* __CheckClimbShotPoint_k__BackingField; // 0x5c8
    chainsaw::Ch1b7z0ClimbShotPoint* __ReserveClimbShotPoint_k__BackingField; // 0x5d0
    chainsaw::Ch1b7z0ClimbShotPoint* __PreClimbShotPoint_k__BackingField; // 0x5d8
    float __EnableClimbShotTimer_k__BackingField; // 0x5e0
    float __EnableGrFatalKickTimer_k__BackingField; // 0x5e4
    chainsaw::Ch1b7z0HeadUpdater::ActionInterval* __ActionInterval_k__BackingField; // 0x5e8
    float __AttackInterbal_k__BackingField; // 0x5f0
    float __AttackHitInterbal_k__BackingField; // 0x5f4
    System::Single__* __AttackActionTagInterval_k__BackingField; // 0x5f8
    float __KnifeBattleModeAttackIntervalTimer_k__BackingField; // 0x600
    float __ForceAttackTimer_k__BackingField; // 0x604
    char pad_608[0x8];
    via::vec3 _UpdateFireTargetPos; // 0x610
    char pad_62c[0x4];
    via::vec3 __backupOnResetTargetPos_k__BackingField; // 0x630
    char pad_64c[0x4];
    via::vec3 __lerpBaseOnResetTargetPos_k__BackingField; // 0x650
    bool __ParryShouldWince_k__BackingField; // 0x66c
    bool __ParrySlash4_k__BackingField; // 0x66d
    bool __OnCancelAttacking_k__BackingField; // 0x66e
    bool __CancelAttacking_k__BackingField; // 0x66f
    uint32_t __CancelAttackActionHash_k__BackingField; // 0x670
    char pad_674[0xc];
    via::vec3 __BackupHideOffset_k__BackingField; // 0x680
    char pad_69c[0x4];
    chainsaw::PlayerBaseContext* _DodgeOccupiedContext; // 0x6a0
    chainsaw::Ch1b7z0Equipment* _Equipment_k__BackingField; // 0x6a8
    bool _EnableGun; // 0x6b0
    char pad_6b1[0x7];
    chainsaw::character::ch1b7z0::ThinkTypeParam* __ThinkTypeParam_k__BackingField; // 0x6b8
    chainsaw::character::ch1b7z0::StepModework* __StepModeWork_k__BackingField; // 0x6c0
    chainsaw::EnemyVoiceController* __VoiceController_k__BackingField; // 0x6c8
    chainsaw::EnemyVoiceCtrSupport* __VoiceCtrSupport_k__BackingField; // 0x6d0
    int32_t __SelectingStepType_k__BackingField; // 0x6d8
    int32_t __BeforeStepType_k__BackingField; // 0x6dc
    int32_t __SelectingNearStepType_k__BackingField; // 0x6e0
    int32_t __BeforeNearStepType_k__BackingField; // 0x6e4
    bool __trackEnableStep_k__BackingField; // 0x6e8
    bool __trackEnableNearStep_k__BackingField; // 0x6e9
    bool __tmpTrackEnableStep_k__BackingField; // 0x6ea
    bool __tmpTrackEnableNearStep_k__BackingField; // 0x6eb
    float __subTrackDisableStepTimer_k__BackingField; // 0x6ec
    float __StepNoDamageTimer_k__BackingField; // 0x6f0
    int32_t __SelectingInScreenStepType_k__BackingField; // 0x6f4
    int32_t __BeforeInScreenStepType_k__BackingField; // 0x6f8
    bool _ParryHitBack; // 0x6fc
    bool __OneParryReaction_k__BackingField; // 0x6fd
    bool __ParrySuccess_k__BackingField; // 0x6fe
    bool __ChangeDamageType4_k__BackingField; // 0x6ff
    float __UnViewTargetTimer_k__BackingField; // 0x700
    float __InViewTargetTimer_k__BackingField; // 0x704
    char pad_708[0x8];
    via::vec3 __WoridOffset_k__BackingField; // 0x710
    char pad_72c[0x4];
    via::vec3 __NaviCutTargetPos_k__BackingField; // 0x730
    char pad_74c[0x4];
    bool __Hide_k__BackingField; // 0x750
    char pad_751[0x3];
    float __NaviCutMoveIntervalTimer_k__BackingField; // 0x754
    float __NaviCutMoveTimer_k__BackingField; // 0x758
    float __NaviCutFaileTimer_k__BackingField; // 0x75c
    bool _onNaviMesh_k__BackingField; // 0x760
    bool _onNaviFinding_k__BackingField; // 0x761
    char pad_762[0x2];
    int32_t __NaviCutFaileRestart_k__BackingField; // 0x764
    float __PlayerTrapNearTimer_k__BackingField; // 0x768
    float __PlayerEquipmentKnifeTime_k__BackingField; // 0x76c
    float __PlayerNotEquipmentKnifeTime_k__BackingField; // 0x770
    char pad_774[0x4];
    chainsaw::character::ch1b7z0::HpRateBodyDamageParam* _BodyDamageParam; // 0x778
    int32_t __RoleBulletNum_k__BackingField; // 0x780
    int32_t __RoleBulletMax_k__BackingField; // 0x784
    int32_t __cntKnifeDamage_k__BackingField; // 0x788
    int32_t __cntCrParry_k__BackingField; // 0x78c
    int32_t __TalkingModeState_k__BackingField; // 0x790
    bool __playDangerVoice_k__BackingField; // 0x794
    bool __playDieVoice_k__BackingField; // 0x795
    bool __enableFaileActionSignVoive_k__BackingField; // 0x796
    char pad_797[0x1];
    System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::AttackTableWork_* __AttackTableWork_k__BackingField; // 0x798
    chainsaw::character::ch1b7z0::CurrentAttackParamInfo* __CurrentAttackParamInfo_k__BackingField; // 0x7a0
    int32_t __NowLongBattleModeState_k__BackingField; // 0x7a8
    float __LongBattleModeTimer_k__BackingField; // 0x7ac
    int32_t __NowRushModeState_k__BackingField; // 0x7b0
    uint32_t __NowRushActionStateName_k__BackingField; // 0x7b4
    uint32_t __NowRushTableKeyName_k__BackingField; // 0x7b8
    int32_t __cntRushParry_k__BackingField; // 0x7bc
    bool __EnableRushParry_k__BackingField; // 0x7c0
    bool __EndGrappleFrontKnifeD_k__BackingField; // 0x7c1
    bool __EffectGrappleFrontKnifeD_k__BackingField; // 0x7c2
    char pad_7c3[0xd];
    via::vec3 __backupGrapPoint_k__BackingField; // 0x7d0
    char pad_7ec[0x4];
    uint32_t __PreAttackAction_k__BackingField; // 0x7f0
    int32_t __ActionCameraPlayFlag_k__BackingField; // 0x7f4
    System::Boolean__* __DisableKnifeHandAnim_k__BackingField; // 0x7f8
    uint32_t __BodyStateFlag_k__BackingField; // 0x800
    int32_t __ExitModeState_k__BackingField; // 0x804
    float __ExitModeTimer_k__BackingField; // 0x808
    bool __backIsWeaponHoldStanceAdjust_k__BackingField; // 0x80c
    char pad_80d[0x3];
    chainsaw::InventoryControllerBase* __InventoryControllerBase_k__BackingField; // 0x810
    char pad_818[0x8];
}; // Size: 0x820
#pragma pack(pop)
