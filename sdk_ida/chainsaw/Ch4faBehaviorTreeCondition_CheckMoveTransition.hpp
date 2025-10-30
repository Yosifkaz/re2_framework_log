#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::Ch4faHeadUpdaterBase;
#pragma pack(push, 1)
class chainsaw::Ch4faBehaviorTreeCondition_CheckMoveTransition : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    chainsaw::Ch4faHeadUpdaterBase* _HeadUpdater; // 0x30
}; // Size: 0x38
#pragma pack(pop)
