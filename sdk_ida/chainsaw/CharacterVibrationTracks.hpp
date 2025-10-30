#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::CharacterVibrationTracks : public chainsaw::AppTracksBase {
public:
    bool _IsIgnoreHDVibUse; // 0x14
    char pad_15[0x3];
    uint32_t _TriggerID; // 0x18
    bool _DecayByDistCamToVibrationOwner; // 0x1c
    char pad_1d[0x3];
    float _DecayDistLimitNear; // 0x20
    float _DecayDistLimitFar; // 0x24
}; // Size: 0x28
#pragma pack(pop)
