#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
class via::render::TextureResourceHolder;
#pragma pack(push, 1)
class chainsaw::posteffect::param::Raytrace : public via::clr::ManagedObject {
public:
    char pad_10[0x10];
    bool ShowAdvancedParameters; // 0x20
    bool _Enabled; // 0x21
    char pad_22[0x2];
    int32_t _RaytracingMode; // 0x24
    int32_t _LightSelection; // 0x28
    int32_t _Bounce; // 0x2c
    int32_t _Spp; // 0x30
    float _NormalCompareThreshold; // 0x34
    bool _UseDiffuseBounceIntensity; // 0x38
    char pad_39[0x3];
    float _DiffuseBounceIntensityMultipler; // 0x3c
    bool _UseSpecularBounceIntensity; // 0x40
    char pad_41[0x3];
    float _SpecularBounceIntensityMultipler; // 0x44
    bool _UseRayTracingAO; // 0x48
    char pad_49[0x3];
    float _RayTracingAODistance; // 0x4c
    bool _BvhTraversalHeatmap; // 0x50
    bool _UseNewDenoiser; // 0x51
    bool _UseAlphaTest; // 0x52
    bool _UseTransparent; // 0x53
    float _DiffuseRayLength; // 0x54
    float _SpecularRayLength; // 0x58
    float _IBLBoost; // 0x5c
    via::render::TextureResourceHolder* _FakeIBLCubemap; // 0x60
    bool _CameraCulling; // 0x68
    bool _LocalCubeMap; // 0x69
    char pad_6a[0x2];
    float _CullingAngle; // 0x6c
    bool _EnableMemoryAggressiveDiscard; // 0x70
    bool _LegacyRebuildMethod; // 0x71
    char pad_72[0x6];
}; // Size: 0x78
#pragma pack(pop)
