#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include ".\EnemyFatalHookShot_BehaviorTreeAction_MFSM_HookShotMotionBase.hpp"
class chainsaw::NameHash;
class chainsaw::AnimationController;
class chainsaw::GmHookShotLookAt;
class via::Joint;
class System::Collections::Generic::List_1_chainsaw::CastResult_;
class via::GameObject;
class via::Component;
class chainsaw::AsyncCastRay;
class via::userdata::VariableBoolHandle;
class chainsaw::GmHookShotRope;
#pragma pack(push, 1)
class chainsaw::EnemyFatalHookShot_BehaviorTreeAction_MFSM_HookShotArm : public chainsaw::EnemyFatalHookShot_BehaviorTreeAction_MFSM_HookShotMotionBase {
public:
    char pad_4c[0x4];
    chainsaw::GmHookShotLookAt* _GmHookShotLookAt; // 0x50
    chainsaw::NameHash* TargetJointName; // 0x58
    chainsaw::NameHash* BaseJointName; // 0x60
    char pad_68[0x8];
    via::vec3 TargetOffset; // 0x70
    char pad_8c[0x4];
    bool CheckHit; // 0x90
    char pad_91[0x7];
    System::Guid Flag; // 0x98
    float TimeOutTime; // 0xb8
    float DelayTime; // 0xbc
    via::Joint* TargetJoint; // 0xc0
    via::Joint* BaseJoint; // 0xc8
    via::GameObject* PlayerObject; // 0xd0
    chainsaw::AnimationController* PlayerAC; // 0xd8
    bool Requested; // 0xe0
    char pad_e1[0x7];
    chainsaw::AsyncCastRay* Cast; // 0xe8
    via::Joint* StartJoint; // 0xf0
    via::Joint* EndJoint; // 0xf8
    via::userdata::VariableBoolHandle* FlagHandle; // 0x100
    via::userdata::VariableBoolHandle* FlagHandle2; // 0x108
    float TimeOutTimer; // 0x110
    char pad_114[0x4];
    System::Collections::Generic::List_1_chainsaw::CastResult_* Results; // 0x118
    via::Joint* GunJoint; // 0x120
    via::Component* OwnerComponent; // 0x128
    via::GameObject* OwnerGameObject; // 0x130
    chainsaw::GmHookShotRope* GmRope; // 0x138
    bool Hit; // 0x140
    char pad_141[0x3];
    float DelayTimer; // 0x144
    bool CallEffSe; // 0x148
    char pad_149[0x7];
}; // Size: 0x150
#pragma pack(pop)
