#pragma once
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1e2z0ParamUserdata : public chainsaw::AppUserdataBase {
public:
    float _SparkEffectIntervalSec; // 0x20
    float _EnableSparkEffectDistSq; // 0x24
    float _EnableSparkEffectDist; // 0x28
}; // Size: 0x2c
#pragma pack(pop)
