#pragma once
#include "..\Component.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::gui::GUIVRSettings : public via::Component {
public:
    class VR2DTarget__ {
    }; // Size: 0x0

    class VR2DTarget : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x8];
}; // Size: 0x38
#pragma pack(pop)
