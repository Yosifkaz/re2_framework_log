#pragma once
#include ".\ActionCondition_PositionPrediction.hpp"
#pragma pack(push, 1)
class chainsaw::character::Ch1d6z0ActionCondition_Attack : public chainsaw::character::ActionCondition_PositionPrediction {
public:
    float _AttackCheckStartDurationTime; // 0xa8
    float _AttackCheckDurationTime; // 0xac
    bool _IsAttackBehindCheck; // 0xb0
    char pad_b1[0x3];
    float _AttackBehindCheckDist; // 0xb4
    bool _IsAttackPlayerInsideElevator; // 0xb8
    char pad_b9[0x3];
    float _PlayerInsideElevatorCheckDist; // 0xbc
}; // Size: 0xc0
#pragma pack(pop)
