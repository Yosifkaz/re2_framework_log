#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch1c0z0BehaviorTreeCondition_MFSM_Base.hpp"
class via::Joint;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_CheckDynamiteRayToObstacle : public chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_Base {
public:
    char pad_3a[0x2];
    uint32_t _OwnerJointHash; // 0x3c
    via::vec3 _OwnerJointOffset; // 0x40
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
