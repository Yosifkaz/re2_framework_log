#pragma once
#include ".\EnemyBehaviorTreeAction_MFSM_ActionTransition.hpp"
class chainsaw::Ch1b7z0HeadUpdater;
class chainsaw::CharacterContext;
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_MFSM_AttackTableTransition : public chainsaw::EnemyBehaviorTreeAction_MFSM_ActionTransition {
public:
    chainsaw::Ch1b7z0HeadUpdater* __HeadUpdater_k__BackingField; // 0x60
    chainsaw::CharacterContext* __Context_k__BackingField; // 0x68
    chainsaw::NameHash* _KeyName; // 0x70
    bool _EnableChangeNearTrap; // 0x78
    char pad_79[0x7];
}; // Size: 0x80
#pragma pack(pop)
