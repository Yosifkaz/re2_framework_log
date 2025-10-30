#pragma once
#include ".\WeaponMerchantBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::WeaponMerchantBehaviorTreeCondition_MFSM_CheckDamageType : public chainsaw::WeaponMerchantBehaviorTreeCondition_MFSM_Base {
public:
    int32_t Type; // 0x48
}; // Size: 0x4c
#pragma pack(pop)
