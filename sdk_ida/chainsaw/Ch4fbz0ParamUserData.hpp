#pragma once
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_System\Int32_.hpp"
#include ".\AppObjectBase.hpp"
#include ".\EnemyCommonParamUserData.hpp"
class chainsaw::character::ch4fbz0::GrappleSettings;
class chainsaw::NameHash;
class chainsaw::EnemyChapterParamUserData;
class MotionMoveDirectionSettings;
class System::Collections::Generic::IReadOnlyDictionary_2_System::UInt32_chainsaw::character::ch4fbz0::Ch4fbz0Mov9144365434916769366;
class MoveData;
class chainsaw::character::ch4fbz0::Ch4fbz0MoveSettingsBase;
class chainsaw::character::ch4fbz0::Ch4fbz0MoveSettings__;
class chainsaw::character::ch4fbz0::Ch4fbz0AddDamageMotionSettings;
class TargetedPositionCheckerSettings;
class chainsaw::WeaponCategory__;
class chainsaw::character::ch4fbz0::Ch4fbz0ForbidActionInfo__;
class chainsaw::character::ch4fbz0::ForceCameraParam;
class chainsaw::FootLockDriverUserData;
#pragma pack(push, 1)
class chainsaw::Ch4fbz0ParamUserData : public chainsaw::EnemyCommonParamUserData {
public:
    class TimerInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::NameHash* _KeyNameHash; // 0x10
        float _Time; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class TimerInfo__ {
    }; // Size: 0x0

    class StunLargeIntervalTimeInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::NameHash* _KeyNameHash; // 0x10
        float _Time; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class StunLargeIntervalTimeInfo__ {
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

    class ShotNeedleInfo : public chainsaw::AppObjectBase {
    public:
        int32_t _ShotNum; // 0x10
        float _Deviation; // 0x14
        int32_t _BulletNum; // 0x18
        via::Range _BlurX; // 0x1c
        char pad_34[0x8];
    }; // Size: 0x3c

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
        chainsaw::Ch4fbz0ParamUserData::DifferentAttackParam::ForceCameraParam* _Camera; // 0x28
    }; // Size: 0x30

    class DifferentAttackInfo : public chainsaw::AppObjectBase {
    public:
        class Param : public chainsaw::Ch4fbz0ParamUserData::DifferentAttackParam {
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
        chainsaw::Ch4fbz0ParamUserData::DifferentAttackInfo::Param__* Params; // 0x18
    }; // Size: 0x20

    class RandomTableElement : public chainsaw::AppObjectBase {
    public:
        float Weight; // 0x10
        float Value; // 0x14
    }; // Size: 0x18

    class RandomTableElement__ {
    }; // Size: 0x0

    class __c__DisplayClass216_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch4fbz0ParamUserData::RandomTableElement__* table; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass249_0 {
    public:
        char pad_0[0x10];
        uint32_t keyNameHash; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass269_0 {
    public:
        char pad_0[0x10];
        uint32_t keyNameHash; // 0x10
    }; // Size: 0x14

