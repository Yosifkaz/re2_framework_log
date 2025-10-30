#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
#include ".\EnemyHeadUpdater.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class chainsaw::DropItem;
class chainsaw::character::ch1f7z0::StepModework;
class chainsaw::Ch1f7z0Context;
class chainsaw::PlayerBaseContext;
class chainsaw::character::ch1f7z0::HpRateBodyDamageParam;
class System::Collections::Generic::List_1_chainsaw::Ch1f7z0HeadUpdater::ActionInterval::Unit_;
class System::UInt32__;
class chainsaw::EnemyVoiceController;
class chainsaw::PlayerHeadUpdater;
class chainsaw::ClimbShotWork;
class chainsaw::EnemyMoveUpdater;
class chainsaw::Accessor_Ch1f7z0BtUserVariables;
class chainsaw::AsyncCastSphere__;
class System::Boolean__;
class chainsaw::DampingFloat;
class via::vec3__;
class chainsaw::character::ch1f7z0::CastRayStepStatus__;
class System::Single__;
class chainsaw::character::ch1f7z0::CurrentAttackParamInfo;
class chainsaw::EnemyVoiceCtrSupport;
class chainsaw::InventoryControllerBase;
class chainsaw::character::ch1f7z0::ThinkTypeParam;
class chainsaw::Ch1b7z0OnePoint;
class chainsaw::Ch1b7z0ClimbShotPoint;
class System::Collections::Generic::List_1_chainsaw::ClimbShotWork_;
class System::Collections::Generic::List_1_chainsaw::character::ch1f7z0::AttackTableWork_;
#pragma pack(push, 1)
class chainsaw::Ch1f7z0HeadUpdater : public chainsaw::EnemyHeadUpdater {
public:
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

