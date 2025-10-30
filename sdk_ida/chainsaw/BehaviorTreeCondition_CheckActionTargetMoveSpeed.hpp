#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::CharacterHeadUpdater;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeCondition_CheckActionTargetMoveSpeed : public chainsaw::BehaviorTreeConditionBase {
public:
    int32_t _Compare; // 0x30
    float _MoveSpeed; // 0x34
    chainsaw::CharacterHeadUpdater* _ActionUpdater_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
