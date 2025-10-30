#pragma once
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class via::typeinfo {
public:
    class TypeCode__ {
    }; // Size: 0x0

    class TypeCode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TypeInfo {
        char pad_0[0x60];
    }; // Size: 0x60

}; // Size: 0x0
#pragma pack(pop)
