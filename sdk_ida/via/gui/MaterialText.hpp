#pragma once
#include "..\..\System\Enum.hpp"
#include ".\Text.hpp"
#pragma pack(push, 1)
class via::gui::MaterialText : public via::gui::Text {
public:
    class ParamType__ {
    }; // Size: 0x0

    class MaterialUVType__ {
    }; // Size: 0x0

    class MaterialUVType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ParamType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_220[0x200];
}; // Size: 0x420
#pragma pack(pop)
