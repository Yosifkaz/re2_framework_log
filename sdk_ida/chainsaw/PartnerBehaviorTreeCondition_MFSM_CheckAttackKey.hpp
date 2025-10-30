#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeCondition_MFSM_CheckAttackKey : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    System::String* _ActionKey; // 0x38
}; // Size: 0x40
#pragma pack(pop)
