#pragma once
#include "..\RenderLayer.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::layer::ShadowCast : public via::render::RenderLayer {
public:
    class ShadowCastSegment__ {
    }; // Size: 0x0

    class ShadowCastSegment : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_88[0x358];
}; // Size: 0x3e0
#pragma pack(pop)
