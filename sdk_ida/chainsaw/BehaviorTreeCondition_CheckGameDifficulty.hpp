#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::BehaviorTreeCondition_CheckGameDifficulty : public chainsaw::BehaviorTreeConditionBase {
public:
    uint32_t _DifficutyParam; // 0x30
}; // Size: 0x34
#pragma pack(pop)
