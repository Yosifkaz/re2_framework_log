#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::PartnerNpcCautionWaitDriver;
class chainsaw::PlayerBodyUpdater;
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeAction_MFSM_CautionWaitRescue : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::PartnerNpcCautionWaitDriver* CautionWaitDriver; // 0x30
    chainsaw::PlayerBodyUpdater* TargetBody; // 0x38
}; // Size: 0x40
#pragma pack(pop)
