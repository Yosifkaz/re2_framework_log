#pragma once
#include ".\Ch1c0z0BehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_CheckTurnDirectionKeepTime : public chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_Base {
public:
    char pad_3a[0x2];
    int32_t _CheckTurnDirectionType; // 0x3c
    float _KeepTime; // 0x40
}; // Size: 0x44
#pragma pack(pop)
