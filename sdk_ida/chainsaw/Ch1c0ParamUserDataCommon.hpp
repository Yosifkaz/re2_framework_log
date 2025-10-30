#pragma once
#include "..\via\Range.hpp"
#include "..\via\RangeI.hpp"
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include ".\EnemyCommonParamUserData.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::Ch1c0WeaponList;
class chainsaw::WeaponID__;
class chainsaw::Ch1c0CombatRangeAtEquipWeaponUserData;
class chainsaw::NameHashPair__;
class chainsaw::Ch1c0EquipWeaponStatusRateUserData;
class System::Collections::Generic::List_1_chainsaw::Ch1c0ParamUserDataCommon::AddArmParam_;
class chainsaw::MotionTransitionUserData;
class _0;
class chainsaw::NameHash;
class chainsaw::EnemyChapterParamUserData;
class System::UInt32__;
class via::AnimationCurve;
class ShotgunDamageParam;
class chainsaw::Ch1c0SoftCallSoundUserdata;
class chainsaw::EnemyActionHashListUserData;
class chainsaw::character::ch1c0z0::EquipWeapon__;
class chainsaw::Ch1c0PrincessStranglingTimeUserdata;
class ForceKidnapCategorySettings;
class chainsaw::Ch1c0ParasitePrefabUserData;
class chainsaw::BlowMotionControlUserData;
class chainsaw::Ch1c0DropPartsUserData;
class chainsaw::ParasiteATentacleNumberRandom;
class chainsaw::Ch1c0z1FlailMotionUserdata;
class via::Prefab;
class chainsaw::FootLockDriverUserData;
#pragma pack(push, 1)
class chainsaw::Ch1c0ParamUserDataCommon : public chainsaw::EnemyCommonParamUserData {
public:
    class LookAtParamSetting : public via::clr::ManagedObject {
    public:
        int32_t _Type; // 0x10
        via::Range _AngleRange; // 0x14
    }; // Size: 0x2c

    class LookAtParamSetting__ {
    }; // Size: 0x0

    class AddArmParam : public via::clr::ManagedObject {
    public:
        uint32_t _ActionHash; // 0x10
        char pad_14[0x4];
        chainsaw::NameHash* _ActionNameHash_k__BackingField; // 0x18
    }; // Size: 0x20

    class AddArmParam__ {
    }; // Size: 0x0

    class LightlyHoldCondition : public via::clr::ManagedObject {
    public:
        via::Range _FrontHoldAngle; // 0x10
        via::Range _HoldRate; // 0x28
    }; // Size: 0x40

    class CombatRangeAtEquipWeaponPresetData : public chainsaw::AppObjectBase {
    public:
        uint32_t _KeyNameHash; // 0x10
        char pad_14[0x4];
        chainsaw::Ch1c0CombatRangeAtEquipWeaponUserData* _CombatRangeAtEquipWeapon; // 0x18
    }; // Size: 0x20

    class CombatRangeAtEquipWeaponPresetData__ {
    }; // Size: 0x0

    class BlendMoveMotionInfo : public chainsaw::AppObjectBase {
    public:
        uint32_t _BankID; // 0x10
        char pad_14[0x4];
        System::UInt32__* _IgnoreMoitonID; // 0x18
    }; // Size: 0x20

    class BlendMoveMotionInfo__ {
    }; // Size: 0x0

    class ParasiteStatusData : public chainsaw::AppObjectBase {
    public:
        chainsaw::EnemyChapterParamUserData* _ParasiteHitPointUserData; // 0x10
        chainsaw::EnemyChapterParamUserData* _ParasiteWinceUserData; // 0x18
        chainsaw::EnemyChapterParamUserData* _ParasiteStoppingUserData; // 0x20
    }; // Size: 0x28

    class AttackPullOutMaterialData : public chainsaw::AppObjectBase {
    public:
        int32_t _MaterialNames; // 0x10
        int32_t _MaterialID; // 0x14
    }; // Size: 0x18

    class AttackPullOutMaterialData__ {
    }; // Size: 0x0

    class MotionBankTypeTransitionUserdata : public chainsaw::AppObjectBase {
    public:
        uint32_t _Type; // 0x10
        char pad_14[0x4];
        chainsaw::MotionTransitionUserData* _Data; // 0x18
    }; // Size: 0x20

    class MotionBankTypeTransitionUserdata__ {
    }; // Size: 0x0

    class GimmickAccessDistanceByFootPositionData : public via::clr::ManagedObject {
    public:
        int32_t _GimmickType; // 0x10
        char pad_14[0x4];
        via::AnimationCurve* _AccessDistance; // 0x18
    }; // Size: 0x20

    class GimmickAccessDistanceByFootPositionData__ {
    }; // Size: 0x0

