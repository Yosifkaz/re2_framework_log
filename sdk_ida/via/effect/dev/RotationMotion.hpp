#pragma once
#include ".\PreviewAnimationBehavior.hpp"
#pragma pack(push, 1)
class via::effect::dev::RotationMotion : public via::effect::dev::PreviewAnimationBehavior {
public:
    int32_t Axis; // 0x5c
    float Speed; // 0x60
}; // Size: 0x64
#pragma pack(pop)
