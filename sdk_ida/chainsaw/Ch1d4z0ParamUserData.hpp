#pragma once
#include "..\via\Range.hpp"
#include "..\System\Nullable_1_System\Int32_.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include ".\EnemyCommonParamUserData.hpp"
#include ".\AppObjectBase.hpp"
class SettingList;
class Setting__;
class MotionMoveDirectionSettings;
class chainsaw::character::ch1d4z0::GrappleSettings;
class DamageSetting;
class via::AnimationCurve;
class CrawlingKeepSetting;
class chainsaw::NameHash;
class StumbleSettings;
class Setting;
class Setting;
class chainsaw::character::ch1d4z0::NeedleShellSettings;
class CrawlingTerrainAdjusterSettings__;
class chainsaw::character::ch1d4z0::RunningTriggerInfo__;
class chainsaw::character::ch1d4z0::ch1d4z0ArmRepairMotionSettings;
class CrawlingKeepEndSettings;
class AroundRayCheckSettings;
class DeadPartsSettings;
class CommonSetting;
class chainsaw::character::ch1d4z0::AddDamageMotionSettings;
class chainsaw::Ch1d4z0CoreEmissiveUserData;
class VariationSelectorParam;
class chainsaw::FootLockDriverUserData;
class chainsaw::Ch1d4z0DropPartsUserData;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0ParamUserData : public chainsaw::EnemyCommonParamUserData {
public:
    class MoveSpeedInfo : public chainsaw::AppObjectBase {
    public:
        float WalkingRate; // 0x10
        float RunningRate; // 0x14
        float FakeDeadRate; // 0x18
        float CrawlingRate; // 0x1c
    }; // Size: 0x20

    class WalkKeepActionCategoryInfo : public chainsaw::AppObjectBase {
    public:
        int32_t _Category; // 0x10
        float _WalkKeepTime; // 0x14
    }; // Size: 0x18

    class WalkKeepActionCategoryInfo__ {
    }; // Size: 0x0

    class WalkKeepActionInfo : public chainsaw::AppObjectBase {
    public:
        uint32_t _ActionHash; // 0x10
        float _WalkKeepTime; // 0x14
    }; // Size: 0x18

    class WalkKeepActionInfo__ {
    }; // Size: 0x0

    class EndMoveInfo : public chainsaw::AppObjectBase {
    public:
        float StopDistance; // 0x10
        via::Range StopAngleDeg; // 0x14
        char pad_2c[0xc];
    }; // Size: 0x38

    class WeakPointGroup : public chainsaw::AppObjectBase {
    public:
        chainsaw::Ch1d4z0WeakPoint::DamageSetting* _Settings; // 0x10
    }; // Size: 0x18

    class WeakPointGroup__ {
    }; // Size: 0x0

    class TimerInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::NameHash* _KeyNameHash; // 0x10
        float _Time; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class TimerInfo__ {
    }; // Size: 0x0

    class CollisionKeyNameHashPair : public chainsaw::AppObjectBase {
    public:
        chainsaw::NameHash* KeyName0; // 0x10
        chainsaw::NameHash* KeyName1; // 0x18
    }; // Size: 0x20

    class CollisionKeyNameHashPair__ {
    }; // Size: 0x0

    class __c__DisplayClass219_0 {
    public:
        char pad_0[0x10];
        int32_t type; // 0x10
        float addTriggerValue; // 0x14
    }; // Size: 0x18

    class __c__DisplayClass221_0 {
    public:
        char pad_0[0x10];
        uint32_t keyNameHash; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass224_0 {
    public:
        char pad_0[0x10];
        int32_t type; // 0x10
    }; // Size: 0x14

