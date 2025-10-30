#pragma once
#include "..\RenderLayer.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::layer::SolidScreenTracing : public via::render::RenderLayer {
public:
    class Segment__ {
    }; // Size: 0x0

    class Priority__ {
    }; // Size: 0x0

    class Segment : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Priority : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_88[0x20];
}; // Size: 0xa8
#pragma pack(pop)
