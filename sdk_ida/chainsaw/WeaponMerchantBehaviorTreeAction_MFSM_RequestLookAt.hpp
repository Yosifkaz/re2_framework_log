#pragma once
#include "..\System\Guid.hpp"
#include ".\WeaponMerchantBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::SequenceTrackUpdater;
class chainsaw::GmWeaponMerchantLookAt;
#pragma pack(push, 1)
class chainsaw::WeaponMerchantBehaviorTreeAction_MFSM_RequestLookAt : public chainsaw::WeaponMerchantBehaviorTreeAction_MFSM_Base {
public:
    System::Guid _TaskGuid_k__BackingField; // 0x38
}; // Size: 0x58
#pragma pack(pop)
