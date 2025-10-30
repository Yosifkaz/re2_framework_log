#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::Ch4faz1BehaviorTreeCondition_CheckStatus : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    chainsaw::CharacterContext* _Context_k__BackingField; // 0x30
    uint32_t _Status; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
