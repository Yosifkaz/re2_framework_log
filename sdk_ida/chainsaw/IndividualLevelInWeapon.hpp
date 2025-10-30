#pragma once
#include ".\LevelInWeapon.hpp"
#pragma pack(push, 1)
class chainsaw::IndividualLevelInWeapon : public chainsaw::LevelInWeapon {
public:
    int32_t _IndividualCustomCategory; // 0x14
    int32_t _CriticalRate_NormalLevel; // 0x18
    int32_t _CriticalRate_FitLevel; // 0x1c
    int32_t _ThroughNum_NormalLevel; // 0x20
    int32_t _ThroughNum_FitLevel; // 0x24
    int32_t _ReloadNumLevel; // 0x28
    int32_t _ReloadSpeedRateLevel; // 0x2c
    int32_t _DurabilityMaxLevel; // 0x30
    int32_t _RapidSpeedLevel; // 0x34
    int32_t _PumpActionRapidSpeedLevel; // 0x38
    int32_t _AmmoCostLevel; // 0x3c
    int32_t _FlameDistanceLevel; // 0x40
}; // Size: 0x44
#pragma pack(pop)
