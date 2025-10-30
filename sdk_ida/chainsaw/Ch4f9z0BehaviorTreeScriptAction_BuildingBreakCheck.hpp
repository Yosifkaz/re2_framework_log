#pragma once
#include ".\AppBehaviorTreeScriptActionBase.hpp"
class chainsaw::EnemyHeadUpdater;
class chainsaw::Ch4f9z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch4f9z0BehaviorTreeScriptAction_BuildingBreakCheck : public chainsaw::AppBehaviorTreeScriptActionBase {
public:
    chainsaw::EnemyHeadUpdater* _HeadUpdater; // 0x20
    chainsaw::Ch4f9z0HeadUpdater* _Ch4f9z0HeadUpdater; // 0x28
}; // Size: 0x30
#pragma pack(pop)
