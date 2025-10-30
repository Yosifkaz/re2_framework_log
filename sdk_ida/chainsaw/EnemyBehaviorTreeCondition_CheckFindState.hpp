#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_CheckFindState : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    int32_t _FindState; // 0x38
}; // Size: 0x3c
#pragma pack(pop)
