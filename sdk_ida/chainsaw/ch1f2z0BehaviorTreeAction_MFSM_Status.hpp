#pragma once
#include ".\Ch1f2z0BehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::ch1f2z0BehaviorTreeAction_MFSM_Status : public chainsaw::Ch1f2z0BehaviorTreeAction_MFSM_Base {
public:
    uint32_t SetFlag; // 0x60
    bool _Executed_k__BackingField; // 0x64
    char pad_65[0x3];
}; // Size: 0x68
#pragma pack(pop)
