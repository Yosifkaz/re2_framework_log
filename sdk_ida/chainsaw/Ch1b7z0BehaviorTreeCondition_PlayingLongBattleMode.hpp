#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::Ch1b7z0HeadUpdater;
class chainsaw::Ch1b7z0Context;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeCondition_PlayingLongBattleMode : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    chainsaw::Ch1b7z0Context* Context; // 0x30
    chainsaw::Ch1b7z0HeadUpdater* Header; // 0x38
}; // Size: 0x40
#pragma pack(pop)
