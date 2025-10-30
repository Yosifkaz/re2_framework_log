#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Range.hpp"
#include ".\AppObjectBase.hpp"
#include ".\Ch4fez0BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::AsyncCastRay;
class via::Joint;
class via::GameObject;
class chainsaw::NameHash;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::Ch4fez0BehaviorTreeAction_MFSM_BGPanetrateEffect : public chainsaw::Ch4fez0BehaviorTreeAction_MFSM_Base {
public:
    class RayChecker : public chainsaw::AppObjectBase {
    public:
        bool _Requested_k__BackingField; // 0x10
        char pad_11[0x7];
        chainsaw::AsyncCastRay* _Cast_k__BackingField; // 0x18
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

    uint32_t ContainerID; // 0x78
    uint32_t ElementID; // 0x7c
    bool FirstUpdate; // 0x80
    char pad_81[0x7];
    via::motion::Motion* Motion; // 0x88
    bool Executed; // 0x90
    char pad_91[0x7];
}; // Size: 0x98
#pragma pack(pop)
