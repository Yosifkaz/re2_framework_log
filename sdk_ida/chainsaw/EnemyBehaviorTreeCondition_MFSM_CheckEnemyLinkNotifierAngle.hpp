#pragma once
#include "..\via\Range.hpp"
#include ".\Ch1c0z0BehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_CheckEnemyLinkNotifierAngle : public chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_Base {
public:
    char pad_3a[0x2];
    via::Range _AngleDeg; // 0x3c
    char pad_54[0x8];
}; // Size: 0x5c
#pragma pack(pop)
