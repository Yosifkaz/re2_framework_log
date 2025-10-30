#pragma once
#include "..\via\vec3.hpp"
#include "..\via\mat4.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::posteffect::VehicleLayer;
class via::GameObject;
class chainsaw::GmJetSkiCameraExtendParam;
class chainsaw::VehicleCameraController;
class chainsaw::Context;
class chainsaw::GmJetSki;
class System::Collections::Generic::List_1_chainsaw::JetSkiCamera::ILookAtHandle_;
class chainsaw::MainCameraController;
class chainsaw::DampingFloat;
class share::MutexObject;
class chainsaw::DampingVec3;
#pragma pack(push, 1)
class chainsaw::JetSkiCamera : public chainsaw::AppBehaviorBase {
public:
    class ILookAtHandle : public via::clr::ManagedObject {
    }; // Size: 0x10

    class ILookAtHandle__ {
    }; // Size: 0x0

    via::vec3 _AddCameraPosition_k__BackingField; // 0x50
    char pad_6c[0x4];
    float _CutsceneStartCameraFadeOutTime; // 0x70
    char pad_74[0x4];
    chainsaw::GmJetSki* _ParentJetSki; // 0x78
    chainsaw::MainCameraController* _Controller; // 0x80
    via::GameObject* _Target; // 0x88
    chainsaw::VehicleCameraController* _VehicleCamera; // 0x90
    float _PrevSpeed; // 0x98
    char pad_9c[0x4];
    chainsaw::DampingFloat* _DampingFov; // 0xa0
    chainsaw::DampingFloat* _DampingRate; // 0xa8
    chainsaw::Context* _UserContext; // 0xb0
    System::Collections::Generic::List_1_chainsaw::JetSkiCamera::ILookAtHandle_* _LookAtRequests; // 0xb8
    chainsaw::JetSkiCamera::ILookAtHandle* _CurrentLookAt; // 0xc0
    char pad_c8[0x8];
    via::mat4 _CurrentLookAtPosture; // 0xd0
    char pad_120[0x30];
    float _CrossFadeRate; // 0x150
    char pad_154[0x4];
    share::MutexObject* _LockObj; // 0x158
    via::vec3 _CutsceneCameraOffset; // 0x160
    char pad_17c[0x4];
    via::Quaternion _CutsceneCameraRot; // 0x180
    via::mat4 _LastJetSkiPosture; // 0x1a0
    chainsaw::GmJetSkiCameraExtendParam* _CurrentExtendParam; // 0x1f0
    float _ExtendParamLerpRate; // 0x1f8
    char pad_1fc[0x4];
}; // Size: 0x200
#pragma pack(pop)
