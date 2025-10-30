#pragma once
#include ".\ActionCondition_EnemyAttackDefaultMercenaries.hpp"
#pragma pack(push, 1)
class chainsaw::character::ActionCondition_PositionPredictionMercenaries : public chainsaw::character::ActionCondition_EnemyAttackDefaultMercenaries {
public:
    float _DistancePredictionTime; // 0x98
    float _AnglePredictionTime; // 0x9c
}; // Size: 0xa0
#pragma pack(pop)
