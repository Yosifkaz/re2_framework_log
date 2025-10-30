#pragma once
#include "..\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::prototype::AutoWalkTrack : public chainsaw::AppTracksBase {
public:
    bool Left; // 0x14
    char pad_15[0x3];
    float LCycle; // 0x18
    bool Right; // 0x1c
    char pad_1d[0x3];
    float RCycle; // 0x20
    float LRate; // 0x24
    float RRate; // 0x28
}; // Size: 0x2c
#pragma pack(pop)
