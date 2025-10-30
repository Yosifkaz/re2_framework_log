#pragma once
#include ".\EffectLight.hpp"
#pragma pack(push, 1)
class via::effect::script::EffectPointLight : public via::effect::script::EffectLight {
public:
    bool _BackGroundShadowEnable; // 0x188
    char pad_189[0x3];
    float _ShadowNearPlane; // 0x18c
}; // Size: 0x190
#pragma pack(pop)
