#pragma once
#include ".\WeaponMerchantBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::WeaponMerchantBehaviorTreeCondition_MFSM_CheckState : public chainsaw::WeaponMerchantBehaviorTreeCondition_MFSM_Base {
public:
    int32_t State; // 0x48
    bool CheckPrevFrame; // 0x4c
    char pad_4d[0x3];
}; // Size: 0x50
#pragma pack(pop)
