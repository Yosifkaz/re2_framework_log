#pragma once
#include "..\..\..\System\Enum.hpp"
#include "..\RenderLayer.hpp"
#pragma pack(push, 1)
class via::render::layer::StochasticTransparent : public via::render::RenderLayer {
public:
    class Segment__ {
    }; // Size: 0x0

    class Segment : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_88[0x118];
}; // Size: 0x1a0
#pragma pack(pop)
