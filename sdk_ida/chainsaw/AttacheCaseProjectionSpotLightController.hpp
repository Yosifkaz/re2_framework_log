#pragma once
#include ".\AttacheCaseLightControllerBase.hpp"
class via::render::ProjectionSpotLight;
#pragma pack(push, 1)
class chainsaw::AttacheCaseProjectionSpotLightController : public chainsaw::AttacheCaseLightControllerBase {
public:
    float _LerpTime; // 0x50
    float _ItemSearchIntensity; // 0x54
    float _CraftIntensity; // 0x58
    int32_t _LightType_k__BackingField; // 0x5c
    float _CurrStartIntensity_k__BackingField; // 0x60
    float _CurrTargetIntensity_k__BackingField; // 0x64
    float _DefaultIntensity_k__BackingField; // 0x68
    float _CurrElapsedTime_k__BackingField; // 0x6c
    via::render::ProjectionSpotLight* _SpotLight; // 0x70
}; // Size: 0x78
#pragma pack(pop)
