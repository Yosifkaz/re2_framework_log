#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1d4z0MoveTrack : public chainsaw::AppTracksBase {
public:
    bool FixedSpeed; // 0x14
    bool InvalidAttack; // 0x15
    bool Running; // 0x16
    bool LeftFoot; // 0x17
    bool RightFoot; // 0x18
}; // Size: 0x19
#pragma pack(pop)
