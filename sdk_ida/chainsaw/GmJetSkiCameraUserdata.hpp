#pragma once
#include ".\AppObjectBase.hpp"
#include ".\AppUserdataBase.hpp"
class via::OBB__;
class chainsaw::GmJetSkiCameraExtendParam;
class via::AnimationCurve;
class chainsaw::PlayerCameraTransitionParam;
class Settings;
#pragma pack(push, 1)
class chainsaw::GmJetSkiCameraUserdata : public chainsaw::AppUserdataBase {
public:
    class ExtendAreaSet : public chainsaw::AppObjectBase {
    public:
        via::OBB__* _AreaList; // 0x10
        chainsaw::GmJetSkiCameraExtendParam* _ExtendParam; // 0x18
    }; // Size: 0x20

    class ExtendAreaSet__ {
    }; // Size: 0x0

    chainsaw::PlayerCameraTransitionParam* _CameraTransitionParam; // 0x20
    chainsaw::GmJetSkiCameraExtendParam* _DefaultExtendParam; // 0x28
    chainsaw::GmJetSkiCameraUserdata::ExtendAreaSet__* _ExtendParamByArea; // 0x30
    chainsaw::PlayerCameraTransitionParam* _GameOverCameraTransitionParam; // 0x38
    via::AnimationCurve* _SpeedBasedPostEffectRateCurve; // 0x40
    chainsaw::posteffect::VehicleLayer::Settings* _PostEffectSettings; // 0x48
    float _RadialBlurLookAtDistance; // 0x50
    char pad_54[0x4];
}; // Size: 0x58
#pragma pack(pop)
