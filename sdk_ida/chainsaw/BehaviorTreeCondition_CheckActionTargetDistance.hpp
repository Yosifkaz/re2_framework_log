#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::CharacterHeadUpdater;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeCondition_CheckActionTargetDistance : public chainsaw::BehaviorTreeConditionBase {
public:
    int32_t _Compare; // 0x30
    float _Distance; // 0x34
    chainsaw::CharacterHeadUpdater* _HeadUpdater_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
