#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f7z0HomingFallPunchTrack : public chainsaw::AppTracksBase {
public:
    bool _EnableFallFallPunchPoint; // 0x14
    char pad_15[0x3];
    float _SpeedRate; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
