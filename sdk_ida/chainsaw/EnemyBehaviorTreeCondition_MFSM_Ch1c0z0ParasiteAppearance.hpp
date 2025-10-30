#pragma once
#include ".\Ch1c0z0BehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_Ch1c0z0ParasiteAppearance : public chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_Base {
public:
    bool _UseUniqueParam; // 0x3a
    char pad_3b[0x1];
    float _UniqueProbability; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
