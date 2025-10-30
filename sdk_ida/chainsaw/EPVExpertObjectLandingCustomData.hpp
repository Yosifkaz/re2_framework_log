#pragma once
#include "..\via\effect\script\EPVDataBase.hpp"
#include "..\via\effect\script\EPVExpertDataElement.hpp"
#pragma pack(push, 1)
class chainsaw::EPVExpertObjectLandingCustomData : public via::effect::script::EPVDataBase {
public:
    class Element : public via::effect::script::EPVExpertDataElement {
    public:
        int32_t _WeaponCategory; // 0x50
        int32_t _AttackType; // 0x54
        int32_t _ScarOrderID; // 0x58
    }; // Size: 0x5c

    class Element__ {
    }; // Size: 0x0

    char pad_50[0x10];
}; // Size: 0x60
#pragma pack(pop)
