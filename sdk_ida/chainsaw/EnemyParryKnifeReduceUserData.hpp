#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyParryKnifeReduceUserData : public chainsaw::AppUserdataBase {
public:
    class ParryKnifeReduceActionData : public via::clr::ManagedObject {
    public:
        uint32_t _ActionHash; // 0x10
        int32_t _ParryWeaponReduceValue; // 0x14
        int32_t _ParryFailedWeaponReduceValue; // 0x18
    }; // Size: 0x1c

    class ParryKnifeReduceActionData__ {
    }; // Size: 0x0

    chainsaw::EnemyParryKnifeReduceUserData::ParryKnifeReduceActionData__* _ParryKnifeReduceActionData; // 0x20
}; // Size: 0x28
#pragma pack(pop)
