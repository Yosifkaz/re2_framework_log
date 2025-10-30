#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::PartnerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeAction_MFSM_CautionWaitRescue_JackedPlayer : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::PartnerHeadUpdater* PartnerHead; // 0x30
    bool IsAddOnHItDamage; // 0x38
    char pad_39[0x7];
}; // Size: 0x40
#pragma pack(pop)
