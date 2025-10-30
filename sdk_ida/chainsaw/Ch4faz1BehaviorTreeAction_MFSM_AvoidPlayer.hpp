#pragma once
#include ".\Ch4faz1BehaviorTreeAction_MFSM_Base.hpp"
class via::Joint;
class via::GameObject;
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::Ch4faz1BehaviorTreeAction_MFSM_AvoidPlayer : public chainsaw::Ch4faz1BehaviorTreeAction_MFSM_Base {
public:
    via::Joint* _TargetJoint_k__BackingField; // 0x78
    chainsaw::NameHash* TargetJointName; // 0x80
    float RotateTime; // 0x88
    float MaxRotateSpeed; // 0x8c
}; // Size: 0x90
#pragma pack(pop)
