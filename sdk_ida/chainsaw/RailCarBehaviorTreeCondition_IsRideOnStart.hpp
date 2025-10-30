#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class via::GameObject;
class chainsaw::GmRailCar;
#pragma pack(push, 1)
class chainsaw::RailCarBehaviorTreeCondition_IsRideOnStart : public chainsaw::BehaviorTreeConditionBase {
public:
    via::GameObject* _OwnerGameObject_k__BackingField; // 0x30
    chainsaw::GmRailCar* _Gimmick_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
