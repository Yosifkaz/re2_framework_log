#pragma once
#include ".\EnemyBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_CheckPlayerGrappled : public chainsaw::EnemyBehaviorTreeCondition_MFSM_Base {
public:
    bool _CheckGrappledFatal; // 0x38
}; // Size: 0x39
#pragma pack(pop)
