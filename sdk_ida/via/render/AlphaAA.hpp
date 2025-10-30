#pragma once
#include "..\Component.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::AlphaAA : public via::Component {
public:
    class AntialiasingMethod__ {
    }; // Size: 0x0

    class AntialiasingMethod : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x10];
}; // Size: 0x40
#pragma pack(pop)
