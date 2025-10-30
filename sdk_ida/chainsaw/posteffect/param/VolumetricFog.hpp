#pragma once
#include "..\..\..\via\Float2.hpp"
#include "..\..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::posteffect::param::VolumetricFog : public via::clr::ManagedObject {
public:
    char pad_10[0x10];
    bool ShowAdvancedParameters; // 0x20
    bool _IsEnabled; // 0x21
    char pad_22[0x2];
    int32_t _TextureSize; // 0x24
    bool _ShadowEnabled; // 0x28
    bool _EmissionEnabled; // 0x29
    char pad_2a[0x2];
    float _FogCullingDistance; // 0x2c
    float _DepthDecodingParam; // 0x30
    float _VolumetricFogSoftness; // 0x34
    float _PrevFrameBlendFactor; // 0x38
    bool _Rejection; // 0x3c
    char pad_3d[0x3];
    float _LeakBias; // 0x40
    via::Float2 _NearFadeParams; // 0x44
}; // Size: 0x5c
#pragma pack(pop)
