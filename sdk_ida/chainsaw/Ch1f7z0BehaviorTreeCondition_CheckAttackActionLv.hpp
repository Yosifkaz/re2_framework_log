#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::Ch1f7z0Context;
class chainsaw::Ch1f7z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f7z0BehaviorTreeCondition_CheckAttackActionLv : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    int32_t _Min; // 0x30
    int32_t _Max; // 0x34
    chainsaw::Ch1f7z0Context* Context; // 0x38
    chainsaw::Ch1f7z0HeadUpdater* Header; // 0x40
}; // Size: 0x48
#pragma pack(pop)
