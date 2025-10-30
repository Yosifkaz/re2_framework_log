#pragma once
#include ".\DrawableElement.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::gui::Effect2D : public via::gui::DrawableElement {
public:
    class ExternType__ {
    }; // Size: 0x0

    class DefaultExternParam__ {
    }; // Size: 0x0

    class ExternType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DefaultExternParam : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_60[0x250];
}; // Size: 0x2b0
#pragma pack(pop)
