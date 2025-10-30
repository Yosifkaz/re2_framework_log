#pragma once
#include "..\..\..\System\Enum.hpp"
#include "..\RenderLayer.hpp"
#pragma pack(push, 1)
class via::render::layer::UnderWater : public via::render::RenderLayer {
public:
    class Segment__ {
    }; // Size: 0x0

    class Segment : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    char pad_88[0x8];
}; // Size: 0x90
#pragma pack(pop)
