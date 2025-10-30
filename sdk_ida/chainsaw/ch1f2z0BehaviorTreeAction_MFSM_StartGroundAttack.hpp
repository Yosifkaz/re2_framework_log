#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch1f2z0BehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::ch1f2z0BehaviorTreeAction_MFSM_StartGroundAttack : public chainsaw::Ch1f2z0BehaviorTreeAction_MFSM_Base {
public:
    via::vec3 Position; // 0x60
}; // Size: 0x7c
#pragma pack(pop)
