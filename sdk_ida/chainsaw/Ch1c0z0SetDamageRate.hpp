#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0SetDamageRate : public chainsaw::AppTracksBase {
public:
    float _DamageRate; // 0x14
    float _WinceRate; // 0x18
    float _BreakRate; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
