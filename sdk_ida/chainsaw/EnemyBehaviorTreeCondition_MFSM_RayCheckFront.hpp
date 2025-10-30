#pragma once
#include ".\EnemyBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_RayCheckFront : public chainsaw::EnemyBehaviorTreeCondition_MFSM_Base {
public:
    float _RayCheckOffsetY; // 0x38
    float _RayLength; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
