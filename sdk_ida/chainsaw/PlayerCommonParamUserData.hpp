#pragma once
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::AnimationCurve;
class System::String;
class chainsaw::FlagCondition;
class chainsaw::DampingParam;
class chainsaw::MotionInterpolationData;
class chainsaw::PlayerDeadMotionUserData;
class chainsaw::NameHash;
class System::Collections::Generic::List_1_chainsaw::PlayerCommonParamUserData::Interaction::DoorParam_;
class chainsaw::WeaponAdaptiveFeedBackUserData;
class via::Prefab;
class chainsaw::FatalRangeUserdata;
class chainsaw::WeaponID__;
class chainsaw::WeaponMountUserdata;
class chainsaw::character::AttackType__;
class System::Collections::Generic::HashSet_1_chainsaw::character::AttackType_;
class chainsaw::FootLockDriverUserData;
#pragma pack(push, 1)
class chainsaw::PlayerCommonParamUserData : public chainsaw::AppUserdataBase {
public:
    class DamageAfterDangerData : public chainsaw::AppObjectBase {
    public:
        float _GrappleDangerTime; // 0x10
        float _LightDamageDangerTime; // 0x14
        float _MidleDamageDangerTime; // 0x18
        float _HeavyDamageDangerTime; // 0x1c
        float _BurstDamageDangerTime; // 0x20
        int32_t _AfterDangerChangeDamageValue; // 0x24
    }; // Size: 0x28

    class Gimmick : public chainsaw::AppObjectBase {
    public:
        float _WoodBoxUpperThresholdY; // 0x10
        float _WindowSearchDistance; // 0x14
        float _WindowCheckAngle; // 0x18
        float _WalkOpenReactionPlayCheckAngle; // 0x1c
        float _JogOpenReactionPlayCheckAngle; // 0x20
        float _ActingCheckDistance; // 0x24
    }; // Size: 0x28

    class Parry : public chainsaw::AppObjectBase {
    public:
        float _ParryAcceptTime; // 0x10
        float _IgnoreParryTime; // 0x14
        via::Range _AngleRange; // 0x18
    }; // Size: 0x30

    class WallHitCheck : public chainsaw::AppObjectBase {
    public:
        float _HitDestance; // 0x10
        float _EnemyHitDestance; // 0x14
        float _StartSec; // 0x18
        float _IntervalSec; // 0x1c
    }; // Size: 0x20

    class FatalKickApproachData : public chainsaw::AppObjectBase {
    public:
        class MotionInfo : public chainsaw::AppObjectBase {
        public:
            int32_t _Type; // 0x10
            float _BeginFrame; // 0x14
            via::Range _DistanceRange; // 0x18
        }; // Size: 0x30

        class MotionInfo__ {
        }; // Size: 0x0

        class StartType__ {
        }; // Size: 0x0

        class StartType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        System::String* _MotionName; // 0x10
        uint32_t _MotionID; // 0x18
        uint32_t _BankID; // 0x1c
        int32_t _Mode; // 0x20
        int32_t _Curve; // 0x24
        float _AdjustEndFrame; // 0x28
        float _AdjustDistance; // 0x2c
        chainsaw::PlayerCommonParamUserData::FatalKickApproachData::MotionInfo__* _Info; // 0x30
    }; // Size: 0x38

    class FatalKickApproachData__ {
    }; // Size: 0x0

    class GunDamage : public chainsaw::AppObjectBase {
    public:
        uint32_t _PreDamageBorder; // 0x10
        uint32_t _DamageBorder; // 0x14
        float _RecoveryStartSec; // 0x18
        float _RecoveryIntervalSec; // 0x1c
        uint32_t _RecoveryPoint; // 0x20
    }; // Size: 0x24

    class SafeRoom : public via::clr::ManagedObject {
    public:
        float _WeaponPutAwaySec; // 0x10
        float _WeaponPutOutSec; // 0x14
    }; // Size: 0x18

    class StepInfo : public chainsaw::AppObjectBase {
    public:
        uint64_t _State; // 0x10
        float _Distance; // 0x18
        float _AngleWall; // 0x1c
        float _AngleMove; // 0x20
        float _AutoActionDistance; // 0x24
        float _AutoActionSec; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class StepInfo__ {
    }; // Size: 0x0

    class LandMotInfo : public chainsaw::AppObjectBase {
    public:
        float _LandRollDistance; // 0x10
        float _RayDistance; // 0x14
        char pad_18[0x8];
        via::vec3 _StartPosOffset; // 0x20
    }; // Size: 0x3c

