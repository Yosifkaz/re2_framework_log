#pragma once
#include ".\EnemyBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_CheckTargetVital : public chainsaw::EnemyBehaviorTreeCondition_MFSM_Base {
public:
    int32_t _Vital; // 0x38
    bool _IsFailedGetContextReturnEvaluate; // 0x3c
    char pad_3d[0x3];
}; // Size: 0x40
#pragma pack(pop)
