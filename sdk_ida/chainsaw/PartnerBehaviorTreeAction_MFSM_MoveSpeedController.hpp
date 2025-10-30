#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::PartnerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeAction_MFSM_MoveSpeedController : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::PartnerHeadUpdater* _PartnerHeadUpdater_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)
