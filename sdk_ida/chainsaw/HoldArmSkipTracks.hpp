#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::HoldArmSkipTracks : public chainsaw::AppTracksBase {
public:
    bool _SkipStart; // 0x14
}; // Size: 0x15
#pragma pack(pop)
