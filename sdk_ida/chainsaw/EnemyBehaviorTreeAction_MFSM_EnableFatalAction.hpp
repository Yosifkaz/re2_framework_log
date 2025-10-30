#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::EnemyHeadUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_EnableFatalAction : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::EnemyHeadUpdater* _HeadUpdater; // 0x20
}; // Size: 0x28
#pragma pack(pop)
