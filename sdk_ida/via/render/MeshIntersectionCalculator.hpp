#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::MeshIntersectionCalculator : public via::clr::ManagedObject {
public:
    class Result : public via::clr::ManagedObject {
        char pad_10[0x8];
    }; // Size: 0x18

    class PrecisionId__ {
    }; // Size: 0x0

    class PrecisionId : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x38];
}; // Size: 0x48
#pragma pack(pop)
