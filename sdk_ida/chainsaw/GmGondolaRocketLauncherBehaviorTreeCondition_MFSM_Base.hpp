#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class via::GameObject;
class chainsaw::GmGondolaEnemyBase;
#pragma pack(push, 1)
class chainsaw::GmGondolaRocketLauncherBehaviorTreeCondition_MFSM_Base : public chainsaw::BehaviorTreeConditionBase {
public:
    via::GameObject* _OwnerGameObject_k__BackingField; // 0x30
    chainsaw::GmGondolaEnemyBase* _Gimmick_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
