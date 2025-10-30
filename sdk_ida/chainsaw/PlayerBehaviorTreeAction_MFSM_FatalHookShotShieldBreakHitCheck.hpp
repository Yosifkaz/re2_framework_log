#pragma once
#include "..\via\vec3.hpp"
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::NameHash;
class chainsaw::GmHookShotRope;
class via::GameObject;
class chainsaw::HitController;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_FatalHookShotShieldBreakHitCheck : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::NameHash* TargetJointName; // 0x30
    char pad_38[0x8];
    via::vec3 TargetOffset; // 0x40
    char pad_5c[0x4];
    bool _bExecEnd; // 0x60
    bool _bExecFailed; // 0x61
    char pad_62[0x6];
    chainsaw::GmHookShotRope* _GmRope; // 0x68
}; // Size: 0x70
#pragma pack(pop)
