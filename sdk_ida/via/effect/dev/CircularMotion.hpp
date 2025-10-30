#pragma once
#include ".\PreviewAnimationBehavior.hpp"
#pragma pack(push, 1)
class via::effect::dev::CircularMotion : public via::effect::dev::PreviewAnimationBehavior {
public:
    int32_t Axis; // 0x5c
    bool LookAt; // 0x60
    char pad_61[0x3];
    float Speed; // 0x64
    float Radius; // 0x68
}; // Size: 0x6c
#pragma pack(pop)
