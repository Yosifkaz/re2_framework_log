#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::Ch1c0EquipWeaponStatusRateUserData::Data_;
class System::Collections::Generic::List_1_chainsaw::WeaponID_;
#pragma pack(push, 1)
class chainsaw::Ch1c0EquipWeaponStatusRateUserData : public chainsaw::AppUserdataBase {
public:
    class StatusRateInfo : public chainsaw::AppObjectBase {
    public:
        float _HitPointRate; // 0x10
        float _WinceRate; // 0x14
        float _StoppingRate; // 0x18
    }; // Size: 0x1c

    class Data : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::List_1_chainsaw::WeaponID_* _WeaponID; // 0x10
        chainsaw::Ch1c0EquipWeaponStatusRateUserData::StatusRateInfo* _StatusRateInfo; // 0x18
    }; // Size: 0x20

    class Data__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::Ch1c0EquipWeaponStatusRateUserData::Data_* _DataList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