    System::Nullable_1_System::Int32_ _TransformedHitPoint; // 0x1b0
    chainsaw::Ch1d4z0ParamUserData::MoveSpeedInfo* _MoveSpeed1d5z0; // 0x1c8
    chainsaw::Ch1d4z0ParamUserData::MoveSpeedInfo* _MoveSpeedStrong1d5z0; // 0x1d0
    float _RoleEndWalkingKeepTime; // 0x1d8
    float _WalkingKeepTime; // 0x1dc
    float _RunningKeepTime; // 0x1e0
    char pad_1e4[0x4];
    chainsaw::Ch1d4z0ParamUserData::WalkKeepActionCategoryInfo__* _WalkKeepActionCategories; // 0x1e8
    chainsaw::Ch1d4z0ParamUserData::WalkKeepActionInfo__* _WalkKeepActions; // 0x1f0
    via::Range _RunningDistanceMax; // 0x1f8
    via::Range _RunningDistanceMin_1d5z0; // 0x210
    chainsaw::Ch1d4z0ParamUserData::EndMoveInfo* _CrawlingEndMoveStting; // 0x228
    chainsaw::Ch1d4z0ParamUserData::EndMoveInfo* _InvalidAttackEndMoveStting; // 0x230
    bool _EnabledMoveRange; // 0x238
    char pad_239[0x7];
    chainsaw::Ch1d4z0ParamUserData::EndMoveInfo* _MiddleRangeEndMoveStting; // 0x240
    chainsaw::Ch1d4z0ParamUserData::EndMoveInfo* _LongRangeEndMoveStting; // 0x248
    int32_t _NearRangeLimit; // 0x250
    int32_t _MiddleRangeLimit; // 0x254
    float _UpdateRangeInterval; // 0x258
    char pad_25c[0x4];
    chainsaw::Ch1d4z0HeadUpdater::StumbleSettings* _StumbleSettings; // 0x260
    chainsaw::Ch1d4z0BodyUpdater::MotionMoveDirectionSettings* _MotionMoveDirection; // 0x268
    chainsaw::Ch1d4z0HeadUpdater::CrawlingKeepEndSettings* _CrawlingKeepEnd; // 0x270
    chainsaw::Ch1d4z0HeadUpdater::CrawlingKeepSetting* _NoDamageTimeCrawlingKeep; // 0x278
    chainsaw::Ch1d4z0HeadUpdater::CrawlingKeepSetting* _DamagedCrawlingKeep; // 0x280
    chainsaw::Ch1d4z0HeadUpdater::CrawlingKeepSetting* _MissDamagedCrawlingKeep; // 0x288
    chainsaw::Ch1d4z0HeadUpdater::CrawlingKeepSetting* _WeakDamagedCrawlingKeep; // 0x290
    chainsaw::Ch1d4z0HeadUpdater::CrawlingKeepSetting* _StrongDamagedCrawlingKeep; // 0x298
    chainsaw::Ch1d4z0BodyUpdater::CrawlingTerrainAdjusterSettings__* _CrawlingTerrainAdjusterSettings; // 0x2a0
    chainsaw::Ch1d4z0BodyUpdater::DeadPartsSettings* _DeadPartsSettings; // 0x2a8
    chainsaw::character::ch1d4z0::BreakPartsInfo::Setting__* _BreakPartsSettings; // 0x2b0
    chainsaw::character::ch1d4z0::BreakPartsInfo::Repair::SettingList* _TransformSettings; // 0x2b8
    via::AnimationCurve* _WeakPointNum; // 0x2c0
    chainsaw::Ch1d4z0WeakPoint::CommonSetting* _WeakSetting; // 0x2c8
    chainsaw::Ch1d4z0ParamUserData::WeakPointGroup__* _WeakPointGroups; // 0x2d0
    chainsaw::Ch1d4z0WeakPoint::Setting* _CoreSetting; // 0x2d8
    chainsaw::Ch1d4z0WeakPoint::DamageSetting* _CoreDamageSetting; // 0x2e0
    chainsaw::character::ch1d4z0::AddDamageMotionSettings* _AddDamageMotionSettings; // 0x2e8
    chainsaw::character::ch1d4z0::ch1d4z0ArmRepairMotionSettings* _ArmRepairMotionSettings; // 0x2f0
    float _ParryBreakValue; // 0x2f8
    bool _IgnoreFriendlyFireBreak; // 0x2fc
    char pad_2fd[0x3];
    chainsaw::Ch1d4z0CoreEmissiveUserData* _CoreEmissive; // 0x300
    float _BackAttackAngle; // 0x308
    float _ThreatIntervalTime; // 0x30c
    chainsaw::Ch1d4z0ParamUserData::TimerInfo__* _Timer; // 0x310
    via::Range _RestraintWaitRange; // 0x318
    via::Range _GetOverNeedleAttackTimerRange; // 0x330
    chainsaw::Ch1d4z0NeckController::Setting* _NeckSettings; // 0x348
    chainsaw::character::ch1d4z0::GrappleSettings* _GrappleNormalSettings; // 0x350
    chainsaw::character::ch1d4z0::GrappleSettings* _GrappleNeedleSettings; // 0x358
    chainsaw::character::ch1d4z0::GrappleSettings* _GrappleDownSettings; // 0x360
    float _BothArmBlendShapeRate; // 0x368
    char pad_36c[0x4];
    chainsaw::character::ch1d4z0::NeedleShellSettings* _NeedleShellSettings; // 0x370
    chainsaw::Ch1d4z0BodyUpdater::AroundRayCheckSettings* _AroundRayCheck; // 0x378
    int32_t _StrongWeakPointCount; // 0x380
    char pad_384[0x4];
    chainsaw::character::ch1d4z0::RunningTriggerInfo__* _StrongRunningTriggers; // 0x388
    float _StrongNeedlePercentage; // 0x390
    float _StrongCounterPercentage; // 0x394
    via::Range _StrongCounterRange; // 0x398
    via::vec3 _DummyItemPosition; // 0x3b0
    char pad_3cc[0x4];
    float _DummyItemScale; // 0x3d0
    bool _AutoFootLockEnable; // 0x3d4
    char pad_3d5[0x3];
    chainsaw::FootLockDriverUserData* _FootLockDriverUserData; // 0x3d8
    chainsaw::Ch1d4z0DropPartsUserData* _DropPartsData; // 0x3e0
    char pad_3e8[0x8];
}; // Size: 0x3f0
#pragma pack(pop)
