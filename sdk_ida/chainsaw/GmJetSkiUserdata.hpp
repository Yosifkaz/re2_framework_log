#pragma once
#include "..\via\vec4.hpp"
#include "..\via\vec2.hpp"
#include ".\AppObjectBase.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\System\Enum.hpp"
class via::AnimationCurve;
class share::MutexObject;
class chainsaw::CameraShakeParam;
class Type__;
#pragma pack(push, 1)
class chainsaw::GmJetSkiUserdata : public chainsaw::AppUserdataBase {
public:
    class DamageTier : public chainsaw::AppObjectBase {
    public:
        float SpeedThreshold; // 0x10
        char pad_14[0x4];
        via::AnimationCurve* DamageRankCurve; // 0x18
        chainsaw::CameraShakeParam* CameraShakeParam; // 0x20
        float RamblePower; // 0x28
        uint32_t DamageReactionLevel; // 0x2c
    }; // Size: 0x30

    class DamageTier__ {
    }; // Size: 0x0

    class SurviveWithGutsSetting : public chainsaw::AppObjectBase {
    public:
        int32_t Difficulty; // 0x10
        bool Enabled; // 0x14
        char pad_15[0x3];
    }; // Size: 0x18

    class SurviveWithGutsSetting__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class DamageReactionLevel__ {
    }; // Size: 0x0

    class DamageReactionLevel : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    share::MutexObject* _SurviveWithGutsLock; // 0x20
    chainsaw::CharacterTalkDefinition::Type__* _JumpSpeech; // 0x28
    via::AnimationCurve* _AccelerationCurve; // 0x30
    float _BoostAccelerationMultiplyCoef; // 0x38
    float _StartSpeed; // 0x3c
    float _DefaultSpeed; // 0x40
    float _AcceleOnSpeed; // 0x44
    float _BoostSpeed; // 0x48
    bool _ManualBrakeEanbled; // 0x4c
    char pad_4d[0x3];
    via::vec4 _OnWaterVelocityDrag; // 0x50
    float _AngularVelocityDrag; // 0x70
    float _PitchVelocityDragForJump; // 0x74
    char pad_78[0x8];
    via::vec2 _SteeringPDCoefficient; // 0x80
    char pad_98[0x8];
    via::vec2 _TrickPDCoefficient; // 0xa0
    float _CruisingRudderAngle; // 0xb8
    float _CruisingRudderAngleTargetSpeed; // 0xbc
    float _SteeringCoGOffsetSensitivity; // 0xc0
    float _SteeringCoGOffsetLimit; // 0xc4
    float _SteeringInputCoGOffset; // 0xc8
    char pad_cc[0x4];
    via::AnimationCurve* _SteeringSensitivityCurve; // 0xd0
    via::AnimationCurve* _SteeringRadianPerSecondCurve; // 0xd8
    float _WallPressureDistance; // 0xe0
    bool _ReferToEffectCollisionWaterSurface; // 0xe4
    char pad_e5[0x3];
    float _BuoyancyBodyHeight; // 0xe8
    float _BuoyancyBodyDensity; // 0xec
    int32_t _MaxHP; // 0xf0
    char pad_f4[0x4];
    chainsaw::GmJetSkiUserdata::DamageTier__* _DamageTierTable; // 0xf8
    chainsaw::GmJetSkiUserdata::SurviveWithGutsSetting__* _SurviveWithGuts; // 0x100
    chainsaw::GmJetSkiUserdata::SurviveWithGutsSetting__* _SortedSurviveWithGuts; // 0x108
    float _IgnoreDamageTime; // 0x110
    int32_t _TrickRewardPtas; // 0x114
    float _TrickRewardCallDelayTime; // 0x118
    float _Gravity; // 0x11c
    int32_t _FixedUpdateFps; // 0x120
    char pad_124[0xc];
}; // Size: 0x130
#pragma pack(pop)