    class JumpLowMotInfo : public chainsaw::AppObjectBase {
    public:
        float _HeightLimit; // 0x10
    }; // Size: 0x14

    class AdditionalRunJumpStepInfo : public chainsaw::AppObjectBase {
    public:
        uint32_t _JumpAction; // 0x10
        float _Distance; // 0x14
        float _AutoActionDistance; // 0x18
        float _RunTurnAngle; // 0x1c
        float _AdjustOffset; // 0x20
        float _AdjustTime; // 0x24
    }; // Size: 0x28

    class AdditionalRunJumpStepInfo__ {
    }; // Size: 0x0

    class Interaction : public via::clr::ManagedObject {
    public:
        class BaseParam : public chainsaw::AppObjectBase {
        public:
            int32_t _State; // 0x10
            float _RayLenght; // 0x14
            float _AfterInterpolateTime; // 0x18
            char pad_1c[0x4];
            via::vec3 _PositioinOffset; // 0x20
            char pad_3c[0x4];
        }; // Size: 0x40

        class DoorParam : public chainsaw::PlayerCommonParamUserData::Interaction::BaseParam {
        public:
            float _CorrectAfterInterpolateTime; // 0x40
            char pad_44[0x4];
            via::AnimationCurve* _CorrectAfterLerpCurve; // 0x48
            int32_t _HingeDirection; // 0x50
            int32_t _ArmType; // 0x54
            float _AdjustLength; // 0x58
            float _DoorNormalOffsetDistance; // 0x5c
            chainsaw::DampingParam* _CorrectDampingParam; // 0x60
            bool _LimitBuriedRate; // 0x68
            char pad_69[0x3];
            float _MaxBuriedRate; // 0x6c
        }; // Size: 0x70

        class DoorParam__ {
        }; // Size: 0x0

        class TerrainParam : public chainsaw::PlayerCommonParamUserData::Interaction::BaseParam {
        public:
            via::AnimationCurve* _BackPosLerpCurve; // 0x40
            chainsaw::DampingParam* _CorrectDampingParam; // 0x48
            float _NormalOffsetDistance; // 0x50
            char pad_54[0x4];
        }; // Size: 0x58

        class InteractionState__ {
        }; // Size: 0x0

        class InteractionState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::NameHash* _LeftArmCastStartJointNameHash; // 0x10
        chainsaw::NameHash* _LeftArmCastEndJointNameHash; // 0x18
        chainsaw::NameHash* _RightArmCastStartJointNameHash; // 0x20
        chainsaw::NameHash* _RightArmCastEndJointNameHash; // 0x28
        chainsaw::PlayerCommonParamUserData::Interaction::BaseParam* _TerrainParam; // 0x30
        chainsaw::PlayerCommonParamUserData::Interaction::BaseParam* _DangerTerrainParam; // 0x38
        System::Collections::Generic::List_1_chainsaw::PlayerCommonParamUserData::Interaction::DoorParam_* _DoorParamList; // 0x40
    }; // Size: 0x48

    class BurnDamageFromRamon : public chainsaw::AppObjectBase {
    public:
        int32_t _BurnDamage; // 0x10
        float _BurnTimeBeforeDamage; // 0x14
        float _BurnCalmDownTime; // 0x18
        float _BurnEscapeCountTime; // 0x1c
        int32_t _BurnDamageIntervalFrame; // 0x20
    }; // Size: 0x24

    class GivingAmmoData : public chainsaw::AppObjectBase {
    public:
        float _GivingMinimumDistance; // 0x10
        float _GivingMaximumDistance; // 0x14
        float _GivingHightDistance; // 0x18
    }; // Size: 0x1c

    class HoldItemPrefab : public chainsaw::AppObjectBase {
    public:
        via::Prefab* _ItemPrefab; // 0x10
    }; // Size: 0x18

    class ScopeMagnificationDistanceData : public chainsaw::AppObjectBase {
    public:
        class ScopeMagnification__ {
        }; // Size: 0x0

        class ScopeMagnification : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _Magnification; // 0x10
        float _MaxSelectDistance; // 0x14
        float _SpeedCoefficient; // 0x18
    }; // Size: 0x1c

    class ScopeMagnificationDistanceData__ {
    }; // Size: 0x0

    class ScopeSelectData : public chainsaw::AppObjectBase {
    public:
        class ScopeType__ {
        }; // Size: 0x0

        class ScopeType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _Type; // 0x10
        char pad_14[0x4];
        chainsaw::PlayerCommonParamUserData::ScopeMagnificationDistanceData__* _MagnificationDistanceData; // 0x18
    }; // Size: 0x20

