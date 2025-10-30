#pragma once
#include "..\via\vec3.hpp"
#include "..\via\GameObjectRef.hpp"
#include "..\via\Float2.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::SpotLightParam : public via::clr::ManagedObject {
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
    float Cone; // 0x6c
    float Spread; // 0x70
    float Falloff; // 0x74
    bool ShadowEnable; // 0x78
    bool BackGroundShadowEnable; // 0x79
    bool ForceShadowCacheEnable; // 0x7a
    char pad_7b[0x1];
    float ShadowLodBias; // 0x7c
    int32_t ShadowCastFlag; // 0x80
    bool UniformShadowEnbale; // 0x84
    char pad_85[0x3];
    float ShadowNearPlane; // 0x88
    float ShadowVariance; // 0x8c
    float ShadowBias; // 0x90
    float ShadowDepthBias; // 0x94
    float ShadowSlopeBias; // 0x98
    float DetailShadow; // 0x9c
    via::GameObjectRef DetailFocusTarget; // 0xa0
}; // Size: 0xd0
#pragma pack(pop)
