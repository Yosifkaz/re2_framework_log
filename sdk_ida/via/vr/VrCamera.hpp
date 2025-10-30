#pragma once
#include "..\Component.hpp"
#pragma pack(push, 1)
class via::vr::VrCamera : public via::Component {
    char pad_30[0x180];
}; // Size: 0x1b0
#pragma pack(pop)
