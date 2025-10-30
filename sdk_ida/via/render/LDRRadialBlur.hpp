#pragma once
#include ".\LDRPath.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::LDRRadialBlur : public via::render::LDRPath {
public:
    class LookAtType__ {
    }; // Size: 0x0

    class LookAtType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_18[0x8];
}; // Size: 0x20
#pragma pack(pop)
