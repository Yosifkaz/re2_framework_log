#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::CharacterContext;
class chainsaw::Ch1f7z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f7z0BehaviorTreeCondition_CheckExitMode : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    chainsaw::CharacterContext* Context; // 0x30
    chainsaw::Ch1f7z0HeadUpdater* _HeadUpdater; // 0x38
}; // Size: 0x40
#pragma pack(pop)
