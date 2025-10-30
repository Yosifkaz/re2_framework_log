#pragma once
#include ".\Ch1c0z0BehaviorTreeCondition_MFSM_Base.hpp"
class chainsaw::Wp5806Updater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_Wp5806RemainingTime : public chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_Base {
public:
    char pad_3a[0x6];
    chainsaw::Wp5806Updater* _Wp5806Updater; // 0x40
    float _RemainingTime; // 0x48
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
