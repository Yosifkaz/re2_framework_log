#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::CharacterHeadUpdater;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeCondition_HasActionTarget : public chainsaw::BehaviorTreeConditionBase {
public:
    chainsaw::CharacterHeadUpdater* _HeadUpdater_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)
