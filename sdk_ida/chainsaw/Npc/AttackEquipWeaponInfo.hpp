#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::Npc::AttackEquipWeaponInfo : public via::clr::ManagedObject {
public:
    int32_t _WeaponID_k__BackingField; // 0x10
    int32_t _EquipWeaponState_k__BackingField; // 0x14
}; // Size: 0x18
#pragma pack(pop)
