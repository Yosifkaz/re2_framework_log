#pragma once
#include "..\System\Nullable_1_System\Int32_.hpp"
#include "..\System\Nullable_1_System\UInt32_.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Range.hpp"
#include "..\System\Nullable_1_chainsaw\character\BodyParts_.hpp"
#include "..\System\Nullable_1_chainsaw\character\BodyPartsSide_.hpp"
#include ".\Ch1c0HeadUpdaterBase.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::Ch1c0HeadUpdaterCommon;
class chainsaw::PlayerBodyUpdater;
class DamageInfo;
class chainsaw::PlayerBaseContext;
class System::Collections::Generic::List_1_chainsaw::Ch1c0SpawnParamCommon::FlagOnInfo_;
class chainsaw::Ch1c0StateDriverCommon;
class chainsaw::GmUprightLadder;
class chainsaw::Ch1c0MoveUpdater;
class chainsaw::Timer;
class chainsaw::GmLeaningLadder;
class chainsaw::Ch1c0ParamUserDataCommon;
class chainsaw::character::ch1c0z0::Ch1c0DetourNavigationSupporter;
class chainsaw::AsyncCastSphere;
class BelongingsSetting;
class System::Action_2_chainsaw::GimmickManager::AccessPointData_chainsaw::GmLeaningLadder_;
class AccessPointData;
class chainsaw::Ch1c0NPCTargetDriver_Ch2a3z0;
class chainsaw::Ch1c0SpawnParamCommon;
class chainsaw::collision::EnemyLinkUserData;
class chainsaw::SetFlagSettings;
class System::Collections::Generic::List_1_chainsaw::Ch1c0HeadUpdaterCommon::EnemyLinkActionTimer_;
class chainsaw::Ch1c0BodyUpdaterCommon;
class System::Int32__;
class chainsaw::Accessor_Ch1c0z0BtUserVariables;
class chainsaw::character::ch1c0z0::Ch1c0TargetDistChecker;
class System::Collections::Generic::List_1_chainsaw::WeaponID_;
class via::GameObject;
class AreaNode;
class chainsaw::Ch1c0GroupInfoHolder;
class chainsaw::FlagConditionStrict;
class FlagOnInfo__;
class AttackData;
class System::Single__;
class chainsaw::Ch1c0NPCTargetDriver_Ch2a1z0;
#pragma pack(push, 1)
class chainsaw::Ch1c0HeadUpdaterCommon : public chainsaw::Ch1c0HeadUpdaterBase {
public:
    class LinkVoiceInfo : public chainsaw::AppObjectBase {
    public:
        int32_t _PlayingVoiceLinkType_k__BackingField; // 0x10
        bool _Enable_k__BackingField; // 0x14
        char pad_15[0x3];
        int32_t _RequestVoiceID_k__BackingField; // 0x18
        int32_t _RequestVoiceType_k__BackingField; // 0x1c
        int32_t _RequestLinkTargetType_k__BackingField; // 0x20
        char pad_24[0x4];
        chainsaw::Timer* _VoiceLinkWaitTimer_k__BackingField; // 0x28
        System::Nullable_1_System::Int32_ _LinkGroupID_k__BackingField; // 0x30
    }; // Size: 0x48

    class Ch1c0AsyncCastRay : public chainsaw::AppObjectBase {
    public:
        chainsaw::AsyncCastSphere* _CastRay_k__BackingField; // 0x10
        bool _IsHit_k__BackingField; // 0x18
        bool _Enable_k__BackingField; // 0x19
        char pad_1a[0x6];
    }; // Size: 0x20

    class Ch1c0AsyncCastRay__ {
    }; // Size: 0x0

    class EnemyLinkActionTimer : public chainsaw::AppObjectBase {
    public:
        uint32_t _ActionKeyNameHash_k__BackingField; // 0x10
        char pad_14[0x4];
        chainsaw::Timer* timer; // 0x18
        bool _IsFinished_k__BackingField; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    class EnemyLinkActionTimer__ {
    }; // Size: 0x0

