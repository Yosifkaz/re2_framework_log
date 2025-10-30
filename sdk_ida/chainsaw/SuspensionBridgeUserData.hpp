#pragma once
#include "..\via\Range.hpp"
#include ".\AppUserdataBase.hpp"
class via::AnimationCurve;
class chainsaw::DampingParam;
class SwingRequest__;
#pragma pack(push, 1)
class chainsaw::SuspensionBridgeUserData : public chainsaw::AppUserdataBase {
public:
    via::AnimationCurve* _DefaultStanceCurve; // 0x20
    via::Range _StanceRange; // 0x28
    float _WeightRate; // 0x40
    float _WeightAttenuation; // 0x44
    float _WeightTiltAttenuation; // 0x48
    char pad_4c[0x4];
    chainsaw::DampingParam* _WeightDampintParam; // 0x50
    float _MaxTilt; // 0x58
    float _TiltApplyRate; // 0x5c
    chainsaw::DampingParam* _TiltDampintParam; // 0x60
    float _Hardness; // 0x68
    float _Frequency; // 0x6c
    float _TimeAttenuation; // 0x70
    float _DistAttenuation; // 0x74
    float _IgnoreSwingPowerThreshold; // 0x78
    char pad_7c[0x4];
    chainsaw::DampingParam* _MoveDampintParam; // 0x80
    float _WindRateY; // 0x88
    float _WindRateX; // 0x8c
    float _WindRateTilt; // 0x90
    char pad_94[0x4];
    chainsaw::DampingParam* _WindDampintParam; // 0x98
    float _WindWeight; // 0xa0
    int32_t _DurableValue; // 0xa4
    float _DelayTime; // 0xa8
    float _BrokenPower; // 0xac
    bool _IsSwingCenterPosition; // 0xb0
    char pad_b1[0x7];
    chainsaw::SuspensionBridgeController::SwingRequest__* _SwingRequests; // 0xb8
}; // Size: 0xc0
#pragma pack(pop)
