#pragma once
#include ".\AppUserdataBase.hpp"
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::TestCarTireUserData : public chainsaw::AppUserdataBase {
public:
    float TireDiameter; // 0x20
    float TireWidth; // 0x24
    float TireAspectRatio; // 0x28
    float TireWeight; // 0x2c
    via::AnimationCurve* BlushForceZSlipRatioCurve; // 0x30
    via::AnimationCurve* BlushForceXSlipRatioCurve; // 0x38
}; // Size: 0x40
#pragma pack(pop)
