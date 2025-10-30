#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyRankSpeedTrack : public chainsaw::AppTracksBase {
public:
    int32_t _SpeedParamIndex; // 0x14
}; // Size: 0x18
#pragma pack(pop)