    class EnumTypeData_1__T__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture=neutral__2239144323219721436 {
                public:
                    _0* _Type; // 0x0
                }; // Size: 0x8

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class EnumTypeData_1__0_ {
    public:
        _0* _Type; // 0x0
    }; // Size: 0x8

    class ProbablirityData_1__T__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture=neutr4534534927808926109 {
                public:
                    float _Probability; // 0x0
                }; // Size: 0x4

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class NumData_1__T__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture=neutral__Publi15316929102754244758 {
                public:
                    int32_t _Num; // 0x0
                }; // Size: 0x4

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class TimeRangeData_1__T__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture=neutral_674166373373438997 {
                public:
                    via::Range _Range; // 0x0
                }; // Size: 0x18

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    float _MoveDistThresholdMotionTranslate; // 0x1b0
    float _DisablePressAutoOverwriteRadius; // 0x1b4
    chainsaw::Ch1c0EquipWeaponStatusRateUserData* _EquipWeaponStatusRateUserData; // 0x1b8
    float _WaitEnemyLinkTime; // 0x1c0
    int32_t _DefaultLookAtParamType; // 0x1c4
    chainsaw::Ch1c0ParamUserDataCommon::LookAtParamSetting__* _LookAtParamSettings; // 0x1c8
    float _ArmorAddDamageRate; // 0x1d0
    float _AddDamageRateDuringAttack; // 0x1d4
    float _AddDamageRateDuringKidnap; // 0x1d8
    float _AddDamageRateDuringDamage; // 0x1dc
    float _AddDamageRateDuringDead; // 0x1e0
    float _AddDamageRateHasShield; // 0x1e4
    float _AddDamageEnhancedRate; // 0x1e8
    float _AddDamageParasiteRate; // 0x1ec
    float _AddDamageAimingRate; // 0x1f0
    float _AddDamagePushRate; // 0x1f4
    bool _UseHitPointRate; // 0x1f8
    char pad_1f9[0x7];
    via::AnimationCurve* _AddDamageHitPointRateCurve; // 0x200
    bool _EnableWeaponHandAvoid; // 0x208
    char pad_209[0x7];
    System::Collections::Generic::List_1_chainsaw::Ch1c0ParamUserDataCommon::AddArmParam_* _AddArmParamList; // 0x210
    chainsaw::WeaponID__* _AddArmOffWeaponIDs; // 0x218
    chainsaw::WeaponID__* _OneHandWeaponIDs; // 0x220
    float _AddArmLerpTime; // 0x228
    float _ClearAddArmLerpTime; // 0x22c
    bool _EnableShotGunParamStrongIndividual; // 0x230
    char pad_231[0x7];
    chainsaw::EnemyCommonParamUserData::ShotgunDamageParam* _StrongIndividualShotgunParam; // 0x238
    float _ShotgunBrustCoolTime; // 0x240
    bool _EnableBurstWhenHeadBreak; // 0x244
    char pad_245[0x3];
    via::Range _StealthKillAngle; // 0x248
    via::Range _NormalHoldFrontBackCheckAngle; // 0x260
    char pad_278[0x4];
    float _ThrowFailedTime; // 0x27c
    float _FindActionLimitDist; // 0x280
    float _DetourFindMaxDist; // 0x284
    chainsaw::Ch1c0CombatRangeAtEquipWeaponUserData* _CombatRangeAtEquipWeapon; // 0x288
    chainsaw::Ch1c0ParamUserDataCommon::CombatRangeAtEquipWeaponPresetData__* _CombatRangeAtEquipWeaponPreset; // 0x290
    float _DamageRuptureAnimationTime; // 0x298
    char pad_29c[0x4];
    via::AnimationCurve* _DamageRuptureCurve; // 0x2a0
    float _DeadAnimationTime; // 0x2a8
    via::Range _DeadAnimationDelay; // 0x2ac
    char pad_2c4[0x4];
    float _CameraBehindVoiceProbability; // 0x2c8
    float _CameraBehindVoiceDistance; // 0x2cc
    via::Range _SutraLoopSecond; // 0x2d0
    float _BypassStopDistanceD; // 0x2e8
    float _GatherBWaitDistance; // 0x2ec
    float _GatherCWaitDistance; // 0x2f0
    float _DetorMemberOutsideCameraMoveSpeedRate; // 0x2f4
    float _GuardMemberMoveSpeedRate; // 0x2f8
    float _GuestWaitCancelDist; // 0x2fc
    float _GuestWaitCancelDistY; // 0x300
    char pad_304[0x4];
    via::AnimationCurve* _TurnLimitAngleCurve; // 0x308
    float _AxisTurnRotationToSecond; // 0x310
    float _VelocityThresholdValue; // 0x314
    System::Collections::Generic::List_1_chainsaw::Ch1c0ParamUserDataCommon::AddArmParam_* _PermitVelocityCheckMoveBackActionList; // 0x318
    float _DetourWayPointSearchRad; // 0x320
    char pad_324[0x4];
    via::AnimationCurve* _CorrectAxisTurnRotationCurveByTargetDisitance; // 0x328
    via::AnimationCurve* _CorrectAxisTurnRotationCurveByAgentDetectRad; // 0x330
    via::AnimationCurve* _CorrectAxisTurnRotationCurveByMoveVelocity; // 0x338
    chainsaw::EnemyActionHashListUserData* _EnableTerrainActionData; // 0x340
    chainsaw::Ch1c0ParamUserDataCommon::BlendMoveMotionInfo__* _BlendMoveMotionInfoList; // 0x348
    float _RunAgentDetectRad; // 0x350
    int32_t _KneesUpFatalKnifeReduceValue; // 0x354
    int32_t _DownFatalKnifeReduceValue; // 0x358
    int32_t _EscapeGrappleKnifeReduceValue; // 0x35c
    int32_t _EscapeGrappleKnifeReduceValue_Revival; // 0x360
    int32_t _BackStabKnifeReduceValue; // 0x364
    float _EnhancedKnifeReduceRate; // 0x368
    float _StanrodParriedAttackRate; // 0x36c
    float _EliminateSecond; // 0x370
    float _LeftHandedPercent; // 0x374
    chainsaw::character::ch1c0z0::EquipWeapon__* _LeftEquipWeaponList; // 0x378
    chainsaw::NameHashPair__* _MirrorColliderNames; // 0x380
    chainsaw::NameHashPair__* _MirrorJointNames; // 0x388
    float _PrincessTargetSecond; // 0x390
    via::Range _PrincessTargetEquipWeaponInterval; // 0x394
    via::Range _KidnapEscapePointSearchRangeDeg; // 0x3ac
    via::Range _PrincessEscapeDoorSearchRangeDeg; // 0x3c4
    float _Ch2a3z0IgnoreDistanceRange; // 0x3dc
    chainsaw::Ch1c0PrincessStranglingTimeUserdata* _PrincessStranglingTimeUserdata; // 0x3e0
    via::RangeI _PrincessAttackCountRange; // 0x3e8
    float _OutCameraSpeed; // 0x400
    char pad_404[0x4];
    chainsaw::ForceKidnapCategory::ForceKidnapCategorySettings* _ForceKidnapCategorySettings; // 0x408
    chainsaw::EnemyChapterParamUserData* _EnhancedHitPointUserData; // 0x410
    chainsaw::EnemyChapterParamUserData* _EnhancedWinceUserData; // 0x418
    chainsaw::EnemyChapterParamUserData* _EnhancedStoppingUserData; // 0x420
    float _EnhancedPartsHpRate; // 0x428
    char pad_42c[0x4];
    chainsaw::Ch1c0ParasitePrefabUserData* _ParasitePrefabUserData; // 0x430
    float _ShotGunAroundHeadBreakAttenuationRate; // 0x438
    float _ShotGunMidReactionAttenuationRate; // 0x43c
    float _ShotGunSmallReactionBreakAttenuationRate; // 0x440
    float _FatalKickCriticalProbability; // 0x444
    float _FatalKickCriticalDamageRate; // 0x448
    float _ThroughBulletWoodShieldDamageRate; // 0x44c
    float _ThroughBulletWoodShieldBreakRate; // 0x450
    uint32_t _MultiGrappleOneHandAttackHitHash; // 0x454
    uint32_t _MultiGrappleTwoHandsAttackHitHash; // 0x458
    float _EnableMultiGrappleSquareWidth; // 0x45c
    float _EnableMultiGrappleSquareDepth; // 0x460
    char pad_464[0xc];
    via::vec3 _EnableMultiGrappleOffset; // 0x470
    float _KeyEscapeSearchDist; // 0x48c
    chainsaw::Ch1c0ParamUserDataCommon::ParasiteStatusData* _ParasiteAThreeTentacleStatus; // 0x490
    chainsaw::Ch1c0ParamUserDataCommon::ParasiteStatusData* _ParasiteATwoTentacleStatus; // 0x498
    chainsaw::ParasiteATentacleNumberRandom* _ParasiteATentacleNumberRandomTable; // 0x4a0
    float _ParasiteDamageRate; // 0x4a8
    float _ParasiteATrapProbability; // 0x4ac
    float _RagdollMotSlowDownSpeed; // 0x4b0
    char pad_4b4[0x4];
    chainsaw::Ch1c0ParamUserDataCommon::ParasiteStatusData* _ParasiteBStatus; // 0x4b8
    float _ParasiteBDamageRate; // 0x4c0
    float _TargetRotationLerpTime; // 0x4c4
    via::AnimationCurve* _TargetRotationLerpCurve; // 0x4c8
    float _TerrainCheckHeightOffset; // 0x4d0
    float _TerrainRayLenghtOffset; // 0x4d4
    float _TerrainNeckPushBackRadius; // 0x4d8
    via::Range _TerrainNeckPushBackDist; // 0x4dc
    via::Range _CeilingMoveIntervalSec; // 0x4f4
    float _RagdollGravityFactor; // 0x50c
    float _TypeCStickHeadBreakRate; // 0x510
    char pad_514[0x4];
    System::Collections::Generic::List_1_chainsaw::Ch1c0ParamUserDataCommon::AddArmParam_* _PermitTypeCStickExtraActionList; // 0x518
    chainsaw::WeaponID__* _PermitTypeCStickDropWeaponList; // 0x520
    via::Range _BlastShieldRange; // 0x528
    float _Wp5813AddMotionInterpolateTime; // 0x540
    via::RangeI _ChangeWp5813GuardPoseAimingTime; // 0x544
    via::Range _SpadeAttackPullOutCheckAngle; // 0x55c
    char pad_574[0x4];
    System::Collections::Generic::List_1_chainsaw::Ch1c0ParamUserDataCommon::AddArmParam_* _DisableBackStabActionList; // 0x578
    System::Collections::Generic::List_1_chainsaw::Ch1c0ParamUserDataCommon::AddArmParam_* _DisableStealthKillActionList; // 0x580
    float _RevivalProbability; // 0x588
    float _AdditionalRevivalProbabillityByB2B; // 0x58c
    System::Collections::Generic::List_1_chainsaw::Ch1c0ParamUserDataCommon::AddArmParam_* _PermitRevivalRoleActionList; // 0x590
    via::Prefab* _RevivalTentaclePrefab; // 0x598
    chainsaw::MotionTransitionUserData* _UnarmedMotionTransitionUserData; // 0x5a0
    chainsaw::Ch1c0ParamUserDataCommon::MotionBankTypeTransitionUserdata__* _MotionDataTransitionUserdataTable; // 0x5a8
    float _GimmickAccessCommonDistance; // 0x5b0
    char pad_5b4[0x4];
    chainsaw::Ch1c0ParamUserDataCommon::GimmickAccessDistanceByFootPositionData__* _GimmickAccessDistanceByFootPositionDat; // 0x5b8
    float _GimmickMachineGunTargetBattleDistance; // 0x5c0
    float _StairFallDownMoveRate; // 0x5c4
    via::Range _StairFallAngleRange; // 0x5c8
    float _AvoidLegHoldTrapStepLength; // 0x5e0
    bool _UseHitStop; // 0x5e4
    char pad_5e5[0x3];
    float _MeleeHitStopTime; // 0x5e8
    float _MeleeHitStopDisableTime; // 0x5ec
    via::vec3 _WeaponHitOffset; // 0x5f0
    bool _UseShakeHitHand; // 0x60c
    char pad_60d[0x3];
    float _HitHandShakeRange; // 0x610
    float _HitHandShakeFreq; // 0x614
    bool _AutoFootLockEnable; // 0x618
    char pad_619[0x7];
    chainsaw::FootLockDriverUserData* _FootLockDriverUserData; // 0x620
    bool _BlowDecelerateEnable; // 0x628
    char pad_629[0x7];
    chainsaw::BlowMotionControlUserData* _BlowMotionControlUserData; // 0x630
    bool _DisableAutoChildCharacterController; // 0x638
    char pad_639[0x7];
    chainsaw::Ch1c0WeaponList* _AimTargetWeaponData; // 0x640
    chainsaw::Ch1c0DropPartsUserData* _DropPartsData; // 0x648
    float _RoastSpeedUpTime; // 0x650
    float _RoastSpeedUpRate; // 0x654
    float _ClothDisableBlendTime; // 0x658
    float _ClothDisableVelocityDumping; // 0x65c
    float _ClothDisableSimulationBlendRate; // 0x660
    float _ClothDisableSimulationStrength; // 0x664
    float _ClothEnableBlendTime; // 0x668
    bool _InitDisableGPUCloth; // 0x66c
    bool _DisableGPUClothOnLowSpec; // 0x66d
    char pad_66e[0x2];
    float _ChainDisableBlendRate; // 0x670
    float _ChainEnableBlendRate; // 0x674
    char pad_678[0x8];
}; // Size: 0x680
#pragma pack(pop)
