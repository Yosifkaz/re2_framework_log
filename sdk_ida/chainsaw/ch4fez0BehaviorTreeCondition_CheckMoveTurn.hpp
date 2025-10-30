#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::Ch4fez0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::ch4fez0BehaviorTreeCondition_CheckMoveTurn : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    float Angle; // 0x30
    char pad_34[0x4];
    chainsaw::Ch4fez0HeadUpdater* Head; // 0x38
}; // Size: 0x40
#pragma pack(pop)
