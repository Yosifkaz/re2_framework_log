#pragma once
#include "..\RenderLayer.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::layer::PrepareOutput : public via::render::RenderLayer {
public:
    class DISPLAYCOLORSPACE__ {
    }; // Size: 0x0

    class DISPLAYCOLORSPACE : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_88[0xa8];
}; // Size: 0x130
#pragma pack(pop)
