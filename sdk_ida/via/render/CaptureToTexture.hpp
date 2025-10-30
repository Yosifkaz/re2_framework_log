#pragma once
#include "..\Component.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::CaptureToTexture : public via::Component {
public:
    class ReplayCapturedTarget__ {
    }; // Size: 0x0

    class ReplayCapturedTarget : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x68];
}; // Size: 0x98
#pragma pack(pop)
