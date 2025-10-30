#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\PlayerFatalHookShot_BehaviorTreeAction_MFSM_HookShotMotionBase.hpp"
class chainsaw::NameHash;
class chainsaw::AnimationController;
class chainsaw::GmHookShotLookAt;
class via::Joint;
class System::Collections::Generic::List_1_chainsaw::CastResult_;
class via::GameObject;
class chainsaw::AsyncCastRay;
class via::Component;
class chainsaw::GmHookShotRope;
#pragma pack(push, 1)
class chainsaw::PlayerFatalHookShot_BehaviorTreeAction_MFSM_HookShotArm : public chainsaw::PlayerFatalHookShot_BehaviorTreeAction_MFSM_HookShotMotionBase {
public:
    class SheildType__ {
    }; // Size: 0x0

    class SheildType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_4c[0x4];
    chainsaw::GmHookShotLookAt* _GmHookShotLookAt; // 0x50
    chainsaw::NameHash* TargetJointName; // 0x58
    chainsaw::NameHash* BaseJointName; // 0x60
    char pad_68[0x8];
    via::vec3 TargetOffset; // 0x70
    char pad_8c[0x4];
    bool isSheildBreak; // 0x90
    bool CallSeDisable; // 0x91
    bool CheckHit; // 0x92
    char pad_93[0x5];
    chainsaw::NameHash* StartJointName; // 0x98
    chainsaw::NameHash* EndJointName; // 0xa0
    float TimeOutTime; // 0xa8
    char pad_ac[0x4];
    via::Joint* TargetJoint; // 0xb0
    via::Joint* BaseJoint; // 0xb8
    via::GameObject* PlayerObject; // 0xc0
    chainsaw::AnimationController* PlayerAC; // 0xc8
    bool Requested; // 0xd0
    char pad_d1[0x7];
    chainsaw::AsyncCastRay* Cast; // 0xd8
    via::Joint* StartJoint; // 0xe0
    via::Joint* EndJoint; // 0xe8
    float TimeOutTimer; // 0xf0
    char pad_f4[0x4];
    System::Collections::Generic::List_1_chainsaw::CastResult_* Results; // 0xf8
    via::Joint* GunJoint; // 0x100
    via::Component* OwnerComponent; // 0x108
    via::GameObject* TargetGameObject; // 0x110
    chainsaw::GmHookShotRope* GmRope; // 0x118
    bool Hit; // 0x120
    bool CallEffSe; // 0x121
    char pad_122[0x2];
    int32_t _SheildType; // 0x124
    char pad_128[0x8];
}; // Size: 0x130
#pragma pack(pop)
