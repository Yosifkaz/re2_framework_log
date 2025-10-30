#pragma once
#include ".\PlayerBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeCondition_MFSM_CheckLightWheel : public chainsaw::PlayerBehaviorTreeCondition_MFSM_Base {
public:
    float _CheckAngle; // 0x40
    bool _CheckEnd; // 0x44
    bool _CheckInterval; // 0x45
    char pad_46[0x2];
    float _IntervalSkipAngle; // 0x48
}; // Size: 0x4c
#pragma pack(pop)
