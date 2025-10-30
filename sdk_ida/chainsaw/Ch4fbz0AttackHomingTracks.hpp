#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4fbz0AttackHomingTracks : public chainsaw::AppTracksBase {
public:
    bool _Enabled; // 0x14
    char pad_15[0x3];
    float _PredictionTime; // 0x18
    float _BaseDistance; // 0x1c
    float _MaxRate; // 0x20
    float _MinRate; // 0x24
}; // Size: 0x28
#pragma pack(pop)
