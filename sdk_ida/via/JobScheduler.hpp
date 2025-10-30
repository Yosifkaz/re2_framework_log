#pragma once
#include ".\Object.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class via::JobScheduler : public via::Object {
public:
    class Priority__ {
    }; // Size: 0x0

    class Priority : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_8[0x7a8];
}; // Size: 0x7b0
#pragma pack(pop)
