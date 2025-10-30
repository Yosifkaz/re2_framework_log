#pragma once
#include "..\via\Range.hpp"
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::Ch4fbz0Context;
class chainsaw::Ch4fbz0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch4fbz0BehaviorTreeCondition_CheckDistanceRange : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    via::Range _DistanceRange; // 0x30
    chainsaw::Ch4fbz0HeadUpdater* _HeadUpdater; // 0x48
}; // Size: 0x50
#pragma pack(pop)
