#pragma once
#include "..\..\via\Range.hpp"
#include ".\ActionCondition_PositionPredictionWorker.hpp"
#pragma pack(push, 1)
class chainsaw::character::ActionCondition_EnemyAttackCh1d3z0Worker : public chainsaw::character::ActionCondition_PositionPredictionWorker {
public:
    via::Range _Range_Water_k__BackingField; // 0x40
    bool _IsUnderWater_k__BackingField; // 0x58
    char pad_59[0x3];
    int32_t _CurrentMode_k__BackingField; // 0x5c
    char pad_60[0x8];
}; // Size: 0x68
#pragma pack(pop)
