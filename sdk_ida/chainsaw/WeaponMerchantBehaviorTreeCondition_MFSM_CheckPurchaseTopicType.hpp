#pragma once
#include ".\WeaponMerchantBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::WeaponMerchantBehaviorTreeCondition_MFSM_CheckPurchaseTopicType : public chainsaw::WeaponMerchantBehaviorTreeCondition_MFSM_Base {
public:
    int32_t TopicType; // 0x48
}; // Size: 0x4c
#pragma pack(pop)
