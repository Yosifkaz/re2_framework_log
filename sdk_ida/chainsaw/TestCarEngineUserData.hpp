#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::TestCarEnginePerformanceUserData;
#pragma pack(push, 1)
class chainsaw::TestCarEngineUserData : public chainsaw::AppUserdataBase {
public:
    chainsaw::TestCarEnginePerformanceUserData* EnginePerformanceUserData; // 0x20
    float EngineMomentOfInertiaMax; // 0x28
    float EngineBrakeResistanceValueMax; // 0x2c
    float EngineFuelConsumption; // 0x30
    float EngineFuelTankLiter; // 0x34
}; // Size: 0x38
#pragma pack(pop)
