#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeAction_MFSM_PressDownSkirt : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    via::motion::Motion* Motion; // 0x30
}; // Size: 0x38
#pragma pack(pop)
