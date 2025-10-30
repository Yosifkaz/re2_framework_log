#pragma once
#include "..\System\ValueType.hpp"
#pragma pack(push, 1)
class via::f16 {
public:
    class UF : public System::ValueType {
    public:
        float f; // 0x10
    }; // Size: 0x14

    char pad_0[0x10];
    int16_t v; // 0x10
}; // Size: 0x12
#pragma pack(pop)
