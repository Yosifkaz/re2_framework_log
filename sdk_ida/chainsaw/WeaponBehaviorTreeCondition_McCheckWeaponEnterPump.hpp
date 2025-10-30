#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::Ch6CommonHeadUpdater;
class chainsaw::Gun;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::WeaponBehaviorTreeCondition_McCheckWeaponEnterPump : public chainsaw::BehaviorTreeConditionBase {
public:
    chainsaw::Ch6CommonHeadUpdater* _Head; // 0x30
    chainsaw::Gun* _Gun; // 0x38
    via::motion::Motion* _Motion; // 0x40
    float _Frame; // 0x48
    float _CurrentRapidSpeed; // 0x4c
}; // Size: 0x50
#pragma pack(pop)
