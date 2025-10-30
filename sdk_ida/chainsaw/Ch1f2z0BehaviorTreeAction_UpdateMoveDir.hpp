#pragma once
#include ".\Ch1f2z0BehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f2z0BehaviorTreeAction_UpdateMoveDir : public chainsaw::Ch1f2z0BehaviorTreeAction_MFSM_Base {
public:
    float DelayTimer; // 0x60
    float RotationDelay; // 0x64
    float RotationSpeed; // 0x68
    bool DirectTarget; // 0x6c
    char pad_6d[0x3];
}; // Size: 0x70
#pragma pack(pop)
