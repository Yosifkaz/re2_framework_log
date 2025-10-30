#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::GmAnimalDamageConfigUserData::DamageDataOverrideParam_;
#pragma pack(push, 1)
class chainsaw::GmAnimalDamageConfigUserData : public chainsaw::AppUserdataBase {
public:
    class DamageDataOverrideParam : public chainsaw::AppObjectBase {
    public:
        int32_t _Weapon; // 0x10
        int32_t _OverrideDamage; // 0x14
    }; // Size: 0x18

    class DamageDataOverrideParam__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::GmAnimalDamageConfigUserData::DamageDataOverrideParam_* _OverrideParam; // 0x20
}; // Size: 0x28
#pragma pack(pop)
