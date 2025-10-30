#pragma once
#include "..\via\vec3.hpp"
#include ".\EnemyCommonParamUserData.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::WeaponCategory__;
class chainsaw::NameHash;
class chainsaw::character::ch4fa::ForceCameraParam;
class chainsaw::FootLockDriverUserData;
class chainsaw::character::ch4fa::GrappleSettings;
class System::Single__;
class System::Collections::Generic::List_1_chainsaw::Ch4faz1ParamUserData::AttackInfo::Param_;
class System::Collections::Generic::List_1_chainsaw::Ch4faz1ParamUserData::TimerInfo_;
class chainsaw::character::ch4faz1::MoveData;
class chainsaw::character::ch4fa::Ch4faMoveSettingsBase;
class System::Collections::Generic::List_1_chainsaw::character::ch4faz1::Ch4faz1MoveSettings_;
class System::Collections::Generic::IReadOnlyDictionary_2_System::UInt32_chainsaw::character::ch4faz1::Ch4faz1Mov9144365434916769366;
class chainsaw::character::ch4fa::MotionMoveDirectionSettings;
class chainsaw::character::ch4faz1::Ch4faz1AddDamageMotionSettings;
class System::Collections::Generic::List_1_chainsaw::character::ch4faz1::Ch4faz1ForbidActionInfo_;
class System::Collections::Generic::List_1_chainsaw::character::BodyParts_;
#pragma pack(push, 1)
class chainsaw::Ch4faz1ParamUserData : public chainsaw::EnemyCommonParamUserData {
public:
    class TimerInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::NameHash* _KeyNameHash; // 0x10
        float _Time; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class TimerInfo__ {
    }; // Size: 0x0

    class TrapProvocationParams : public chainsaw::AppObjectBase {
    public:
        float _BaseRate; // 0x10
        float _AddRate; // 0x14
    }; // Size: 0x18

    class ScreechParameter : public chainsaw::AppObjectBase {
    public:
        int32_t _CallPhantomFirst; // 0x10
        int32_t _CallPhantomSecond; // 0x14
        float _ScreechAfterWaitTime; // 0x18
        float _WaitEndDistance; // 0x1c
    }; // Size: 0x20

    class DisappearActionParameter : public chainsaw::AppObjectBase {
    public:
        class DamageAfterParameter : public chainsaw::AppObjectBase {
        public:
            bool _Enabled; // 0x10
            char pad_11[0x3];
            float _Timer; // 0x14
        }; // Size: 0x18

        class AttackAfterParameter : public chainsaw::AppObjectBase {
        public:
            class Parameter : public chainsaw::AppObjectBase {
            public:
                bool _Enabled; // 0x10
                char pad_11[0x3];
                int32_t _AttackCount; // 0x14
            }; // Size: 0x18

            chainsaw::Ch4faz1ParamUserData::DisappearActionParameter::AttackAfterParameter::Parameter* _ParameterBattle1; // 0x10
            chainsaw::Ch4faz1ParamUserData::DisappearActionParameter::AttackAfterParameter::Parameter* _ParameterBattle2; // 0x18
        }; // Size: 0x20

        class CommonParameter : public chainsaw::AppObjectBase {
        public:
            float _HideTime; // 0x10
            float _WaitTime; // 0x14
            bool _IsWaitEndFromDamage; // 0x18
            bool _IsWaitEndFromInsideCamera; // 0x19
            char pad_1a[0x2];
            float _WaitEndInsideCameraTime; // 0x1c
            float _Interval; // 0x20
            float _WarpActionInterval; // 0x24
        }; // Size: 0x28

        chainsaw::Ch4faz1ParamUserData::DisappearActionParameter::DamageAfterParameter* _DamageAfterParameter; // 0x10
        chainsaw::Ch4faz1ParamUserData::DisappearActionParameter::AttackAfterParameter* _AttackAfterParameter; // 0x18
        chainsaw::Ch4faz1ParamUserData::DisappearActionParameter::CommonParameter* _CommonParameter; // 0x20
    }; // Size: 0x28

