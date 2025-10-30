#pragma once
#include ".\EnemyBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_CheckGrappleTargetDead : public chainsaw::EnemyBehaviorTreeCondition_MFSM_Base {
public:
    int32_t _CheckPlayerCurrentHitPoint; // 0x38
    bool _IsCheckNoKnifeDead; // 0x3c
    char pad_3d[0x3];
}; // Size: 0x40
#pragma pack(pop)
