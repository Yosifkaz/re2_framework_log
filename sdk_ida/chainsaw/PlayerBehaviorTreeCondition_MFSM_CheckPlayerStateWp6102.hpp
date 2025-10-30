#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeCondition_MFSM_CheckPlayerStateWp6102 : public chainsaw::BehaviorTreeConditionBase {
public:
    uint64_t State; // 0x30
    bool CheckPrevFrame; // 0x38
    char pad_39[0x7];
}; // Size: 0x40
#pragma pack(pop)
