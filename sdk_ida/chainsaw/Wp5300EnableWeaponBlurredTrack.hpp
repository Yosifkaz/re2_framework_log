#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Wp5300EnableWeaponBlurredTrack : public chainsaw::AppTracksBase {
public:
    bool Enabled; // 0x14
}; // Size: 0x15
#pragma pack(pop)
