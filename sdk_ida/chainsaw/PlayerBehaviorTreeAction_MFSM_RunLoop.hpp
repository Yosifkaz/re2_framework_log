#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_RunLoop : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    float _Time; // 0x30
    float _Probability; // 0x34
    chainsaw::Timer* _Timer; // 0x38
}; // Size: 0x40
#pragma pack(pop)
