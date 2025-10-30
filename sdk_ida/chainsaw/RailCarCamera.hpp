#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::MainCameraController;
class chainsaw::DampingParam;
class chainsaw::DampingFloat;
class via::AnimationCurve;
class share::hid::Command;
class chainsaw::VehicleCameraUserData;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::RailCarCamera : public chainsaw::AppObjectBase {
public:
    class Parameter : public chainsaw::AppObjectBase {
    public:
        float _RollRate; // 0x10
        char pad_14[0x4];
        chainsaw::DampingParam* _RollDamping; // 0x18
        bool _RollTargetRailCar; // 0x20
        char pad_21[0x3];
        float _OpenTheDistance; // 0x24
        char pad_28[0x8];
        via::vec3 _TargetPosOffset; // 0x30
        char pad_4c[0x4];
        via::vec3 _JampingViewPointOffset; // 0x50
        char pad_6c[0x4];
        via::vec3 _FallingViewPointOffset; // 0x70
        char pad_8c[0x4];
        chainsaw::VehicleCameraUserData* _NormalCameraUserData; // 0x90
        chainsaw::VehicleCameraUserData* _HoldCameraUserData; // 0x98
        chainsaw::VehicleCameraUserData* _JumpingCameraUserData; // 0xa0
        float _StartInterpFrame; // 0xa8
        float _EndInterpFrame; // 0xac
    }; // Size: 0xb0

    chainsaw::MainCameraController* _Controller_k__BackingField; // 0x10
    via::GameObject* _OldCameraTarget_k__BackingField; // 0x18
    share::hid::Command* _OldCameraTargetCommand_k__BackingField; // 0x20
    via::GameObject* _CameraTargetObject_k__BackingField; // 0x28
    via::GameObject* _TargetPlayerBodyGameObject_k__BackingField; // 0x30
    char pad_38[0x8];
    System::Nullable_1_via::vec3_ _ForceViewTarget_k__BackingField; // 0x40
    char pad_7c[0x4];
    chainsaw::DampingFloat* _DampingRoll_k__BackingField; // 0x80
    chainsaw::RailCarCamera::Parameter* _Param_k__BackingField; // 0x88
    bool _Failed_k__BackingField; // 0x90
    char pad_91[0xf];
    via::vec3 _LastDirection_k__BackingField; // 0xa0
    char pad_bc[0x4];
    via::Quaternion failedRot; // 0xc0
}; // Size: 0xe0
#pragma pack(pop)
