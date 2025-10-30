#pragma once
#include ".\RailCarBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::RailCarBehaviorTreeAction_MFSM_ChangeCrewState : public chainsaw::RailCarBehaviorTreeAction_MFSM_Base {
public:
    int32_t _State; // 0x58
}; // Size: 0x5c
#pragma pack(pop)
