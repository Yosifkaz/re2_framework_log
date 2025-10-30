#pragma once
#include ".\PlayerBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeCondition_MFSM_CheckRescueFromFront : public chainsaw::PlayerBehaviorTreeCondition_MFSM_Base {
public:
    float MinAngleDeg; // 0x40
    float MaxAngleDeg; // 0x44
}; // Size: 0x48
#pragma pack(pop)
