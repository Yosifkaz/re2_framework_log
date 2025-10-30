#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_PrevActionCheck : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    uint32_t _ActionNameHash; // 0x38
}; // Size: 0x3c
#pragma pack(pop)
