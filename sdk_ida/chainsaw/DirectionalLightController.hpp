#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::MainCameraController;
class via::render::DirectionalLight;
class chainsaw::posteffect::param::DirectionalLight;
#pragma pack(push, 1)
class chainsaw::DirectionalLightController : public chainsaw::AppBehaviorBase {
public:
    int32_t _CurrentLocation_k__BackingField; // 0x50
    bool _IsOverride; // 0x54
    char pad_55[0x3];
    float _OverrideFrame; // 0x58
    char pad_5c[0x4];
    chainsaw::posteffect::param::DirectionalLight* _OverrideParam; // 0x60
    float _LightningIntensity; // 0x68
    char pad_6c[0x4];
    via::render::DirectionalLight* _RefDirectionalLight; // 0x70
    chainsaw::MainCameraController* _MainCameraController; // 0x78
}; // Size: 0x80
#pragma pack(pop)
