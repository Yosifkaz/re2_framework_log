#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::Equipment;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_EnableLaserSight : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::Equipment* Equipment; // 0x20
}; // Size: 0x28
#pragma pack(pop)
