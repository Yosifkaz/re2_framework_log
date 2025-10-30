#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::PlayerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::WeaponBehaviorTreeCondition_CheckWeaponShootEnd : public chainsaw::BehaviorTreeConditionBase {
public:
    chainsaw::PlayerHeadUpdater* _Head; // 0x30
}; // Size: 0x38
#pragma pack(pop)
