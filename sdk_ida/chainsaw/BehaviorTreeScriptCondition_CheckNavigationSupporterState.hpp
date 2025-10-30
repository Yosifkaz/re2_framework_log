#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::NavigationSupporter;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeScriptCondition_CheckNavigationSupporterState : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    int32_t _CheckState; // 0x30
    bool _IsIgnorePathFinding; // 0x34
    char pad_35[0x3];
    chainsaw::NavigationSupporter* _NavigationSupporter_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
