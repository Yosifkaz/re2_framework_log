#pragma once
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::ThrowingShellInfoUserData : public chainsaw::AppUserdataBase {
public:
    char pad_20[0x18];
    float _PredictionRoughness; // 0x38
    int32_t _TargetPredictionCount; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
