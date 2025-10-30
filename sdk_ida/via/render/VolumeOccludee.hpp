#pragma once
#include "..\Component.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::VolumeOccludee : public via::Component {
public:
    class VISIBILITY__ {
    }; // Size: 0x0

    class VISIBILITY : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x2b0];
}; // Size: 0x2e0
#pragma pack(pop)
