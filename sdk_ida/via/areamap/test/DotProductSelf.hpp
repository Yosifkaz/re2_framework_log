#pragma once
#include "..\AreaTest.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::areamap::test::DotProductSelf : public via::areamap::AreaTest {
public:
    class Axis__ {
    }; // Size: 0x0

    class Axis : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_20[0x10];
}; // Size: 0x30
#pragma pack(pop)
