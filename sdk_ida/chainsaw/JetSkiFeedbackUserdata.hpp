#pragma once
#include "..\via\Range.hpp"
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::JetSkiFeedbackUserdata : public chainsaw::AppUserdataBase {
public:
    float _LandingShockAddPowerCoefficient; // 0x20
    float _LandingShockAddFrequency; // 0x24
    via::Range _AcceleTriggerRange; // 0x28
    float _AcceleTriggerVibrationAttenuationEntryInputRate; // 0x40
    float _AcceleTriggerVibrationAttenuationResetInputRate; // 0x44
    float _AcceleTriggerVibrationAttenuationTime; // 0x48
    char pad_4c[0x4];
    via::AnimationCurve* _AcceleTriggerVibrationAttenuationCurve; // 0x50
    float _AerialPowerCoefficient; // 0x58
    float _AcceleVibrarationEffectiveMinRate; // 0x5c
    float _AcceleVibrarationEffectiveMaxHeight; // 0x60
    float _CurveVibrarationMinVelocityRate; // 0x64
    float _CurveVibrarationMinSteeringInputRate; // 0x68
    float _CurveVibrarationEffectiveDelay; // 0x6c
    float _HitSparkVibrarationPosYMaxRate; // 0x70
    via::Range _LandingShockRateMiddleRange; // 0x74
    char pad_8c[0x4];
    System::Guid _TimeOverFlag; // 0x90
}; // Size: 0xb0
#pragma pack(pop)
