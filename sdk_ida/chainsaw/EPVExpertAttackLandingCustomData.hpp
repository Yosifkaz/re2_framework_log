#pragma once
#include "..\via\effect\script\EPVDataBase.hpp"
#include "..\via\effect\script\EPVExpertDataElement.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::EPVExpertAttackLandingCustomData : public via::effect::script::EPVDataBase {
public:
    class Element : public via::effect::script::EPVExpertDataElement {
    public:
        class TargetCategory__ {
        }; // Size: 0x0

        class TargetCategory : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _TargetType; // 0x50
        int32_t _WeaponID; // 0x54
        int32_t _AttackType; // 0x58
        int32_t _ScarOrderID; // 0x5c
    }; // Size: 0x60

    class Element__ {
    }; // Size: 0x0

    char pad_50[0x10];
}; // Size: 0x60
#pragma pack(pop)
