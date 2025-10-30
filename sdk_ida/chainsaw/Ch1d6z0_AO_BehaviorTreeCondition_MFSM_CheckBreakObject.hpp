#pragma once
#include ".\Ch1d6z0_CP11_BehaviorTreeCondition_MFSM_Base.hpp"
#include "..\via\vec3.hpp"
class via::Transform;
#pragma pack(push, 1)
class chainsaw::Ch1d6z0_AO_BehaviorTreeCondition_MFSM_CheckBreakObject : public chainsaw::Ch1d6z0_CP11_BehaviorTreeCondition_MFSM_Base {
public:
    via::vec3 Position; // 0x50
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)
