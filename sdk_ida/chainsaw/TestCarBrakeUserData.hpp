#pragma once
#include ".\AppUserdataBase.hpp"
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::TestCarBrakeUserData : public chainsaw::AppUserdataBase {
public:
    float MasterCylinderInnerDiameter; // 0x20
    float FrontWheelCylinderInnerDiameter; // 0x24
    float RearWheelCylinderInnerDiameter; // 0x28
    float BrakePedalForce; // 0x2c
    float FrontBrakePadHalfDiamter; // 0x30
    float RearBrakePadHalfDiamter; // 0x34
    via::AnimationCurve* BEFCurve; // 0x38
}; // Size: 0x40
#pragma pack(pop)
