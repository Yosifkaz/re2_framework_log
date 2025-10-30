#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GraphicsPresetParam : public chainsaw::AppObjectBase {
public:
    int32_t _MovieResolution; // 0x10
    int32_t _RayTracing; // 0x14
    int32_t _FSR2; // 0x18
    int32_t _FSR1; // 0x1c
    int32_t _ImageQuality; // 0x20
    int32_t _RenderingMethod; // 0x24
    int32_t _LensDistortion; // 0x28
    int32_t _DepthOfField; // 0x2c
    int32_t _ShadowQuality; // 0x30
    int32_t _ContactShadow; // 0x34
    int32_t _MotionBlur; // 0x38
    int32_t _VolumeLight; // 0x3c
    int32_t _Bloom; // 0x40
    int32_t _ScreenSpaceReflection; // 0x44
    int32_t _SubsurfaceScattering; // 0x48
    int32_t _StrandHair; // 0x4c
    int32_t _DropPartsDisp; // 0x50
    int32_t _RagdollDrawNum; // 0x54
    int32_t _RagdollQuality; // 0x58
    int32_t _RetargetMotion; // 0x5c
    int32_t _RainQuality; // 0x60
    int32_t _Tessellation; // 0x64
    int32_t _FragileQuality; // 0x68
    int32_t _AmbientOcclusion; // 0x6c
    int32_t _ParticleLighting; // 0x70
    int32_t _LensFlare; // 0x74
    int32_t _TextureQuality; // 0x78
    int32_t _SamplerQuality; // 0x7c
    int32_t _MeshQuality; // 0x80
    int32_t _AntiAliasing; // 0x84
    int32_t _SpecificLightQuality; // 0x88
    int32_t _SpecificEffectQuality; // 0x8c
    int32_t _AudioEarlyReflection; // 0x90
}; // Size: 0x94
#pragma pack(pop)
