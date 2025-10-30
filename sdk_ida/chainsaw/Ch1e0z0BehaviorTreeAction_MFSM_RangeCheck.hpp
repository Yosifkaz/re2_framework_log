#pragma once
#include ".\EnemyBehaviorTreeCondition_MFSM_RangeCheck.hpp"
class chainsaw::Ch1e0z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1e0z0BehaviorTreeAction_MFSM_RangeCheck : public chainsaw::EnemyBehaviorTreeCondition_MFSM_RangeCheck {
public:
    chainsaw::Ch1e0z0HeadUpdater* Ch1e0z0HeadUpdater; // 0x68
    bool _IsForceMoveDisable; // 0x70
    char pad_71[0x7];
}; // Size: 0x78
#pragma pack(pop)
