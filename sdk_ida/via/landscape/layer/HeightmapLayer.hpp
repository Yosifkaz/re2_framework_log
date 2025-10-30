#pragma once
#include ".\LandformBaseLayer.hpp"
#pragma pack(push, 1)
class via::landscape::layer::HeightmapLayer : public via::landscape::layer::LandformBaseLayer {
    char pad_80[0x10];
}; // Size: 0x90
#pragma pack(pop)
