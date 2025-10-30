#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Nullable_1_System\Boolean_.hpp"
#include "..\System\Nullable_1_chainsaw\character\BodyPartsSide_.hpp"
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include ".\EnemyHeadUpdater.hpp"
#include "..\System\Enum.hpp"
class chainsaw::EnemyFatalRayCastChecker_MC;
class chainsaw::Timer;
class via::GameObject;
class chainsaw::Melee;
class chainsaw::FlagConditionStrict;
class chainsaw::Ch7k0z0HeadUpdater;
class DamageInfo;
class chainsaw::Ch7k0z0Context;
class System::Action_2_chainsaw::GimmickManager::AccessPointData_chainsaw::GmLeaningLadder_;
class AccessPointData;
class chainsaw::GmLeaningLadder;
class chainsaw::Ch7k0z0SpawnParam;
class chainsaw::Accessor_Ch7k0z0BtUserVariables;
class chainsaw::Ch7k0z0MoveUpdater;
class chainsaw::GmUprightLadder;
class chainsaw::CharacterContext;
class chainsaw::Wp6400Updater;
class System::Collections::Generic::List_1_chainsaw::Ch7k0z0HeadUpdater_;
class System::Collections::Generic::List_1_System::ValueTuple_2_chainsaw::Ch7k0z0HeadUpdater_chainsaw::Ch7k0z0He11214570892674087645;
class System::Int32__;
class System::Collections::Generic::List_1_chainsaw::Ch7k0z0HeadUpdater::ConvInfo_;
class via::threading::SimpleReaderWriterLock;
#pragma pack(push, 1)
class chainsaw::Ch7k0z0HeadUpdater : public chainsaw::EnemyHeadUpdater {
public:
    class ConvInfo : public chainsaw::AppObjectBase {
    public:
        System::Guid _MsgID_k__BackingField; // 0x10
    }; // Size: 0x30

    class ConvInfo__ {
    }; // Size: 0x0

