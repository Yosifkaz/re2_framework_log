#pragma once
#include "..\via\vec3.hpp"
#include ".\EnemyHeadUpdater.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::GameObject;
class chainsaw::CharacterContext;
class chainsaw::AsyncCastRay__;
class chainsaw::Ch1f0z0HeadUpdater;
class chainsaw::Accessor_Ch1f0z0BtUserVariables;
class System::Boolean__;
class chainsaw::Ch1f0z0SpawnParam;
class chainsaw::GmLiftHouse;
class chainsaw::GlStone;
class chainsaw::CustomGmLiftHouseRoof;
class chainsaw::GmOilDrum;
class chainsaw::VariableColliderShape__;
class chainsaw::EnemyVoiceController;
class System::Object;
#pragma pack(push, 1)
class chainsaw::Ch1f0z0HeadUpdater : public chainsaw::EnemyHeadUpdater {
public:
    class TargetParam : public via::clr::ManagedObject {
    public:
        via::GameObject* _TargetObject_k__BackingField; // 0x10
        chainsaw::CharacterContext* _TargetContext_k__BackingField; // 0x18
        float _Distance_k__BackingField; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class TargetParam__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass526_0 {
    public:
        char pad_0[0x10];
        int32_t eventID; // 0x10
        char pad_14[0x4];
        chainsaw::Ch1f0z0HeadUpdater* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass537_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1f0z0HeadUpdater* __4__this; // 0x10
        via::GameObject* bombObj; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass538_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1f0z0HeadUpdater* __4__this; // 0x10
        via::GameObject* houseObj; // 0x18
    }; // Size: 0x20

