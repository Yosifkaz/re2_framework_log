#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_HitPointRate : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    int32_t _CompareType; // 0x38
    float _Rate; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
