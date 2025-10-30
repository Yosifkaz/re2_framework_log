#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::EnemyHeadUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeScriptCondition_CheckAroundTargetPosition : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    float ApprovalDistance; // 0x30
    char pad_34[0x4];
    chainsaw::EnemyHeadUpdater* _Head_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
