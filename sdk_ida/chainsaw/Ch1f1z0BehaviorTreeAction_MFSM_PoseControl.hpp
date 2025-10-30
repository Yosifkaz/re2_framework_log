#pragma once
#include ".\Ch1f1z0BehaviorTreeAction_MFSM_Common.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_PoseControl : public chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_Common {
public:
    float CurvatureRate; // 0xb0
    float LerpTime; // 0xb4
}; // Size: 0xb8
#pragma pack(pop)
