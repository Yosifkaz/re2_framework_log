#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
class chainsaw::Ch1e0z0AdditionalSetParam;
#pragma pack(push, 1)
class chainsaw::Ch1e0z0BehaviorTreeCondition_MFSM_CheckSetJumpPattern : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    chainsaw::Ch1e0z0AdditionalSetParam* _SetParam_k__BackingField; // 0x38
    int32_t _Pattern; // 0x40
    char pad_44[0x4];
}; // Size: 0x48
#pragma pack(pop)
