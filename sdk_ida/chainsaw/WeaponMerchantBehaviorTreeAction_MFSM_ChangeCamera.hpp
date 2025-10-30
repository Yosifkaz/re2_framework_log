#pragma once
#include ".\WeaponMerchantBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::WeaponMerchantBehaviorTreeAction_MFSM_ChangeCamera : public chainsaw::WeaponMerchantBehaviorTreeAction_MFSM_Base {
public:
    int32_t CameraType; // 0x38
    int32_t Timing; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
