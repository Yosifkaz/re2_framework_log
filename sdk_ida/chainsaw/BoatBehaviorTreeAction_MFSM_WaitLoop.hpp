#pragma once
#include ".\BoatBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::BoatBehaviorTreeAction_MFSM_WaitLoop : public chainsaw::BoatBehaviorTreeAction_MFSM_Base {
public:
    float _Time; // 0x38
    float _BoatStopTimer; // 0x3c
    bool _Partner; // 0x40
    char pad_41[0x3];
}; // Size: 0x44
#pragma pack(pop)
