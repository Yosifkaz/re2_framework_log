#pragma once
#include "..\via\vec3.hpp"
#include ".\TimelineEventLightResetterRoot.hpp"
class via::render::IESLightResourceHolder;
#pragma pack(push, 1)
class chainsaw::TimelineEventLightResetter_IESLight : public chainsaw::TimelineEventLightResetterRoot {
public:
    char pad_30[0x10];
    via::render::IESLightResourceHolder* _IES; // 0x40
    float _Radius; // 0x48
    char pad_4c[0x4];
    via::vec3 _Direction; // 0x50
    float _Falloff; // 0x6c
    float _ReferenceEffectiveRange; // 0x70
    float _IlluminanceThreshold; // 0x74
    bool _ShadowEnable; // 0x78
    bool _BackGroundShadowEnable; // 0x79
    bool _ForceShadowCacheEnable; // 0x7a
    char pad_7b[0x1];
    int32_t _ShadowCastFlag; // 0x7c
    float _ShadowLodBias; // 0x80
    float _ShadowNearPlane; // 0x84
    float _ShadowVariance; // 0x88
    float _ShadowBias; // 0x8c
    float _ShadowDepthBias; // 0x90
    float _ShadowSlopeBias; // 0x94
    bool _UpdateIESCache; // 0x98
    bool _RayTracingShadowEnable; // 0x99
    bool _Enabled; // 0x9a
    char pad_9b[0x1];
    float _Intensity; // 0x9c
    uint32_t _RenderOutputID; // 0xa0
    char pad_a4[0xc];
    via::vec3 _Color; // 0xb0
    float _SpecularScale; // 0xcc
    float _MinRoughness; // 0xd0
    float _AOEfficiency; // 0xd4
    int32_t _ImportantLevel; // 0xd8
    int32_t _LightingTarget; // 0xdc
    int32_t _LightBakeOption; // 0xe0
    bool _UsingSameIntensity; // 0xe4
    char pad_e5[0x3];
    float _VolumetricScatteringIntensity; // 0xe8
    char pad_ec[0x4];
}; // Size: 0xf0
#pragma pack(pop)
