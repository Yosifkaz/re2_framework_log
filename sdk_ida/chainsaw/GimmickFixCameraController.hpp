#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\CameraControllerRoot.hpp"
class System::Action;
class via::Joint;
class chainsaw::Timer;
class chainsaw::GimmickCameraConstParam;
class chainsaw::GimmickFixCameraSwitchParam;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::GimmickFixCameraController : public chainsaw::CameraControllerRoot {
public:
    uint32_t _ShakeObjectJointHash; // 0xe0
    char pad_e4[0x4];
    chainsaw::GimmickFixCameraSwitchParam* _SwitchParam_k__BackingField; // 0xe8
    chainsaw::GimmickCameraConstParam* _ConstParam_k__BackingField; // 0xf0
    System::Action* EndHandler; // 0xf8
    float _PlayTime; // 0x100
    bool _FixInterpolating; // 0x104
    char pad_105[0xb];
    via::vec3 _StartCameraPosition; // 0x110
    char pad_12c[0x4];
    chainsaw::Timer* _InterpolationTimer; // 0x130
    float _RotationBlurCounter; // 0x138
    float _YawBlur; // 0x13c
    float _PitchBlur; // 0x140
    char pad_144[0x4];
    chainsaw::Timer* _ApproachStartTimer; // 0x148
    chainsaw::Timer* _ApproachTimer; // 0x150
    bool _CutStart; // 0x158
    char pad_159[0x7];
    chainsaw::Timer* _ShakeTriggerTimer; // 0x160
    chainsaw::Timer* _ImpactTriggerTimer; // 0x168
    via::motion::Motion* _ShakeObjectMotionRef; // 0x170
    via::Joint* _ShakeObjectJoint; // 0x178
    bool _ShakeTriggered; // 0x180
    bool _ImpactTriggered; // 0x181
    char pad_182[0x6];
    chainsaw::GimmickFixCameraSwitchParam* _PrevSwitchParam; // 0x188
}; // Size: 0x190
#pragma pack(pop)
