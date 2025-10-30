#pragma once
#include ".\Ch4fez0BehaviorTreeAction_MFSM_Base.hpp"
class GroundTentacleAttackWrok;
class chainsaw::Ch4fez0StrongTentacle;
#pragma pack(push, 1)
class chainsaw::Ch4fez0ChildBehaviorTreeAction_MFSM_GroundTentacleAttack : public chainsaw::Ch4fez0BehaviorTreeAction_MFSM_Base {
public:
    chainsaw::Ch4fez0StrongTentacle* StrongTentacle; // 0x78
}; // Size: 0x80
#pragma pack(pop)
