#pragma once
#include "..\RenderLayer.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::layer::CaptureGBuffer : public via::render::RenderLayer {
public:
    class FACEINDEX__ {
    }; // Size: 0x0

    class FACEINDEX : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_88[0x2b8];
}; // Size: 0x340
#pragma pack(pop)
