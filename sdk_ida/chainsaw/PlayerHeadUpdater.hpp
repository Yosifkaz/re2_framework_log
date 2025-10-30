#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include ".\CharacterHeadUpdater.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PlayerActionUpdaterInputUnit;
class chainsaw::Accessor_Ch0CommonBTreeUserVariables;
class chainsaw::OilLampController;
class Gimmick;
class System::Func_2_chainsaw::GimmickLedger::Data_System::Boolean_;
class chainsaw::HateController;
class chainsaw::CharacterActionUpdaterUnit;
class chainsaw::PlayerWallHitChecker;
class chainsaw::PlayerHeadWirelessCallDriver;
class chainsaw::PlayerEquipment;
class share::hid::ExtraCommand;
class chainsaw::Timer;
class System::Action_1_System::Boolean_;
class chainsaw::PartnerNpcActionUpdaterUnit;
class chainsaw::AnalyzeInfo;
class chainsaw::Accessor_Ch0CommonNpcBTreeUserVariables;
class share::hid::KeyAssign;
class chainsaw::CharacterHeadActionDriver;
class chainsaw::PlayerHeadActionSign;
class chainsaw::PlayerHeadAdaptiveFeedBackDriver;
class chainsaw::PlayerTargetSelector;
class chainsaw::PlayerCostumeDynamicMotionBankDriver;
class System::Collections::Generic::List_1_chainsaw::CharacterContext_;
class chainsaw::CsInventoryController;
class chainsaw::UniqueInventoryController;
class chainsaw::GmAshleyLantern;
class chainsaw::KeyItemInventoryController;
class chainsaw::TreasureInventoryController;
class chainsaw::AsyncCastRays;
class via::render::IESLight;
class chainsaw::TerrainAnalyzer;
class chainsaw::WeaponMountUserdata;
class chainsaw::PlayerActingSettingsUserData;
class via::GameObject;
class DamageInfo;
class UnlockParam;
#pragma pack(push, 1)
class chainsaw::PlayerHeadUpdater : public chainsaw::CharacterHeadUpdater {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass756_0_1__T__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture=neutra8547024486639646600 {
                public:
                    System::Func_2_chainsaw::GimmickLedger::Data_System::Boolean_* func; // 0x0
                    char pad_8[0x14];
                }; // Size: 0x1c

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class __c__DisplayClass756_0_1___0_ {
    public:
        System::Func_2_chainsaw::GimmickLedger::Data_System::Boolean_* func; // 0x0
        char pad_8[0x14];
    }; // Size: 0x1c

    class __c__DisplayClass756_0_1_chainsaw {
    public:
        class GmWindow_ {
        public:
            char pad_0[0x10];
            via::vec3 pos; // 0x10
            char pad_2c[0x4];
            via::vec3 axisZ; // 0x30
            char pad_4c[0x4];
        }; // Size: 0x50

        class GmBarricadeShelf_ {
        public:
            char pad_0[0x10];
            via::vec3 pos; // 0x10
            char pad_2c[0x4];
            via::vec3 axisZ; // 0x30
            char pad_4c[0x4];
        }; // Size: 0x50

    }; // Size: 0x0

    class NPCCheckCastRayKey__ {
    }; // Size: 0x0

