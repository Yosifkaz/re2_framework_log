#pragma once
#include ".\PlayerConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerCondition_CheckRunTurn : public chainsaw::PlayerConditionBase {
public:
    float _TargetMoveDiff; // 0x10
    float _StickPower; // 0x14
}; // Size: 0x18
#pragma pack(pop)
