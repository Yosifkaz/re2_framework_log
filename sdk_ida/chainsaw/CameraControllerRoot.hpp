#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppBehaviorBase.hpp"
class via::Joint;
class chainsaw::posteffect::PostEffectCascade;
class chainsaw::MainCameraController;
class chainsaw::CameraViewParam;
class via::Camera;
#pragma pack(push, 1)
class chainsaw::CameraControllerRoot : public chainsaw::AppBehaviorBase {
public:
    bool _IsBusy_k__BackingField; // 0x50
    char pad_51[0x7];
    chainsaw::posteffect::PostEffectCascade* _PostEffectCascade_k__BackingField; // 0x58
    bool _IsEnableHitTaIgnoreCamera_k__BackingField; // 0x60
    char pad_61[0x7];
    chainsaw::MainCameraController* _MainCameraController; // 0x68
    via::vec3 _CameraObjectPosition; // 0x70
    char pad_8c[0x4];
    via::vec3 _CameraPosition; // 0x90
    char pad_ac[0x4];
    via::Camera* _Camera; // 0xb0
    via::Joint* _CameraJoint; // 0xb8
    chainsaw::CameraViewParam* _CameraParam; // 0xc0
    chainsaw::CameraViewParam* _DefaultCameraParam; // 0xc8
    bool _FirstUpdate; // 0xd0
    bool _FirstFrameMotionApplySucceed; // 0xd1
    bool _IsInputControl; // 0xd2
    char pad_d3[0xd];
}; // Size: 0xe0
#pragma pack(pop)
