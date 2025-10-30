#pragma once
#include ".\Ch1d4z0BehaviorTreeAction_MFSM_Base.hpp"
class via::motion::Motion;
class chainsaw::DampingFloat;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_Move : public chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_Base {
public:
    via::motion::Motion* _Motion_k__BackingField; // 0x50
    float BackupValue; // 0x58
    char pad_5c[0x4];
    chainsaw::DampingFloat* Speed; // 0x60
    float TargetSpeed; // 0x68
    int32_t LayerIndex; // 0x6c
}; // Size: 0x70
#pragma pack(pop)
