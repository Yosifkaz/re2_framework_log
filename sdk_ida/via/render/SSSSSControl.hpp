#pragma once
#include "..\Component.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::SSSSSControl : public via::Component {
public:
    class Algorithm__ {
    }; // Size: 0x0

    class DenoiseStrength__ {
    }; // Size: 0x0

    class Algorithm : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DenoiseStrength : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x10];
}; // Size: 0x40
#pragma pack(pop)
