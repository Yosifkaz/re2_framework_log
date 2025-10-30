#pragma once
#include ".\Ch4fez0BehaviorTreeAction_MFSM_Base.hpp"
class JumpingStompWork;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::Ch4fez0ChildBehaviorTreeAction_MFSM_UpdateJumpingStomp : public chainsaw::Ch4fez0BehaviorTreeAction_MFSM_Base {
public:
    chainsaw::Ch4fez0BodyUpdater::JumpingStompWork* _Work_k__BackingField; // 0x78
    bool Inherit; // 0x80
    char pad_81[0x3];
    float Delay; // 0x84
    float BaseRootMotionSpeed; // 0x88
    float AdjustSpeed; // 0x8c
    float MinimumDistance; // 0x90
    float Offset; // 0x94
    float RotTime; // 0x98
    char pad_9c[0x4];
}; // Size: 0xa0
#pragma pack(pop)
