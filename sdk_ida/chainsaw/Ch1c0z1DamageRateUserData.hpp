#pragma once
#include ".\Ch1c0DamageRateUserData.hpp"
#include ".\Ch1c0MontageDamageRateData.hpp"
class System::Predicate_1_chainsaw::DamagePartsParam_;
#pragma pack(push, 1)
class chainsaw::Ch1c0z1DamageRateUserData : public chainsaw::Ch1c0DamageRateUserData {
public:
    class Ch1c0z1MontageDamageRateData : public chainsaw::Ch1c0MontageDamageRateData {
    public:
        uint32_t _MontageType; // 0x18
    }; // Size: 0x1c

    class Ch1c0z1MontageDamageRateData__ {
    }; // Size: 0x0

    class __c__DisplayClass6_0 {
    public:
        char pad_0[0x10];
        int32_t parts; // 0x10
        int32_t partsSide; // 0x14
        System::Predicate_1_chainsaw::DamagePartsParam_* __9__0; // 0x18
    }; // Size: 0x20

    chainsaw::Ch1c0z1DamageRateUserData::Ch1c0z1MontageDamageRateData__* _MontageDamageRateDataArray; // 0x60
}; // Size: 0x68
#pragma pack(pop)
