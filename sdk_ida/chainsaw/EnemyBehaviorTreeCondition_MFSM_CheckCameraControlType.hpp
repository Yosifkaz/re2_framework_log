#pragma once
#include ".\EnemyBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_CheckCameraControlType : public chainsaw::EnemyBehaviorTreeCondition_MFSM_Base {
public:
    int32_t _CheckType; // 0x38
}; // Size: 0x3c
#pragma pack(pop)
