#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::TimelineFsmCondition_CheckCostume : public chainsaw::BehaviorTreeConditionBase {
public:
    int32_t CharacterID; // 0x30
    uint32_t CostumeID; // 0x34
}; // Size: 0x38
#pragma pack(pop)
