#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class via::motion::Motion;
class chainsaw::PartnerClosedPositionController;
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeAction_MFSM_ClosedPosition_ActionBase : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    via::motion::Motion* _Motion_k__BackingField; // 0x30
    chainsaw::PartnerClosedPositionController* ClosedPositionController; // 0x38
}; // Size: 0x40
#pragma pack(pop)
