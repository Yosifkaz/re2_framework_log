#pragma once
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::hid::hmd::MorpheusTrackerState : public via::clr::ManagedObject {
public:
    class StatusCombination__ {
    }; // Size: 0x0

    class StatusCombination : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0xb0];
}; // Size: 0xc0
#pragma pack(pop)
