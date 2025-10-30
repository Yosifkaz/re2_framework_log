#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch1c0z0_CP11_BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::TwirlerCameraControllerRoot;
class chainsaw::NameHash;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0_AO_BehaviorTreeAction_MFSM_HSStealthKillCamera : public chainsaw::Ch1c0z0_CP11_BehaviorTreeAction_MFSM_Base {
public:
    float Time; // 0x40
    char pad_44[0x4];
    chainsaw::NameHash* CameraTargetJoint; // 0x48
    via::vec3 CameraTargetOffset; // 0x50
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)
