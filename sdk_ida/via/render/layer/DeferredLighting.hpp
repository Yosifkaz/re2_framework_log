#pragma once
#include "..\RenderLayer.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::layer::DeferredLighting : public via::render::RenderLayer {
public:
    class LightingPathDebug__ {
    }; // Size: 0x0

    class AllowShadowType__ {
    }; // Size: 0x0

    class LightingPathDebug : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AllowShadowType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_88[0xb90];
}; // Size: 0xc18
#pragma pack(pop)
