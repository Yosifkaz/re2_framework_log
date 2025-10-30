#pragma once
#include ".\ReNetUnitBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::ReNetUnit_AttackData::Unit_;
class System::String;
#pragma pack(push, 1)
class chainsaw::ReNetUnit_AttackData : public chainsaw::ReNetUnitBase {
public:
    class Unit : public chainsaw::AppObjectBase {
    public:
        System::String* WeaponId; // 0x10
        int32_t AttackCount; // 0x18
        int32_t SuccessCount; // 0x1c
        int64_t EquipTime; // 0x20
    }; // Size: 0x28

    class Unit__ {
    }; // Size: 0x0

    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::ReNetUnit_AttackData::Unit_* _Datas; // 0x10
    int32_t _CurrWeaponId; // 0x18
    int32_t _PrevWeaponId; // 0x1c
    uint64_t _CurrStartTime; // 0x20
}; // Size: 0x28
#pragma pack(pop)
