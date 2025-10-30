#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
class chainsaw::Ch1f2z0HeadUpdater;
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::Ch1f2z0BehaviorTreeCondition_MFSM_CheckSpecificDamage : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    chainsaw::NameHash* ActionName; // 0x38
    chainsaw::Ch1f2z0HeadUpdater* Head; // 0x40
}; // Size: 0x48
#pragma pack(pop)
