#pragma once
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::CharacterWeaponDamageRateUserData;
class chainsaw::CharacterAttackTypeDamageRateUserData;
#pragma pack(push, 1)
class chainsaw::DamagePartsParam : public via::clr::ManagedObject {
public:
    int32_t _Parts; // 0x10
    bool _UsePartsSide; // 0x14
    char pad_15[0x3];
    int32_t _PartsSide; // 0x18
    float _DamageRate; // 0x1c
    float _WinceRate; // 0x20
    float _BreakRate; // 0x24
    float _StoppingRate; // 0x28
    char pad_2c[0x4];
    chainsaw::CharacterWeaponDamageRateUserData* _WeaponDamageRateUserData; // 0x30
    chainsaw::CharacterAttackTypeDamageRateUserData* _AttackTypeDamageRateUserData; // 0x38
}; // Size: 0x40
#pragma pack(pop)
