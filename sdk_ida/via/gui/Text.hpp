#pragma once
#include ".\MaskableElement.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::gui::Text : public via::gui::MaskableElement {
public:
    class TextDisplayState__ {
    }; // Size: 0x0

    class TextDisplayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_60[0x1c0];
}; // Size: 0x220
#pragma pack(pop)
