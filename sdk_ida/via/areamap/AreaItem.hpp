#pragma once
#include "..\Component.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::areamap::AreaItem : public via::Component {
public:
    class Mode__ {
    }; // Size: 0x0

    class Mode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0xe0];
}; // Size: 0x110
#pragma pack(pop)
