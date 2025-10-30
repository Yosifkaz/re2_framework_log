#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4fbz0FirstBodyChainControlTracks : public chainsaw::AppTracksBase {
public:
    bool _Disabled; // 0x14
    bool _SetDampingParam; // 0x15
    char pad_16[0x2];
    float _DampingRate; // 0x18
    float _DampingTime; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
