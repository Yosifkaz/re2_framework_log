#pragma once
#include ".\GimmickActorPlayerBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::GimmickActorBehaviorTreeAction_MFSM_AttackShoot : public chainsaw::GimmickActorPlayerBehaviorTreeAction_MFSM_Base {
public:
    float _AngleToShoot; // 0x28
    float _ShootIntervalSeconds; // 0x2c
    float _ShootWaitSeconds; // 0x30
}; // Size: 0x34
#pragma pack(pop)
