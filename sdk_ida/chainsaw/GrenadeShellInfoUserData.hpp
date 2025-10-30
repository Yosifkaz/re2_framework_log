#pragma once
#include "..\via\Range.hpp"
#include ".\AppUserdataBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::GrenadeShellInfoUserData : public chainsaw::AppUserdataBase {
public:
    char pad_20[0x18];
    float _PredictionRoughness; // 0x38
    char pad_3c[0x4];
    System::String* _RigidbodyJointName; // 0x40
    float TargetOffsetZ; // 0x48
    via::Range TargetOffsetRandomZ; // 0x4c
    float NoAttakTimerSetSec; // 0x64
    bool IsBallisticBlur; // 0x68
    char pad_69[0x3];
    float BlurRadius; // 0x6c
    via::Range BlurMoveSpeed; // 0x70
}; // Size: 0x88
#pragma pack(pop)
