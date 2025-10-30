#pragma once
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::GmStainedGlassPosUserData : public chainsaw::AppUserdataBase {
public:
    float _ApplyDistanceThreshold; // 0x20
    float _ApplyDistanceMax; // 0x24
    float _Rate; // 0x28
}; // Size: 0x2c
#pragma pack(pop)
