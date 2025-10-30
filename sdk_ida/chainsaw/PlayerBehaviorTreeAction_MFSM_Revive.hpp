#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_Revive : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::Timer* _ReviveTimer; // 0x30
}; // Size: 0x38
#pragma pack(pop)
