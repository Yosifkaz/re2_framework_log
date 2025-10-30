#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4fez0BeamTrack : public chainsaw::AppTracksBase {
public:
    uint32_t _BeamNo; // 0x14
    uint32_t _ListKeyNo; // 0x18
    bool _View; // 0x1c
    char pad_1d[0x3];
}; // Size: 0x20
#pragma pack(pop)
