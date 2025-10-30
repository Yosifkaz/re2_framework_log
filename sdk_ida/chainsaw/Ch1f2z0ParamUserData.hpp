#pragma once
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include ".\EnemyCommonParamUserData.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
class chainsaw::NameHash;
class AreaLayerChangeSettings;
class chainsaw::character::ch1f2z0::Ch1f2z0ForbidActionInfo__;
class chainsaw::character::ch1f2z0::Ch1f2z0MoveSettings__;
class chainsaw::character::ch1f2z0::Ch1f2z0MoveSettingsBase;
class MoveData;
class System::Collections::Generic::IReadOnlyDictionary_2_System::UInt32_chainsaw::character::ch1f2z0::Ch1f2z0Mov9144365434916769366;
class chainsaw::character::ch1f2z0::Ch1f2z0FrozenChangeParam;
class MotionMoveDirectionSettings;
class chainsaw::character::ch1f2z0::Ch1f2z0AddDamageMotionSettings;
class chainsaw::FootLockDriverUserData;
class TargetedPositionCheckerSettings;
class chainsaw::WeaponCategory__;
class DeadBodySettings;
class chainsaw::character::ch1f2z0::GrappleSettings;
class FrozenData;
class MaterialSettings;
class chainsaw::character::BodyParts__;
#pragma pack(push, 1)
class chainsaw::Ch1f2z0ParamUserData : public chainsaw::EnemyCommonParamUserData {
public:
    class TimerInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::NameHash* _KeyNameHash; // 0x10
        float _Time; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class TimerInfo__ {
    }; // Size: 0x0

    class AvoidInfo : public chainsaw::AppObjectBase {
    public:
        float _NearestRange; // 0x10
        int32_t _NearestType; // 0x14
        float _NearRange; // 0x18
        int32_t _NearType; // 0x1c
        float _MiddleRange; // 0x20
        int32_t _MiddleType; // 0x24
        int32_t _LongType; // 0x28
        int32_t _UpperBody; // 0x2c
        int32_t _LowerBody; // 0x30
        int32_t _Other; // 0x34
    }; // Size: 0x38

    class DifferentAttackParam : public chainsaw::AppObjectBase {
    public:
        class ForceCameraParam : public chainsaw::AppObjectBase {
        public:
            bool _Enabled; // 0x10
            char pad_11[0x3];
            float _DelayTime; // 0x14
            via::Range _Range; // 0x18
            via::vec3 _Offset; // 0x30
            char pad_4c[0x4];
            bool _Interrupt; // 0x50
            bool _UsePitch; // 0x51
            char pad_52[0xe];
        }; // Size: 0x60

        float _Distance; // 0x10
        float _PredictionTime; // 0x14
        float _RunningPredictionTime; // 0x18
        float _AngleOffset; // 0x1c
        float _IgnoreDistanceRate; // 0x20
        char pad_24[0x4];
        chainsaw::Ch1f2z0ParamUserData::DifferentAttackParam::ForceCameraParam* _Camera; // 0x28
    }; // Size: 0x30

    class DifferentAttackInfo : public chainsaw::AppObjectBase {
    public:
        class Param : public chainsaw::Ch1f2z0ParamUserData::DifferentAttackParam {
        public:
            chainsaw::NameHash* _ActionName; // 0x30
        }; // Size: 0x38

        class Param__ {
        }; // Size: 0x0

        class __c__DisplayClass1_0 {
        public:
            char pad_0[0x10];
            uint32_t action; // 0x10
        }; // Size: 0x14

        bool _UseAvoidForceCamera; // 0x10
        char pad_11[0x7];
        chainsaw::Ch1f2z0ParamUserData::DifferentAttackInfo::Param__* Params; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass252_0 {
    public:
        char pad_0[0x10];
        uint32_t keyNameHash; // 0x10
    }; // Size: 0x14

