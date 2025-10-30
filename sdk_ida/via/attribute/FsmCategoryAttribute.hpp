#pragma once
#include ".\DevelopAttribute.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::attribute::FsmCategoryAttribute : public via::attribute::DevelopAttribute {
public:
    class Category__ {
    }; // Size: 0x0

    class Category : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _CategoryFlags; // 0x10
}; // Size: 0x14
#pragma pack(pop)
