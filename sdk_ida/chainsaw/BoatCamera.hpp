#pragma once
#include ".\AppObjectBase.hpp"
class via::GameObject;
class CameraParam;
class chainsaw::MainCameraController;
class share::hid::Command;
#pragma pack(push, 1)
class chainsaw::BoatCamera : public chainsaw::AppObjectBase {
public:
    chainsaw::MainCameraController* __MainCameraController_k__BackingField; // 0x10
    via::GameObject* __CameraObj_k__BackingField; // 0x18
    via::GameObject* __OldCameraTarget_k__BackingField; // 0x20
    share::hid::Command* __OldCameraTargetCommand_k__BackingField; // 0x28
    via::GameObject* __TargetPlayerBodyGameObject_k__BackingField; // 0x30
    chainsaw::BoatParamData::CameraParam* __CameraParam_k__BackingField; // 0x38
    via::GameObject* __CameraTargetObj_k__BackingField; // 0x40
}; // Size: 0x48
#pragma pack(pop)