    class BrightEyesDamageRate : public chainsaw::AppObjectBase {
    public:
        int32_t _WeaponID; // 0x10
        float _WinceRate; // 0x14
    }; // Size: 0x18

    class BrightEyesDamageRate__ {
    }; // Size: 0x0

    class HookShotAttackDown : public chainsaw::AppObjectBase {
    public:
        bool _Battle1; // 0x10
        char pad_11[0x7];
        System::Single__* _Battle1ActivationHpRates; // 0x18
        bool _Battle2; // 0x20
        char pad_21[0x7];
        System::Single__* _Battle2ActivationHpRates; // 0x28
    }; // Size: 0x30

    class PhaseChangeHpRate : public chainsaw::AppObjectBase {
    public:
        float _Phase2Start; // 0x10
        float _Phase3Start; // 0x14
    }; // Size: 0x18

    class BackStepInfo : public chainsaw::AppObjectBase {
    public:
        float _DistanceToTarget; // 0x10
        float _AfterAttackTime; // 0x14
        float _Interval; // 0x18
        float _KeepBackDistance; // 0x1c
    }; // Size: 0x20

    class TargetedPosition : public chainsaw::AppObjectBase {
    public:
        chainsaw::NameHash* _BaseJointNameA; // 0x10
        chainsaw::NameHash* _BaseJointNameB; // 0x18
        via::vec3 _OffsetA; // 0x20
        char pad_3c[0x4];
        float _Radius; // 0x40
        char pad_44[0xc];
    }; // Size: 0x50

    class AvoidAimInfo : public chainsaw::AppObjectBase {
    public:
        float _KeepSideDistance; // 0x10
        float _AvoidAimInterval; // 0x14
        float _AvoidShootInterval; // 0x18
        float _SubtractIntervalFromDamage; // 0x1c
        float _CheckAimTime; // 0x20
        char pad_24[0x4];
        chainsaw::Ch4faz1ParamUserData::TargetedPosition* _AimedBodyTargetedPosition; // 0x28
        chainsaw::Ch4faz1ParamUserData::TargetedPosition* _UpperBodyTargetedPosition; // 0x30
        chainsaw::Ch4faz1ParamUserData::TargetedPosition* _LowerBodyTargetedPosition; // 0x38
        chainsaw::WeaponCategory__* _UseAvoidAimWeapons; // 0x40
        chainsaw::WeaponCategory__* _UseAvoidShootWeapons; // 0x48
    }; // Size: 0x50

