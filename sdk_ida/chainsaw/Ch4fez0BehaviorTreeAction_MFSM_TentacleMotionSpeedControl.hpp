#pragma once
#include "..\via\Range.hpp"
#include ".\Ch4fez0BehaviorTreeAction_MFSM_Base.hpp"
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::Ch4fez0BehaviorTreeAction_MFSM_TentacleMotionSpeedControl : public chainsaw::Ch4fez0BehaviorTreeAction_MFSM_Base {
public:
    via::Range Range; // 0x78
}; // Size: 0x90
#pragma pack(pop)
