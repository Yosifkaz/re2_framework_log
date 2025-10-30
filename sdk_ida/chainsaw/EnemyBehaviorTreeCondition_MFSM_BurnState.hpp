#pragma once
#include ".\EnemyBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_BurnState : public chainsaw::EnemyBehaviorTreeCondition_MFSM_Base {
public:
    uint32_t _StateBit; // 0x38
}; // Size: 0x3c
#pragma pack(pop)
