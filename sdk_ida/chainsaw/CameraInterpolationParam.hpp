#pragma once
#include "..\via\clr\ManagedObject.hpp"
class via::GameObject;
class chainsaw::DampingParam;
class chainsaw::MainCameraController;
class chainsaw::DampingFloat;
class chainsaw::CameraPositionParam;
class via::physics::CharacterController;
#pragma pack(push, 1)
class chainsaw::CameraInterpolationParam : public via::clr::ManagedObject {
public:
    via::GameObject* _Owner; // 0x10
    chainsaw::MainCameraController* _CameraController; // 0x18
    via::physics::CharacterController* _CharacterController; // 0x20
    chainsaw::CameraPositionParam* _NextInfo; // 0x28
    chainsaw::CameraPositionParam* _PrevInfo; // 0x30
    chainsaw::DampingParam* _PrevOutput; // 0x38
    bool _IsUpdatePause; // 0x40
    char pad_41[0x3];
    float _IgnoreInputThreshold; // 0x44
    chainsaw::DampingFloat* _Rate; // 0x48
}; // Size: 0x50
#pragma pack(pop)
