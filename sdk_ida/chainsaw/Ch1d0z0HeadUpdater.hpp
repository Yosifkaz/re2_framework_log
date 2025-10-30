#pragma once
#include "..\via\vec3.hpp"
#include ".\EnemyHeadUpdater.hpp"
class chainsaw::Ch1d0z0SpawnParam;
class System::Boolean__;
class chainsaw::character::ch1d0z0::AddAttentionData;
class chainsaw::Accessor_Ch1d0z0BtUserVariables;
class chainsaw::AsyncCastRay__;
class chainsaw::character::ch1d0z0::HearingData;
class chainsaw::character::ch1d0z0::CastRayResult__;
class via::GameObject;
class chainsaw::EnemyVoiceController;
class System::Object;
class chainsaw::EnemyHeadLoiteringDriver;
#pragma pack(push, 1)
class chainsaw::Ch1d0z0HeadUpdater : public chainsaw::EnemyHeadUpdater {
public:
    chainsaw::Ch1d0z0SpawnParam* MySpawnParam; // 0x420
    chainsaw::Accessor_Ch1d0z0BtUserVariables* _BehaviorTreeHub_k__BackingField; // 0x428
    chainsaw::AsyncCastRay__* _Ch1d0z0AsyncCastRays_k__BackingField; // 0x430
    System::Boolean__* _IsAsyncRayHit_k__BackingField; // 0x438
    chainsaw::character::ch1d0z0::CastRayResult__* _AsyncCastRayResult_k__BackingField; // 0x440
    chainsaw::character::ch1d0z0::HearingData* _LastHearing_k__BackingField; // 0x448
    chainsaw::character::ch1d0z0::AddAttentionData* _DamageAddAttention_k__BackingField; // 0x450
    float _ForceHearingTime_k__BackingField; // 0x458
    float _ForceFastWalkTime_k__BackingField; // 0x45c
    float _LimitHearingTypeChangeTime_k__BackingField; // 0x460
    int32_t _LimitHearingType_k__BackingField; // 0x464
    float _DashAttackWaitTime_k__BackingField; // 0x468
    bool _RequestForceRun_k__BackingField; // 0x46c
    bool _RequestForceFastWalk_k__BackingField; // 0x46d
    bool _RequestForceFastWalkGM_k__BackingField; // 0x46e
    bool _RequestIsBell_k__BackingField; // 0x46f
    bool _CalledBell_k__BackingField; // 0x470
    bool _IsBellDashStarted_k__BackingField; // 0x471
    bool _IsRevenge_k__BackingField; // 0x472
    bool _RequestRevenge_k__BackingField; // 0x473
    bool _IsDart_k__BackingField; // 0x474
    bool _IsAttackCancel_k__BackingField; // 0x475
    char pad_476[0x2];
    float _FastWalkTimer_k__BackingField; // 0x478
    bool _RequestContinueAttack_k__BackingField; // 0x47c
    char pad_47d[0x3];
    int32_t _AttackContinueCount_k__BackingField; // 0x480
    float _AttackIdleFindTime_k__BackingField; // 0x484
    float _RageDashTime_k__BackingField; // 0x488
    float _NoSensorTime_k__BackingField; // 0x48c
    float _PlDamageNoTouchTime_k__BackingField; // 0x490
    bool _IsOmenCalled_k__BackingField; // 0x494
    bool _IsRequestEnemyAttack_k__BackingField; // 0x495
    char pad_496[0x2];
    via::GameObject* _RequestEnemyAttackTarget_k__BackingField; // 0x498
    bool _NowFriendryAction_k__BackingField; // 0x4a0
    bool _IsRequestFriendPush_k__BackingField; // 0x4a1
    char pad_4a2[0x6];
    via::GameObject* _RequestFriendPushTarget_k__BackingField; // 0x4a8
    uint32_t _FriendCurrentAction_k__BackingField; // 0x4b0
    int32_t _FriendCurrentActionCategory_k__BackingField; // 0x4b4
    via::GameObject* _FlashTarget_k__BackingField; // 0x4b8
    via::vec3 _ForceMoveGotoPos_k__BackingField; // 0x4c0
    int32_t _ReactionCount_k__BackingField; // 0x4dc
    bool _IsCheckdComboB_k__BackingField; // 0x4e0
    bool _IsWeakOpenTiming_k__BackingField; // 0x4e1
    char pad_4e2[0x2];
    int32_t _RageDashCount_k__BackingField; // 0x4e4
    bool _IsFriendLive_k__BackingField; // 0x4e8
    bool _IsRecordSilentkill_k__BackingField; // 0x4e9
    char pad_4ea[0x6];
    via::vec3 _OldBodyPosition_k__BackingField; // 0x4f0
    char pad_50c[0x4];
    bool _IsForceMoveOnly_k__BackingField; // 0x510
    char pad_511[0xf];
    via::vec3 _LastSetMoveOnlyPos_k__BackingField; // 0x520
    char pad_53c[0x4];
    chainsaw::EnemyHeadLoiteringDriver* _LoiteringDriver_k__BackingField; // 0x540
    char pad_548[0x8];
}; // Size: 0x550
#pragma pack(pop)
