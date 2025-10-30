#pragma once
#include ".\EnemyBehaviorTreeCondition_MFSM_RangeCheck.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_RangeCheck : public chainsaw::EnemyBehaviorTreeCondition_MFSM_RangeCheck {
public:
    bool _CheckLockTransition; // 0x68
    bool _LockTransitionReturnValue; // 0x69
}; // Size: 0x6a
#pragma pack(pop)
