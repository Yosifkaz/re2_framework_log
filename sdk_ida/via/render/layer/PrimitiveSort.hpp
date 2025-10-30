#pragma once
#include "..\..\..\System\Enum.hpp"
#include "..\RenderLayer.hpp"
#pragma pack(push, 1)
class via::render::layer::PrimitiveSort : public via::render::RenderLayer {
public:
    class PrimitiveSortSegment__ {
    }; // Size: 0x0

    class PrimitiveSortSegment : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x88
#pragma pack(pop)
