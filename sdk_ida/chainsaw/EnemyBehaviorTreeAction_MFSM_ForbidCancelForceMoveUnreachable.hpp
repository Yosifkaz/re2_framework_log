#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::EnemyHeadUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_ForbidCancelForceMoveUnreachable : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::EnemyHeadUpdater* _HeadUpdater_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)
