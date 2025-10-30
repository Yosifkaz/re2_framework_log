#pragma once
#include ".\LayerBase.hpp"
#include "..\..\via\vec2.hpp"
#include "..\..\via\vec3.hpp"
#include "..\AppObjectBase.hpp"
class chainsaw::posteffect::FilterSettingMotionBlur;
class chainsaw::posteffect::FilterSettingRadialBlur;
class chainsaw::posteffect::SetPostEffectParam;
#pragma pack(push, 1)
class chainsaw::posteffect::VehicleLayer : public chainsaw::posteffect::LayerBase {
public:
    class Settings : public chainsaw::AppObjectBase {
    public:
        bool _RadialBlurEnabled; // 0x10
        char pad_11[0x3];
        float _RadialBlurPowerAtMax; // 0x14
        float _RadialBlurPowerAtMin; // 0x18
        float _RadialBlurMaskRateAtMax; // 0x1c
        float _RadialBlurMaskRateAtMin; // 0x20
        int32_t _RadialBlurLookAtType; // 0x24
        char pad_28[0x8];
        via::vec2 _RadialBlurScreenPosition; // 0x30
        char pad_48[0x8];
        bool _MotionBlurEnabled; // 0x50
        char pad_51[0x3];
        float _MotionBlurExposureFrameAtMax; // 0x54
        float _MotionBlurExposureFrameAtMin; // 0x58
        char pad_5c[0x4];
    }; // Size: 0x60

    chainsaw::posteffect::VehicleLayer::Settings* _Settings; // 0x60
    float _SpeedRate; // 0x68
    char pad_6c[0x4];
    chainsaw::posteffect::SetPostEffectParam* _SetPostEffectParam; // 0x70
    chainsaw::posteffect::FilterSettingRadialBlur* _RadialBlurSetting; // 0x78
    chainsaw::posteffect::FilterSettingMotionBlur* _MotionBlurSetting; // 0x80
    char pad_88[0x8];
    via::vec3 _OldCameraPosition; // 0x90
}; // Size: 0xac
#pragma pack(pop)
