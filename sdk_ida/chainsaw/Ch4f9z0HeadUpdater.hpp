#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_System\Int32_.hpp"
#include ".\EnemyHeadUpdater.hpp"
#include "..\via\AABB.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::Ch4f9z0SpawnParam;
class System::Collections::Generic::List_1_System::Int32_;
class via::GameObject;
class System::Collections::Generic::List_1_chainsaw::EnemyBaseContext_;
class chainsaw::CharacterContext;
class chainsaw::AsyncCastRay__;
class chainsaw::Accessor_Ch4f9z0BtUserVariables;
class System::Boolean__;
class chainsaw::GmLiftHouse;
class chainsaw::GmStrikeRock;
class chainsaw::GlStone;
class chainsaw::GmOilDrum;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Int32_;
class chainsaw::EnemyVoiceController;
class chainsaw::GimmickContext;
class chainsaw::CustomGmFragileCh4f9z0;
#pragma pack(push, 1)
class chainsaw::Ch4f9z0HeadUpdater : public chainsaw::EnemyHeadUpdater {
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

    class __c__DisplayClass327_0 {
    public:
        char pad_0[0x10];
        via::GameObject* emObj; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass329_0 {
    public:
        char pad_0[0x10];
        via::GameObject* bombObj; // 0x10
    }; // Size: 0x18

    int32_t _ThinkMoveMode_k__BackingField; // 0x420
    int32_t _BattlePhase_k__BackingField; // 0x424
    float _WeakTimer_k__BackingField; // 0x428
    float _RockGetWaitTime_k__BackingField; // 0x42c
    float _DashTimer_k__BackingField; // 0x430
    float _RunAttackTimer_k__BackingField; // 0x434
    float _AttackRunWaitTime_k__BackingField; // 0x438
    bool _IsActionDamagePl_k__BackingField; // 0x43c
    bool _IsPlayerDamaging_k__BackingField; // 0x43d
    bool _IsPlayerJacked_k__BackingField; // 0x43e
    bool _IsTargetUpper_k__BackingField; // 0x43f
    bool _IsUseTargetSystem_k__BackingField; // 0x440
    bool _IsDispKnifeFatalGUI_k__BackingField; // 0x441
    bool _IsChanceMode_k__BackingField; // 0x442
    char pad_443[0x1];
    float _ChanceModeTimer_k__BackingField; // 0x444
    int32_t _ChanceModeDamage_k__BackingField; // 0x448
    bool _IsWeakClose_k__BackingField; // 0x44c
    bool _IsFirstAction_k__BackingField; // 0x44d
    char pad_44e[0x2];
    chainsaw::Ch4f9z0SpawnParam* MySpawnParam; // 0x450
    chainsaw::Accessor_Ch4f9z0BtUserVariables* _BehaviorTreeHub_k__BackingField; // 0x458
    chainsaw::AsyncCastRay__* _Ch4f9z0AsyncCastRays_k__BackingField; // 0x460
    System::Boolean__* _IsAsyncRayHit_k__BackingField; // 0x468
    System::Collections::Generic::List_1_chainsaw::EnemyBaseContext_* _ThrowGannardList_k__BackingField; // 0x470
    int32_t _ThrowGannardNum_k__BackingField; // 0x478
    bool _IsHandParentGannard_k__BackingField; // 0x47c
    char pad_47d[0x3];
    via::vec3 _ThrowGannardPosition_k__BackingField; // 0x480
    float _NpcChaseTimer_k__BackingField; // 0x49c
    bool _IsNpcChaseAttack_k__BackingField; // 0x4a0
    char pad_4a1[0x7];
    via::GameObject* _TargetNpcBody_k__BackingField; // 0x4a8
    bool IsRequestChangeActionTarget; // 0x4b0
    char pad_4b1[0x7];
    via::GameObject* RequestChangeActionTarget; // 0x4b8
    chainsaw::GmStrikeRock* StrikeRock; // 0x4c0
    bool _RequestNaviReset_k__BackingField; // 0x4c8
    char pad_4c9[0x3];
    float _FatalDownTime_k__BackingField; // 0x4cc
    float _FatalDownDamage_k__BackingField; // 0x4d0
    bool _IsFatalCountStarted_k__BackingField; // 0x4d4
    char pad_4d5[0x3];
    int32_t _FatalKnifeHitCount_k__BackingField; // 0x4d8
    float _FatalKnifeTime_k__BackingField; // 0x4dc
    uint32_t _ForceMoveKeyHash_k__BackingField; // 0x4e0
    char pad_4e4[0xc];
    via::vec3 _ForceMoveGotoPos_k__BackingField; // 0x4f0
    char pad_50c[0x4];
    via::vec3 _RequestForceMoveGotoPos_k__BackingField; // 0x510
    char pad_52c[0x4];
    chainsaw::GmLiftHouse* _TargetLiftHouse_k__BackingField; // 0x530
    chainsaw::GlStone* _ThrowHouseGimmick_k__BackingField; // 0x538
    via::GameObject* _ThrowHouse_k__BackingField; // 0x540
    char pad_548[0x8];
    via::vec3 _ThrowHouseTargetPos_k__BackingField; // 0x550
    char pad_56c[0x4];
    bool _IsHouseInterpolated_k__BackingField; // 0x570
    char pad_571[0x3];
    float _ForceThrowHouseTimer_k__BackingField; // 0x574
    bool _IsCalledDashWallHit_k__BackingField; // 0x578
    char pad_579[0x7];
    chainsaw::GmOilDrum* _WeakBombGimmick_k__BackingField; // 0x580
    bool _IsArmorBreak_k__BackingField; // 0x588
    bool _IsResetActionGroupTimer_IdleTired_k__BackingField; // 0x589
    char pad_58a[0x6];
    via::vec3 _JumpTargetPos_k__BackingField; // 0x590
    char pad_5ac[0x4];
    System::Nullable_1_System::Int32_ CommonAttackCancelValue; // 0x5b0
    char pad_5c8[0x8];
    via::vec3 MoveSpeed; // 0x5d0
    char pad_5ec[0x4];
    via::vec3 _ObstaclePosition; // 0x5f0
    char pad_60c[0x4];
    via::vec3 _GateTargetPosition; // 0x610
    char pad_62c[0x4];
    via::vec3 _BuildingBreakPosition; // 0x630
    char pad_64c[0x4];
    chainsaw::EnemyVoiceController* _VoiceController_k__BackingField; // 0x650
    chainsaw::GimmickContext* _BarnRightContext; // 0x658
    chainsaw::GimmickContext* _BarnLeftContext; // 0x660
    chainsaw::GimmickContext* _UpstairsBuildingAContext; // 0x668
    chainsaw::GimmickContext* _UpstairsBuildingBContext; // 0x670
    chainsaw::CustomGmFragileCh4f9z0* _BuildingInfo; // 0x678
    via::AABB _BoxInside; // 0x680
    char pad_6bc[0x4];
}; // Size: 0x6c0
#pragma pack(pop)
