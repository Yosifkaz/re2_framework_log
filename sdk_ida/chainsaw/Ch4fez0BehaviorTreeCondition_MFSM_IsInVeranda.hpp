#pragma once
#include ".\Ch4fez0BehaviorTreeCondition_MFSM_Base.hpp"
class chainsaw::Ch4fez0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch4fez0BehaviorTreeCondition_MFSM_IsInVeranda : public chainsaw::Ch4fez0BehaviorTreeCondition_MFSM_Base {
public:
    chainsaw::Ch4fez0HeadUpdater* HeadUpdater; // 0x38
    bool TargetSelf; // 0x40
    char pad_41[0x7];
}; // Size: 0x48
#pragma pack(pop)
