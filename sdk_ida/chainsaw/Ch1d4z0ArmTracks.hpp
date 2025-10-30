#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1d4z0ArmTracks : public chainsaw::AppTracksBase {
public:
    bool _EnabledRightArm; // 0x14
    bool _EnabledLeftArm; // 0x15
}; // Size: 0x16
#pragma pack(pop)
