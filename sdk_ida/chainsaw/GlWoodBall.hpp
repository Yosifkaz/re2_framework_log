#pragma once
#include ".\GlIronBall.hpp"
class chainsaw::ContextID;
class chainsaw::HitController;
class via::Joint;
class via::GameObject;
class via::dynamics::RigidBodySet;
#pragma pack(push, 1)
class chainsaw::GlWoodBall : public chainsaw::GlIronBall {
public:
    chainsaw::HitController* _HitCtrl; // 0x100
    via::GameObject* _After; // 0x108
    via::dynamics::RigidBodySet* _AfterRigid; // 0x110
    via::Joint* _RigidJoint; // 0x118
    float _MoveTime; // 0x120
    char pad_124[0x4];
    chainsaw::ContextID* _GenerateContextID; // 0x128
    float _MoveTimeCounter; // 0x130
    int32_t _BreakLevel; // 0x134
}; // Size: 0x138
#pragma pack(pop)
