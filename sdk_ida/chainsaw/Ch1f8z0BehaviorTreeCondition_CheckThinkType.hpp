#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::Ch1f8z0Context;
class chainsaw::Ch1f8z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0BehaviorTreeCondition_CheckThinkType : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    int32_t _CheckThinkType; // 0x30
    char pad_34[0x4];
    chainsaw::Ch1f8z0Context* Context; // 0x38
    chainsaw::Ch1f8z0HeadUpdater* _HeadUpdater; // 0x40
}; // Size: 0x48
#pragma pack(pop)
