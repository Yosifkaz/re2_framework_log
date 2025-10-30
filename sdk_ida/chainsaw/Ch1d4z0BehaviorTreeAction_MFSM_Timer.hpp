#pragma once
#include ".\Ch1d4z0BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_Timer : public chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_Base {
public:
    chainsaw::NameHash* KeyNameHash; // 0x50
    float _Timer; // 0x58
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