    int32_t _ThinkMoveMode_k__BackingField; // 0x420
    int32_t _BattlePhase_k__BackingField; // 0x424
    float _WeakTimer_k__BackingField; // 0x428
    float _RockGetWaitTime_k__BackingField; // 0x42c
    float _DashTimer_k__BackingField; // 0x430
    float _RunAttackTimer_k__BackingField; // 0x434
    float _DogWaitTime_k__BackingField; // 0x438
    int32_t _DogAttackCount_k__BackingField; // 0x43c
    bool _IsLastDogAttack_k__BackingField; // 0x440
    char pad_441[0x3];
    float _AttackRunWaitTime_k__BackingField; // 0x444
    bool _IsActionDamagePl_k__BackingField; // 0x448
    bool _IsPlayerDamaging_k__BackingField; // 0x449
    bool _IsPlayerJacked_k__BackingField; // 0x44a
    bool _IsTargetUpper_k__BackingField; // 0x44b
    bool _IsFriendDead_k__BackingField; // 0x44c
    bool _IsArmorDead_k__BackingField; // 0x44d
    char pad_44e[0x2];
    float _FriendDeadAfterTimer_k__BackingField; // 0x450
    float _LuisEscapeTimer_k__BackingField; // 0x454
    float _YutoriTimer_k__BackingField; // 0x458
    bool _IsUseTargetSystem_k__BackingField; // 0x45c
    bool _IsCallHelp_k__BackingField; // 0x45d
    bool _IsHelp_k__BackingField; // 0x45e
    char pad_45f[0x1];
    int32_t _NpcHoldCount_k__BackingField; // 0x460
    float _NpcHoldDeadTimer_k__BackingField; // 0x464
    bool _IsDemoCalled_csb100_k__BackingField; // 0x468
    bool _IsDemoCalled_csb101_k__BackingField; // 0x469
    bool _IsDemoCalled_csb102_k__BackingField; // 0x46a
    bool _IsDemoCalled_csb103_k__BackingField; // 0x46b
    bool _IsDemoCalled_csb106_k__BackingField; // 0x46c
    bool _IsDemoCalled_csb107_k__BackingField; // 0x46d
    bool _IsDemoCalled_csb123_k__BackingField; // 0x46e
    bool _IsDemoCalled_csb126_k__BackingField; // 0x46f
    bool _IsDemoCalled_csb127_k__BackingField; // 0x470
    bool _IsDemoCalled_csb113_k__BackingField; // 0x471
    bool _IsDemoCalled_csb114_k__BackingField; // 0x472
    bool _RequestDieDemo_k__BackingField; // 0x473
    bool _IsNpcExit_k__BackingField; // 0x474
    bool _IsNpcExitEnd_k__BackingField; // 0x475
    bool _IsNpcEnter_k__BackingField; // 0x476
    bool _IsNpcEnterBeforeDead_k__BackingField; // 0x477
    bool _IsDispKnifeFatalGUI_k__BackingField; // 0x478
    bool _IsChanceMode_k__BackingField; // 0x479
    char pad_47a[0x2];
    float _ChanceModeTimer_k__BackingField; // 0x47c
    int32_t _ChanceModeDamage_k__BackingField; // 0x480
    bool _IsWeakClose_k__BackingField; // 0x484
    bool _IsRequestPhase3_k__BackingField; // 0x485
    bool _IsFirstAction_k__BackingField; // 0x486
    char pad_487[0x1];
    chainsaw::Ch1f0z0SpawnParam* MySpawnParam; // 0x488
    chainsaw::Accessor_Ch1f0z0BtUserVariables* _BehaviorTreeHub_k__BackingField; // 0x490
    chainsaw::AsyncCastRay__* _Ch1f0z0AsyncCastRays_k__BackingField; // 0x498
    System::Boolean__* _IsAsyncRayHit_k__BackingField; // 0x4a0
    char pad_4a8[0x8];
    via::vec3 _ThrowStartPosition_k__BackingField; // 0x4b0
    char pad_4cc[0x4];
    via::vec3 _BigBreakPosition_k__BackingField; // 0x4d0
    bool _IsUseThrowRockTargetPos_k__BackingField; // 0x4ec
    char pad_4ed[0x3];
    via::vec3 _ThrowRockTargetPos_k__BackingField; // 0x4f0
    char pad_50c[0x4];
    bool IsRequestChangeActionTarget; // 0x510
    char pad_511[0x7];
    via::GameObject* RequestChangeActionTarget; // 0x518
    float _LuisHighWaitTimer_k__BackingField; // 0x520
    int32_t _GotoLuisAreaCount_k__BackingField; // 0x524
    bool _InLuisArea_k__BackingField; // 0x528
    char pad_529[0x3];
    float _SoundTimer_k__BackingField; // 0x52c
    bool _IsNotDispLeverOperationTips_k__BackingField; // 0x530
    bool _RequestNaviReset_k__BackingField; // 0x531
    char pad_532[0x2];
    float _FatalDownTime_k__BackingField; // 0x534
    bool _IsFatalCountStarted_k__BackingField; // 0x538
    bool _IsFatalCountExtended_k__BackingField; // 0x539
    char pad_53a[0x2];
    int32_t _FatalKnifeHitCount_k__BackingField; // 0x53c
    float _FatalKnifeTime_k__BackingField; // 0x540
    uint32_t _ForceMoveKeyHash_k__BackingField; // 0x544
    char pad_548[0x8];
    via::vec3 _ForceMoveGotoPos_k__BackingField; // 0x550
    char pad_56c[0x4];
    via::vec3 _RequestForceMoveGotoPos_k__BackingField; // 0x570
    char pad_58c[0x4];
    chainsaw::GmLiftHouse* _TargetLiftHouse_k__BackingField; // 0x590
    chainsaw::GlStone* _ThrowHouseGimmick_k__BackingField; // 0x598
    chainsaw::CustomGmLiftHouseRoof* _ThrowCustomGmLiftHouseRoof_k__BackingField; // 0x5a0
    bool _IsRequestGetHouse_k__BackingField; // 0x5a8
    char pad_5a9[0x7];
    via::GameObject* _ThrowHouse_k__BackingField; // 0x5b0
    char pad_5b8[0x8];
    via::vec3 _ThrowHouseTargetPos_k__BackingField; // 0x5c0
    char pad_5dc[0x4];
    bool _FurnaceCoverIsClapper_k__BackingField; // 0x5e0
    bool _IsHouseInterpolated_k__BackingField; // 0x5e1
    char pad_5e2[0x2];
    float _ForceThrowHouseTimer_k__BackingField; // 0x5e4
    bool _IsHouseBreaked_k__BackingField; // 0x5e8
    bool _IsGate1Breaked_k__BackingField; // 0x5e9
    bool _IsGate2Breaked_k__BackingField; // 0x5ea
    bool _IsCalledDashWallHit_k__BackingField; // 0x5eb
    char pad_5ec[0x4];
    chainsaw::GmOilDrum* _WeakBombGimmick_k__BackingField; // 0x5f0
    bool _IsArmorBreak_k__BackingField; // 0x5f8
    bool _ForceTargetLuis_k__BackingField; // 0x5f9
    char pad_5fa[0x2];
    float _LuisCoolTime_k__BackingField; // 0x5fc
    float _LuisAttractTime_k__BackingField; // 0x600
    float _NpcAttackStartTimer_k__BackingField; // 0x604
    bool _NowFriendryAction_k__BackingField; // 0x608
    bool _IsRequestFriendPush_k__BackingField; // 0x609
    char pad_60a[0x6];
    via::GameObject* _RequestFriendPushTarget_k__BackingField; // 0x610
    uint32_t _FriendCurrentAction_k__BackingField; // 0x618
    int32_t _FriendCurrentActionCategory_k__BackingField; // 0x61c
    float _Phase3Timer_k__BackingField; // 0x620
    bool _IsResetActionGroupTimer_IdleTired_k__BackingField; // 0x624
    bool _WasHelpedDog_k__BackingField; // 0x625
    bool _IsForceFlashDamageEnable_k__BackingField; // 0x626
    char pad_627[0x9];
    via::vec3 _JumpTargetPos_k__BackingField; // 0x630
    char pad_64c[0x4];
    chainsaw::VariableColliderShape__* _NoFatalAreas_k__BackingField; // 0x650
    float _VoiceRepeatTimer_Lonely_k__BackingField; // 0x658
    int32_t _VoceRepeatCount_Lonely_k__BackingField; // 0x65c
    chainsaw::EnemyVoiceController* _VoiceController_k__BackingField; // 0x660
    bool _IsReadyCombat_k__BackingField; // 0x668
    char pad_669[0x7];
    System::Object* LockObject; // 0x670
    char pad_678[0x8];
}; // Size: 0x680
#pragma pack(pop)
