#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::Ch1f7z0HeadUpdater;
class chainsaw::Ch1f7z0Context;
#pragma pack(push, 1)
class chainsaw::Ch1f7z0BehaviorTreeCondition_CheckPreRush : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    chainsaw::Ch1f7z0Context* Context; // 0x30
    chainsaw::Ch1f7z0HeadUpdater* Header; // 0x38
}; // Size: 0x40
#pragma pack(pop)
