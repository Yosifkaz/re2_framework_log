#pragma once
#include "..\..\..\System\Enum.hpp"
#include "..\RenderLayer.hpp"
#pragma pack(push, 1)
class via::render::layer::Transparent : public via::render::RenderLayer {
public:
    class SegmentOrder__ {
    }; // Size: 0x0

    class LuminanceBleedType__ {
    }; // Size: 0x0

    class ReducedTransparentBuffer__ {
    }; // Size: 0x0

    class UITargetType__ {
    }; // Size: 0x0

    class ReducedTransparentBuffer : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SegmentOrder : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class LuminanceBleedType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class UITargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_88[0x4f8];
}; // Size: 0x580
#pragma pack(pop)
