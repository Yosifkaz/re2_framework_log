#pragma once
#include ".\Light.hpp"
#pragma pack(push, 1)
class via::render::IESLight : public via::render::Light {
    char pad_1b0[0x230];
}; // Size: 0x3e0
#pragma pack(pop)
