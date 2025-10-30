#pragma once
#include "..\via\vec3.hpp"
#include ".\TransformInterpolateSystem.hpp"
#pragma pack(push, 1)
class chainsaw::InterpolateScaleRequest : public chainsaw::TransformInterpolateSystem::InterpolateRequestRoot {
public:
    via::vec3 _Scale0; // 0x30
    char pad_4c[0x10];
}; // Size: 0x5c
#pragma pack(pop)
