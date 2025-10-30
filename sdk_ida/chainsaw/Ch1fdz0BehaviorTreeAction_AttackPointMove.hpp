#pragma once
#include ".\Ch1fdz0BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::DampingParam;
#pragma pack(push, 1)
class chainsaw::Ch1fdz0BehaviorTreeAction_AttackPointMove : public chainsaw::Ch1fdz0BehaviorTreeAction_MFSM_Base {
public:
    chainsaw::DampingParam* MoveParam; // 0x28
}; // Size: 0x30
#pragma pack(pop)
