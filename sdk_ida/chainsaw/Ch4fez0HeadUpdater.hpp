#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include ".\EnemyHeadUpdater.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_chainsaw::Ch4fez0HeadUpdater::ActionInterval::Unit_;
class via::Joint;
class chainsaw::PlayerBaseContext;
class chainsaw::Accessor_Ch4fez0BtUserVariables;
class System::Collections::Generic::HashSet_1_System::UInt32_;
class chainsaw::EnemyMoveUpdater;
class chainsaw::EnemyVoiceController;
class chainsaw::EnemyVoiceCtrSupport;
class DamageInfo;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Single_;
class chainsaw::Ch4fez0BodyUpdater;
class System::Single__;
#pragma pack(push, 1)
class chainsaw::Ch4fez0HeadUpdater : public chainsaw::EnemyHeadUpdater {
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

        System::Collections::Generic::List_1_chainsaw::Ch4fez0HeadUpdater::ActionInterval::Unit_* _Units; // 0x10
    }; // Size: 0x18

    class TargetedPositionChecker : public chainsaw::AppObjectBase {
    public:
        via::Joint* _BaseJointA_k__BackingField; // 0x10
        via::Joint* _BaseJointB_k__BackingField; // 0x18
        float _Radius_k__BackingField; // 0x20
        char pad_24[0xc];
        via::vec3 _Offset0_k__BackingField; // 0x30
        char pad_4c[0x10];
    }; // Size: 0x5c

    class RequestAvoidHookShotEnabled : public chainsaw::AppObjectBase {
    public:
        bool IsA; // 0x10
        bool RequestState; // 0x11
        bool DisabledButton; // 0x12
        bool CurrentState; // 0x13
    }; // Size: 0x14

    chainsaw::EnemyMoveUpdater* _MoveUpdater; // 0x420
    chainsaw::Accessor_Ch4fez0BtUserVariables* _BehaviorTreeHub_k__BackingField; // 0x428
    int32_t _CurrentArea_k__BackingField; // 0x430
    int32_t _PlayerArea_k__BackingField; // 0x434
    chainsaw::EnemyVoiceController* __VoiceController_k__BackingField; // 0x438
    chainsaw::EnemyVoiceCtrSupport* __VoiceCtrSupport_k__BackingField; // 0x440
    float _CheckTurnTimer; // 0x448
    float _CheckTransSwitchTimer; // 0x44c
    bool _EnableCheckTurn; // 0x450
    bool _Parried_k__BackingField; // 0x451
    char pad_452[0x2];
    int32_t _AttackHitCount; // 0x454
    float _NoAttackHitTimer; // 0x458
    bool _StartAvoid_k__BackingField; // 0x45c
    bool _StompPointIsLeft_k__BackingField; // 0x45d
    char pad_45e[0x2];
    System::Nullable_1_via::vec3_ _StrongStartPoint_k__BackingField; // 0x460
    char pad_49c[0x4];
    int32_t _HPSection; // 0x4a0
    char pad_4a4[0x4];
    chainsaw::PlayerBaseContext* __PlayerBaseContext_k__BackingField; // 0x4a8
    chainsaw::Ch4fez0BodyUpdater* __BodyUpdater_k__BackingField; // 0x4b0
    float _FatalDownTimer; // 0x4b8
    char pad_4bc[0x4];
    chainsaw::PlayerBaseContext* _DodgeOccupiedContext; // 0x4c0
    chainsaw::EnemyVoiceController* _EnemyVoiceController; // 0x4c8
    chainsaw::Ch4fez0HeadUpdater::ActionInterval* _ActionInterval; // 0x4d0
    chainsaw::Ch4fez0HeadUpdater::ActionInterval* _VoiceInterval; // 0x4d8
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Single_* _VoiceIntervalTable; // 0x4e0
    float _AttackInterval; // 0x4e8
    float _AttackHitInterval; // 0x4ec
    System::Single__* __AttackActionTagInterval_k__BackingField; // 0x4f0
    char pad_4f8[0x8];
    System::Nullable_1_via::vec3_ StompTargetPoint; // 0x500
    char pad_53c[0x4];
    chainsaw::Ch4fez0HeadUpdater::TargetedPositionChecker* _AimedChecker; // 0x540
    bool _LastAimed; // 0x548
    bool _CounterBeam; // 0x549
    char pad_54a[0x6];
    chainsaw::Ch4fez0HeadUpdater::RequestAvoidHookShotEnabled* _HookShotA; // 0x550
    chainsaw::Ch4fez0HeadUpdater::RequestAvoidHookShotEnabled* _HookShotB; // 0x558
    chainsaw::HitController::DamageInfo* _CurrentDamageInfo; // 0x560
    float _BattleTimer; // 0x568
    float _ApproachAfterTimer; // 0x56c
    float _AroundStepAfterTimer; // 0x570
    char pad_574[0x4];
    System::Collections::Generic::HashSet_1_System::UInt32_* _ForbidActions; // 0x578
    uint32_t _ForbidActionsGetFrameCount; // 0x580
    char pad_584[0x4];
    System::Collections::Generic::HashSet_1_System::UInt32_* _PermitActions; // 0x588
    uint32_t _PermitActionsGetFrameCount; // 0x590
    char pad_594[0xc];
}; // Size: 0x5a0
#pragma pack(pop)
