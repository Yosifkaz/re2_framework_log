#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerCameraStateParam : public via::clr::ManagedObject {
public:
    int32_t _State_k__BackingField; // 0x10
    int32_t _WeaponID_k__BackingField; // 0x14
    uint32_t _DamageTyupe_k__BackingField; // 0x18
    int32_t _GimmickType_k__BackingField; // 0x1c
    uint32_t _DeadType_k__BackingField; // 0x20
}; // Size: 0x24
#pragma pack(pop)
