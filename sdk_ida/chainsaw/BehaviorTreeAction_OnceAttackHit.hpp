#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::HitController;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_OnceAttackHit : public chainsaw::BehaviorTreeActionBase {
public:
    bool _IsRegisterAttackID_k__BackingField; // 0x20
    char pad_21[0x3];
    uint32_t _AttackID_k__BackingField; // 0x24
    chainsaw::HitController* _HitController_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)
