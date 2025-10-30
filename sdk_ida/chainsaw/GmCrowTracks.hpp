#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::GmCrowTracks : public chainsaw::AppTracksBase {
public:
    bool _TakeOff; // 0x14
    char pad_15[0x3];
    float _TurnSpeed; // 0x18
    bool _MoveCancel; // 0x1c
    char pad_1d[0x3];
}; // Size: 0x20
#pragma pack(pop)
