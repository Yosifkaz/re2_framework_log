#pragma once
#include ".\Ch1d4z0BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::Ch1d4z0Context;
#pragma pack(push, 1)
class chainsaw::ch1d4z0BehaviorTreeAction_MFSM_DeadBranch : public chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_Base {
public:
    bool _Executed_k__BackingField; // 0x50
    char pad_51[0x7];
    chainsaw::Ch1d4z0Context* _Ch1d4z0Context_k__BackingField; // 0x58
}; // Size: 0x60
#pragma pack(pop)
