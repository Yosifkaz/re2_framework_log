#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::ch4fez0BehaviorTreeCondition_CheckStatus : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    uint32_t Status; // 0x30
    char pad_34[0x4];
    chainsaw::CharacterContext* Context; // 0x38
}; // Size: 0x40
#pragma pack(pop)
