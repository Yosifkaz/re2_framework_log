#pragma once
#include ".\ConfigurationUnit.hpp"
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::LookAwayCheck : public chainsaw::ConfigurationUnit {
public:
    char pad_11[0x3];
    float Rate; // 0x14
    via::AnimationCurve* Curve; // 0x18
}; // Size: 0x20
#pragma pack(pop)
