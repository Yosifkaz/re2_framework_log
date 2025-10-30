#pragma once
#include ".\EnemyBehaviorTreeAction_MFSM_ActionTransition.hpp"
class chainsaw::NameHash;
class chainsaw::Ch1f7z0HeadUpdater;
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::Ch1f7z0BehaviorTreeAction_MFSM_AttackTableTransition : public chainsaw::EnemyBehaviorTreeAction_MFSM_ActionTransition {
public:
    chainsaw::Ch1f7z0HeadUpdater* __HeadUpdater_k__BackingField; // 0x60
    chainsaw::CharacterContext* __Context_k__BackingField; // 0x68
    chainsaw::NameHash* _KeyName; // 0x70
}; // Size: 0x78
#pragma pack(pop)
