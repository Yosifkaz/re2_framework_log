#pragma once
#include ".\EnemyBehaviorTreeCondition_MFSM_RangeCheck.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_ConditionalRangeCheck : public chainsaw::EnemyBehaviorTreeCondition_MFSM_RangeCheck {
public:
    bool _CheckInsideCamera; // 0x68
    bool _CheckRayToPlayer; // 0x69
}; // Size: 0x6a
#pragma pack(pop)
