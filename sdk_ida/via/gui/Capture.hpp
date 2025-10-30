#pragma once
#include "..\..\System\Enum.hpp"
#include ".\Control.hpp"
#pragma pack(push, 1)
class via::gui::Capture : public via::gui::Control {
public:
    class CaptureAction__ {
    }; // Size: 0x0

    class CaptureRequest__ {
    }; // Size: 0x0

    class RenderTargetFormat__ {
    }; // Size: 0x0

    class CaptureAction : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CaptureRequest : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RenderTargetFormat : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_1d0[0x10];
}; // Size: 0x1e0
#pragma pack(pop)
