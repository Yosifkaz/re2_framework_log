#pragma once
#include ".\PlayerBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeCondition_MFSM_CheckShiverVariation : public chainsaw::PlayerBehaviorTreeCondition_MFSM_Base {
public:
    int32_t attackPower; // 0x40
}; // Size: 0x44
#pragma pack(pop)
