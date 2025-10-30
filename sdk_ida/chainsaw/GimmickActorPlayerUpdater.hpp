#pragma once
#include ".\GimmickActorCharacterUpdater.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GimmickActorPlayerUpdater : public chainsaw::GimmickActorCharacterUpdater {
public:
    class WeaponAttackActionData : public chainsaw::AppObjectBase {
    public:
        float ShootIntervalSeconds; // 0x10
        float AngleToShoot; // 0x14
    }; // Size: 0x18

    int32_t _Status_k__BackingField; // 0x150
    int32_t _RequestedEquipWeaponID_k__BackingField; // 0x154
    bool _IsWeaponHold_k__BackingField; // 0x158
    char pad_159[0x7];
    chainsaw::GimmickActorPlayerUpdater::WeaponAttackActionData* _WeaponAttackActionInfo_k__BackingField; // 0x160
}; // Size: 0x168
#pragma pack(pop)
