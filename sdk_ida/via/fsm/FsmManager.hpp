#pragma once
#include "..\..\System\Enum.hpp"
#include "..\Object.hpp"
#pragma pack(push, 1)
class via::fsm::FsmManager : public via::Object {
public:
    class SelectorTiming__ {
    }; // Size: 0x0

    class SelectorTiming : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_8[0xb48];
}; // Size: 0xb50
#pragma pack(pop)
