#pragma once
#include ".\EffectLight.hpp"
class via::render::TextureResourceHolder;
#pragma pack(push, 1)
class via::effect::script::EffectProjectionSpotLight : public via::effect::script::EffectLight {
public:
    bool BackGroundShadowEnable; // 0x188
    char pad_189[0x3];
    float ShadowNearPlane; // 0x18c
    float Falloff; // 0x190
    float Spread; // 0x194
    float Cone; // 0x198
    float IlluminanceThreshold; // 0x19c
    via::render::TextureResourceHolder* Texture; // 0x1a0
}; // Size: 0x1a8
#pragma pack(pop)
