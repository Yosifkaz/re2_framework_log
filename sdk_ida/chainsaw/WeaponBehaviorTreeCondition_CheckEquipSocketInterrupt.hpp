#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::Gun;
#pragma pack(push, 1)
class chainsaw::WeaponBehaviorTreeCondition_CheckEquipSocketInterrupt : public chainsaw::BehaviorTreeConditionBase {
public:
    chainsaw::Gun* _Gun; // 0x30
}; // Size: 0x38
#pragma pack(pop)