        System::Collections::Generic::List_1_chainsaw::Ch1f7z0HeadUpdater::ActionInterval::Unit_* _Units; // 0x10
    }; // Size: 0x18

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass326_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1f7z0Context* Co; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass340_0 {
    public:
        char pad_0[0x10];
        int32_t MessC; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass415_0 {
    public:
        char pad_0[0x10];
        int32_t cancelAttackCategory; // 0x10
    }; // Size: 0x14

    class Ch1f7z0StepCastRayType__ {
    }; // Size: 0x0

    class Ch1f7z0StepCastRayTypeBit__ {
    }; // Size: 0x0

    class ExitModeState__ {
    }; // Size: 0x0

    class RushModeState__ {
    }; // Size: 0x0

    class ExitModeState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RushModeState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Ch1f7z0StepCastRayType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class Ch1f7z0StepCastRayTypeBit : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    via::vec3 TomerCenter1F; // 0x420
    char pad_43c[0x4];
    System::UInt32__* _ShieldUpAddDamageTable; // 0x440
    chainsaw::EnemyMoveUpdater* _MoveUpdater; // 0x448
    chainsaw::Accessor_Ch1f7z0BtUserVariables* _BehaviorTreeHub_k__BackingField; // 0x450
    chainsaw::AsyncCastSphere__* _Ch1f7z0StepAsyncCastRays_k__BackingField; // 0x458
    System::Boolean__* _IsStepAsyncRayHit_k__BackingField; // 0x460
    via::vec3__* _StepRayHitPos_k__BackingField; // 0x468
    via::vec3__* _StepEndPos_k__BackingField; // 0x470
    chainsaw::character::ch1f7z0::CastRayStepStatus__* _CastRayStepStatus_k__BackingField; // 0x478
    bool _ParryHitBack; // 0x480
    char pad_481[0x3];
    float __RunStartTimer_k__BackingField; // 0x484
    float __RunIntervalTimer_k__BackingField; // 0x488
    char pad_48c[0x4];
    chainsaw::Ch1f7z0HeadUpdater::ActionInterval* _ActionInterval; // 0x490
    float __AttackInterbal_k__BackingField; // 0x498
    float __AttackHitInterbal_k__BackingField; // 0x49c
    System::Single__* __AttackActionTagInterval_k__BackingField; // 0x4a0
    System::Single__* __MessageCategoryTimer_k__BackingField; // 0x4a8
    chainsaw::character::ch1f7z0::ThinkTypeParam* _ThinkTypeParam; // 0x4b0
    bool __AttackHitFlag_k__BackingField; // 0x4b8
    char pad_4b9[0x7];
    chainsaw::character::ch1f7z0::HpRateBodyDamageParam* _BodyDamageParam; // 0x4c0
    chainsaw::PlayerBaseContext* __PlayerBaseContext_k__BackingField; // 0x4c8
    chainsaw::PlayerHeadUpdater* __PlayerHeadUpdater_k__BackingField; // 0x4d0
    chainsaw::character::ch1f7z0::StepModework* _StepModeWork; // 0x4d8
    int32_t __SelectingStepType_k__BackingField; // 0x4e0
    int32_t __BeforeStepType_k__BackingField; // 0x4e4
    int32_t __SelectingNearStepType_k__BackingField; // 0x4e8
    int32_t __BeforeNearStepType_k__BackingField; // 0x4ec
    bool __trackEnableStep_k__BackingField; // 0x4f0
    bool __trackEnableNearStep_k__BackingField; // 0x4f1
    bool __tmpTrackEnableStep_k__BackingField; // 0x4f2
    bool __tmpTrackEnableNearStep_k__BackingField; // 0x4f3
    float __subTrackDisableStepTimer_k__BackingField; // 0x4f4
    int32_t __SelectingInScreenStepType_k__BackingField; // 0x4f8
    int32_t __BeforeInScreenStepType_k__BackingField; // 0x4fc
    via::vec3 _StartPos; // 0x500
    char pad_51c[0x4];
    chainsaw::Ch1b7z0ClimbShotPoint* __CheckClimbShotPoint_k__BackingField; // 0x520
    chainsaw::Ch1b7z0ClimbShotPoint* __ReserveClimbShotPoint_k__BackingField; // 0x528
    chainsaw::Ch1b7z0ClimbShotPoint* __PreClimbShotPoint_k__BackingField; // 0x530
    float __EnableClimbShotTimer_k__BackingField; // 0x538
    char pad_53c[0x4];
    chainsaw::Ch1b7z0OnePoint* _CurrentOnePointClass; // 0x540
    chainsaw::ClimbShotWork* __CheckClimbShotWork_k__BackingField; // 0x548
    chainsaw::ClimbShotWork* __ReserveClimbShotWork_k__BackingField; // 0x550
    System::Collections::Generic::List_1_chainsaw::ClimbShotWork_* __ClimbShotWorks_k__BackingField; // 0x558
    float __EnableFallAttackTimer_k__BackingField; // 0x560
    int32_t __ExitModeState_k__BackingField; // 0x564
    bool __ParrySuccess_k__BackingField; // 0x568
    char pad_569[0x7];
    chainsaw::EnemyVoiceController* __VoiceController_k__BackingField; // 0x570
    chainsaw::EnemyVoiceCtrSupport* __VoiceCtrSupport_k__BackingField; // 0x578
    bool __playDangerVoice_k__BackingField; // 0x580
    bool __playDieVoice_k__BackingField; // 0x581
    bool __enableFaileActionSignVoive_k__BackingField; // 0x582
    bool _EnableChangeThinkType; // 0x583
    int32_t _DefaultThinkType; // 0x584
    bool _PlayingSecondBattle; // 0x588
    char pad_589[0x7];
    via::vec3 _backupGrapPoint; // 0x590
    char pad_5ac[0x4];
    System::Collections::Generic::List_1_chainsaw::character::ch1f7z0::AttackTableWork_* _AttackTableWork; // 0x5b0
    chainsaw::character::ch1f7z0::CurrentAttackParamInfo* _CurrentAttackParamInfo; // 0x5b8
    bool _OnCancelAttacking; // 0x5c0
    bool _CancelAttacking; // 0x5c1
    char pad_5c2[0x2];
    uint32_t _CancelAttackActionHash; // 0x5c4
    int32_t _NowRushModeState; // 0x5c8
    uint32_t _NowRushActionStateName; // 0x5cc
    uint32_t _NowRushTableKeyName; // 0x5d0
    char pad_5d4[0xc];
    via::vec3 _FallPunchPoint; // 0x5e0
    char pad_5fc[0x4];
    via::vec3 _OldTargetPos; // 0x600
    char pad_61c[0x4];
    chainsaw::DampingFloat* _targetSpeed; // 0x620
    chainsaw::DampingFloat* _mySpeed; // 0x628
    via::vec3 _PredictPos; // 0x630
    char pad_64c[0x4];
    bool __EventEndPickupItem_k__BackingField; // 0x650
    char pad_651[0x3];
    float __EventEndPickupItemDelayTimer_k__BackingField; // 0x654
    chainsaw::DropItem* __Ch1f7z0KnifeDropItem_k__BackingField; // 0x658
    bool _EndEvent; // 0x660
    char pad_661[0x3];
    uint32_t __PreAttackAction_k__BackingField; // 0x664
    int32_t __GameRank_k__BackingField; // 0x668
    char pad_66c[0x4];
    chainsaw::DampingFloat* _GuardWalkBlendrate; // 0x670
    chainsaw::PlayerBaseContext* _DodgeOccupiedContext; // 0x678
}; // Size: 0x680
#pragma pack(pop)
