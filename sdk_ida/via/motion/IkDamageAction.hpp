#pragma once
#include ".\SecondaryAnimation.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::motion::IkDamageAction : public via::motion::SecondaryAnimation {
public:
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

    class DamageTransition : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CalcuCenterOffset : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DebugDamageTransition : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_50[0x3f0];
}; // Size: 0x440
#pragma pack(pop)
