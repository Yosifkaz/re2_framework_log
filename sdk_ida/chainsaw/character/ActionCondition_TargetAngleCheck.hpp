#pragma once
#include "..\..\via\Range.hpp"
#include ".\ActionCondition_PositionPrediction.hpp"
#pragma pack(push, 1)
class chainsaw::character::ActionCondition_TargetAngleCheck : public chainsaw::character::ActionCondition_PositionPrediction {
public:
    via::Range _TargetAngleRange; // 0xa8
}; // Size: 0xc0
#pragma pack(pop)
