#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include ".\AppUserdataBase.hpp"
class System::Collections::Generic::List_1_chainsaw::CharacterWeaponDamageRateUserData::Data_;
class System::Collections::Generic::Dictionary_2_chainsaw::WeaponID_chainsaw::CharacterWeaponDamageRateUserData17483106816550888474;
#pragma pack(push, 1)
class chainsaw::CharacterWeaponDamageRateUserData : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t _WeaponID; // 0x10
        System::Nullable_1_System::Single_ _DamageRate; // 0x14
        System::Nullable_1_System::Single_ _StoppingRate; // 0x2c
    }; // Size: 0x44

    class Data__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::CharacterWeaponDamageRateUserData::Data_* _DataList; // 0x20
    System::Collections::Generic::Dictionary_2_chainsaw::WeaponID_chainsaw::CharacterWeaponDamageRateUserData17483106816550888474* _Dict; // 0x28
}; // Size: 0x30
#pragma pack(pop)
