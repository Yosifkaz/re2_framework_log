#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1b5z1SequenceTimmingTrack : public chainsaw::AppTracksBase {
public:
    bool _Enable; // 0x14
    char pad_15[0x3];
    int32_t _TargetType; // 0x18
    uint32_t _KeyNameHash; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
