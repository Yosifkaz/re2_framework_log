#pragma once
#include ".\PointLight.hpp"
#pragma pack(push, 1)
class via::render::IESPointLight : public via::render::PointLight {
    char pad_3b0[0x10];
}; // Size: 0x3c0
#pragma pack(pop)
