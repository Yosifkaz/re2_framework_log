#pragma once
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\Color.hpp"
#include "..\..\Behavior.hpp"
#include "..\..\Range.hpp"
#include "..\..\behavior\EffectEvent.hpp"
class via::render::Light;
class via::effect::script::TinyTimer;
class via::render::VolumeOccludee;
class via::effect::EffectPlayer;
class via::effect::script::EffectLight;
class System::Collections::Generic::List_1_via::effect::script::EffectLight::LightElement_;
class via::effect::ExternParameter;
#pragma pack(push, 1)
class via::effect::script::EffectLight : public via::behavior::EffectEvent {
public:
    class LightElement : public via::clr::ManagedObject {
    public:
        bool IsProcessed; // 0x10
        char pad_11[0x7];
        via::render::Light* Light; // 0x18
        float ReferenceEffectiveRange; // 0x20
        char pad_24[0x4];
        via::render::VolumeOccludee* _VolumeOccludee; // 0x28
        via::effect::script::TinyTimer* IntensityTimer; // 0x30
        float PrevAmplitude; // 0x38
        float NextAmplitude; // 0x3c
        via::Color BaseColor; // 0x40
    }; // Size: 0x54

    class LightElement__ {
    }; // Size: 0x0

    class LightID : public via::Behavior {
    public:
        char pad_48[0x8];
        via::effect::script::EffectLight* _owner_k__BackingField; // 0x50
    }; // Size: 0x58

    class EffectLightInfo : public via::clr::ManagedObject {
    public:
        via::effect::EffectPlayer* _Player_k__BackingField; // 0x10
        via::render::Light* _Light_k__BackingField; // 0x18
    }; // Size: 0x20

    float IntensityAmplitudeMin; // 0x100
    float IntensityAmplitudeMax; // 0x104
    float IntensityAmplitudeChangeFrameMin; // 0x108
    float IntensityAmplitudeChangeFrameMax; // 0x10c
    bool UsingSameIntensity; // 0x110
    char pad_111[0x3];
    float VolumetricScatteringIntensity; // 0x114
    int32_t Unit; // 0x118
    float Radius; // 0x11c
    float ReferenceEffectiveRange; // 0x120
    bool UseCustomAttenuation; // 0x124
    char pad_125[0x3];
    float AttenuationStartDistance; // 0x128
    bool ShadowEnable; // 0x12c
    bool ForceShadowCacheEnable; // 0x12d
    char pad_12e[0x2];
    float ShadowVariance; // 0x130
    float ShadowBias; // 0x134
    float ShadowDepthBias; // 0x138
    float ShadowSlopeBias; // 0x13c
    int32_t ImportantLevel; // 0x140
    float MinRoughness; // 0x144
    float AOEfficiency; // 0x148
    bool RelationUnitCulling; // 0x14c
    bool _VolumeOccludeeEnable; // 0x14d
    char pad_14e[0x2];
    float _VolumeOccludeeBias; // 0x150
    bool IsExternIntensity; // 0x154
    char pad_155[0x3];
    System::Collections::Generic::List_1_via::effect::script::EffectLight::LightElement_* ParticleLights; // 0x158
    via::Range RealIntensityAmplitude; // 0x160
    via::effect::EffectPlayer* cpEffectPlayer; // 0x178
    via::effect::ExternParameter* CacheExternParameter; // 0x180
}; // Size: 0x188
#pragma pack(pop)
