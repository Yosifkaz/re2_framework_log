#pragma once
#include ".\Ch1f2z0BehaviorTreeCondition_MFSM_WarpTargetBase.hpp"
#pragma pack(push, 1)
class chainsaw::ch1f2z0BehaviorTreeCondition_MFSM_CheckWarpInTargetCenter : public chainsaw::Ch1f2z0BehaviorTreeCondition_MFSM_WarpTargetBase {
public:
    float Angle; // 0x40
    float NearDist; // 0x44
}; // Size: 0x48
#pragma pack(pop)
