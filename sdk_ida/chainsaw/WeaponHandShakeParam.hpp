#pragma once
#include ".\AppObjectBase.hpp"
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::WeaponHandShakeParam : public chainsaw::AppObjectBase {
public:
    float Time; // 0x10
    char pad_14[0x4];
    via::AnimationCurve* Curve; // 0x18
    float RStickOffset; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
