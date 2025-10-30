#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::ch1f2z0BehaviorTreeCondition_CheckSaveFlag : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    uint32_t Flag; // 0x30
    char pad_34[0x4];
    chainsaw::CharacterContext* Context; // 0x38
}; // Size: 0x40
#pragma pack(pop)
