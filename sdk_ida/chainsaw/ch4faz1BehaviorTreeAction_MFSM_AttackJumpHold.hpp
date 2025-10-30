#pragma once
#include "..\via\Range.hpp"
#include ".\Ch4faz1BehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::ch4faz1BehaviorTreeAction_MFSM_AttackJumpHold : public chainsaw::Ch4faz1BehaviorTreeAction_MFSM_Base {
public:
    via::Range RootAdjustRange; // 0x78
}; // Size: 0x90
#pragma pack(pop)
