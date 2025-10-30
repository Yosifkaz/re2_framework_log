#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1d4z0TransformingRepairTracks : public chainsaw::AppTracksBase {
public:
    bool _Trigger; // 0x14
    char pad_15[0x3];
    float _ChainRate; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
