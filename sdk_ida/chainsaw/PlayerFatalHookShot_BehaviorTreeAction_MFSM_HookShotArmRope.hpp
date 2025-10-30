#pragma once
#include "..\via\vec3.hpp"
#include ".\PlayerFatalHookShot_BehaviorTreeAction_MFSM_HookShotMotionBase.hpp"
class via::GameObject;
class via::Joint;
class chainsaw::GmHookShotRope;
class chainsaw::AnimationController;
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::PlayerFatalHookShot_BehaviorTreeAction_MFSM_HookShotArmRope : public chainsaw::PlayerFatalHookShot_BehaviorTreeAction_MFSM_HookShotMotionBase {
public:
    char pad_4c[0x4];
    chainsaw::NameHash* BaseJointName; // 0x50
    char pad_58[0x8];
    via::vec3 BaseOffset; // 0x60
    char pad_7c[0x4];
    chainsaw::AnimationController* PlayerAC; // 0x80
    via::Joint* GunJoint; // 0x88
    chainsaw::GmHookShotRope* GmRope; // 0x90
    char pad_98[0x8];
}; // Size: 0xa0
#pragma pack(pop)
