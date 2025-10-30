#pragma once
#include ".\AttributeInfo.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::navigation::NodeFilterInfo : public via::navigation::AttributeInfo {
public:
    class FilterType__ {
    }; // Size: 0x0

    class FilterType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_40[0x8];
}; // Size: 0x48
#pragma pack(pop)
