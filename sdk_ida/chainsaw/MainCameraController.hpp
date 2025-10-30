#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::CameraShakeController;
class System::Action_1_via::GameObject_;
class chainsaw::CameraControllerRoot__;
class chainsaw::CharacterContext;
class chainsaw::CameraControllerRoot;
class via::Joint;
class via::GameObject;
class System::Action_2_chainsaw::CameraDefine::CameraControlType_chainsaw::CameraDefine::CameraControlType_;
class share::hid::Command;
class chainsaw::CameraStatus;
class via::Camera;
class chainsaw::CameraSwitchParam;
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::MainCameraController : public chainsaw::AppBehaviorBase {
public:
    System::Action_1_via::GameObject_* _CallbackChangeTargetObject_k__BackingField; // 0x50
    System::Action_1_via::GameObject_* _CallbackChangeTargetTransform_k__BackingField; // 0x58
    int32_t _Role; // 0x60
    char pad_64[0x4];
    via::GameObjectRef _RefCameraObject; // 0x68
    chainsaw::CharacterContext* _TargetContext; // 0x98
    via::Joint* _TargetCenterJoint; // 0xa0
    via::Joint* _TargetHeadJoint; // 0xa8
    share::hid::Command* _TargetCommand; // 0xb0
    int32_t _DeviceUser; // 0xb8
    float _FastInterpolateMultiplier; // 0xbc
    bool _IsScopeCamera; // 0xc0
    char pad_c1[0x7];
    chainsaw::CameraStatus* _CameraStatus; // 0xc8
    via::Camera* _Camera; // 0xd0
    via::Joint* _CameraJoint; // 0xd8
    via::vec3 _CameraPosition; // 0xe0
    char pad_fc[0x4];
    float _FOV; // 0x100
    bool _IsAspectLimitCancel; // 0x104
    char pad_105[0x3];
    int32_t _PlayStatus; // 0x108
    int32_t _RequestSwitchType; // 0x10c
    chainsaw::CameraSwitchParam* _RequestSwitchParam; // 0x110
    float _SwitchTimeCount; // 0x118
    float _SwitchInterpolationTime; // 0x11c
    via::AnimationCurve* __SwitchCurve_k__BackingField; // 0x120
    int32_t _InterpolateMode; // 0x128
    char pad_12c[0x4];
    System::Action_2_chainsaw::CameraDefine::CameraControlType_chainsaw::CameraDefine::CameraControlType_* _OnSwitchedCamera; // 0x130
    chainsaw::CameraShakeController* _ShakeController; // 0x138
    bool _IsHandShake; // 0x140
    char pad_141[0xf];
    via::Quaternion _HandShakeRotation; // 0x150
}; // Size: 0x170
#pragma pack(pop)
