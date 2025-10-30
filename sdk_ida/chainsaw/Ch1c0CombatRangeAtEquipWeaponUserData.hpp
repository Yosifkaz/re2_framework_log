#pragma once
#include "..\via\Range.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::WeaponID__;
#pragma pack(push, 1)
class chainsaw::Ch1c0CombatRangeAtEquipWeaponUserData : public chainsaw::AppUserdataBase {
public:
    class CombatRangeAtEquipWeaponData : public chainsaw::AppObjectBase {
    public:
        chainsaw::WeaponID__* _WeaponID; // 0x10
        via::Range _CombatDistance; // 0x18
    }; // Size: 0x30

    class CombatRangeAtEquipWeaponData__ {
    }; // Size: 0x0

    class CombatRangeAtExtraStateData : public chainsaw::AppObjectBase {
    public:
        class ExtraStateType__ {
        }; // Size: 0x0

        class ExtraStateType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::Ch1c0CombatRangeAtEquipWeaponUserData::CombatRangeAtExtraStateData::ExtraStateType__* _ExtraState; // 0x10
        via::Range _CombatDistance; // 0x18
    }; // Size: 0x30

    class CombatRangeAtExtraStateData__ {
    }; // Size: 0x0

    chainsaw::Ch1c0CombatRangeAtEquipWeaponUserData::CombatRangeAtEquipWeaponData__* _CombatDistanceDataArray; // 0x20
    chainsaw::Ch1c0CombatRangeAtEquipWeaponUserData::CombatRangeAtExtraStateData__* _CombatDistanceDataArrayAtExtraState; // 0x28
}; // Size: 0x30
#pragma pack(pop)
