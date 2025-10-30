#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::ch1f2z0BehaviorTreeCondition_CheckSplitStatus : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    uint32_t Status; // 0x30
    bool Any; // 0x34
    char pad_35[0x3];
    chainsaw::CharacterContext* Context; // 0x38
}; // Size: 0x40
#pragma pack(pop)
