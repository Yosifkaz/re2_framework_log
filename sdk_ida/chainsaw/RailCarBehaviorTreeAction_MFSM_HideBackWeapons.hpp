#pragma once
#include ".\RailCarBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::Equipment;
#pragma pack(push, 1)
class chainsaw::RailCarBehaviorTreeAction_MFSM_HideBackWeapons : public chainsaw::RailCarBehaviorTreeAction_MFSM_Base {
public:
    float Time; // 0x58
    bool Value; // 0x5c
    bool Executed; // 0x5d
    char pad_5e[0x2];
    float Timer; // 0x60
    char pad_64[0x4];
    chainsaw::Equipment* Equipment; // 0x68
}; // Size: 0x70
#pragma pack(pop)