    System::Nullable_1_System::Int32_ _SecondFormHitPoint; // 0x1b0
    char pad_1c8[0x4];
    float _SecondFormFloatHpRate; // 0x1cc
    via::Range _SecondFormAttackCount; // 0x1d0
    chainsaw::Ch4fbz0HeadUpdater::MoveData* _MoveData; // 0x1e8
    chainsaw::character::ch4fbz0::Ch4fbz0MoveSettingsBase* _DefaultMoveSettings; // 0x1f0
    chainsaw::character::ch4fbz0::Ch4fbz0MoveSettings__* _MoveSettingsList; // 0x1f8
    float _HasNotAttackPermitWalkingDistance; // 0x200
    char pad_204[0x4];
    System::Collections::Generic::IReadOnlyDictionary_2_System::UInt32_chainsaw::character::ch4fbz0::Ch4fbz0Mov9144365434916769366* _MoveSettingsDict_k__BackingField; // 0x208
    chainsaw::Ch4fbz0BodyUpdater::MotionMoveDirectionSettings* _MotionMoveDirection; // 0x210
    float _FatalDownHpRate1st; // 0x218
    float _ExtraWinceStopping; // 0x21c
    float _FatalDownHpRate; // 0x220
    float _FatalDownHpRate2; // 0x224
    chainsaw::character::ch4fbz0::Ch4fbz0AddDamageMotionSettings* _AddDamageMotionSettings; // 0x228
    float _StunLargeIntervalTime; // 0x230
    char pad_234[0x4];
    chainsaw::Ch4fbz0ParamUserData::StunLargeIntervalTimeInfo__* _StunLargeIntervalTimeList; // 0x238
    float _TakeDistanceIntervalTime; // 0x240
    float _TakeDistanceAfterAttackTime; // 0x244
    float _AvoidIntervalTime; // 0x248
    bool _DamageResetAvoidIntervalTime; // 0x24c
    char pad_24d[0x3];
    float _DodgeIntervalTime; // 0x250
    bool _DamageResetDodgeIntervalTime; // 0x254
    char pad_255[0x3];
    float _AvoidTriggerAimingTime; // 0x258
    char pad_25c[0x4];
    chainsaw::NameHash* _AvoidSpaceCheckJoint; // 0x260
    char pad_268[0x8];
    via::vec3 _AvoidSpaceCheckOffset; // 0x270
    char pad_28c[0x4];
    chainsaw::Ch4fbz0BodyUpdater::TargetedPositionCheckerSettings* _AimedBodyCheck; // 0x290
    chainsaw::Ch4fbz0BodyUpdater::TargetedPositionCheckerSettings* _UpperBodyCheck; // 0x298
    chainsaw::Ch4fbz0BodyUpdater::TargetedPositionCheckerSettings* _LowerBodyCheck; // 0x2a0
    chainsaw::WeaponCategory__* _UseAvoidWeapons; // 0x2a8
    chainsaw::WeaponCategory__* _UseDodgeWeapons; // 0x2b0
    float _DodgeDamageRunningTrigger; // 0x2b8
    int32_t _ProvocationDodgeCount; // 0x2bc
    uint32_t _ProvocationActionModeFilter; // 0x2c0
    int32_t _ProvocationLimitCount; // 0x2c4
    chainsaw::character::ch4fbz0::GrappleSettings* _GrappleSettings; // 0x2c8
    float _AreaBattleEndTime; // 0x2d0
    char pad_2d4[0x4];
    chainsaw::character::ch4fbz0::Ch4fbz0ForbidActionInfo__* _PresetForbidActions; // 0x2d8
    float _BackAttackAngle; // 0x2e0
    float _AttackHitInterval; // 0x2e4
    chainsaw::Ch4fbz0ParamUserData::ShotNeedleInfo* _ShotNeedleInfo; // 0x2e8
    chainsaw::Ch4fbz0ParamUserData::ShotNeedleInfo* _ShotNeedleInfoStraight; // 0x2f0
    chainsaw::Ch4fbz0ParamUserData::ShotNeedleInfo* _ShotNeedleInfo2nd; // 0x2f8
    chainsaw::Ch4fbz0ParamUserData::ShotNeedleInfo* _PutNeedleInfo2nd; // 0x300
    via::Range _PutBombInterval; // 0x308
    float _ParasiteTailDist; // 0x320
    char pad_324[0x4];
    chainsaw::character::ch4fbz0::ForceCameraParam* _RoarCameraParam; // 0x328
    float _CeilingDive_1stHpRate; // 0x330
    via::Range _CeilingDiveWaitTime; // 0x334
    char pad_34c[0x4];
    chainsaw::Ch4fbz0ParamUserData::DifferentAttackInfo* _DifferentAttackInfo; // 0x350
    bool _ChapterParamEnable_Wince2; // 0x358
    char pad_359[0x7];
    chainsaw::EnemyChapterParamUserData* _ChapterWinceUserData2; // 0x360
    chainsaw::Ch4fbz0ParamUserData::RandomTableElement__* _WinceResistMaxTable2; // 0x368
    float _ResistAdd2; // 0x370
    float _ResistSubRate2; // 0x374
    bool _ChapterParamEnable_Stopping2; // 0x378
    char pad_379[0x7];
    chainsaw::EnemyChapterParamUserData* _ChapterStoppingUserData2; // 0x380
    chainsaw::Ch4fbz0ParamUserData::RandomTableElement__* _StoppingResistMaxTable2; // 0x388
    float _StoppingResistAdd2; // 0x390
    float _StoppingResistSubRate2; // 0x394
    bool _AutoFootLockEnable; // 0x398
    char pad_399[0x7];
    chainsaw::FootLockDriverUserData* _FootLockDriverUserData; // 0x3a0
    char pad_3a8[0x8];
}; // Size: 0x3b0
#pragma pack(pop)
