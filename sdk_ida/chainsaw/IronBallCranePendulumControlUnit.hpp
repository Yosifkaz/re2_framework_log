#pragma once
#include "..\via\vec3.hpp"
#include ".\AnimationControlUnit.hpp"
class via::Joint;
class via::GameObject;
class via::mat4__;
class via::Joint__;
class chainsaw::AsyncCastSphere;
class via::Transform;
class System::Action_1_chainsaw::IronBallCranePendulumControlUnit_;
class chainsaw::GmIronBallCrane;
#pragma pack(push, 1)
class chainsaw::IronBallCranePendulumControlUnit : public chainsaw::AnimationControlUnit {
public:
    via::GameObject* _CollisionHitObject_k__BackingField; // 0x50
    char pad_58[0x8];
    via::vec3 _AddVelo_k__BackingField; // 0x60
    char pad_7c[0x4];
    via::vec3 _Position; // 0x80
    char pad_9c[0x4];
    via::vec3 _Accel; // 0xa0
    char pad_bc[0x4];
    via::vec3 _MassVelo; // 0xc0
    char pad_dc[0x4];
    bool _bInited; // 0xe0
    char pad_e1[0x7];
    via::Joint* _FulcrumJoint; // 0xe8
    via::Joint* _TipJoint; // 0xf0
    via::mat4__* _DefaultMatList; // 0xf8
    via::Joint__* _JointList; // 0x100
    via::Transform* _GOTrans; // 0x108
    chainsaw::AsyncCastSphere* _SphereCast; // 0x110
    chainsaw::GmIronBallCrane* _Crane; // 0x118
    System::Action_1_chainsaw::IronBallCranePendulumControlUnit_* FinishedPendulumUpdateEventHandler; // 0x120
    char pad_128[0x8];
}; // Size: 0x130
#pragma pack(pop)