    chainsaw::Ch1f2z0ParamUserData::TimerInfo__* _Timer; // 0x1b0
    float _OneShotCameraWaitingTime; // 0x1b8
    float _AreaBattleGrappleTime; // 0x1bc
    int32_t _AreaBattleGrappleCount; // 0x1c0
    float _AreaBattleLongAttackTime; // 0x1c4
    int32_t _AreaBattleLongAttackCount; // 0x1c8
    char pad_1cc[0x4];
    chainsaw::Ch1f2z0HeadUpdater::AreaLayerChangeSettings* _ReturnAreaSettings; // 0x1d0
    chainsaw::Ch1f2z0HeadUpdater::AreaLayerChangeSettings* _MoveToAreaSettings; // 0x1d8
    float _DifferentFloorAttackInterval; // 0x1e0
    bool _EnabledAutoHideMode; // 0x1e4
    char pad_1e5[0x3];
    float _AutoHideModeTime; // 0x1e8
    float _AutoHideModeResetTime; // 0x1ec
    float _AutoHideModeDistance; // 0x1f0
    System::Nullable_1_System::Single_ _AutoHideModeAngle; // 0x1f4
    char pad_20c[0x4];
    chainsaw::character::ch1f2z0::Ch1f2z0MoveSettingsBase* _DefaultMoveSettings; // 0x210
    chainsaw::character::ch1f2z0::Ch1f2z0MoveSettings__* _MoveSettingsList; // 0x218
    float _HasNotAttackPermitWalkingDistance; // 0x220
    char pad_224[0x4];
    System::Collections::Generic::IReadOnlyDictionary_2_System::UInt32_chainsaw::character::ch1f2z0::Ch1f2z0Mov9144365434916769366* _MoveSettingsDict_k__BackingField; // 0x228
    chainsaw::Ch1f2z0BodyUpdater::MotionMoveDirectionSettings* _MotionMoveDirection; // 0x230
    float _FrozenDamageRate; // 0x238
    char pad_23c[0x4];
    chainsaw::character::ch1f2z0::Ch1f2z0AddDamageMotionSettings* _AddDamageMotionSettings; // 0x240
    float _TakeDistanceIntervalTime; // 0x248
    float _TakeDistanceAfterAttackTime; // 0x24c
    float _AvoidIntervalTime; // 0x250
    bool _DamageResetAvoidIntervalTime; // 0x254
    char pad_255[0x3];
    float _DodgeIntervalTime; // 0x258
    bool _DamageResetDodgeIntervalTime; // 0x25c
    char pad_25d[0x3];
    float _AvoidTriggerAimingTime; // 0x260
    char pad_264[0x4];
    chainsaw::NameHash* _AvoidSpaceCheckJoint; // 0x268
    via::vec3 _AvoidSpaceCheckOffset; // 0x270
    char pad_28c[0x4];
    chainsaw::Ch1f2z0BodyUpdater::TargetedPositionCheckerSettings* _AimedBodyCheck; // 0x290
    chainsaw::Ch1f2z0BodyUpdater::TargetedPositionCheckerSettings* _UpperBodyCheck; // 0x298
    chainsaw::Ch1f2z0BodyUpdater::TargetedPositionCheckerSettings* _LowerBodyCheck; // 0x2a0
    chainsaw::WeaponCategory__* _UseAvoidWeapons; // 0x2a8
    chainsaw::WeaponCategory__* _UseDodgeWeapons; // 0x2b0
    float _DodgeDamageRunningTrigger; // 0x2b8
    int32_t _ProvocationDodgeCount; // 0x2bc
    uint32_t _ProvocationActionModeFilter; // 0x2c0
    int32_t _ProvocationLimitCount; // 0x2c4
    chainsaw::character::ch1f2z0::GrappleSettings* _GrappleSettings; // 0x2c8
    float _AreaBattleEndTime; // 0x2d0
    float _AreaBattleEndExtensionTime; // 0x2d4
    float _NormalAreaBattleEndTime; // 0x2d8
    float _NormalAreaBattleEndDamageRate; // 0x2dc
    float _NormalAreaBattleEndAttackRate; // 0x2e0
    bool _NormalAreaBattleEndFrozen; // 0x2e4
    char pad_2e5[0x3];
    System::Nullable_1_System::Single_ _NormalAreaBattleEndTimer; // 0x2e8
    chainsaw::Ch1f2z0BodyUpdater::MaterialSettings* _MaterialSettings; // 0x300
    chainsaw::character::BodyParts__* _DamageFrozenIgnoreParts; // 0x308
    chainsaw::Ch1f2z0BodyUpdater::DeadBodySettings* _DeadBodySettings; // 0x310
    chainsaw::character::ch1f2z0::Ch1f2z0FrozenChangeParam* _FronzenChangeParam0; // 0x318
    chainsaw::character::ch1f2z0::Ch1f2z0FrozenChangeParam* _FronzenChangeParam1; // 0x320
    chainsaw::character::ch1f2z0::Ch1f2z0FrozenChangeParam* _FronzenChangeParam2; // 0x328
    float _BackAttackAngle; // 0x330
    char pad_334[0x4];
    chainsaw::Ch1f2z0ParamUserData::DifferentAttackInfo* _DifferentAttackInfo; // 0x338
    float _FirstHidingConvCallTime; // 0x340
    float _FirstAvoidConvCallTime; // 0x344
    float _HidingConvCallTime; // 0x348
    char pad_34c[0x4];
    chainsaw::character::BodyParts__* _DamageConvCallIgnoreParts; // 0x350
    float _ConvIntervalHitNormal; // 0x358
    float _ConvIntervalHitFrozen; // 0x35c
    float _ConvIntervalHiding; // 0x360
    float _ConvIntervalFrozenHit; // 0x364
    bool _AutoFootLockEnable; // 0x368
    char pad_369[0x7];
    chainsaw::FootLockDriverUserData* _FootLockDriverUserData; // 0x370
    char pad_378[0x8];
}; // Size: 0x380
#pragma pack(pop)
