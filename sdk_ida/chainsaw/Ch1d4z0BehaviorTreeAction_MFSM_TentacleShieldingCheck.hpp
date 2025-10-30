#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include ".\Ch4fez0BehaviorTreeAction_MFSM_Base.hpp"
class via::GameObject;
class via::Joint;
class chainsaw::NameHash;
class chainsaw::AsyncCastSphere;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_TentacleShieldingCheck : public chainsaw::Ch4fez0BehaviorTreeAction_MFSM_Base {
public:
    class RayChecker : public chainsaw::AppObjectBase {
    public:
        bool _Requested_k__BackingField; // 0x10
        char pad_11[0x7];
        chainsaw::AsyncCastSphere* _Cast_k__BackingField; // 0x18
        via::Joint* _StartJoint_k__BackingField; // 0x20
        via::Joint* _EndJoint_k__BackingField; // 0x28
        via::vec3 _LastStart_k__BackingField; // 0x30
        char pad_4c[0x4];
        float _IgnoreAngleCos_k__BackingField; // 0x50
        char pad_54[0x4];
        via::GameObject* _OwnerGameObject_k__BackingField; // 0x58
        bool Enabled; // 0x60
        char pad_61[0x7];
        chainsaw::NameHash* StartJointName; // 0x68
        via::vec3 StartOffset; // 0x70
        char pad_8c[0x4];
        via::vec3 EndOffset; // 0x90
        char pad_ac[0x4];
    }; // Size: 0xb0

    chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_TentacleShieldingCheck::RayChecker* RightChecker; // 0x78
}; // Size: 0x80
#pragma pack(pop)
