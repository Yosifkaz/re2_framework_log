#pragma once
#include ".\Ch1c0z0BehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_Ch1c0z0IsParasite : public chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_Base {
public:
    char pad_3a[0x2];
    int32_t _TargetType; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
