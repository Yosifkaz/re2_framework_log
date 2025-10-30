#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::EnemyAddDamageUserData::Data_;
#pragma pack(push, 1)
class chainsaw::EnemyAddDamageUserData : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t _WeaponCategory; // 0x10
        float _Pow; // 0x14
    }; // Size: 0x18

    class Data__ {
    }; // Size: 0x0

    class __c__DisplayClass6_0 {
    public:
        char pad_0[0x10];
        int32_t weaponCategory; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::EnemyAddDamageUserData::Data_* _DataList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
