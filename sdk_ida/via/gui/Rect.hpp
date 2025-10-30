#pragma once
#include ".\MaskableElement.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::gui::Rect : public via::gui::MaskableElement {
public:
    class PersTransformParentType__ {
    }; // Size: 0x0

    class PersTransformParentType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_60[0xc0];
}; // Size: 0x120
#pragma pack(pop)
