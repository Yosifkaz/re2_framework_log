#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::PlayerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_RequestNoDamageDanger : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::PlayerHeadUpdater* _TargetHeadUpdater; // 0x20
}; // Size: 0x28
#pragma pack(pop)
