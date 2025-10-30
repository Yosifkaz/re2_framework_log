#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_WalkStartAccel : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    float SpeedRate; // 0x30
}; // Size: 0x34
#pragma pack(pop)
