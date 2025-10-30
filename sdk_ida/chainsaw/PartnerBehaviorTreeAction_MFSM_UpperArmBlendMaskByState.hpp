#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::PartnerBodyUpdater;
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeAction_MFSM_UpperArmBlendMaskByState : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    uint64_t MaxkState; // 0x30
    float MaskingTimeSec; // 0x38
    float UnmaskingTimeSec; // 0x3c
    float CancelUnmaskingTimeSec; // 0x40
    char pad_44[0x4];
    chainsaw::PartnerBodyUpdater* PartnerBodyUpdater; // 0x48
}; // Size: 0x50
#pragma pack(pop)
