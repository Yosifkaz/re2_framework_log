#pragma once
#include ".\Ch1f8z0ChildBehaviorTreeCondition_MFSM_Base.hpp"
class chainsaw::Ch1f8z0HeadArm;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0ChildBehaviorTreeCondition_MFSM_HeadArmTentacleState : public chainsaw::Ch1f8z0ChildBehaviorTreeCondition_MFSM_Base {
public:
    int32_t _CheckState; // 0x38
    char pad_3c[0x4];
    chainsaw::Ch1f8z0HeadArm* __HeadArmEye_k__BackingField; // 0x40
}; // Size: 0x48
#pragma pack(pop)
