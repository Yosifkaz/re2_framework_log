#pragma once
#include ".\RailCarBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::RailCarBehaviorTreeAction_MFSM_ReloadEM : public chainsaw::RailCarBehaviorTreeAction_MFSM_Base {
public:
    float Time; // 0x58
    bool _ExecutedReload; // 0x5c
    bool _ExecutedPartsSwitch; // 0x5d
    char pad_5e[0x2];
    float _Timer; // 0x60
}; // Size: 0x64
#pragma pack(pop)
