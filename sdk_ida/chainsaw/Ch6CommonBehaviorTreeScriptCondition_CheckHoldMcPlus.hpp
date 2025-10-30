#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::PlayerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch6CommonBehaviorTreeScriptCondition_CheckHoldMcPlus : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    chainsaw::PlayerHeadUpdater* HeadUpdater; // 0x30
}; // Size: 0x38
#pragma pack(pop)
