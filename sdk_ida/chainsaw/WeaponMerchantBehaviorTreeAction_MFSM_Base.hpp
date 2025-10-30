#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::GmWeaponUpgrade;
class chainsaw::GmWeaponMerchant;
class chainsaw::WeaponMerchantTopicManager;
#pragma pack(push, 1)
class chainsaw::WeaponMerchantBehaviorTreeAction_MFSM_Base : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::GmWeaponMerchant* _GmWeaponMerchant_k__BackingField; // 0x20
    chainsaw::GmWeaponUpgrade* _GmWeaponUpgrade_k__BackingField; // 0x28
    chainsaw::WeaponMerchantTopicManager* _TopicManager_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)
