#pragma once
#include "..\..\..\System\Enum.hpp"
#include "..\Action.hpp"
#pragma pack(push, 1)
class via::autoplay::action::AutoNavigationPoint : public via::autoplay::Action {
public:
    class ReachDistanceType__ {
    }; // Size: 0x0

    class ReachDistanceType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_80[0xb0];
}; // Size: 0x130
#pragma pack(pop)
