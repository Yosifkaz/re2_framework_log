#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f5z1HangBeamPartsTrack : public chainsaw::AppTracksBase {
public:
    uint32_t _Parts; // 0x14
    bool _IgnoreRotate; // 0x18
    char pad_19[0x3];
}; // Size: 0x1c
#pragma pack(pop)
