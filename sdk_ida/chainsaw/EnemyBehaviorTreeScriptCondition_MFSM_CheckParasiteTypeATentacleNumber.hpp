#pragma once
#include ".\Ch1c0z0BehaviorTreeCondition_MFSM_Base.hpp"
class chainsaw::Ch1e2z0Updater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeScriptCondition_MFSM_CheckParasiteTypeATentacleNumber : public chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_Base {
public:
    char pad_3a[0x2];
    int32_t _TentacleNumberTarget; // 0x3c
    chainsaw::Ch1e2z0Updater* _ParasiteUpdater; // 0x40
}; // Size: 0x48
#pragma pack(pop)
