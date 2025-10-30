#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::EnemyBodyUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_ActionCategory : public chainsaw::BehaviorTreeConditionBase {
public:
    int32_t _ActionCategory; // 0x30
    char pad_34[0x4];
    chainsaw::EnemyBodyUpdater* _Updater_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
