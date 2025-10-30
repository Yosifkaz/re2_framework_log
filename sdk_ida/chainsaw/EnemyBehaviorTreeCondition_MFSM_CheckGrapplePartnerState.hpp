#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_CheckGrapplePartnerState : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    uint64_t _State; // 0x38
}; // Size: 0x40
#pragma pack(pop)
