#pragma once
#include ".\WeaponMerchantBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::WeaponMerchantBehaviorTreeAction_MFSM_FirstWelcomOpenUI : public chainsaw::WeaponMerchantBehaviorTreeAction_MFSM_Base {
public:
    bool _IsFirstWelcomeDone; // 0x38
    char pad_39[0x3];
    int32_t _FirstWelcomeRequestCount; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
