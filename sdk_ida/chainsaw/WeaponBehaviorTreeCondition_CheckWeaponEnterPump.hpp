#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class via::motion::Motion;
class chainsaw::Gun;
#pragma pack(push, 1)
class chainsaw::WeaponBehaviorTreeCondition_CheckWeaponEnterPump : public chainsaw::BehaviorTreeConditionBase {
public:
    chainsaw::Gun* _Gun; // 0x30
    via::motion::Motion* _Motion; // 0x38
    float _Frame; // 0x40
    float _CurrentRapidSpeed; // 0x44
}; // Size: 0x48
#pragma pack(pop)
