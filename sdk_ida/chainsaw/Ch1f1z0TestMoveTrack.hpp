#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f1z0TestMoveTrack : public chainsaw::AppTracksBase {
public:
    bool _MoveEnable; // 0x14
    bool _MoveWaterSurface; // 0x15
}; // Size: 0x16
#pragma pack(pop)
