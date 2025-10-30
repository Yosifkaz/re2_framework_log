#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::CharacterContext;
class chainsaw::Ch1f2z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::ch1f2z0BehaviorTreeCondition_CheckMovable : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    chainsaw::CharacterContext* Context; // 0x30
    chainsaw::Ch1f2z0HeadUpdater* Head; // 0x38
}; // Size: 0x40
#pragma pack(pop)
