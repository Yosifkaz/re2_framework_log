#pragma once
#include ".\GimmickActorPlayerBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::GimmickActorPlayerBehaviorTreeCondition_MFSM_CheckEquipWeapon : public chainsaw::GimmickActorPlayerBehaviorTreeCondition_MFSM_Base {
public:
    int32_t _CompareWeapon; // 0x38
}; // Size: 0x3c
#pragma pack(pop)
