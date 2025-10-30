#pragma once
#include "..\RenderLayer.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::layer::PostShadowCast : public via::render::RenderLayer {
public:
    class PostShadowCastSegment__ {
    }; // Size: 0x0

    class PostShadowCastSegment : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x88
#pragma pack(pop)
