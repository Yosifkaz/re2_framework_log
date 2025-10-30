#pragma once
#include "..\..\System\Enum.hpp"
#include ".\AttributeInfo.hpp"
#pragma pack(push, 1)
class via::navigation::ObstacleFilterInfo : public via::navigation::AttributeInfo {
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
