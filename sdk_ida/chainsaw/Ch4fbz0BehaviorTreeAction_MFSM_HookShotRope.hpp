#pragma once
#include "..\System\Guid.hpp"
#include ".\Ch4fbz0BehaviorTreeAction_MFSM_HookShotBase.hpp"
class via::render::Mesh;
class via::GameObject;
class via::motion::MotionFsm2;
#pragma pack(push, 1)
class chainsaw::Ch4fbz0BehaviorTreeAction_MFSM_HookShotRope : public chainsaw::Ch4fbz0BehaviorTreeAction_MFSM_HookShotBase {
public:
    via::render::Mesh* _RopeMesh; // 0x68
    via::motion::MotionFsm2* _RopeMotionFsm; // 0x70
    bool _Visible; // 0x78
    char pad_79[0x7];
    System::Guid RootApplyEventId; // 0x80
}; // Size: 0xa0
#pragma pack(pop)
