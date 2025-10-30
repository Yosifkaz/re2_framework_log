#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeAction_MFSM_FlashDamageLoop : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::Timer* _BlindingTimer_k__BackingField; // 0x30
    float BlindingTimeMax; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
