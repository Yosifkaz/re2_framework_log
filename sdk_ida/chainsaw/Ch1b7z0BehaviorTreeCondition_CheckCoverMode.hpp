#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::Ch1b7z0Context;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeCondition_CheckCoverMode : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    int32_t _CheckThinkType; // 0x30
    char pad_34[0x4];
    chainsaw::Ch1b7z0Context* Context; // 0x38
}; // Size: 0x40
#pragma pack(pop)
