#pragma once
#include "..\via\Range.hpp"
#include ".\Ch1c0z0BehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_CheckAimRangedWeaponAimToTargetDistance : public chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_Base {
public:
    char pad_3a[0x2];
    via::Range _Range; // 0x3c
}; // Size: 0x54
#pragma pack(pop)
