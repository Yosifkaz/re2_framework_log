#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::PartnerNpcCautionWaitDriver;
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeAction_MFSM_GoToCautionWait : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    int32_t StartActionType; // 0x30
    uint32_t Option; // 0x34
    chainsaw::PartnerNpcCautionWaitDriver* CautionWaitDriver; // 0x38
}; // Size: 0x40
#pragma pack(pop)
