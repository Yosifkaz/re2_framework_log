#pragma once
#include "..\..\System\Enum.hpp"
#include ".\ConvexShape.hpp"
#pragma pack(push, 1)
class via::dynamics::BoxShape : public via::dynamics::ConvexShape {
public:
    class VoronoiId__ {
    }; // Size: 0x0

    class VoronoiId : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_28[0x58];
}; // Size: 0x80
#pragma pack(pop)
