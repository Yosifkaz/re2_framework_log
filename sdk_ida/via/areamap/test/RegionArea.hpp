#pragma once
#include "..\..\..\System\Enum.hpp"
#include "..\AreaTest.hpp"
#pragma pack(push, 1)
class via::areamap::test::RegionArea : public via::areamap::AreaTest {
public:
    class Condition__ {
    }; // Size: 0x0

    class Condition : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_20[0x10];
}; // Size: 0x30
#pragma pack(pop)
