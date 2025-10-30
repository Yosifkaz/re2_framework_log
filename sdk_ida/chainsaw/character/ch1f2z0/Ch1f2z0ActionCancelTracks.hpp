#pragma once
#include "..\..\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1f2z0::Ch1f2z0ActionCancelTracks : public chainsaw::AppTracksBase {
public:
    bool Enabled; // 0x14
    bool MoveEnabled; // 0x15
    bool DirectWalking; // 0x16
    bool DirectRunning; // 0x17
}; // Size: 0x18
#pragma pack(pop)
