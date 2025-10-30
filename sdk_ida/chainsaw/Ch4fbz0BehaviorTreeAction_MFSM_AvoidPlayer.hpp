#pragma once
#include ".\Ch4fbz0BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::NameHash;
class via::Joint;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::Ch4fbz0BehaviorTreeAction_MFSM_AvoidPlayer : public chainsaw::Ch4fbz0BehaviorTreeAction_MFSM_Base {
public:
    float _Timer_k__BackingField; // 0x60
    char pad_64[0x4];
    via::GameObject* _TargetGameObject_k__BackingField; // 0x68
    via::Joint* _TargetJoint_k__BackingField; // 0x70
    chainsaw::NameHash* TargetJointName; // 0x78
    float RotateTime; // 0x80
    float MaxRotateSpeed; // 0x84
}; // Size: 0x88
#pragma pack(pop)
