#pragma once
#include ".\EnemySpawnParam.hpp"
class SightRangeParam;
#pragma pack(push, 1)
class chainsaw::Ch1c8z0SpawnParam : public chainsaw::EnemySpawnParam {
public:
    uint32_t _MontageID; // 0x230
    bool _IsOverwriteSightRangeParam; // 0x234
    char pad_235[0x3];
    chainsaw::TargetSensorUserData::SightRangeParam* _OverrideSightRangeParam; // 0x238
    bool _IsForbidFirstThreat; // 0x240
    bool _IsFirstKickDoorOpen; // 0x241
    char pad_242[0x6];
}; // Size: 0x248
#pragma pack(pop)
