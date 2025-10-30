#pragma once
#include "..\RenderLayer.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::layer::CubemapCapture : public via::render::RenderLayer {
public:
    class BASIS__ {
    }; // Size: 0x0

    class BAKEOPTION__ {
    }; // Size: 0x0

    class BAKEOPTION : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class BASIS : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_88[0x6e8];
}; // Size: 0x770
#pragma pack(pop)
