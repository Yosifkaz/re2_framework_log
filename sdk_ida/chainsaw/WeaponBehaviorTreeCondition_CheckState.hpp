#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::Gun;
#pragma pack(push, 1)
class chainsaw::WeaponBehaviorTreeCondition_CheckState : public chainsaw::BehaviorTreeConditionBase {
public:
    uint32_t _State; // 0x30
    char pad_34[0x4];
    chainsaw::Gun* _Gun; // 0x38
}; // Size: 0x40
#pragma pack(pop)
