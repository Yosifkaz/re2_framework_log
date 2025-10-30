#pragma once
#include ".\Ch4faz0BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::AsyncCastRay;
#pragma pack(push, 1)
class chainsaw::ch4faz0BehaviorTreeAction_MFSM_SpeedControl : public chainsaw::Ch4faz0BehaviorTreeAction_MFSM_Base {
public:
    chainsaw::AsyncCastRay* _CastRayB_k__BackingField; // 0x78
    float _TimerF_k__BackingField; // 0x80
    float _TimerB_k__BackingField; // 0x84
}; // Size: 0x88
#pragma pack(pop)
