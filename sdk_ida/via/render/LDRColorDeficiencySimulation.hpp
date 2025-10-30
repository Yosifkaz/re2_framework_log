#pragma once
#include "..\..\System\Enum.hpp"
#include ".\LDRPath.hpp"
#pragma pack(push, 1)
class via::render::LDRColorDeficiencySimulation : public via::render::LDRPath {
public:
    class DeficiencyType__ {
    }; // Size: 0x0

    class DeficiencyType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_18[0x10];
}; // Size: 0x28
#pragma pack(pop)
