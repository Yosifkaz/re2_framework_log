#pragma once
#include ".\MaskableElement.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::gui::Material : public via::gui::MaskableElement {
public:
    class ParamType__ {
    }; // Size: 0x0

    class ParamType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_60[0x280];
}; // Size: 0x2e0
#pragma pack(pop)
