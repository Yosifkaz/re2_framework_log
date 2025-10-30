#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::GmWeaponUpgrade;
class chainsaw::GmWeaponMerchant;
class chainsaw::WeaponMerchantTopicManager;
#pragma pack(push, 1)
class chainsaw::WeaponMerchantBehaviorTreeCondition_MFSM_Base : public chainsaw::BehaviorTreeConditionBase {
public:
    chainsaw::GmWeaponMerchant* _GmWeaponMerchant_k__BackingField; // 0x30
    chainsaw::GmWeaponUpgrade* _GmWeaponUpgrade_k__BackingField; // 0x38
    chainsaw::WeaponMerchantTopicManager* _TopicManager_k__BackingField; // 0x40
}; // Size: 0x48
#pragma pack(pop)
