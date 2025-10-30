#pragma once
#include "..\via\Quaternion.hpp"
#include ".\TransformInterpolateSystem.hpp"
#pragma pack(push, 1)
class chainsaw::InterpolateRotationRequest : public chainsaw::TransformInterpolateSystem::InterpolateRequestRoot {
public:
    via::Quaternion _Rot0; // 0x30
    char pad_50[0x10];
}; // Size: 0x60
#pragma pack(pop)
