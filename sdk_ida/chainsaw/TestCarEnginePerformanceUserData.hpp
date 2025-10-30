#pragma once
#include ".\AppUserdataBase.hpp"
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::TestCarEnginePerformanceUserData : public chainsaw::AppUserdataBase {
public:
    via::AnimationCurve* MaxRotationCurve; // 0x20
    via::AnimationCurve* TorqueCurve; // 0x28
    via::AnimationCurve* TorqueCurveEx; // 0x30
}; // Size: 0x38
#pragma pack(pop)
