#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include ".\AppUserdataBase.hpp"
class System::Collections::Generic::List_1_chainsaw::CharacterAttackTypeDamageRateUserData::Data_;
#pragma pack(push, 1)
class chainsaw::CharacterAttackTypeDamageRateUserData : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t _AttackType; // 0x10
        System::Nullable_1_System::Single_ _DamageRate; // 0x14
        System::Nullable_1_System::Single_ _StoppingRate; // 0x2c
    }; // Size: 0x44

    class Data__ {
    }; // Size: 0x0

    class __c__DisplayClass6_0 {
    public:
        char pad_0[0x10];
        int32_t attackType; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::CharacterAttackTypeDamageRateUserData::Data_* _DataList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
