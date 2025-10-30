#pragma once
#include ".\GimmickHookShot_BehaviorTreeAction_MFSM_HookShotMotionBase.hpp"
class chainsaw::GmHookShotRope;
class via::Joint;
class via::GameObject;
class chainsaw::AnimationController;
#pragma pack(push, 1)
class chainsaw::GimmickHookShot_BehaviorTreeAction_MFSM_PlayHookShotMotion : public chainsaw::GimmickHookShot_BehaviorTreeAction_MFSM_HookShotMotionBase {
public:
    float DelayTime; // 0x54
    bool Gun; // 0x58
    bool Rope; // 0x59
    char pad_5a[0x2];
    uint32_t BankID; // 0x5c
    uint32_t MotionID; // 0x60
    float StartFrame; // 0x64
    float InterpFrame; // 0x68
    int32_t InterpMode; // 0x6c
    int32_t InterpCurve; // 0x70
    float DelayTimer; // 0x74
    via::GameObject* PlayerObject; // 0x78
    chainsaw::AnimationController* PlayerAC; // 0x80
    via::Joint* GunJoint; // 0x88
    chainsaw::GmHookShotRope* GmRope; // 0x90
}; // Size: 0x98
#pragma pack(pop)
