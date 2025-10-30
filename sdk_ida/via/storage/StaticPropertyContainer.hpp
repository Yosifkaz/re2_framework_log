#pragma once
#include "..\..\System\Enum.hpp"
#include ".\Service.hpp"
#pragma pack(push, 1)
class via::storage::StaticPropertyContainer : public via::storage::Service {
public:
    class TypeCode__ {
    }; // Size: 0x0

    class TypeCode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x18];
}; // Size: 0x28
#pragma pack(pop)
