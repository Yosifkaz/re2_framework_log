#pragma once
#include "..\via\vec3.hpp"
#include ".\CameraControllerRoot.hpp"
class chainsaw::GmBoat;
class via::physics::CharacterController;
class chainsaw::PhotoModeCharVisibleControl;
class System::Collections::Generic::List_1_chainsaw::GmWave_;
#pragma pack(push, 1)
class chainsaw::PhotoModeCameraController : public chainsaw::CameraControllerRoot {
public:
    int32_t _CameraTargetType_k__BackingField; // 0xe0
    bool _IsCameraMove_k__BackingField; // 0xe4
    char pad_e5[0x3];
    int32_t _VehicleCameraType_k__BackingField; // 0xe8
    int32_t _PrevCameraType_k__BackingField; // 0xec
    bool _IsPlayerCrouch_k__BackingField; // 0xf0
    char pad_f1[0x7];
    via::physics::CharacterController* _CharacterController; // 0xf8
    chainsaw::PhotoModeCharVisibleControl* _PhotoModeCharVisibleControl; // 0x100
    char pad_108[0x8];
    via::vec3 _MoveCameraPosition; // 0x110
    char pad_12c[0x4];
    float _Yaw; // 0x130
    float _Pitch; // 0x134
    float _Roll; // 0x138
    float _StickAllowance; // 0x13c
    via::vec3 _SaveStartPosition; // 0x140
    char pad_15c[0x4];
    float _SaveFov; // 0x160
    float _SaveYaw; // 0x164
    float _SavePitch; // 0x168
    float _SaveRoll; // 0x16c
    via::vec3 _InitialCameraPosition; // 0x170
}; // Size: 0x18c
#pragma pack(pop)
