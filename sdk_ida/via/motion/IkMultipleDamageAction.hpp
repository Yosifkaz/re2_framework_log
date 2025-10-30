#pragma once
#include ".\SecondaryAnimation.hpp"
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::motion::IkMultipleDamageAction : public via::motion::SecondaryAnimation {
public:
    class ManagedDamageAction : public via::clr::ManagedObject {
        char pad_10[0x1e0];
    }; // Size: 0x1f0

    class DamageTransition__ {
    }; // Size: 0x0

    class DebugDamageTransition__ {
    }; // Size: 0x0

    class Calculation__ {
    }; // Size: 0x0

    class CalcuCenterOffset__ {
    }; // Size: 0x0

    class CalculationBendRotation__ {
    }; // Size: 0x0

    class CalculationAddRotation__ {
    }; // Size: 0x0

    class Calculation : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CalculationAddRotation : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CalculationBendRotation : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DebugDamageTransition : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DamageTransition : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CalcuCenterOffset : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_50[0x38];
}; // Size: 0x88
#pragma pack(pop)
