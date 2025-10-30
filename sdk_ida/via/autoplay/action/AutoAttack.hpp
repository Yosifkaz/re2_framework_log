#pragma once
#include "..\Action.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::autoplay::action::AutoAttack : public via::autoplay::Action {
public:
    class Unit__ {
    }; // Size: 0x0

    class Precision__ {
    }; // Size: 0x0

    class TurningSpeed__ {
    }; // Size: 0x0

    class TurningSpeed : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Unit : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Precision : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_80[0xc0];
}; // Size: 0x140
#pragma pack(pop)
