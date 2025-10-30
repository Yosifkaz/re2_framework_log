#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\..\via\Uint2.hpp"
#include "..\..\..\via\clr\ManagedObject.hpp"
#include "..\..\..\via\Rect.hpp"
class via::render::TextureResourceHolder;
class System::String;
#pragma pack(push, 1)
class chainsaw::posteffect::param::Atmosphere : public via::clr::ManagedObject {
public:
    char pad_10[0x10];
    float DifferenceThreshold; // 0x20
    float DifferenceThresholdSq; // 0x24
    bool _Enabled; // 0x28
    bool _SkyEnabled; // 0x29
    bool _AerialPerspectiveEnabled; // 0x2a
    bool _Initialized; // 0x2b
    bool _NowPrecomputating; // 0x2c
    bool _RenderingEnabled; // 0x2d
    bool _DirectionalLightEnabled; // 0x2e
    char pad_2f[0x1];
    uint32_t _LinkedLightParameters; // 0x30
    float _SunAltitude; // 0x34
    float _SunAzimuth; // 0x38
    float _SunIntensity; // 0x3c
    via::vec3 _SunColor; // 0x40
    char pad_5c[0x4];
    via::vec3 _SkyColor; // 0x60
    char pad_7c[0x4];
    via::vec3 _OzoneColor; // 0x80
    uint32_t _NumIntegrationSteps; // 0x9c
    uint32_t _MultipleScatteringCount; // 0xa0
    float _PlanetRadius; // 0xa4
    float _AtmosphereHeight; // 0xa8
    char pad_ac[0x4];
    via::vec3 _RayleighScatteringCoefficient; // 0xb0
    float _MieScatteringDistribution; // 0xcc
    float _MieScaleHeight; // 0xd0
    char pad_d4[0xc];
    via::vec3 _OzoneAbsorptionCoefficient; // 0xe0
    char pad_fc[0x4];
    via::render::TextureResourceHolder* _BlendingTexture; // 0x100
    float _BlendingTextureAlphaSize; // 0x108
    float _Exposure; // 0x10c
    float _Rotation; // 0x110
    float _IBLHeightOffset; // 0x114
    via::Rect _TrimmingFor2DIBL; // 0x118
    uint32_t _CurrentTextureIndex; // 0x138
    uint32_t _NextTextureIndex; // 0x13c
    float _TextureLerpWeight; // 0x140
    uint32_t _ElapsedPrecomputationFrame; // 0x144
    bool _AlwaysPrecomputed; // 0x148
    bool _EverythingUpdatedInOneFrame; // 0x149
    char pad_14a[0x2];
    int32_t _DebugView; // 0x14c
    int32_t _DebugViewTextureIndex; // 0x150
    char pad_154[0xc];
}; // Size: 0x160
#pragma pack(pop)
