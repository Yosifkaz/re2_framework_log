#pragma once
#include ".\AppBehaviorTreeScriptActionBase.hpp"
class chainsaw::PlayerHeadUpdater;
class chainsaw::PlayerBodyUpdater;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_Base : public chainsaw::AppBehaviorTreeScriptActionBase {
public:
    chainsaw::PlayerHeadUpdater* _HeadUpdater_k__BackingField; // 0x20
    chainsaw::PlayerBodyUpdater* _BodyUpdater_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)
