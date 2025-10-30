#pragma once
#include ".\EffectLight.hpp"
#pragma pack(push, 1)
class via::effect::script::EffectSpotLight : public via::effect::script::EffectLight {
public:
    bool _BackGroundShadowEnable; // 0x188
    char pad_189[0x3];
    float _ShadowNearPlane; // 0x18c
    float Falloff; // 0x190
    float Spread; // 0x194
    float Cone; // 0x198
}; // Size: 0x19c
#pragma pack(pop)
