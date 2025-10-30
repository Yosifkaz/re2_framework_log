#pragma once
#include ".\LDRPath.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::LDRLensDistortion : public via::render::LDRPath {
public:
    class DistortionType__ {
    }; // Size: 0x0

    class DistortionType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    char pad_18[0x8];
}; // Size: 0x20
#pragma pack(pop)
