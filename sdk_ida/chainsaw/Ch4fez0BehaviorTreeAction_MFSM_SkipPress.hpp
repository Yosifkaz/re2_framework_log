#pragma once
#include ".\Ch4fez0BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::HitController;
class chainsaw::character::ch4fez0::AttackSkipID__;
#pragma pack(push, 1)
class chainsaw::Ch4fez0BehaviorTreeAction_MFSM_SkipPress : public chainsaw::Ch4fez0BehaviorTreeAction_MFSM_Base {
public:
    chainsaw::HitController* HitController; // 0x78
}; // Size: 0x80
#pragma pack(pop)
