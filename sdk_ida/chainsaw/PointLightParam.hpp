#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Float2.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::PointLightParam : public via::clr::ManagedObject {
public:
    class __c {
    }; // Size: 0x0

    char pad_10[0x10];
    bool Enabled; // 0x20
    char pad_21[0x3];
    float Intensity; // 0x24
    char pad_28[0x8];
    via::vec3 Color; // 0x30
    float AOEfficiency; // 0x4c
    int32_t ImportantLevel; // 0x50
    bool UsingSameIntensity; // 0x54
    char pad_55[0x3];
    float VolumetricScatteringIntensity; // 0x58
    int32_t Unit; // 0x5c
    float ReferenceEffectiveRange; // 0x60
    bool UseCustomAttenuation; // 0x64
    char pad_65[0x3];
    float AttenuationStartDistance; // 0x68
    bool ShadowEnable; // 0x6c
    bool BackGroundShadowEnable; // 0x6d
    bool ForceShadowCacheEnable; // 0x6e
    char pad_6f[0x1];
    float ShadowLodBias; // 0x70
    int32_t ShadowCastFlag; // 0x74
    float ShadowNearPlane; // 0x78
    float ShadowVariance; // 0x7c
    float ShadowBias; // 0x80
    float ShadowDepthBias; // 0x84
    float ShadowSlopeBias; // 0x88
    bool UseRenderClip; // 0x8c
    char pad_8d[0x3];
    via::Float2 RenderClipPlane; // 0x90
    float RadiusForGCNArchitecture; // 0xa8
    char pad_ac[0x4];
}; // Size: 0xb0
#pragma pack(pop)
