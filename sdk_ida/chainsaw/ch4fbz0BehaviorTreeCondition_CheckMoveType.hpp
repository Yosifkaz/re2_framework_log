#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::Ch4fbz0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::ch4fbz0BehaviorTreeCondition_CheckMoveType : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    int32_t Type; // 0x30
    char pad_34[0x4];
    chainsaw::Ch4fbz0HeadUpdater* HeadUpdater; // 0x38
}; // Size: 0x40
#pragma pack(pop)
