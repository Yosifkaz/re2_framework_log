#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::EnemyBodyUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_DisableRotateControl : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::EnemyBodyUpdater* _BodyUpdater; // 0x20
}; // Size: 0x28
#pragma pack(pop)
