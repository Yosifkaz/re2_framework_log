#pragma once
#include "..\System\Nullable_1_System\UInt32_.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\System\Nullable_1_chainsaw\character\ch4fbz0\AreaType_.hpp"
#include "..\System\Nullable_1_System\Boolean_.hpp"
#include "..\System\Nullable_1_chainsaw\character\ch4fbz0\WarpPattern_.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Range.hpp"
#include ".\AppObjectBase.hpp"
#include ".\EnemyHeadUpdater.hpp"
#include "..\System\Enum.hpp"
class System::Single__;
class Point;
class chainsaw::character::ch4fbz0::TimerEvent;
class System::Collections::Generic::List_1_chainsaw::Ch4fbz0HeadUpdater::ActionInterval::Unit_;
class System::UInt32__;
class chainsaw::Ch4fbz0HeadUpdater;
class via::GameObject;
class chainsaw::Ch4fbz0SpawnParam;
class chainsaw::NameHash;
class via::Joint;
class chainsaw::Ch4fbz0BodyUpdater;
class chainsaw::AsyncCastRay;
class chainsaw::Accessor_Ch4fbz0BtUserVariables;
class chainsaw::character::ch4fbz0::ForceCameraParam;
class chainsaw::EnemyMoveUpdater;
class Area;
class chainsaw::Ch4fbz0ActionArea;
class chainsaw::EnemyVoiceController;
class System::Collections::Generic::HashSet_1_System::UInt32_;
class chainsaw::character::ch4fbz0::CalcDeviationShootingPosition;
#pragma pack(push, 1)
class chainsaw::Ch4fbz0HeadUpdater : public chainsaw::EnemyHeadUpdater {
public:
    class AreaActionCondition : public chainsaw::AppObjectBase {
    public:
        int32_t LimitCount; // 0x10
        float IntervalTimer; // 0x14
        uint32_t ActionHash; // 0x18
    }; // Size: 0x1c

    class ActionInterval : public chainsaw::AppObjectBase {
    public:
        class Unit : public chainsaw::AppObjectBase {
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

        class __c__DisplayClass5_0 {
        public:
            char pad_0[0x10];
            uint32_t actionHash; // 0x10
        }; // Size: 0x14

        System::Collections::Generic::List_1_chainsaw::Ch4fbz0HeadUpdater::ActionInterval::Unit_* _Units_k__BackingField; // 0x10
    }; // Size: 0x18

    class AttackHistory : public chainsaw::AppObjectBase {
    public:
        float _LastAttackTimer_k__BackingField; // 0x10
        int32_t _CurrentIndex_k__BackingField; // 0x14
        System::UInt32__* _History_k__BackingField; // 0x18
    }; // Size: 0x20

    class HideModeInfo : public chainsaw::AppObjectBase {
    public:
        System::Nullable_1_chainsaw::character::ch4fbz0::AreaType_ _TargetArea_k__BackingField; // 0x10
    }; // Size: 0x28

    class OneShotCameraStatusInfo : public chainsaw::AppObjectBase {
    public:
        class Step__ {
        }; // Size: 0x0

        class Step : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::Ch4fbz0HeadUpdater* OwnerHead; // 0x10
        chainsaw::Ch4fbz0SpawnParam* SpawnParam; // 0x18
        float WaitingTimer; // 0x20
        int32_t CurrentStep; // 0x24
    }; // Size: 0x28

    class ReachableTargetInfo : public chainsaw::AppObjectBase {
    public:
        System::Nullable_1_System::Boolean_ _LastResult_k__BackingField; // 0x10
    }; // Size: 0x22

    class MoveData : public chainsaw::AppObjectBase {
    public:
        class Unit : public chainsaw::AppObjectBase {
        public:
            chainsaw::NameHash* _KeyNameHash; // 0x10
            float _Time; // 0x18
            char pad_1c[0x4];
        }; // Size: 0x20

        chainsaw::Ch4fbz0HeadUpdater::MoveData::Unit* _ImmediatelyAfterAttackHit; // 0x10
        chainsaw::Ch4fbz0HeadUpdater::MoveData::Unit* _AfterAttackHit; // 0x18
        float _RunningThreshold; // 0x20
        float _DamageToRunningValue; // 0x24
        float _TimeToRunningValue; // 0x28
        bool _IsLastBattleRunning; // 0x2c
        char pad_2d[0x3];
    }; // Size: 0x30

    class SpaceChecker : public chainsaw::AppObjectBase {
    public:
        class Direction__ {
        }; // Size: 0x0