    class __c__DisplayClass296_0 {
    public:
        char pad_0[0x10];
        chainsaw::HitController::DamageInfo* info; // 0x10
        chainsaw::Ch7k0z0HeadUpdater* __4__this; // 0x18
        chainsaw::Ch7k0z0Context* context; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass309_0 {
    public:
        char pad_0[0x10];
        chainsaw::HitController::DamageInfo* info; // 0x10
        chainsaw::Ch7k0z0HeadUpdater* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass322_0 {
    public:
        char pad_0[0x10];
        via::GameObject* targetObj; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass348_0 {
    public:
        char pad_0[0x10];
        System::Action_2_chainsaw::GimmickManager::AccessPointData_chainsaw::GmLeaningLadder_* accessLadder; // 0x10
        chainsaw::GimmickManager::AccessPointData* accessPoint; // 0x18
        chainsaw::GmLeaningLadder* ladder; // 0x20
    }; // Size: 0x28

    class FamilyContactType__ {
    }; // Size: 0x0

    class FamilyPositionType__ {
    }; // Size: 0x0

    class EngineStallCauseState__ {
    }; // Size: 0x0

    class EngineStallCauseState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FamilyPositionType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class FamilyContactType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _CostumeID; // 0x420
    char pad_424[0x4];
    chainsaw::Ch7k0z0SpawnParam* _SpawnParam; // 0x428
    chainsaw::Accessor_Ch7k0z0BtUserVariables* _BehaviorTreeVariablesHub_k__BackingField; // 0x430
    chainsaw::Ch7k0z0MoveUpdater* _MoveUpdater; // 0x438
    chainsaw::GmUprightLadder* _LastClimbedLadderGm_k__BackingField; // 0x440
    chainsaw::Timer* _DoorThroughIntervalTime_k__BackingField; // 0x448
    int32_t _ChainsawVital_k__BackingField; // 0x450
    System::Nullable_1_System::Boolean_ _RequestThrottle_k__BackingField; // 0x454
    char pad_466[0x2];
    bool _TriggerEngineStall_k__BackingField; // 0x468
    char pad_469[0x3];
    int32_t _GuardDesireaRate_k__BackingField; // 0x46c
    int32_t _DamageReactionFlag_k__BackingField; // 0x470
    System::Nullable_1_chainsaw::character::BodyPartsSide_ _PrevHitBodyDamageReactionParts_k__BackingField; // 0x474
    char pad_48c[0x4];
    chainsaw::Timer* _NoAttackTimerResetTime_k__BackingField; // 0x490
    bool _PushSwingRequest_k__BackingField; // 0x498
    bool _PushSwingNpcRequest_k__BackingField; // 0x499
    char pad_49a[0x6];
    chainsaw::Timer* _PushSwingIntervalTime_k__BackingField; // 0x4a0
    chainsaw::Timer* _PushSwingNpcIntervalTime_k__BackingField; // 0x4a8
    uint32_t _FamilyPosition_k__BackingField; // 0x4b0
    char pad_4b4[0x4];
    System::Collections::Generic::List_1_chainsaw::Ch7k0z0HeadUpdater_* FamilyMember; // 0x4b8
    System::Collections::Generic::List_1_System::ValueTuple_2_chainsaw::Ch7k0z0HeadUpdater_chainsaw::Ch7k0z0He11214570892674087645* FamilyContactStack; // 0x4c0
    chainsaw::Timer* _FamilySeachIntervalTime_k__BackingField; // 0x4c8
    chainsaw::Timer* _ChangeWalkVariationTime_k__BackingField; // 0x4d0
    chainsaw::Timer* WalkLotteryIntervalTimer; // 0x4d8
    bool _IsHomeComing_k__BackingField; // 0x4e0
    char pad_4e1[0x7];
    chainsaw::Timer* _StopHomeComingTimerInTerritoryPlayer_k__BackingField; // 0x4e8
    via::vec3 _LastSparkEffectPosition_k__BackingField; // 0x4f0
    char pad_50c[0x4];
    chainsaw::Timer* _MoveAroundTimer_k__BackingField; // 0x510
    chainsaw::Wp6400Updater* _Wp6400Updater_k__BackingField; // 0x518
    chainsaw::Melee* _Wp5300Melee_k__BackingField; // 0x520
    bool _IsRegistOnWarpGrappleCh1c0RaidVillageEvent_k__BackingField; // 0x528
    bool _IsEventJackedAfter_k__BackingField; // 0x529
    bool _IsSisterRaidEvent_k__BackingField; // 0x52a
    bool _IsChanceTimeRaidVillageEvent_k__BackingField; // 0x52b
    System::Nullable_1_System::Boolean_ _IsDifficultyAssist; // 0x52c
    char pad_53e[0x2];
    chainsaw::CharacterContext* _PlContext; // 0x540
    bool _DisableAttackByGmElevator_k__BackingField; // 0x548
    char pad_549[0x3];
    int32_t _GuestID; // 0x54c
    bool RequestedParryConv; // 0x550
    char pad_551[0x3];
    int32_t ActingCheckType; // 0x554
    chainsaw::FlagConditionStrict* ActingFlagCondition; // 0x558
    bool IsActExecution; // 0x560
    char pad_561[0x3];
    uint32_t RegisterTerrainActionHash; // 0x564
    char pad_568[0x8];
    via::vec3 prevPosition; // 0x570
    char pad_58c[0x4];
    bool _IsEnableFatalWithoutObstacle; // 0x590
    char pad_591[0x7];
    chainsaw::Timer* _DeadBodyEraseWaitTimer; // 0x598
    bool _IsStageClear; // 0x5a0
    System::Nullable_1_System::Boolean_ _ReserveEndRageRush; // 0x5a1
    char pad_5b3[0x1];
    bool _BaseEnableFatal; // 0x5b4
    bool _IsDropItemOnKillZone; // 0x5b5
    char pad_5b6[0x2];
    System::Collections::Generic::List_1_chainsaw::Ch7k0z0HeadUpdater::ConvInfo_* _ConvList; // 0x5b8
    via::threading::SimpleReaderWriterLock* _ConvListLock; // 0x5c0
    char pad_5c8[0x8];
}; // Size: 0x5d0
#pragma pack(pop)
