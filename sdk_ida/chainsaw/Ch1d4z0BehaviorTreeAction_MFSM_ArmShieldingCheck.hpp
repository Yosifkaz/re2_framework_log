#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch1d4z0BehaviorTreeAction_MFSM_Base.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::AsyncCastRay;
class chainsaw::CastResult;
class via::GameObject;
class via::Joint;
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_ArmShieldingCheck : public chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_Base {
public:
    class RayChecker : public chainsaw::AppObjectBase {
    public:
        bool _Requested_k__BackingField; // 0x10
        char pad_11[0x7];
        chainsaw::AsyncCastRay* _Cast_k__BackingField; // 0x18
        chainsaw::CastResult* _LastResult_k__BackingField; // 0x20
        via::Joint* _StartJoint_k__BackingField; // 0x28
        via::Joint* _EndJoint_k__BackingField; // 0x30
        char pad_38[0x8];
        via::vec3 _LastStart_k__BackingField; // 0x40
        char pad_5c[0x4];
        float _IgnoreAngleCos_k__BackingField; // 0x60
        char pad_64[0x4];
        via::GameObject* _OwnerGameObject_k__BackingField; // 0x68
        bool Enabled; // 0x70
        char pad_71[0x7];
        chainsaw::NameHash* StartJointName; // 0x78
        via::vec3 StartOffset; // 0x80
        char pad_9c[0x4];
        via::vec3 EndOffset; // 0xa0
        char pad_bc[0x4];
    }; // Size: 0xc0

    bool _EnabledRightArm_k__BackingField; // 0x50
    bool _EnabledLeftArm_k__BackingField; // 0x51
    char pad_52[0x6];
    chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_ArmShieldingCheck::RayChecker* LeftChecker; // 0x58
    chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_ArmShieldingCheck::RayChecker* RightChecker; // 0x60
}; // Size: 0x68
#pragma pack(pop)
