#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GraphicsSettingsValueSet : public chainsaw::AppObjectBase {
public:
    int32_t _BaseQuality; // 0x10
    int32_t _Resolution; // 0x14
    int32_t _Raytracing; // 0x18
    bool _HDR; // 0x1c
    char pad_1d[0x3];
    int32_t _ColorSpace; // 0x20
    bool _Vsync; // 0x24
    char pad_25[0x3];
    int32_t _FrameRate; // 0x28
    int32_t _FrameRule; // 0x2c
    int32_t _ShadowQuality; // 0x30
    bool _ShadowCache; // 0x34
    bool _ShadowDynamicShadowEnable; // 0x35
    char pad_36[0x2];
    int32_t _ShadowContactShadowEnable; // 0x38
    int32_t _SSSSS; // 0x3c
    bool _MotionBlur; // 0x40
    char pad_41[0x3];
    int32_t _VolumeLight; // 0x44
    int32_t _SSAO; // 0x48
    int32_t _RenderingMethod; // 0x4c
    int32_t _TextureQuality; // 0x50
    char pad_54[0x4];
    uint64_t _StreamingPoolSize; // 0x58
    int32_t _TextureSampler; // 0x60
    int32_t _MeshQuality; // 0x64
    int32_t _AntiAliasingType; // 0x68
    bool _Bloom; // 0x6c
    char pad_6d[0x3];
    int32_t _SSR; // 0x70
    bool _ParticleLighting; // 0x74
    bool _LensFlare; // 0x75
    char pad_76[0x2];
    int32_t _LensDistortion; // 0x78
    float _ImageQuality; // 0x7c
    bool _DoF; // 0x80
    bool _FilmGrainNoise; // 0x81
    char pad_82[0x2];
    float _EffectVolume; // 0x84
    int32_t _StrandHair; // 0x88
    bool _Tessellation; // 0x8c
    char pad_8d[0x3];
    uint32_t _UpscalingQualityFSR1; // 0x90
    uint32_t _UpscalingQualityFSR2; // 0x94
    bool _HFR; // 0x98
    char pad_99[0x7];
}; // Size: 0xa0
#pragma pack(pop)
