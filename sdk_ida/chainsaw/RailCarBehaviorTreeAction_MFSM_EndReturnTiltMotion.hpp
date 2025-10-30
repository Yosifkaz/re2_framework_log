#pragma once
#include ".\RailCarBehaviorTreeAction_MFSM_Base.hpp"
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::RailCarBehaviorTreeAction_MFSM_EndReturnTiltMotion : public chainsaw::RailCarBehaviorTreeAction_MFSM_Base {
public:
    float TriggerFrame; // 0x58
    bool Executed; // 0x5c
    bool FirstUpdated; // 0x5d
    char pad_5e[0x2];
    via::motion::Motion* Motion; // 0x60
}; // Size: 0x68
#pragma pack(pop)