        class Direction : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::GameObject* _BodyObject_k__BackingField; // 0x10
        via::Joint* _BaseJoint_k__BackingField; // 0x18
        int32_t _Index_k__BackingField; // 0x20
        char pad_24[0xc];
        via::vec3 _Offset_k__BackingField; // 0x30
        char pad_4c[0x4];
        via::vec3 _LastRequestPosition_k__BackingField; // 0x50
        char pad_6c[0x4];
    }; // Size: 0x70

    class Timer : public chainsaw::AppObjectBase {
    public:
        class ConvTimer : public chainsaw::AppObjectBase {
        public:
            float _HitNormal_k__BackingField; // 0x10
            float _HitFrozen_k__BackingField; // 0x14
            float _Hiding_k__BackingField; // 0x18
            float _FirstHiding_k__BackingField; // 0x1c
            float _QuickActionSucceed_k__BackingField; // 0x20
        }; // Size: 0x24

        float _DiveExecTimer_k__BackingField; // 0x10
        float _FloatExecTimer_k__BackingField; // 0x14
        float _HideKeepTimer_k__BackingField; // 0x18
        float _AreaTimer_k__BackingField; // 0x1c
        float _DifferentFloorAttackInterval_k__BackingField; // 0x20
        float _AimTargetedTimer_k__BackingField; // 0x24
        float _AttackAfterTimer_k__BackingField; // 0x28
        float _AreaBattleEndTimer_k__BackingField; // 0x2c
        float _HideModeTimer_k__BackingField; // 0x30
        float _ActionModeTimer_k__BackingField; // 0x34
        float _IgnoreFrozenTimer_k__BackingField; // 0x38
        char pad_3c[0x4];
        chainsaw::Ch4fbz0HeadUpdater::Timer::ConvTimer* _Conv_k__BackingField; // 0x40
    }; // Size: 0x48

    class MoveInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::Ch4fbz0HeadUpdater* _OwnerHead_k__BackingField; // 0x10
        uint32_t _CurrentHash_k__BackingField; // 0x18
        char pad_1c[0x4];
        chainsaw::Ch4fbz0HeadUpdater::MoveData* _Data_k__BackingField; // 0x20
        float _AttackIntervalTime_k__BackingField; // 0x28
        float _ImmediatelyAfterAttackHitTimer_k__BackingField; // 0x2c
        float _AfterAttackHitTimer_k__BackingField; // 0x30
        float _RunningValue_k__BackingField; // 0x34
        float _AddRate_k__BackingField; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class FrozenData : public chainsaw::AppObjectBase {
    public:
        class DamageInfo : public chainsaw::AppObjectBase {
        public:
            class Data : public chainsaw::AppObjectBase {
            public:
                int32_t _Type; // 0x10
                float _Rate; // 0x14
            }; // Size: 0x18

            class Data__ {
            }; // Size: 0x0

            class __c__DisplayClass3_0 {
            public:
                char pad_0[0x10];
                int32_t type; // 0x10
            }; // Size: 0x14

            float DefaultRate; // 0x10
            char pad_14[0x4];
            chainsaw::Ch4fbz0HeadUpdater::FrozenData::DamageInfo::Data__* List; // 0x18
        }; // Size: 0x20

        float _Timer; // 0x10
        via::Range _TimerCountRange; // 0x14
        char pad_2c[0x4];
    }; // Size: 0x30

    class AreaLayerChangeSettings : public chainsaw::AppObjectBase {
    public:
        bool _EnabledTriggerFrozen; // 0x10
        bool _EnabledTriggerTime; // 0x11
        char pad_12[0x2];
        float _TriggerTime; // 0x14
        bool _EnabledTriggerDamage; // 0x18
        char pad_19[0x3];
        int32_t _TriggerDamage; // 0x1c
        float _HideTime; // 0x20
    }; // Size: 0x24

    class __c__DisplayClass311_0 {
    public:
        char pad_0[0x10];
        chainsaw::character::ch4fbz0::ForceCameraParam* param; // 0x10
    }; // Size: 0x18

