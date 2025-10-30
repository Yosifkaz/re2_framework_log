#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_SwitchGpuClothParameter : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    float _VelocityDamping; // 0x30
    float _SimulationBlend; // 0x34
    float _SimulationStrength; // 0x38
    float _InterpolationTime; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
