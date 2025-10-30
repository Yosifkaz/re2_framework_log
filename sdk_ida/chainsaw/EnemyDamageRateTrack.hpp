#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyDamageRateTrack : public chainsaw::AppTracksBase {
public:
    float _DamageRate; // 0x14
    float _WinceRate; // 0x18
    float _BreakRate; // 0x1c
    float _StoppingRate; // 0x20
}; // Size: 0x24
#pragma pack(pop)
