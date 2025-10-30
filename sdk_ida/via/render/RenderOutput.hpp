#pragma once
#include "..\Component.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::RenderOutput : public via::Component {
public:
    class OutputType__ {
    }; // Size: 0x0

    class RenderMode__ {
    }; // Size: 0x0

    class RenderTargetFace__ {
    }; // Size: 0x0

    class RenderMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RenderTargetFace : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class OutputType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x90];
}; // Size: 0xc0
#pragma pack(pop)
