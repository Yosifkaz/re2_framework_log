#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::render::IESLightResourceHolder;
#pragma pack(push, 1)
class chainsaw::IESLightParam : public via::clr::ManagedObject {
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
    char pad_5c[0x4];
    via::render::IESLightResourceHolder* IES; // 0x60
    float Radius; // 0x68
    char pad_6c[0x4];
    via::vec3 Direction; // 0x70
    float Falloff; // 0x8c
    float ReferenceEffectiveRange; // 0x90
    bool ShadowEnable; // 0x94
    bool BackGroundShadowEnable; // 0x95
    bool ForceShadowCacheEnable; // 0x96
    char pad_97[0x1];
    int32_t ShadowCastFlag; // 0x98
    float DetailShadow; // 0x9c
    float ShadowNearPlane; // 0xa0
    float ShadowVariance; // 0xa4
    float ShadowBias; // 0xa8
    float ShadowDepthBias; // 0xac
    float ShadowSlopeBias; // 0xb0
    bool UpdateIESCache; // 0xb4
    bool RayTracingShadowEnable; // 0xb5
    bool EnableControlColor; // 0xb6
    bool EnableControlShadow; // 0xb7
    bool EnableControlAOEfficiency; // 0xb8
    bool EnableShadowOffForGCNArchitecture; // 0xb9
    bool EnableIntensityForGCNArchitecture; // 0xba
    char pad_bb[0x1];
    float IntensityForGCNArchitecture; // 0xbc
    bool EnableRaduisForGCNArchitecture; // 0xc0
    char pad_c1[0x3];
    float RadiusForGCNArchitecture; // 0xc4
    char pad_c8[0x8];
}; // Size: 0xd0
#pragma pack(pop)
