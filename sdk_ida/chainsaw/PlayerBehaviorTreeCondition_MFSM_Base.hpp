#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::PlayerBodyUpdater;
class chainsaw::PlayerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeCondition_MFSM_Base : public chainsaw::BehaviorTreeConditionBase {
public:
    chainsaw::PlayerHeadUpdater* _HeadUpdater_k__BackingField; // 0x30
    chainsaw::PlayerBodyUpdater* _BodyUpdater_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
