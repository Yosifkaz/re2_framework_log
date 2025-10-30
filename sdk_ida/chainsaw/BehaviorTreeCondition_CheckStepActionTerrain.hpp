#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::PlayerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeCondition_CheckStepActionTerrain : public chainsaw::BehaviorTreeConditionBase {
public:
    chainsaw::PlayerHeadUpdater* _HeadUpdater; // 0x30
}; // Size: 0x38
#pragma pack(pop)