    class ScopeSelectData__ {
    }; // Size: 0x0

    class LimitBreakPartsInfo : public chainsaw::AppObjectBase {
    public:
        int32_t _LimitBreakWeaponID; // 0x10
        bool _IsLimitBreakPartsOn; // 0x14
        char pad_15[0x3];
        int32_t _LimitBreakPartsOnIndex; // 0x18
        bool _IsLimitBreakPartsOff; // 0x1c
        char pad_1d[0x3];
        int32_t _LimitBreakPartsOffIndex; // 0x20
        bool _IsNoLimitBreakPartsOn; // 0x24
        char pad_25[0x3];
        int32_t _NoLimitBreakPartsOnIndex; // 0x28
        bool _IsNoLimitBreakPartsOff; // 0x2c
        char pad_2d[0x3];
        int32_t _NoLimitBreakPartsOffIndex; // 0x30
    }; // Size: 0x34

    class LimitBreakPartsInfo__ {
    }; // Size: 0x0

    class IgnoreGunLineInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::FlagCondition* FlagCondition; // 0x10
    }; // Size: 0x18

    class IgnoreGunLineInfo__ {
    }; // Size: 0x0

    int32_t _MaxHitPoint; // 0x20
    int32_t _LimitHitPoint; // 0x24
    int32_t _GutsValue; // 0x28
    int32_t _GutsMaxValue; // 0x2c
    int32_t _GutsUpValue; // 0x30
    float _GutsInvinsibleTime; // 0x34
    float _DangerThreshold; // 0x38
    char pad_3c[0x4];
    chainsaw::PlayerCommonParamUserData::DamageAfterDangerData* _DamageAfterDanger; // 0x40
    int32_t _DangerThresholdHitPoint; // 0x48
    char pad_4c[0x4];
    chainsaw::PlayerCommonParamUserData::Gimmick* _GimmickParam; // 0x50
    chainsaw::PlayerCommonParamUserData::Parry* _ParryParam; // 0x58
    float _LookAtRange; // 0x60
    char pad_64[0x4];
    via::AnimationCurve* _WheelBlendRateCurve; // 0x68
    via::AnimationCurve* _WheelSpeedCurve; // 0x70
    via::AnimationCurve* _HoldShakeCurve; // 0x78
    float _HoldKnifeCameraSpeedMagnification; // 0x80
    float _HoldKnifeCameraAccelerationMagnification; // 0x84
    chainsaw::PlayerCommonParamUserData::WallHitCheck* _WallHitCheck_Walk; // 0x88
    chainsaw::PlayerCommonParamUserData::WallHitCheck* _WallHitCheck_Run; // 0x90
    float _EnemyAvoidIntervalTime; // 0x98
    float _WallAlongIntervalTime; // 0x9c
    int32_t _FatalCriticalRate; // 0xa0
    int32_t _FatalCriticalDamageRate; // 0xa4
    chainsaw::WeaponID__* _FatalCheckWeapons; // 0xa8
    int32_t _FatalCriticalRate_HasLimitBreakWeapon; // 0xb0
    char pad_b4[0x4];
    chainsaw::FatalRangeUserdata* _FatalRangeUserData; // 0xb8
    chainsaw::NameHash* _FatalAngulationBaseJoint; // 0xc0
    float _FatalUpperRowDistance; // 0xc8
    float _FatalMiddleRowDistance; // 0xcc
    chainsaw::PlayerCommonParamUserData::FatalKickApproachData__* _KickApproachData; // 0xd0
    float _FatalHitStopTime; // 0xd8
    float _FatalHitStopDelayTime; // 0xdc
    float _FatalHitStopTimeScale; // 0xe0
    float _FatalKickTime; // 0xe4
    float _FatalKillTime; // 0xe8
    char pad_ec[0x4];
    chainsaw::PlayerCommonParamUserData::GunDamage* _GunDamageParam; // 0xf0
    chainsaw::PlayerCommonParamUserData::SafeRoom* _SafeRoomParam; // 0xf8
    float _ShortcutSwitchAmmoHoldSec; // 0x100
    char pad_104[0x4];
    chainsaw::PlayerCommonParamUserData::StepInfo__* _StepInfos; // 0x108
    chainsaw::PlayerCommonParamUserData::LandMotInfo* _LandInfo; // 0x110
    chainsaw::PlayerCommonParamUserData::JumpLowMotInfo* _JumpLowInfo; // 0x118
    chainsaw::PlayerCommonParamUserData::AdditionalRunJumpStepInfo__* _AddRunJumpStepInfo; // 0x120
    float _KnifeCloseTime; // 0x128
    char pad_12c[0x4];
    chainsaw::NameHash* _ItemGetJoint; // 0x130
    via::Range _ItemGetDistance; // 0x138
    float _NarrowOtherWalkSpeedRate; // 0x150
    char pad_154[0x4];
    via::AnimationCurve* _WalkSpeedCurve; // 0x158
    float _WirelessCallWalkSpeedRate; // 0x160
    char pad_164[0x4];
    System::Guid _HallucinationsStartFlag1; // 0x168
    System::Guid _HallucinationsEndFlag1; // 0x188
    float _KeepUpperBodyMotionCancelFrame; // 0x1a8
    bool _EnableKeepUpperBodyMotionJack; // 0x1ac
    char pad_1ad[0x3];
    float _KeepUpperBodyMotionJackMaxPlayFrame; // 0x1b0
    char pad_1b4[0x4];
    chainsaw::MotionInterpolationData* _KeepUpperBodyInterpolation; // 0x1b8
    chainsaw::MotionInterpolationData* _DamageToHandLightInterpolation; // 0x1c0
    chainsaw::MotionInterpolationData* _ParryEndUpperBodyInterpolation; // 0x1c8
    chainsaw::MotionInterpolationData* _AutoWalkUpperBodyInterpolation; // 0x1d0
    via::Range _WaterInRange; // 0x1d8
    float _ChangeMotionTreeToleranceAngle; // 0x1f0
    float _CancelJackMotionFrame_ToZero; // 0x1f4
    float _CancelJackMotionFrame_ToOne; // 0x1f8
    char pad_1fc[0x4];
    chainsaw::character::AttackType__* _MeleeAttackTypes; // 0x200
    System::Collections::Generic::HashSet_1_chainsaw::character::AttackType_* _MeleeAttackTypes_k__BackingField; // 0x208
    int32_t _ArmorDivideValue; // 0x210
    int32_t _ArmorDamageRate; // 0x214
    via::Range _GrenadeCheckAngle; // 0x218
    float _ReloadLerpTime; // 0x230
    float _WeaponLerpTime; // 0x234
    via::AnimationCurve* _LenghtWeaponLerpTimeRateCurve; // 0x238
    via::AnimationCurve* _EtcLenghtWeaponLerpTimeRateCurve; // 0x240
    via::AnimationCurve* _EtcLenghtWeaponLerpRateCurve; // 0x248
    float _BackLerpTime; // 0x250
    char pad_254[0x4];
    via::AnimationCurve* _CoverWeaponCorrectionCurve; // 0x258
    via::AnimationCurve* _RestrictionCorrectRate; // 0x260
    float _RestrictionCorrectTime; // 0x268
    float _LightWeaponBackCorrectTime; // 0x26c
    int32_t _BurnDamage; // 0x270
    float _BurnTimeBeforeDamage; // 0x274
    float _BurnCalmDownTime; // 0x278
    float _BurnEscapeCountTime; // 0x27c
    int32_t _BurnDamageIntervalFrame; // 0x280
    char pad_284[0x4];
    chainsaw::PlayerCommonParamUserData::BurnDamageFromRamon* _DamageFromRamon; // 0x288
    float _NormalFireLoopTime; // 0x290
    int32_t _FreezeDamage; // 0x294
    float _FreezeTimeBeforeDamage; // 0x298
    float _FreezeCalmDownTime; // 0x29c
    float _FreezeEscapeCountTime; // 0x2a0
    int32_t _FreezeDamageIntervalFrame; // 0x2a4
    float _WalkSpeedRate; // 0x2a8
    float _RunSpeedRate; // 0x2ac
    float _NarrowWalkSpeedRate; // 0x2b0
    float _NarrowRunSpeedRate; // 0x2b4
    float _HoldWalkSpeedRate; // 0x2b8
    float _BattleWalkSpeedRate; // 0x2bc
    float _BattleRunSpeedRate; // 0x2c0
    float _WalkEndCorrectTime; // 0x2c4
    via::AnimationCurve* _WalkEncCorrectionCurve; // 0x2c8
    float _WalkStartSpeedRate; // 0x2d0
    char pad_2d4[0x4];
    chainsaw::PlayerDeadMotionUserData* _DeadMotionUserData; // 0x2d8
    float _BurstDeadCheckDistance; // 0x2e0
    float _BurstDeadCheckAngle; // 0x2e4
    float _BurstDeadGroundCheckRadius; // 0x2e8
    float _BurstDeadGroundCheckDistance; // 0x2ec
    float _BurstDeadGroundCheckHeight; // 0x2f0
    float _CloseMotionDistance; // 0x2f4
    chainsaw::DampingParam* _StandMoveDampingParam; // 0x2f8
    chainsaw::DampingParam* _CrouchMoveDampingParam; // 0x300
    chainsaw::DampingParam* _RunMoveDirDampingParam; // 0x308
    chainsaw::DampingParam* _RunRotationDampingParam; // 0x310
    chainsaw::DampingParam* _LightRunRotationDampingParam; // 0x318
    chainsaw::DampingParam* _ToleranceTreeDampingParam; // 0x320
    chainsaw::WeaponMountUserdata* _WeaponMountUserData; // 0x328
    float _AutoRecoveryStartTime; // 0x330
    float _AutoRecoveryIntervalTime; // 0x334
    int32_t _AutoRecoveryValue; // 0x338
    char pad_33c[0x4];
    chainsaw::PlayerCommonParamUserData::GivingAmmoData* _GivinAmmoParam; // 0x340
    float _WeaponSlowPutOutProbability; // 0x348
    char pad_34c[0x4];
    chainsaw::PlayerCommonParamUserData::HoldItemPrefab* _HoldItemParam; // 0x350
    float _AimAssistPriorityWeight; // 0x358
    char pad_35c[0x4];
    via::AnimationCurve* _AimAssistCameraSpeedCurve; // 0x360
    float _GimmickAimAssistDistance; // 0x368
    float _AimSelectMaxDistance; // 0x36c
    via::Range _AimSelectHorizontalScreenRange; // 0x370
    via::Range _IronSightHorizontalScreenRange; // 0x388
    float _RailCarMaxDistance; // 0x3a0
    bool _AutoFootLockEnable; // 0x3a4
    char pad_3a5[0x3];
    chainsaw::FootLockDriverUserData* _FootLockDriverUserData; // 0x3a8
    float _CancelKeepInputAngle; // 0x3b0
    float _LightWheelIntervalTime; // 0x3b4
    chainsaw::DampingParam* _LightDirectionDampingParam; // 0x3b8
    chainsaw::PlayerCommonParamUserData::LimitBreakPartsInfo__* _LimitBreakPartsInfos; // 0x3c0
    chainsaw::PlayerCommonParamUserData::IgnoreGunLineInfo__* _IgnoreGunLineInfos; // 0x3c8
    float _InhibitShootDistance; // 0x3d0
    uint32_t _WCallTriggerID; // 0x3d4
    float _WCallVibTime; // 0x3d8
    float _WCallVibIntervalTime; // 0x3dc
    uint32_t _BurnTriggerID; // 0x3e0
    uint32_t _FineToDangerTriggerID; // 0x3e4
    float _FineToDangerVibTime; // 0x3e8
    uint32_t _DangerTriggerID_1; // 0x3ec
    float _DangerVibTime_1; // 0x3f0
    float _DangerVibIntervalTime_1; // 0x3f4
    uint32_t _DangerTriggerID_2; // 0x3f8
    float _DangerVibTime_2; // 0x3fc
    float _DangerVibIntervalTime_2; // 0x400
    uint32_t _DoorOpenVib; // 0x404
    uint32_t _RunDoorOpenVib; // 0x408
    int32_t _HoldEndIdleEndFrame; // 0x40c
    int32_t _InhibitHoldFrame; // 0x410
    char pad_414[0x4];
    chainsaw::WeaponAdaptiveFeedBackUserData* _KnifeFatalFeedBackParam; // 0x418
    chainsaw::WeaponAdaptiveFeedBackUserData* _KnifeHitFeedBackParam; // 0x420
    float _KnifeHitFeedBackTime; // 0x428
    float _GyroInputThreshold; // 0x42c
    float _ScopeCheck_EndPositionOffset; // 0x430
    float _ScopeCheck_Radius; // 0x434
    float _ScopeCheck_FadeInTime; // 0x438
    char pad_43c[0x4];
    via::AnimationCurve* _ScopeCheck_FadeInCurve; // 0x440
    float _ScopeCheck_FadeOutTime; // 0x448
    char pad_44c[0x4];
    via::AnimationCurve* _ScopeCheck_FadeOutCurve; // 0x450
    System::Guid _PlayerToNpcFlag; // 0x458
    char pad_478[0x10];
}; // Size: 0x488
#pragma pack(pop)
