#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::GimmickActorCharacterUpdater;
#pragma pack(push, 1)
class chainsaw::GimmickActorBehaviorTreeCondition_FSM_Damaged : public chainsaw::BehaviorTreeConditionBase {
public:
    chainsaw::GimmickActorCharacterUpdater* _CharaUpdater; // 0x30
}; // Size: 0x38
#pragma pack(pop)
