#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1d2z0BehaviorTreeCondition_MFSM_InCameraFriendCount : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    int32_t _CompareType; // 0x38
    int32_t _Count; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
