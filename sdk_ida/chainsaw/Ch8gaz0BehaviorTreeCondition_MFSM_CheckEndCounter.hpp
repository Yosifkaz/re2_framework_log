#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch8gaz0BehaviorTreeCondition_MFSM_CheckEndCounter : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    int32_t MotionEndLayerNo; // 0x38
    int32_t MotionEndCounter; // 0x3c
    int32_t CurrentMotionEndCounter; // 0x40
}; // Size: 0x44
#pragma pack(pop)
