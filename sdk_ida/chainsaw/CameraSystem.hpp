#pragma once
#include "..\AppSingletonBase.hpp"
class chainsaw::MainCameraController__;
class chainsaw::CameraDefaultCurveUserData;
class via::GameObject__;
class chainsaw::posteffect::PostEffectController__;
#pragma pack(push, 1)
class chainsaw::CameraSystem : public AppSingletonBase {
public:
    via::GameObject__* _CameraObjectList; // 0x10
    chainsaw::MainCameraController__* _CameraControllerList; // 0x18
    chainsaw::posteffect::PostEffectController__* _PostEffectControllerList; // 0x20
    chainsaw::CameraDefaultCurveUserData* _DefaultCurveUserData; // 0x28
}; // Size: 0x30
#pragma pack(pop)
