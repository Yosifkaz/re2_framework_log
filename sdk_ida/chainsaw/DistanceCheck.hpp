#pragma once
#include ".\ConfigurationUnit.hpp"
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::DistanceCheck : public chainsaw::ConfigurationUnit {
public:
    char pad_11[0x3];
    float Min; // 0x14
    float Max; // 0x18
    char pad_1c[0x4];
    via::AnimationCurve* Curve; // 0x20
    bool CheckXZ; // 0x28
    char pad_29[0x7];
}; // Size: 0x30
#pragma pack(pop)