    class AttackParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::character::ch4fa::ForceCameraParam* _Camera; // 0x10
    }; // Size: 0x18

    class AttackInfo : public chainsaw::AppObjectBase {
    public:
        class Param : public chainsaw::Ch4faz1ParamUserData::AttackParam {
        public:
            chainsaw::NameHash* _ActionName; // 0x18
        }; // Size: 0x20

        class Param__ {
        }; // Size: 0x0

        class __c__DisplayClass1_0 {
        public:
            char pad_0[0x10];
            uint32_t action; // 0x10
        }; // Size: 0x14

        System::Collections::Generic::List_1_chainsaw::Ch4faz1ParamUserData::AttackInfo::Param_* Params; // 0x10
    }; // Size: 0x18

    class FogParameter : public chainsaw::AppObjectBase {
    public:
        float _Phase2Density; // 0x10
        float _Phase3Density; // 0x14
        float _SetDensityDelayTime; // 0x18
        float _DensityBlendTime; // 0x1c
    }; // Size: 0x20

    class RichTutorialParam : public chainsaw::AppObjectBase {
    public:
        float _DelayTime; // 0x10
    }; // Size: 0x14

    class DisappearAttackAfterParam : public chainsaw::AppObjectBase {
    public:
        int32_t _Battle1; // 0x10
        int32_t _Battle2; // 0x14
    }; // Size: 0x18

    class __c__DisplayClass193_0 {
    public:
        char pad_0[0x10];
        uint32_t keyNameHash; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::Ch4faz1ParamUserData::TimerInfo_* _Timer; // 0x1b0
    float _OneShotCameraWaitingTime; // 0x1b8
    char pad_1bc[0x4];
    chainsaw::Ch4faz1ParamUserData::TrapProvocationParams* _TrapProvocationParam; // 0x1c0
    chainsaw::Ch4faz1ParamUserData::ScreechParameter* _ScreechParameterChp1; // 0x1c8
    chainsaw::character::ch4faz1::MoveData* _MoveData; // 0x1d0
    chainsaw::character::ch4fa::Ch4faMoveSettingsBase* _DefaultMoveSettings; // 0x1d8
    System::Collections::Generic::List_1_chainsaw::character::ch4faz1::Ch4faz1MoveSettings_* _MoveSettingsList; // 0x1e0
    System::Collections::Generic::IReadOnlyDictionary_2_System::UInt32_chainsaw::character::ch4faz1::Ch4faz1Mov9144365434916769366* _MoveSettingsDict_k__BackingField; // 0x1e8
    chainsaw::character::ch4fa::MotionMoveDirectionSettings* _MotionMoveDirectionInfo; // 0x1f0
    chainsaw::Ch4faz1ParamUserData::DisappearActionParameter* _DisappearActionParameter; // 0x1f8
    chainsaw::character::ch4faz1::Ch4faz1AddDamageMotionSettings* _AddDamageMotionSettings; // 0x200
    chainsaw::Ch4faz1ParamUserData::BrightEyesDamageRate__* _BrightEyesDamageRates; // 0x208
    float _BreakDamageHeadShotDown; // 0x210
    float _BreakDamageLargeDown; // 0x214
    chainsaw::Ch4faz1ParamUserData::HookShotAttackDown* _HookShotAttackDown; // 0x218
    chainsaw::Ch4faz1ParamUserData::PhaseChangeHpRate* _PhaseChangeHpRateChp1; // 0x220
    chainsaw::NameHash* _AvoidBaseJoint; // 0x228
    float _AvoidRequestAsyncCastRayInterval; // 0x230
    char pad_234[0x4];
    chainsaw::Ch4faz1ParamUserData::BackStepInfo* _BackstepInfo; // 0x238
    chainsaw::Ch4faz1ParamUserData::AvoidAimInfo* _AvoidaimInfo; // 0x240
    chainsaw::character::ch4fa::GrappleSettings* _GrappleSettings; // 0x248
    System::Collections::Generic::List_1_chainsaw::character::ch4faz1::Ch4faz1ForbidActionInfo_* _PresetForbidActions; // 0x250
    float _BackAttackAngle; // 0x258
    char pad_25c[0x4];
    chainsaw::Ch4faz1ParamUserData::AttackInfo* _ScreechInfo; // 0x260
    float _FatalNearRange; // 0x268
    char pad_26c[0x4];
    System::Collections::Generic::List_1_chainsaw::character::BodyParts_* _DamageConvCallIgnoreParts; // 0x270
    float _ConvIntervalHitNormal; // 0x278
    bool _AutoFootLockEnable; // 0x27c
    char pad_27d[0x3];
    chainsaw::FootLockDriverUserData* _FootLockDriverUserData; // 0x280
    chainsaw::Ch4faz1ParamUserData::FogParameter* _Battle2FogParameter; // 0x288
    chainsaw::Ch4faz1ParamUserData::RichTutorialParam* _RichTutorialParam103; // 0x290
    chainsaw::Ch4faz1ParamUserData::RichTutorialParam* _RichTutorialParam107; // 0x298
    bool _IsGlowEyesFromSequence; // 0x2a0
    bool _IsGlowEyesFromDistance; // 0x2a1
    char pad_2a2[0x2];
    float _GlowEyesDistance; // 0x2a4
    float _ScreenDistortionInterval; // 0x2a8
    float _ScreenDistortionAppearTime; // 0x2ac
}; // Size: 0x2b0
#pragma pack(pop)
