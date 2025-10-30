#pragma once
#include ".\Ch1d4z0BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::DampingParam;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0BehaviorTreeAction_UpdateMoveDir : public chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_Base {
public:
    float DelayTimer; // 0x50
    float RotationDelay; // 0x54
    float RotationSpeed; // 0x58
    char pad_5c[0x4];
    chainsaw::DampingParam* DampingParam; // 0x60
    bool DirectTarget; // 0x68
    char pad_69[0x7];
}; // Size: 0x70
#pragma pack(pop)
