#pragma once
#include ".\Navigation.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::navigation::NavigationWaypoint : public via::navigation::Navigation {
public:
    class TraceTarget__ {
    }; // Size: 0x0

    class SearchRegion__ {
    }; // Size: 0x0

    class RegionShapeType__ {
    }; // Size: 0x0

    class EndNodeUsage__ {
    }; // Size: 0x0

    class TraceTarget : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SearchRegion : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RegionShapeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EndNodeUsage : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_6d0[0xb0];
}; // Size: 0x780
#pragma pack(pop)
