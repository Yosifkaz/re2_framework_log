#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Float2.hpp"
#include ".\TimelineEventLightResetterRoot.hpp"
class via::render::TextureResourceHolder;
#pragma pack(push, 1)
class chainsaw::TimelineEventLightResetter_PointLight : public chainsaw::TimelineEventLightResetterRoot {
public:
    char pad_30[0x10];
    int32_t _Unit; // 0x40
    float _Radius; // 0x44
    float _ReferenceEffectiveRange; // 0x48
    bool _UseCustomAttenuation; // 0x4c
    char pad_4d[0x3];
    float _AttenuationStartDistance; // 0x50
    float _IlluminanceThreshold; // 0x54
    bool _ShadowEnable; // 0x58
    bool _BackGroundShadowEnable; // 0x59
    bool _ForceShadowCacheEnable; // 0x5a
    char pad_5b[0x1];
    int32_t _ShadowCastFlag; // 0x5c
    float _ShadowLodBias; // 0x60
    float _ShadowNearPlane; // 0x64
    float _ShadowVariance; // 0x68
    float _ShadowBias; // 0x6c
    float _ShadowDepthBias; // 0x70
    float _ShadowSlopeBias; // 0x74
    bool _UseRenderClip; // 0x78
    char pad_79[0x3];
    via::Float2 _RenderClipPlane; // 0x7c
    float _Intensity; // 0x94
    uint32_t _RenderOutputID; // 0x98
    char pad_9c[0x4];
    via::vec3 _Color; // 0xa0
    float _SpecularScale; // 0xbc
    float _MinRoughness; // 0xc0
    float _AOEfficiency; // 0xc4
    int32_t _ImportantLevel; // 0xc8
    int32_t _LightingTarget; // 0xcc
    int32_t _LightBakeOption; // 0xd0
    bool _UsingSameIntensity; // 0xd4
    char pad_d5[0x3];
    float _VolumetricScatteringIntensity; // 0xd8
    char pad_dc[0x4];
}; // Size: 0xe0
#pragma pack(pop)
