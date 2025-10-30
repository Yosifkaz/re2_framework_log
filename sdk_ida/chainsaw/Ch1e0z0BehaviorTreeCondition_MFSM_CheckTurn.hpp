#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1e0z0BehaviorTreeCondition_MFSM_CheckTurn : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    bool _RightCheck; // 0x38
    char pad_39[0x3];
    float _AngleDeg; // 0x3c
    float _AngleRad; // 0x40
}; // Size: 0x44
#pragma pack(pop)
