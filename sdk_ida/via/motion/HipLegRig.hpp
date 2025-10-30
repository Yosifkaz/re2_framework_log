#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::motion::HipLegRig : public via::clr::ManagedObject {
public:
    class LegSolverMode__ {
    }; // Size: 0x0

    class LegSolverMode : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    char pad_10[0x140];
}; // Size: 0x150
#pragma pack(pop)
