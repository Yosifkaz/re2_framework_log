#pragma once
#include ".\Light.hpp"
#pragma pack(push, 1)
class via::render::CapsuleSpotLight : public via::render::Light {
    char pad_1b0[0x220];
}; // Size: 0x3d0
#pragma pack(pop)
