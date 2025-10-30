#pragma once
#include ".\Ch1d4z0BehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::ch1d4z0BehaviorTreeAction_MFSM_AroundRayCheck : public chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_Base {
public:
    float RayLength; // 0x50
    float IgnoreHeight; // 0x54
    int32_t DevideHorizontal; // 0x58
    int32_t DevideVertical; // 0x5c
}; // Size: 0x60
#pragma pack(pop)
