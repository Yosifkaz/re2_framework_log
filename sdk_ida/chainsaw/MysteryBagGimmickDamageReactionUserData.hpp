#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::MysteryBagGimmickDamageReactionUserData : public chainsaw::AppUserdataBase {
public:
    class BasePressurePowerParam : public chainsaw::AppObjectBase {
    public:
        int32_t BreakLevel; // 0x10
        float PressurePower; // 0x14
    }; // Size: 0x18

    class BasePressurePowerParam__ {
    }; // Size: 0x0

    chainsaw::MysteryBagGimmickDamageReactionUserData::BasePressurePowerParam__* BasePressurePowerParams; // 0x20
}; // Size: 0x28
#pragma pack(pop)
