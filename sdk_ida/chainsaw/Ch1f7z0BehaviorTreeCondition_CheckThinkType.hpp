#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::Ch1f7z0Context;
class chainsaw::Ch1f7z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f7z0BehaviorTreeCondition_CheckThinkType : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    int32_t _CheckThinkType; // 0x30
    bool _CheckBattle1; // 0x34
    char pad_35[0x3];
    chainsaw::Ch1f7z0Context* Context; // 0x38
    chainsaw::Ch1f7z0HeadUpdater* _HeadUpdater; // 0x40
}; // Size: 0x48
#pragma pack(pop)
