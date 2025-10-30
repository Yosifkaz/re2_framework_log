#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4faSpearControlTracks : public chainsaw::AppTracksBase {
public:
    bool _FadeInEnable; // 0x14
    char pad_15[0x3];
    float _FadeInTime; // 0x18
    bool _FadeOutEnable; // 0x1c
    char pad_1d[0x3];
    float _FadeOutTime; // 0x20
}; // Size: 0x24
#pragma pack(pop)
