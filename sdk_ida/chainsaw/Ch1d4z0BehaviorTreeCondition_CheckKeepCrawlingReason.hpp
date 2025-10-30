#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::Ch1d4z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0BehaviorTreeCondition_CheckKeepCrawlingReason : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    int32_t Reason; // 0x30
    bool ToggleOnly; // 0x34
    char pad_35[0x3];
    chainsaw::Ch1d4z0HeadUpdater* HeadUpdater; // 0x38
}; // Size: 0x40
#pragma pack(pop)
