#pragma once
#include ".\Light.hpp"
#pragma pack(push, 1)
class via::render::BeautyDirectionalLight : public via::render::Light {
    char pad_1b0[0x20];
}; // Size: 0x1d0
#pragma pack(pop)
