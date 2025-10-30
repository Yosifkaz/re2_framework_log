#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::Ch8gaz0BehaviorTreeCondition_MFSM_CheckEndIdleVariation : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    chainsaw::NameHash* Action; // 0x38
    int32_t MotionEndLayerNo; // 0x40
    char pad_44[0x4];
}; // Size: 0x48
#pragma pack(pop)
