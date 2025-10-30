#pragma once
#include ".\Ch4f9z0BehaviorTreeAction_MFSM_HookShotBase.hpp"
class via::render::Mesh;
class via::GameObject;
class via::motion::MotionFsm2;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::Ch4f9z0BehaviorTreeAction_MFSM_HookShotRope : public chainsaw::Ch4f9z0BehaviorTreeAction_MFSM_HookShotBase {
public:
    via::render::Mesh* _RopeMesh; // 0x68
    via::motion::Motion* _RopeMotion; // 0x70
    via::motion::MotionFsm2* _RopeMotionFsm; // 0x78
    bool _Visible; // 0x80
    char pad_81[0x7];
}; // Size: 0x88
#pragma pack(pop)
