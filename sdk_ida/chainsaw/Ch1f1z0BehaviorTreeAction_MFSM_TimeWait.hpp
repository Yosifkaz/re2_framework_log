#pragma once
#include ".\Ch1f1z0BehaviorTreeAction_MFSM_Common.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_TimeWait : public chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_Common {
public:
    float _WaitTime; // 0xb0
    float _Timer; // 0xb4
}; // Size: 0xb8
#pragma pack(pop)
