#pragma once
#include "..\..\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1d2z0::Ch1d2z0Track : public chainsaw::AppTracksBase {
public:
    bool _IsRunning; // 0x14
    char pad_15[0x3];
    float _GardenMotionSpeedRate; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
