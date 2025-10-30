#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::Ch1d1z1HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1d1z1BehaviorTreeScriptCondition_ThinkMode : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    int32_t _CheckMode; // 0x30
    char pad_34[0x4];
    chainsaw::Ch1d1z1HeadUpdater* HeadUpdater; // 0x38
}; // Size: 0x40
#pragma pack(pop)
