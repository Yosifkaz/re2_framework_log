#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::EnemyHeadUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_Base : public chainsaw::BehaviorTreeConditionBase {
public:
    chainsaw::EnemyHeadUpdater* _HeadUpdater_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)
