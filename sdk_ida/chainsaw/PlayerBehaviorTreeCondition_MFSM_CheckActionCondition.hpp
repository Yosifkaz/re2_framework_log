#pragma once
#include ".\PlayerBehaviorTreeCondition_MFSM_Base.hpp"
class chainsaw::PlayerCondition;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeCondition_MFSM_CheckActionCondition : public chainsaw::PlayerBehaviorTreeCondition_MFSM_Base {
public:
    chainsaw::PlayerCondition* _Condition; // 0x40
}; // Size: 0x48
#pragma pack(pop)
