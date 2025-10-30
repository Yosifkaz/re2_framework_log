#pragma once
#include ".\LDRPath.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::LDRImagePlane : public via::render::LDRPath {
public:
    class BlendType__ {
    }; // Size: 0x0

    class BlendType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_18[0x40];
}; // Size: 0x58
#pragma pack(pop)
