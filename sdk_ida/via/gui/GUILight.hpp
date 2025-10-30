#pragma once
#include "..\Component.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::gui::GUILight : public via::Component {
public:
    class LightType__ {
    }; // Size: 0x0

    class LightType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x20];
}; // Size: 0x50
#pragma pack(pop)