    class __c__DisplayClass419_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1c0HeadUpdaterCommon* __4__this; // 0x10
        chainsaw::HitController::DamageInfo* info; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass420_0 {
    public:
        char pad_0[0x10];
        chainsaw::HitController::DamageInfo* info; // 0x10
        chainsaw::Ch1c0HeadUpdaterCommon* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass420_1 {
    public:
        char pad_0[0x10];
        chainsaw::PlayerBodyUpdater* plBody; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass424_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1c0HeadUpdaterCommon* __4__this; // 0x10
        chainsaw::HitController::DamageInfo* info; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass435_0 {
    public:
        char pad_0[0x10];
        chainsaw::HitController::DamageInfo* info; // 0x10
        chainsaw::Ch1c0HeadUpdaterCommon* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass441_0 {
    public:
        char pad_0[0x10];
        chainsaw::HitController::DamageInfo* info; // 0x10
        chainsaw::Ch1c0HeadUpdaterCommon* __4__this; // 0x18
        bool isTerrainActing; // 0x20
    }; // Size: 0x21

    class __c__DisplayClass479_0 {
    public:
        char pad_0[0x10];
        chainsaw::HitController::DamageInfo* info; // 0x10
        chainsaw::Ch1c0HeadUpdaterCommon* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass610_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1c0HeadUpdaterCommon* __4__this; // 0x10
        chainsaw::HitController::DamageInfo* info; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass610_1 {
    public:
        char pad_0[0x10];
        int32_t damage; // 0x10
        char pad_14[0x4];
        chainsaw::PlayerBaseContext* plContext; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass645_0 {
    public:
        char pad_0[0x10];
        bool lightlyCheck; // 0x10
        bool isTacticsTypeGuard; // 0x11
        char pad_12[0x6];
        chainsaw::Ch1c0HeadUpdaterCommon* __4__this; // 0x18
        chainsaw::PlayerBaseContext* playerContext; // 0x20
        chainsaw::HitController::DamageInfo* info; // 0x28
    }; // Size: 0x30

    class __c__DisplayClass646_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1c0ParamUserDataCommon* paramUserData; // 0x10
        chainsaw::Ch1c0HeadUpdaterCommon* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass656_0 {
    public:
        char pad_0[0x10];
        bool isTargetPosInTerritory; // 0x10
    }; // Size: 0x11

    class __c__DisplayClass716_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1c0HeadUpdaterCommon* __4__this; // 0x10
        chainsaw::Ch1c0SpawnParamCommon* spawnParam; // 0x18
        int32_t typeCSpawnCount; // 0x20
    }; // Size: 0x24

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass431_0 {
    public:
        char pad_0[0x10];
        chainsaw::collision::EnemyLinkUserData* linkUserData; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass586_0 {
    public:
        char pad_0[0x10];
        bool request; // 0x10
    }; // Size: 0x11

    class __c__DisplayClass660_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1c0HeadUpdaterCommon* __4__this; // 0x10
        int32_t callNumber; // 0x18
        int32_t type; // 0x1c
        System::Nullable_1_System::Int32_ linkGroupID; // 0x20
    }; // Size: 0x38

    class __c__DisplayClass679_0 {
    public:
        char pad_0[0x10];
        System::Action_2_chainsaw::GimmickManager::AccessPointData_chainsaw::GmLeaningLadder_* accessLadder; // 0x10
        chainsaw::GimmickManager::AccessPointData* accessPoint; // 0x18
        chainsaw::GmLeaningLadder* ladder; // 0x20
        chainsaw::Ch1c0HeadUpdaterCommon* __4__this; // 0x28
    }; // Size: 0x30

    class ParasiteState__ {
    }; // Size: 0x0

    class RestraintWaitState__ {
    }; // Size: 0x0

    class FindTargetSetState__ {
    }; // Size: 0x0

    class ParasiteState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FindTargetSetState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RestraintWaitState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch1c0BodyUpdaterCommon* _BodyUpdater; // 0x420
    chainsaw::Accessor_Ch1c0z0BtUserVariables* _BehaviorTreeHub_k__BackingField; // 0x428
    chainsaw::Ch1c0MoveUpdater* _MoveUpdater; // 0x430
    bool _IsWindowAttacking_k__BackingField; // 0x438
    char pad_439[0x7];
    chainsaw::GmUprightLadder* _LastClimbedLadderGm_k__BackingField; // 0x440
    chainsaw::SetFlagSettings* _GlobalFlagSetter_k__BackingField; // 0x448
    bool _isMale_k__BackingField; // 0x450
    bool _IsForceThrowFailed_k__BackingField; // 0x451
    char pad_452[0x2];
    float _ThrowFailedTimer_k__BackingField; // 0x454
    float _DoorThroughIntervalTimer_k__BackingField; // 0x458
    bool _isArmBreakActReasonLeft_k__BackingField; // 0x45c
    char pad_45d[0x3];
    int32_t _SpType_k__BackingField; // 0x460
    char pad_464[0x4];
    System::Collections::Generic::List_1_chainsaw::WeaponID_* _SpawnReserveWeaponList_k__BackingField; // 0x468
    via::GameObject* _EnemyLinkNotifierObj_k__BackingField; // 0x470
    chainsaw::Ch1c0HeadUpdaterCommon* _EnemyLinkNotifyTargetHead_k__BackingField; // 0x478
    chainsaw::collision::EnemyLinkUserData* _EnemyLinkedUserData_k__BackingField; // 0x480
    via::GameObject* _LastPushedEnemy_k__BackingField; // 0x488
    via::GameObject* _LastParryTarget_k__BackingField; // 0x490
    chainsaw::Timer* _ShotgunCoolTime_k__BackingField; // 0x498
    int32_t _CurrentRevivalState_k__BackingField; // 0x4a0
    System::Nullable_1_chainsaw::character::BodyParts_ _ReserveRevivalBreakBodyParts_k__BackingField; // 0x4a4
    int32_t _LatestDamageAtOnHitDamageCheck_k__BackingField; // 0x4bc
    bool _IsExecutedFirstFind_k__BackingField; // 0x4c0
    char pad_4c1[0x3];
    uint32_t _RegisterFirstFindActionHash_k__BackingField; // 0x4c4
    bool _isActExecution_k__BackingField; // 0x4c8
    char pad_4c9[0x7];
    System::Nullable_1_via::vec3_ _FirstDynamiteThrowPoint_k__BackingField; // 0x4d0
    char pad_50c[0x4];
    chainsaw::character::ch1c0z0::Ch1c0DetourNavigationSupporter* _DetourNavigationSupporter_k__BackingField; // 0x510
    uint32_t __TerrainAnalyzerUser_k__BackingField; // 0x518
    float _KidnappedDistanceRate_k__BackingField; // 0x51c
    float _KidnappedDistanceStart2Goal_k__BackingField; // 0x520
    float _beforeKidnappedGoalDistance_k__BackingField; // 0x524
    bool _IsKidnappingPartsBreak_k__BackingField; // 0x528
    char pad_529[0x7];
    chainsaw::Ch1c0SpawnParamCommon::BelongingsSetting* _HaveItemSetting_k__BackingField; // 0x530
    bool IsDisableLegHoldTrap; // 0x538
    bool _IsPermitLegHoldTrap_k__BackingField; // 0x539
    char pad_53a[0x6];
    via::vec3 _TargetAvoidLegHoldTrapPos_k__BackingField; // 0x540
    char pad_55c[0x4];
    float _CurrentFindStealthKillGraceSec_k__BackingField; // 0x560
    int32_t _MainTargetCharacterID_k__BackingField; // 0x564
    int32_t _VariationNumber_k__BackingField; // 0x568
    via::Range _CombatRange_k__BackingField; // 0x56c
    char pad_584[0x4];
    bool _IsBlowLargeStickTypeC_k__BackingField; // 0x588
    char pad_589[0x7];
    chainsaw::Ch1c0GroupInfoHolder* GroupInfoHolder; // 0x590
    char pad_598[0x8];
    via::vec3 moveDestination; // 0x5a0
    char pad_5bc[0x4];
    chainsaw::FlagConditionStrict* flagActionCondition; // 0x5c0
    uint32_t flagActionHash; // 0x5c8
    bool isFlagActionForceSetTarget; // 0x5cc
    bool isFlagActionExecution; // 0x5cd
    bool isAddDamageExecution; // 0x5ce
    bool isShieldGuard; // 0x5cf
    bool isPlayAddDamage; // 0x5d0
    bool isHitDamage; // 0x5d1
    char pad_5d2[0x2];
    float deadSecond; // 0x5d4
    float deadEraseSecond; // 0x5d8
    bool isDeadActionCall; // 0x5dc
    bool disableFirstFind; // 0x5dd
    bool grappleTargetDamaged; // 0x5de
    char pad_5df[0x1];
    int32_t playLinkVoiceID; // 0x5e0
    char pad_5e4[0x4];
    chainsaw::Ch1c0HeadUpdaterCommon::LinkVoiceInfo* _LinkVoiceInfo; // 0x5e8
    uint32_t _PlayingLinkVoiceTriggerID; // 0x5f0
    char pad_5f4[0x4];
    chainsaw::Ch1c0SpawnParamCommon::FlagOnInfo__* flagOnInfo; // 0x5f8
    System::Collections::Generic::List_1_chainsaw::Ch1c0SpawnParamCommon::FlagOnInfo_* reserveFlagOnInfoList; // 0x600
    char pad_608[0x8];
    via::vec3 startPosition; // 0x610
    char pad_62c[0x4];
    chainsaw::Ch1c0HeadUpdaterCommon::Ch1c0AsyncCastRay__* _AsyncCastRays; // 0x630
    bool _IsSetSpawnParamInSightFlag; // 0x638
    bool noWince; // 0x639
    bool noStopping; // 0x63a
    bool noDamageReaction; // 0x63b
    bool noBreak; // 0x63c
    char pad_63d[0x3];
    int32_t shortGrappleCheckState; // 0x640
    System::Nullable_1_System::UInt32_ shortGrappleAttackID; // 0x644
    char pad_65c[0x4];
    bool _IsForceFirstFindLinkVoice; // 0x660
    bool isGhostMove; // 0x661
    char pad_662[0x2];
    uint32_t lastApplyExtraActionHash; // 0x664
    bool restraintWaitAttackFlag; // 0x668
    char pad_669[0x3];
    int32_t groupCallParasiteState; // 0x66c
    System::Int32__* fsmCommonCounter; // 0x670
    uint32_t forceFirstPlAttackActionHash; // 0x678
    bool _InitForceFirstPLAttackCondition; // 0x67c
    char pad_67d[0x3];
    int32_t findTargetSetState; // 0x680
    char pad_684[0x4];
    System::Collections::Generic::List_1_chainsaw::Ch1c0HeadUpdaterCommon::EnemyLinkActionTimer_* enemyLinkActionTimer; // 0x688
    uint32_t RequestTerrainActionHash; // 0x690
    bool IsRegisterTerrainAction; // 0x694
    char pad_695[0xb];
    via::vec3 _PrevAttentionNaviPos; // 0x6a0
    char pad_6bc[0x4];
    bool _IsWaitEnemyLinkAvoid_k__BackingField; // 0x6c0
    char pad_6c1[0x7];
    chainsaw::Timer* _ForceFixTurrentThrowTimer; // 0x6c8
    bool _IsSelectedFatalTargetAction; // 0x6d0
    bool __LadderClimbFinish_k__BackingField; // 0x6d1
    char pad_6d2[0x6];
    chainsaw::Ch1c0StateDriverCommon* _StateDriver_k__BackingField; // 0x6d8
    chainsaw::Ch1c0NPCTargetDriver_Ch2a1z0* _Ch2a1z0TargetDriver_k__BackingField; // 0x6e0
    chainsaw::Ch1c0NPCTargetDriver_Ch2a3z0* _Ch2a3z0TargetDriver_k__BackingField; // 0x6e8
    bool _fatalTargetSelected_k__BackingField; // 0x6f0
    bool _IsHeadBreakRequestThisFrame; // 0x6f1
    bool _EnableCheckStairFall_k__BackingField; // 0x6f2
    bool IsCheckedStairDown; // 0x6f3
    bool isCalledEliminateFunc; // 0x6f4
    char pad_6f5[0x3];
    float _FlameMotionSpeed; // 0x6f8
    int32_t __FlameVariation_k__BackingField; // 0x6fc
    chainsaw::Timer* _RoastStartTimer_k__BackingField; // 0x700
    char pad_708[0x8];
}; // Size: 0x710
#pragma pack(pop)
