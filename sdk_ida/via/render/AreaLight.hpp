#pragma once
#include "..\..\System\Enum.hpp"
#include ".\Light.hpp"
#pragma pack(push, 1)
class via::render::AreaLight : public via::render::Light {
public:
    class LTCAreaLightShape__ {
    }; // Size: 0x0

    class LTCAreaLightShape : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_1b0[0x220];
}; // Size: 0x3d0
#pragma pack(pop)
