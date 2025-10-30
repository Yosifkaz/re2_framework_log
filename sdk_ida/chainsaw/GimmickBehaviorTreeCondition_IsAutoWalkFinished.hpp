#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::AutoWalkCharacter;
#pragma pack(push, 1)
class chainsaw::GimmickBehaviorTreeCondition_IsAutoWalkFinished : public chainsaw::BehaviorTreeConditionBase {
public:
    chainsaw::AutoWalkCharacter* __AutoWalkCharacter_k__BackingField; // 0x30
    bool _HasStarted; // 0x38
    char pad_39[0x3];
    int32_t _WaitFrameCounter; // 0x3c
    int32_t _WaitFrameLimit; // 0x40
    char pad_44[0x4];
}; // Size: 0x48
#pragma pack(pop)
