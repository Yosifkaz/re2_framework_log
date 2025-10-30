#pragma once
#include ".\AttributeInfo.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::navigation::FilterInfo : public via::navigation::AttributeInfo {
public:
    class FilterType__ {
    }; // Size: 0x0

    class TraceDestination__ {
    }; // Size: 0x0

    class TraceDestination : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FilterType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_40[0x18];
}; // Size: 0x58
#pragma pack(pop)
