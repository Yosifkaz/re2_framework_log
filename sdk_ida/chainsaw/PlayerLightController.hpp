#pragma once
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::SpotLightParam;
class chainsaw::IESLightParam;
class chainsaw::PointLightParam;
class via::render::Light;
class System::Collections::Generic::List_1_via::render::ProjectionSpotLight_;
#pragma pack(push, 1)
class chainsaw::PlayerLightController : public chainsaw::AppBehaviorBase {
public:
    class LightParamApplier : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class SpotParamApplier : public chainsaw::PlayerLightController::LightParamApplier {
    public:
        chainsaw::SpotLightParam* _CurrentParam; // 0x10
        chainsaw::SpotLightParam* _TargetParam; // 0x18
    }; // Size: 0x20

    class IESParamApplier : public chainsaw::PlayerLightController::LightParamApplier {
    public:
        chainsaw::IESLightParam* _CurrentParam; // 0x10
        chainsaw::IESLightParam* _TargetParam; // 0x18
    }; // Size: 0x20

    class PointParamApplier : public chainsaw::PlayerLightController::LightParamApplier {
    public:
        chainsaw::PointLightParam* _CurrentParam; // 0x10
        chainsaw::PointLightParam* _TargetParam; // 0x18
    }; // Size: 0x20

    chainsaw::PlayerLightController::LightParamApplier* _ParamApplier; // 0x50
    via::render::Light* _RefLight; // 0x58
    float _BlendCounter; // 0x60
    bool _IsBlending; // 0x64
    char pad_65[0x3];
    float _BlendTime; // 0x68
    char pad_6c[0x4];
    chainsaw::PlayerLightController::SpotParamApplier* _AdditionalParamApplier; // 0x70
    System::Collections::Generic::List_1_via::render::ProjectionSpotLight_* _AdditionalLight; // 0x78
}; // Size: 0x80
#pragma pack(pop)
