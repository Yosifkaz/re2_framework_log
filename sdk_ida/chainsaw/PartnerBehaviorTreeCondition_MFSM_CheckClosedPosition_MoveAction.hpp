#pragma once
#include ".\PlayerBehaviorTreeCondition_MFSM_Base.hpp"
class chainsaw::PartnerBodyUpdater;
class chainsaw::PartnerClosedPositionController;
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeCondition_MFSM_CheckClosedPosition_MoveAction : public chainsaw::PlayerBehaviorTreeCondition_MFSM_Base {
public:
    chainsaw::PartnerBodyUpdater* _PartnerBody_k__BackingField; // 0x40
    chainsaw::PartnerClosedPositionController* ClosedPositionController; // 0x48
    int32_t _CheckMoveType; // 0x50
    char pad_54[0x4];
}; // Size: 0x58
#pragma pack(pop)
