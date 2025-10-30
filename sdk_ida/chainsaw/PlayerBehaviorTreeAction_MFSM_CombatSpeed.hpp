#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::Melee;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_CombatSpeed : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::Melee* _Melee; // 0x30
    via::motion::Motion* _Motion; // 0x38
}; // Size: 0x40
#pragma pack(pop)
