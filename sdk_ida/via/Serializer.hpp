#pragma once
#include "..\System\Enum.hpp"
#include ".\Object.hpp"
#pragma pack(push, 1)
class via::Serializer : public via::Object {
public:
    class Options__ {
    }; // Size: 0x0

    class Options : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_8[0x50];
}; // Size: 0x58
#pragma pack(pop)
