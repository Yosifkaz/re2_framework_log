#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0SetUnsaveFlagTrack : public chainsaw::AppTracksBase {
public:
    uint32_t _FlagType; // 0x14
    bool _FlagState; // 0x18
    char pad_19[0x3];
}; // Size: 0x1c
#pragma pack(pop)
