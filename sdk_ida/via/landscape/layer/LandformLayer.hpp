#pragma once
#include ".\LandformBaseLayer.hpp"
#pragma pack(push, 1)
class via::landscape::layer::LandformLayer : public via::landscape::layer::LandformBaseLayer {
    char pad_80[0x20];
}; // Size: 0xa0
#pragma pack(pop)
