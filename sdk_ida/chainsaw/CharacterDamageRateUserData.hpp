#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::CharacterWeaponDamageRateUserData;
class chainsaw::NameHash;
class chainsaw::CharacterAttackTypeDamageRateUserData;
class System::Collections::Generic::List_1_chainsaw::DamagePartsParam_;
#pragma pack(push, 1)
class chainsaw::CharacterDamageRateUserData : public chainsaw::AppUserdataBase {
public:
    class __c__DisplayClass51_0 {
    public:
        char pad_0[0x10];
        int32_t parts; // 0x10
        int32_t partsSide; // 0x14
    }; // Size: 0x18

    float _DamageRate; // 0x20
    float _BackDamageRate; // 0x24
    float _WinceRate; // 0x28
    float _BackWinceRate; // 0x2c
    float _BreakRate; // 0x30
    float _StoppingRate; // 0x34
    chainsaw::NameHash* _BackBasisJoint; // 0x38
    chainsaw::CharacterWeaponDamageRateUserData* _WeaponDamageRateUserData; // 0x40
    chainsaw::CharacterAttackTypeDamageRateUserData* _AttackTypeDamageRateUserData; // 0x48
    System::Collections::Generic::List_1_chainsaw::DamagePartsParam_* _DamagePartsParams; // 0x50
}; // Size: 0x58
#pragma pack(pop)
