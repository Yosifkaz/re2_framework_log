#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Range.hpp"
#include ".\AppObjectBase.hpp"
#include ".\Ch1f2z0BehaviorTreeAction_MFSM_Base.hpp"
class via::GameObject;
class via::Joint;
class chainsaw::CastResult;
class chainsaw::AsyncCastRay;
class chainsaw::NameHash;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::Ch1f2z0BehaviorTreeAction_MFSM_AttackPenetrateCheck : public chainsaw::Ch1f2z0BehaviorTreeAction_MFSM_Base {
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

    bool FirstUpdated; // 0x60
    char pad_61[0x7];
    via::motion::Motion* Motion; // 0x68
    bool _HitCollision_k__BackingField; // 0x70
    char pad_71[0x7];
    chainsaw::Ch1f2z0BehaviorTreeAction_MFSM_AttackPenetrateCheck::RayChecker* Checker; // 0x78
    via::Range CheckRange; // 0x80
}; // Size: 0x98
#pragma pack(pop)
