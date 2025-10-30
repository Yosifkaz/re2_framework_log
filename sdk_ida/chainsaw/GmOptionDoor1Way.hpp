#pragma once
#include ".\GmOption.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::GmOptionDoor1Way : public chainsaw::GmOption {
public:
    class OneWaySide__ {
    }; // Size: 0x0

    class OneWaySide : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t OneWay; // 0x50
}; // Size: 0x54
#pragma pack(pop)
