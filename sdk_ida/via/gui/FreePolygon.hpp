#pragma once
#include ".\MaskableElement.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::gui::FreePolygon : public via::gui::MaskableElement {
public:
    class MaterialParamType__ {
    }; // Size: 0x0

    class MaterialParamType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_60[0x3d0];
}; // Size: 0x430
#pragma pack(pop)
