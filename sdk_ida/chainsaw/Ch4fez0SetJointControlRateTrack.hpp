#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4fez0SetJointControlRateTrack : public chainsaw::AppTracksBase {
public:
    float Rate; // 0x14
    uint32_t ControlType; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
