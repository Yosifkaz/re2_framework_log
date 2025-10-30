#pragma once
#include ".\CharacterDamageRateUserData.hpp"
#include ".\Ch1c0MontageDamageRateData.hpp"
class System::Predicate_1_chainsaw::DamagePartsParam_;
#pragma pack(push, 1)
class chainsaw::Ch1c0DamageRateUserData : public chainsaw::CharacterDamageRateUserData {
public:
    class UniqueDamageRateData : public chainsaw::Ch1c0MontageDamageRateData {
    public:
        int32_t _Type; // 0x18
    }; // Size: 0x1c

    class UniqueDamageRateData__ {
    }; // Size: 0x0

    class __c__DisplayClass6_0 {
    public:
        char pad_0[0x10];
        int32_t parts; // 0x10
        int32_t partsSide; // 0x14
        System::Predicate_1_chainsaw::DamagePartsParam_* __9__0; // 0x18
    }; // Size: 0x20

    chainsaw::Ch1c0DamageRateUserData::UniqueDamageRateData__* _UniqueDamageRateDataArray; // 0x58
}; // Size: 0x60
#pragma pack(pop)
