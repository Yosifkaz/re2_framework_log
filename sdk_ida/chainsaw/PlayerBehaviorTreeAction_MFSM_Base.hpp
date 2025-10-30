#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::PlayerBodyUpdater;
class chainsaw::PlayerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_Base : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::PlayerHeadUpdater* _HeadUpdater_k__BackingField; // 0x20
    chainsaw::PlayerBodyUpdater* _BodyUpdater_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)
