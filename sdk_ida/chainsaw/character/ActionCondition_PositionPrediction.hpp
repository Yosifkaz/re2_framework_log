#pragma once
#include ".\ActionCondition_EnemyAttackDefault.hpp"
#pragma pack(push, 1)
class chainsaw::character::ActionCondition_PositionPrediction : public chainsaw::character::ActionCondition_EnemyAttackDefault {
public:
    float _DistancePredictionTime; // 0xa0
    float _AnglePredictionTime; // 0xa4
}; // Size: 0xa8
#pragma pack(pop)
