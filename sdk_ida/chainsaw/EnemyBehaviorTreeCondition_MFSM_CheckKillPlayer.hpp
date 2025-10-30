#pragma once
#include ".\EnemyBehaviorTreeCondition_MFSM_CheckKill.hpp"
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_CheckKillPlayer : public chainsaw::EnemyBehaviorTreeCondition_MFSM_CheckKill {
public:
    chainsaw::CharacterContext* _PlayerContext_k__BackingField; // 0x50
}; // Size: 0x58
#pragma pack(pop)
