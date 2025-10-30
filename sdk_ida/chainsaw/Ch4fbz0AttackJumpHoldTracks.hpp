#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4fbz0AttackJumpHoldTracks : public chainsaw::AppTracksBase {
public:
    bool _Ground; // 0x14
    bool _RootAdjust; // 0x15
    char pad_16[0x2];
    float _RootAdjustSec; // 0x18
    float _RootDefaultMoveDistance; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