    chainsaw::Ch4fbz0BodyUpdater* _BodyUpdater; // 0x420
    chainsaw::Ch4fbz0SpawnParam* _SpawnParam_k__BackingField; // 0x428
    chainsaw::Accessor_Ch4fbz0BtUserVariables* _BehaviorTreeHub_k__BackingField; // 0x430
    chainsaw::EnemyMoveUpdater* _MoveUpdater; // 0x438
    int32_t _MoveType_k__BackingField; // 0x440
    int32_t _DirectionType_k__BackingField; // 0x444
    int32_t _DodgeType_k__BackingField; // 0x448
    float _LastHomingRate_k__BackingField; // 0x44c
    System::Nullable_1_System::UInt32_ _SpecificDamageReaction_k__BackingField; // 0x450
    chainsaw::Ch4fbz0HeadUpdater::AreaActionCondition* _AreaBattleLongAttackCondition; // 0x468
    chainsaw::character::ch4fbz0::TimerEvent* _TimerEvent_k__BackingField; // 0x470
    bool _IsPlayerDamaging_k__BackingField; // 0x478
    char pad_479[0x7];
    chainsaw::Ch4fbz0WarpArea::Area* _MyArea_k__BackingField; // 0x480
    chainsaw::Ch4fbz0WarpArea::Area* _TargetArea_k__BackingField; // 0x488
    chainsaw::Ch4fbz0WarpArea::Area::Point* _WarpPointTarget_k__BackingField; // 0x490
    chainsaw::Ch4fbz0WarpArea::Area::Point* _WarpAttackPointTarget_k__BackingField; // 0x498
    chainsaw::Ch4fbz0WarpArea::Area::Point* _WarpActionAreaTarget_k__BackingField; // 0x4a0
    chainsaw::Ch4fbz0ActionArea* _ActionAreaTarget_k__BackingField; // 0x4a8
    float _ActionAreaTriggerTimer_k__BackingField; // 0x4b0
    char pad_4b4[0x4];
    chainsaw::Ch4fbz0HeadUpdater::ActionInterval* _ActionIntervals_k__BackingField; // 0x4b8
    chainsaw::Ch4fbz0HeadUpdater::AttackHistory* _AttackHistories_k__BackingField; // 0x4c0
    chainsaw::Ch4fbz0HeadUpdater::HideModeInfo* _HideInfo_k__BackingField; // 0x4c8
    chainsaw::EnemyVoiceController* _VoiceController_k__BackingField; // 0x4d0
    chainsaw::Ch4fbz0HeadUpdater::OneShotCameraStatusInfo* _OneShotCamera_k__BackingField; // 0x4d8
    bool _AttackCollisionEnabled_k__BackingField; // 0x4e0
    char pad_4e1[0x7];
    chainsaw::Ch4fbz0HeadUpdater::ReachableTargetInfo* _ReachableInfo_k__BackingField; // 0x4e8
    System::Nullable_1_chainsaw::character::ch4fbz0::WarpPattern_ _RequestWarpPattern_k__BackingField; // 0x4f0
    via::GameObject* _FrozenReactionTarget_k__BackingField; // 0x508
    System::Collections::Generic::HashSet_1_System::UInt32_* _ForbidActions_k__BackingField; // 0x510
    float _AttackAngleRad_k__BackingField; // 0x518
    float _TargetAngle_k__BackingField; // 0x51c
    int32_t _AttackHitCount; // 0x520
    char pad_524[0xc];
    System::Nullable_1_via::vec3_ _TerrainActionTargetPosition_k__BackingField; // 0x530
    uint32_t _AreaAttackFlags; // 0x56c
    int32_t _GroundChangeDamage; // 0x570
    int32_t _GroundMoveCount; // 0x574
    int32_t _GroundMoveChangeNum; // 0x578
    int32_t _UnderGroundAttackCount; // 0x57c
    int32_t _UnderGroundAttackChangeNum; // 0x580
    int32_t _AreaChangeDamage; // 0x584
    int32_t _AreaBattleDamage; // 0x588
    int32_t _AreaBattleAttack; // 0x58c
    bool _NoWinceAndStopping; // 0x590
    bool _KeepHideMode; // 0x591
    char pad_592[0x2];
    int32_t CurrentPlayerWeapon; // 0x594
    int32_t _DodgeDamage; // 0x598
    int32_t _ForceFatalDamage; // 0x59c
    int32_t _DodgeCount; // 0x5a0
    int32_t _ProvocationCount; // 0x5a4
    float _LastBattleHitPointRate; // 0x5a8
    bool _DeadRespawn; // 0x5ac
    char pad_5ad[0x3];
    chainsaw::character::ch4fbz0::CalcDeviationShootingPosition* _CalcDeviationShootingPosition; // 0x5b0
    float _AttackInterval; // 0x5b8
    float _AttackHitInterval; // 0x5bc
    bool _Exec1stCeilingDive; // 0x5c0
    char pad_5c1[0xf];
}; // Size: 0x5d0
#pragma pack(pop)
