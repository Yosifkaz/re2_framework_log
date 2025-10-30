#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::NpcActionUpdaterUnit;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeCondition_NpcState : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    chainsaw::NpcActionUpdaterUnit* __Unit_k__BackingField; // 0x30
    int32_t _ConditionState; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
