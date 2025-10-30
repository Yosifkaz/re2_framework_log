#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::GimmickActorCondition;
class chainsaw::GimmickActorCharacterUpdater;
#pragma pack(push, 1)
class chainsaw::GimmickActorBehaviorTreeCondition_FSM_Condition : public chainsaw::BehaviorTreeConditionBase {
public:
    chainsaw::GimmickActorCondition* _ConditionData; // 0x30
    chainsaw::GimmickActorCharacterUpdater* _CharaUpdater; // 0x38
}; // Size: 0x40
#pragma pack(pop)
