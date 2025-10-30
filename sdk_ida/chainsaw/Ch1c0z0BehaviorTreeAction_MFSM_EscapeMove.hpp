#pragma once
#include ".\Ch1c0z0BehaviorTreeAction_MFSM_ExternalMove.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_MFSM_EscapeMove : public chainsaw::Ch1c0z0BehaviorTreeAction_MFSM_ExternalMove {
public:
    float minDist; // 0x38
    bool finishStopper; // 0x3c
    char pad_3d[0x3];
}; // Size: 0x40
#pragma pack(pop)
