#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\CameraControllerRoot.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GimmickOperateCameraSwitchParam;
class via::AnimationCurve;
class System::Func_1_System::Single_;
class chainsaw::GimmickCameraConstParam;
class System::Func_1_via::vec3_;
#pragma pack(push, 1)
class chainsaw::GimmickOperateCameraController : public chainsaw::CameraControllerRoot {
public:
    class ControlState__ {
    }; // Size: 0x0

    class ControlState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GimmickOperateCameraSwitchParam* _SwitchParam_k__BackingField; // 0xe0
    chainsaw::GimmickCameraConstParam* _ConstParam_k__BackingField; // 0xe8
    float _Yaw; // 0xf0
    float _Pitch; // 0xf4
    float _Fov; // 0xf8
    int32_t _CurrentState; // 0xfc
    System::Func_1_via::vec3_* _TargetPositionDelegate; // 0x100
    System::Func_1_System::Single_* _TargetFovDelegate; // 0x108
    via::AnimationCurve* _MoveBlendCurve; // 0x110
    via::AnimationCurve* _FovBlendCurve; // 0x118
    float _BlendTime; // 0x120
    float _EventOutBlendTime; // 0x124
    char pad_128[0x8];
    via::vec3 _EventOutPosition; // 0x130
    char pad_14c[0x4];
    float _EventOutFov; // 0x150
    float _EventOutNear; // 0x154
    float _OriginalNear; // 0x158
    float _BaseYaw; // 0x15c
    float _BasePitch; // 0x160
    float _BaseFov; // 0x164
    float _BlendCounter; // 0x168
    float _MoveFollowRate; // 0x16c
    float _FovFollowRate; // 0x170
    float _TargetFov; // 0x174
    char pad_178[0x8];
    via::vec3 _TargetViewPos; // 0x180
    float _FovAimRate; // 0x19c
    float _FocusSpeed; // 0x1a0
    float _UnfocusSpeed; // 0x1a4
    float _FocusRate; // 0x1a8
    char pad_1ac[0x4];
    via::AnimationCurve* _YawBlurCurve; // 0x1b0
    via::AnimationCurve* _PitchBlurCurve; // 0x1b8
    via::AnimationCurve* _BlurPowerCurve; // 0x1c0
    float _RotationBlurCounter; // 0x1c8
    float _YawBlur; // 0x1cc
    float _PitchBlur; // 0x1d0
    char pad_1d4[0xc];
}; // Size: 0x1e0
#pragma pack(pop)
