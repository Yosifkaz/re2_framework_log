#pragma once
#include "..\via\vec3.hpp"
#include ".\CameraControllerRoot.hpp"
class chainsaw::DampingFloat;
class chainsaw::TwirlerCameraControllerRoot;
class chainsaw::camera::ForceTwirlerParam;
class via::GameObject;
class chainsaw::TwirlerCameraSettings;
class chainsaw::CameraAimAssistParam;
#pragma pack(push, 1)
class chainsaw::TwirlerCameraControllerRoot : public chainsaw::CameraControllerRoot {
public:
    class __c__DisplayClass118_0 {
    public:
        char pad_0[0x10];
        float Yaw; // 0x10
        char pad_14[0x4];
        chainsaw::TwirlerCameraControllerRoot* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass119_0 {
    public:
        char pad_0[0x10];
        float Yaw; // 0x10
        float Pitch; // 0x14
    }; // Size: 0x18

    class __c__DisplayClass120_0 {
    public:
        char pad_0[0x10];
        via::vec3 lookAtPosition; // 0x10
    }; // Size: 0x2c

    class __c__DisplayClass121_0 {
    public:
        char pad_0[0x10];
        via::GameObject* targetObject; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass124_0 {
    public:
        char pad_0[0x10];
        float Yaw; // 0x10
        float Pitch; // 0x14
    }; // Size: 0x18

    class __c__DisplayClass125_0 {
    public:
        char pad_0[0x10];
        via::vec3 LookAtPosition; // 0x10
    }; // Size: 0x2c

    float _GyroStartPitch_k__BackingField; // 0xe0
    float _GyroStartYaw_k__BackingField; // 0xe4
    float _Yaw; // 0xe8
    float _Pitch; // 0xec
    float _YawMin; // 0xf0
    float _YawMax; // 0xf4
    chainsaw::DampingFloat* _PitchMin; // 0xf8
    chainsaw::DampingFloat* _PitchMax; // 0x100
    chainsaw::DampingFloat* _TwirlSpeedYaw; // 0x108
    chainsaw::DampingFloat* _TwirlSpeedPitch; // 0x110
    chainsaw::TwirlerCameraSettings* _TwirlerCameraSettings; // 0x118
    bool _SwitchControlEnabled; // 0x120
    char pad_121[0x7];
    chainsaw::camera::ForceTwirlerParam* _ForceTwirlerParam; // 0x128
    float _ForceTwirlerTime; // 0x130
    bool _requestReset; // 0x134
    char pad_135[0x3];
    chainsaw::CameraAimAssistParam* _AimAssistParam; // 0x138
    bool _IsOldInput; // 0x140
    bool _OldEnableGyro; // 0x141
    char pad_142[0x6];
}; // Size: 0x148
#pragma pack(pop)
