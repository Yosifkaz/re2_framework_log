#pragma once
#include ".\EnemyBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_CheckNaviDirAngleDifference : public chainsaw::EnemyBehaviorTreeCondition_MFSM_Base {
public:
    float _CheckDiffDeg; // 0x38
}; // Size: 0x3c
#pragma pack(pop)
