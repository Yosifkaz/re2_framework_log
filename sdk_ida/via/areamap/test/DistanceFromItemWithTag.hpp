#pragma once
#include "..\AreaTest.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::areamap::test::DistanceFromItemWithTag : public via::areamap::AreaTest {
public:
    class Condition__ {
    }; // Size: 0x0

    class Limit__ {
    }; // Size: 0x0

    class Condition : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Limit : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_20[0x30];
}; // Size: 0x50
#pragma pack(pop)
