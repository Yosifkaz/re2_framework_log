#pragma once
#include ".\EnemyBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_IsActionTargetPlayerOrNpc : public chainsaw::EnemyBehaviorTreeCondition_MFSM_Base {
public:
    bool _CheckPlayer; // 0x38
    bool _CheckNpc; // 0x39
}; // Size: 0x3a
#pragma pack(pop)
