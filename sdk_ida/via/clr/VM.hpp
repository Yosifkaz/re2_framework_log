#pragma once
#include "..\..\System\Enum.hpp"
#include "..\Object.hpp"
#pragma pack(push, 1)
class via::clr::VM : public via::Object {
public:
    class CounterType__ {
    }; // Size: 0x0

    class CounterType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_8[0x1f618];
}; // Size: 0x1f620
#pragma pack(pop)
