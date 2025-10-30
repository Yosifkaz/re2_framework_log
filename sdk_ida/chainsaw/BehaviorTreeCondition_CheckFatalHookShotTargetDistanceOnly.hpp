#pragma once
#include ".\PlayerBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::BehaviorTreeCondition_CheckFatalHookShotTargetDistanceOnly : public chainsaw::PlayerBehaviorTreeCondition_MFSM_Base {
public:
    int32_t _Compare; // 0x40
    float _Distance; // 0x44
}; // Size: 0x48
#pragma pack(pop)
