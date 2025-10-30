#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_CheckParryCnt : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    int32_t _Cnt; // 0x38
}; // Size: 0x3c
#pragma pack(pop)
