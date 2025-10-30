#pragma once
#include ".\PlayerBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeCondition_MFSM_CheckStrafeBlendDiff : public chainsaw::PlayerBehaviorTreeCondition_MFSM_Base {
public:
    int32_t _PrevFrame; // 0x40
    float _Coef; // 0x44
}; // Size: 0x48
#pragma pack(pop)
