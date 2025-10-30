#pragma once
#include ".\ParticleLightingBase.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::layer::ParticleLightingAtlas : public via::render::layer::ParticleLightingBase {
public:
    class Segment__ {
    }; // Size: 0x0

    class Segment : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_98[0x38];
}; // Size: 0xd0
#pragma pack(pop)
