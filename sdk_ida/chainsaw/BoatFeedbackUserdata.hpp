#pragma once
#include "..\via\Range.hpp"
#include ".\AppUserdataBase.hpp"
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::BoatFeedbackUserdata : public chainsaw::AppUserdataBase {
public:
    via::Range _AcceleTriggerRange; // 0x20
    float _AcceleTriggerVibrationAttenuationEntryInputRate; // 0x38
    float _AcceleTriggerVibrationAttenuationResetInputRate; // 0x3c
    float _AcceleTriggerVibrationAttenuationTime; // 0x40
    char pad_44[0x4];
    via::AnimationCurve* _AcceleTriggerVibrationAttenuationCurve; // 0x48
    float _AcceleVibrarationEffectiveMinRate; // 0x50
    float _CurveVibrarationMinVelocityRate; // 0x54
    float _CurveVibrarationMinSteeringInputRate; // 0x58
    float _CurveVibrarationEffectiveDelay; // 0x5c
    via::Range _WaveShockRateMiddleRange; // 0x60
    via::AnimationCurve* _HarpoonThrowingPowerFromInputRateCurve; // 0x78
    float _HarpoonThrowingFrequencyRate; // 0x80
    char pad_84[0x4];
}; // Size: 0x88
#pragma pack(pop)
