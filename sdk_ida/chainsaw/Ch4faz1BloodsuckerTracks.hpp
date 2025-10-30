#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4faz1BloodsuckerTracks : public chainsaw::AppTracksBase {
public:
    float _GrowthRate; // 0x14
    float _SuckRate; // 0x18
    bool _HeadChange; // 0x1c
    char pad_1d[0x3];
}; // Size: 0x20
#pragma pack(pop)
