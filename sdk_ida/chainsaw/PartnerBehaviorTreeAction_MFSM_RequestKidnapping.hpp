#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeAction_MFSM_RequestKidnapping : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    float NextTime; // 0x30
    char pad_34[0x4];
    chainsaw::Timer* _RequestTimer_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
