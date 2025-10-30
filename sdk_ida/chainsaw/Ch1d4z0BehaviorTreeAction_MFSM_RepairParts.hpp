#pragma once
#include ".\Ch1d4z0BehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_RepairParts : public chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_Base {
public:
    int32_t PartsType; // 0x50
    bool Mirror; // 0x54
    char pad_55[0x3];
}; // Size: 0x58
#pragma pack(pop)
