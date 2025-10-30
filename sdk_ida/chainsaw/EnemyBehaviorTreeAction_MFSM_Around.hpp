#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::EnemyAroundBase;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_Around : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::EnemyAroundBase* aroundBase; // 0x20
}; // Size: 0x28
#pragma pack(pop)
