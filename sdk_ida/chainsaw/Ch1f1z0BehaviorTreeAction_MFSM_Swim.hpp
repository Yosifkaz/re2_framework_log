#pragma once
#include "..\via\Range.hpp"
#include ".\Ch1f1z0BehaviorTreeAction_MFSM_Common.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_Swim : public chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_Common {
public:
    float ActionTimer; // 0xb0
    via::Range TimeRandRange; // 0xb4
}; // Size: 0xcc
#pragma pack(pop)
