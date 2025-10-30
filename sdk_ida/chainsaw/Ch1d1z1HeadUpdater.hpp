#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Nullable_1_System\Boolean_.hpp"
#include "..\System\Nullable_1_chainsaw\character\BodyPartsSide_.hpp"
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include ".\EnemyHeadUpdater.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Ch1d1z1HeadUpdater;
class chainsaw::Timer;
class DamageInfo;
class via::threading::SimpleReaderWriterLock;
class chainsaw::Wp5300Updater;
class System::Action_2_chainsaw::GimmickManager::AccessPointData_chainsaw::GmLeaningLadder_;
class AccessPointData;
class chainsaw::GmLeaningLadder;
class chainsaw::Ch1d1z1SpawnParam;
class chainsaw::Accessor_Ch1d1z1BtUserVariables;
class chainsaw::Ch1d1z1MoveUpdater;
class System::Collections::Generic::List_1_chainsaw::Ch1d1z1HeadUpdater::ConvInfo_;
class chainsaw::GmUprightLadder;
class System::Collections::Generic::List_1_chainsaw::Ch1d1z1HeadUpdater_;
class System::Collections::Generic::List_1_System::ValueTuple_2_chainsaw::Ch1d1z1HeadUpdater_chainsaw::Ch1d1z1He11214570892674087645;
class chainsaw::Melee;
class chainsaw::FlagConditionStrict;
class System::Int32__;
#pragma pack(push, 1)
class chainsaw::Ch1d1z1HeadUpdater : public chainsaw::EnemyHeadUpdater {
public:
    class ConvInfo : public chainsaw::AppObjectBase {
    public:
        System::Guid _MsgID_k__BackingField; // 0x10
    }; // Size: 0x30

    class ConvInfo__ {
    }; // Size: 0x0

    class __c__DisplayClass283_0 {
    public:
        char pad_0[0x10];
        chainsaw::HitController::DamageInfo* info; // 0x10
        chainsaw::Ch1d1z1HeadUpdater* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass321_0 {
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
    chainsaw::Ch1d1z1SpawnParam* _SpawnParam; // 0x428
    chainsaw::Accessor_Ch1d1z1BtUserVariables* _BehaviorTreeVariablesHub_k__BackingField; // 0x430
    chainsaw::Ch1d1z1MoveUpdater* _MoveUpdater; // 0x438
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
    System::Collections::Generic::List_1_chainsaw::Ch1d1z1HeadUpdater_* FamilyMember; // 0x4b8
    System::Collections::Generic::List_1_System::ValueTuple_2_chainsaw::Ch1d1z1HeadUpdater_chainsaw::Ch1d1z1He11214570892674087645* FamilyContactStack; // 0x4c0
    chainsaw::Timer* _FamilySeachIntervalTime_k__BackingField; // 0x4c8
    chainsaw::Timer* _ChangeWalkVariationTime_k__BackingField; // 0x4d0
    chainsaw::Timer* WalkLotteryIntervalTimer; // 0x4d8
    bool _IsHomeComing_k__BackingField; // 0x4e0
    char pad_4e1[0x7];
    chainsaw::Timer* _StopHomeComingTimerInTerritoryPlayer_k__BackingField; // 0x4e8
    via::vec3 _LastSparkEffectPosition_k__BackingField; // 0x4f0
    char pad_50c[0x4];
    chainsaw::Timer* _MoveAroundTimer_k__BackingField; // 0x510
    chainsaw::Wp5300Updater* _Wp5300Updater_k__BackingField; // 0x518
    chainsaw::Melee* _Wp5300Melee_k__BackingField; // 0x520
    bool _IsRegistOnWarpGrappleCh1c0RaidVillageEvent_k__BackingField; // 0x528
    bool _IsEventJackedAfter_k__BackingField; // 0x529
    bool _IsSisterRaidEvent_k__BackingField; // 0x52a
    bool _IsChanceTimeRaidVillageEvent_k__BackingField; // 0x52b
    System::Nullable_1_System::Boolean_ _IsDifficultyAssist; // 0x52c
    char pad_53e[0x2];
    chainsaw::FlagConditionStrict* ActingFlagCondition; // 0x540
    bool IsActExecution; // 0x548
    char pad_549[0x3];
    uint32_t RegisterTerrainActionHash; // 0x54c
    via::vec3 prevPosition; // 0x550
    char pad_56c[0x4];
    bool _IsEnableFatalWithoutObstacle; // 0x570
    char pad_571[0x7];
    System::Collections::Generic::List_1_chainsaw::Ch1d1z1HeadUpdater::ConvInfo_* _ConvList; // 0x578
    via::threading::SimpleReaderWriterLock* _ConvListLock; // 0x580
    char pad_588[0x8];
}; // Size: 0x590
#pragma pack(pop)
