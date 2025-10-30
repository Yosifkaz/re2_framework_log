#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c8z0ShootCrossbowBoltTrack : public chainsaw::AppTracksBase {
public:
    bool _IsPermitShoot; // 0x14
    char pad_15[0x3];
    float _ShootIntervalAddTime; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
