#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1d4z0ActionCancelTracks : public chainsaw::AppTracksBase {
public:
    bool Enabled; // 0x14
    bool MoveEnabled; // 0x15
    bool DirectWalking; // 0x16
    bool WalkingStartSkip; // 0x17
}; // Size: 0x18
#pragma pack(pop)
