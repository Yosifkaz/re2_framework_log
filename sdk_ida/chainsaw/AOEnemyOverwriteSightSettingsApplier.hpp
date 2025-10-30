#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::TargetSensor;
#pragma pack(push, 1)
class chainsaw::AOEnemyOverwriteSightSettingsApplier : public chainsaw::AppBehaviorBase {
public:
    chainsaw::TargetSensor* TargetSensor; // 0x50
    bool Executed; // 0x58
    char pad_59[0x7];
}; // Size: 0x60
#pragma pack(pop)
