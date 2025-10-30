#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::PlayerHeadUpdater;
class chainsaw::PlayerBodyUpdater;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeCondition_Base : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    chainsaw::PlayerHeadUpdater* _HeadUpdater_k__BackingField; // 0x30
    chainsaw::PlayerBodyUpdater* _BodyUpdater_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
