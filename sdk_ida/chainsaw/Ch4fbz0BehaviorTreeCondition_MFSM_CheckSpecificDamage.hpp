#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
class chainsaw::NameHash;
class chainsaw::Ch4fbz0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch4fbz0BehaviorTreeCondition_MFSM_CheckSpecificDamage : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    chainsaw::NameHash* ActionName; // 0x38
    chainsaw::Ch4fbz0HeadUpdater* Head; // 0x40
}; // Size: 0x48
#pragma pack(pop)
