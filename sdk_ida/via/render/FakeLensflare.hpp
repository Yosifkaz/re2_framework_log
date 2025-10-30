#pragma once
#include "..\Component.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::FakeLensflare : public via::Component {
public:
    class ResolutionLevel__ {
    }; // Size: 0x0

    class ResolutionLevel : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x58];
}; // Size: 0x88
#pragma pack(pop)
