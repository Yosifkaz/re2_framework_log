#pragma once
#include "..\..\System\Enum.hpp"
#include "..\Object.hpp"
#pragma pack(push, 1)
class via::audiorender::MemoryPool : public via::Object {
public:
    class MemoryPoolType__ {
    }; // Size: 0x0

    class MemoryPoolType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_8[0x118];
}; // Size: 0x120
#pragma pack(pop)
