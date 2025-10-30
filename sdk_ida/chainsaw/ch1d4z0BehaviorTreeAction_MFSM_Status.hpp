#pragma once
#include ".\Ch1d4z0BehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::ch1d4z0BehaviorTreeAction_MFSM_Status : public chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_Base {
public:
    uint32_t SetFlag; // 0x50
    bool _Executed_k__BackingField; // 0x54
    char pad_55[0x3];
}; // Size: 0x58
#pragma pack(pop)