    class NPCCheckCastRayKey : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Accessor_Ch0CommonBTreeUserVariables* _BehaviorTreeVariablesHub_k__BackingField; // 0x1a0
    chainsaw::Accessor_Ch0CommonNpcBTreeUserVariables* _NpcBehaviorTreeVariablesHub_k__BackingField; // 0x1a8
    via::vec3 _GetedItemPosition_k__BackingField; // 0x1b0
    bool _IsGPUClothControlledByGrappleAction_k__BackingField; // 0x1cc
    bool _IgnoreRequestWeaponChangeAction_k__BackingField; // 0x1cd
    bool _IsFatalCritical_k__BackingField; // 0x1ce
    char pad_1cf[0x1];
    int32_t _ParasitePainCount_k__BackingField; // 0x1d0
    bool _RunToCrouch_k__BackingField; // 0x1d4
    bool _IsNearmiss_k__BackingField; // 0x1d5
    char pad_1d6[0x2];
    chainsaw::Timer* _ContinuedTimer_k__BackingField; // 0x1d8
    uint32_t _LockReleaseDeadType; // 0x1e0
    char pad_1e4[0x4];
    System::Action_1_System::Boolean_* RequestDeadCallback; // 0x1e8
    chainsaw::AnalyzeInfo* _FixedWallInfo_k__BackingField; // 0x1f0
    bool _IsRequestParasitePain_k__BackingField; // 0x1f8
    bool _IsRainSmallIn_k__BackingField; // 0x1f9
    bool _IsRainSmallOut_k__BackingField; // 0x1fa
    bool _IsRainMediumIn_k__BackingField; // 0x1fb
    bool _IsRainMediumOut_k__BackingField; // 0x1fc
    bool _IsColdIn_k__BackingField; // 0x1fd
    char pad_1fe[0x2];
    chainsaw::Timer* _ColdInterval_k__BackingField; // 0x200
    bool _IsRequestBrush_k__BackingField; // 0x208
    char pad_209[0x7];
    chainsaw::Timer* _BrushInterval_k__BackingField; // 0x210
    bool _IsRequestWhistling_k__BackingField; // 0x218
    bool _IsRequestSway_k__BackingField; // 0x219
    bool _IsPartnerCover_k__BackingField; // 0x21a
    bool _IsPartnerOpenLeft_k__BackingField; // 0x21b
    bool _IsPartnerOpenRight_k__BackingField; // 0x21c
    bool _IsPartnerUseGimmick_k__BackingField; // 0x21d
    char pad_21e[0x2];
    float _RunTimer_k__BackingField; // 0x220
    float _BreathRunTimer_k__BackingField; // 0x224
    bool _IsTalking_k__BackingField; // 0x228
    bool _IsRequestBackache_k__BackingField; // 0x229
    bool _IsRequestResetActingInterval_k__BackingField; // 0x22a
    char pad_22b[0x1];
    float _VariationMotionPlayTime_k__BackingField; // 0x22c
    float _VariationMotionLoopTime_k__BackingField; // 0x230
    int32_t _CurrentSituationType_k__BackingField; // 0x234
    chainsaw::CharacterHeadActionDriver* _ActionDriver_k__BackingField; // 0x238
    chainsaw::PlayerHeadActionSign* _ActionSignDriver_k__BackingField; // 0x240
    chainsaw::PlayerHeadAdaptiveFeedBackDriver* _AdaptiveFeedBackDriver_k__BackingField; // 0x248
    chainsaw::PlayerHeadWirelessCallDriver* _WirelessCallDriver_k__BackingField; // 0x250
    chainsaw::PlayerTargetSelector* _TargetSelectorDriver_k__BackingField; // 0x258
    chainsaw::PlayerCostumeDynamicMotionBankDriver* _CostumeDynamicMotionBankDriver_k__BackingField; // 0x260
    bool _CantOpenInventory_k__BackingField; // 0x268
    bool _RestrictionOpenInventoryRequest; // 0x269
    bool _IsMeleeHit_k__BackingField; // 0x26a
    bool _IsMeleeHitFeedback_k__BackingField; // 0x26b
    bool _IsLocked_k__BackingField; // 0x26c
    bool _IsInventoryLocked_k__BackingField; // 0x26d
    bool _IsJacked_k__BackingField; // 0x26e
    bool _IsPartnerRescue_k__BackingField; // 0x26f
    uint32_t _StepButtonActionType_k__BackingField; // 0x270
    uint32_t _ExecutedStepButtonActionType_k__BackingField; // 0x274
    bool _IsGameOver_k__BackingField; // 0x278
    bool _IsNpcGameOver_k__BackingField; // 0x279
    char pad_27a[0x6];
    chainsaw::Timer* _DemoEndGunHoldTimer_k__BackingField; // 0x280
    chainsaw::Timer* _RunContinueTimer_k__BackingField; // 0x288
    bool _IsPreAutoMove_k__BackingField; // 0x290
    bool _IsAutoMove_k__BackingField; // 0x291
    char pad_292[0xe];
    via::vec3 _AutoMoveTargetPos_k__BackingField; // 0x2a0
    char pad_2bc[0x4];
    via::vec3 _AutoMoveDirection_k__BackingField; // 0x2c0
    char pad_2dc[0x4];
    bool _IsDamageThisFrame_k__BackingField; // 0x2e0
    bool _IsKeepCrouchOnJackEnd_k__BackingField; // 0x2e1
    bool _IsBattleEnd_k__BackingField; // 0x2e2
    bool _PauseChangeFrame_k__BackingField; // 0x2e3
    uint32_t _RequestTerrainAction_k__BackingField; // 0x2e4
    uint32_t _TerrainActionRequestFrame_k__BackingField; // 0x2e8
    bool _ReadyTerrainAction_k__BackingField; // 0x2ec
    char pad_2ed[0x3];
    uint32_t _AutoTerrainAction_k__BackingField; // 0x2f0
    char pad_2f4[0x4];
    chainsaw::Timer* _AutoTerrainActionTimer_k__BackingField; // 0x2f8
    chainsaw::Timer* _KnifeCloseTimer_k__BackingField; // 0x300
    chainsaw::CsInventoryController* _InventoryController_k__BackingField; // 0x308
    chainsaw::UniqueInventoryController* _UniqueInventoryController_k__BackingField; // 0x310
    chainsaw::KeyItemInventoryController* _KeyItemInventoryController_k__BackingField; // 0x318
    chainsaw::TreasureInventoryController* _TreasureInventoryController_k__BackingField; // 0x320
    chainsaw::PlayerEquipment* _Equipment_k__BackingField; // 0x328
    chainsaw::TerrainAnalyzer* _TerrainAnalyzer_k__BackingField; // 0x330
    chainsaw::PlayerWallHitChecker* _WallHitChecker_k__BackingField; // 0x338
    chainsaw::HateController* _HateController_k__BackingField; // 0x340
    via::render::IESLight* _IESLight_k__BackingField; // 0x348
    chainsaw::OilLampController* _OilLampController_k__BackingField; // 0x350
    chainsaw::GmAshleyLantern* _GmAshleyLantern_k__BackingField; // 0x358
    chainsaw::WeaponMountUserdata* _WeaponMountUserdata_k__BackingField; // 0x360
    chainsaw::PlayerActingSettingsUserData* _ActingSettingsUserData_k__BackingField; // 0x368
    bool _IsInhibitHoldTowardNPC_k__BackingField; // 0x370
    bool _IsNPCCheckRayHitArmor_k__BackingField; // 0x371
    bool _IsScopeWeaponRayHitArmor_k__BackingField; // 0x372
    bool _IsCloseTypeWriter_k__BackingField; // 0x373
    char pad_374[0x4];
    chainsaw::Timer* _LightWheelIntervalTimer_k__BackingField; // 0x378
    bool _EnablePartnerRescue_k__BackingField; // 0x380
    char pad_381[0x3];
    float _HoldEndFrameCount_k__BackingField; // 0x384
    bool _IsNormalFireDamage_k__BackingField; // 0x388
    char pad_389[0x7];
    chainsaw::CharacterActionUpdaterUnit* _CurrentUnit; // 0x390
    chainsaw::PlayerActionUpdaterInputUnit* _InputUnit; // 0x398
    chainsaw::PartnerNpcActionUpdaterUnit* _ThinkUnit; // 0x3a0
    int32_t OldHitPoint; // 0x3a8
    int32_t _DefaultHitPoint; // 0x3ac
    via::GameObject* AttackSignOwner; // 0x3b0
    uint32_t _WhistlingRequestFrame; // 0x3b8
    uint32_t _SwayRequestFrame; // 0x3bc
    uint32_t _PartnerCoverRequestFrame; // 0x3c0
    uint32_t _PartnerOpenRequestFrame; // 0x3c4
    uint32_t _PartnerUseGimmickRequestFrame; // 0x3c8
    uint32_t _BackacheRequestFrame; // 0x3cc
    uint32_t _MissShotCount; // 0x3d0
    char pad_3d4[0x4];
    chainsaw::Timer* _MeleeFeedbackTimer; // 0x3d8
    bool _RequestPartnerDead; // 0x3e0
    bool _IsWaterMotion; // 0x3e1
    bool _IsBattleEndTimerCount; // 0x3e2
    char pad_3e3[0x5];
    chainsaw::Timer* _BattleEndTimer; // 0x3e8
    float _BattleTime_k__BackingField; // 0x3f0
    char pad_3f4[0x4];
    System::Collections::Generic::List_1_chainsaw::CharacterContext_* __WinceCharacterContexts_k__BackingField; // 0x3f8
    System::Collections::Generic::List_1_chainsaw::CharacterContext_* __WinceCharacterTmp_k__BackingField; // 0x400
    int32_t _GmLantanState; // 0x408
    int32_t _TempExchangeAccessory; // 0x40c
    System::Guid _GmLantanTrackGuid; // 0x410
    bool _NextResetCommand; // 0x430
    char pad_431[0x7];
    chainsaw::Timer* _AfterDamageDangerTimer; // 0x438
    bool _EnableDangerTimer; // 0x440
    bool _EnableJackedDamage; // 0x441
    char pad_442[0x2];
    uint32_t __LastDamageType_k__BackingField; // 0x444
    int32_t _LastDamagePower; // 0x448
    bool _RequestNoDanger; // 0x44c
    bool _ReserveCancelDanger; // 0x44d
    char pad_44e[0x2];
    int32_t _InventoryEnterHp; // 0x450
    bool _HandAccessoryDispOffRequest; // 0x454
    bool _IsHandAccessoryDispOff; // 0x455
    bool _IsBurning; // 0x456
    bool _OldBurning; // 0x457
    chainsaw::Timer* _SpecialDamageTimer; // 0x458
    chainsaw::Timer* _SpecialDamageCalmDownTimer; // 0x460
    chainsaw::Timer* _SpecialDamageEscapeTimer; // 0x468
    bool _IsBurnEscapeCounter; // 0x470
    char pad_471[0x7];
    chainsaw::Timer* _SpecialDamageIntervalTimer; // 0x478
    bool _IsFreezing; // 0x480
    bool _OldFreezing; // 0x481
    bool _IsFreezeEscapeCounter; // 0x482
    bool _IsBurnFromRemon; // 0x483
    char pad_484[0x4];
    chainsaw::HitController::DamageInfo* _SpecialDamageInfo; // 0x488
    bool _RailMode; // 0x490
    bool _IsHandGunCloseMotion; // 0x491
    char pad_492[0x6];
    chainsaw::Timer* _LightAreaOutTimer; // 0x498
    chainsaw::Timer* _RainAreaOutTimer; // 0x4a0
    chainsaw::Timer* _RainAreaInTimer; // 0x4a8
    chainsaw::Timer* _WaterWaistAreaOutTimer; // 0x4b0
    bool _isHardRain; // 0x4b8
    bool _isWet; // 0x4b9
    bool _RequestedNoDeath_k__BackingField; // 0x4ba
    bool _RequestedJogFromWallStop_k__BackingField; // 0x4bb
    char pad_4bc[0x4];
    chainsaw::AsyncCastRays* _NPCCheckRays; // 0x4c0
    bool _NPCCheckFirstTimeCasted; // 0x4c8
    char pad_4c9[0x7];
    chainsaw::Timer* _NPCCheckCloseTimer; // 0x4d0
    bool _IsNPCCheckRayHit; // 0x4d8
    bool _OldNPCCheckRayHit; // 0x4d9
    bool IsLastHitCh2a1z0; // 0x4da
    char pad_4db[0x5];
    chainsaw::AsyncCastRays* _ScopeActiveNPCCheckRays; // 0x4e0
    bool _ScopeActiveFirstCast; // 0x4e8
    bool _RequestedFatalHitStop; // 0x4e9
    bool _KeepMoveDirection; // 0x4ea
    char pad_4eb[0x1];
    float _KeepStartMoveInputAngle; // 0x4ec
    bool _IsWaitWinceEnemyPathQueryReport; // 0x4f0
    char pad_4f1[0x7];
    chainsaw::OccupiedMediator::UnlockParam* RescueOccupyHandle; // 0x4f8
    bool IsDispOffWeapon; // 0x500
    char pad_501[0x3];
    int32_t RequestDougeCnt; // 0x504
    bool RequestDougeDone; // 0x508
    char pad_509[0x7];
    chainsaw::Timer* _AutoRecoveryStartTimer; // 0x510
    chainsaw::Timer* _AutoRecoveryIntervalTimer; // 0x518
}; // Size: 0x520
#pragma pack(pop)
