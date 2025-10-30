#pragma once
#include ".\PlayerBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeCondition_MFSM_CheckTurnDirection : public chainsaw::PlayerBehaviorTreeCondition_MFSM_Base {
public:
    float _CheckFloat; // 0x40
    float _PreTargetMoveDir; // 0x44
}; // Size: 0x48
#pragma pack(pop)
