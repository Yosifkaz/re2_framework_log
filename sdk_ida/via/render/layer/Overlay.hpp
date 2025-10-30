#pragma once
#include "..\..\..\System\Enum.hpp"
#include "..\RenderLayer.hpp"
#pragma pack(push, 1)
class via::render::layer::Overlay : public via::render::RenderLayer {
public:
    class UITargetType__ {
    }; // Size: 0x0

    class Effect2DPlane__ {
    }; // Size: 0x0

    class SegmentOrder__ {
    }; // Size: 0x0

    class PriorityOrder__ {
    }; // Size: 0x0

    class Effect2DPlane : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class UITargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SegmentOrder : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PriorityOrder : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_88[0x2e8];
}; // Size: 0x370
#pragma pack(pop)
