#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
class chainsaw::NameHash;
class chainsaw::EnemyHeadUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_CurrentAction : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    chainsaw::NameHash* _ActionNameHash; // 0x38
    chainsaw::EnemyHeadUpdater* _HeadUpdater_k__BackingField; // 0x40
}; // Size: 0x48
#pragma pack(pop)
