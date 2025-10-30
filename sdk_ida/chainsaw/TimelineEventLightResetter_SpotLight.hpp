#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\via\Float2.hpp"
#include "..\via\vec3.hpp"
#include ".\TimelineEventLightResetterRoot.hpp"
#pragma pack(push, 1)
class chainsaw::TimelineEventLightResetter_SpotLight : public chainsaw::TimelineEventLightResetterRoot {
public:
    char pad_30[0x10];
    int32_t _Unit; // 0x40
    float _Radius; // 0x44
    float _ReferenceEffectiveRange; // 0x48
    bool _UseCustomAttenuation; // 0x4c
    char pad_4d[0x3];
    float _AttenuationStartDistance; // 0x50
    float _IlluminanceThreshold; // 0x54
    float _Cone; // 0x58
    float _Spread; // 0x5c
    float _Falloff; // 0x60
    bool _ShadowEnable; // 0x64
    bool _BackGroundShadowEnable; // 0x65
    bool _ForceShadowCacheEnable; // 0x66
    char pad_67[0x1];
    int32_t _ShadowCastFlag; // 0x68
    bool _AllowTranslucentShadows; // 0x6c
    char pad_6d[0x3];
    float _ShadowLodBias; // 0x70
    bool _UniformShadowEnbale; // 0x74
    char pad_75[0x3];
    float _ShadowNearPlane; // 0x78
    float _ShadowVariance; // 0x7c
    float _ShadowBias; // 0x80
    float _ShadowDepthBias; // 0x84
    float _ShadowSlopeBias; // 0x88
    float _DetailShadow; // 0x8c
    via::GameObjectRef _DetailFocusTarget; // 0x90
    via::vec3 _Color; // 0xc0
    float _SpecularScale; // 0xdc
    float _MinRoughness; // 0xe0
    float _AOEfficiency; // 0xe4
    int32_t _ImportantLevel; // 0xe8
    int32_t _LightingTarget; // 0xec
    int32_t _LightBakeOption; // 0xf0
    bool _UsingSameIntensity; // 0xf4
    char pad_f5[0x3];
    float _VolumetricScatteringIntensity; // 0xf8
    char pad_fc[0x4];
}; // Size: 0x100
#pragma pack(pop)
