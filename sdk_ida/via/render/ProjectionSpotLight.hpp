#pragma once
#include "..\..\System\Enum.hpp"
#include ".\SpotLight.hpp"
#pragma pack(push, 1)
class via::render::ProjectionSpotLight : public via::render::SpotLight {
public:
    class LightingMode__ {
    }; // Size: 0x0

    class LightingMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_490[0x20];
}; // Size: 0x4b0
#pragma pack(pop)
