#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_CheckGatherTypeChange : public chainsaw::BehaviorTreeConditionBase {
public:
    bool simpleCheck; // 0x30
    bool nextTypeCheck; // 0x31
    char pad_32[0x2];
    int32_t checkType; // 0x34
}; // Size: 0x38
#pragma pack(pop)
