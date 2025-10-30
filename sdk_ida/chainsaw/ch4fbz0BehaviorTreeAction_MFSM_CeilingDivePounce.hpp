#pragma once
#include ".\Ch4fbz0BehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#pragma pack(push, 1)
class chainsaw::ch4fbz0BehaviorTreeAction_MFSM_CeilingDivePounce : public chainsaw::Ch4fbz0BehaviorTreeAction_MFSM_Base {
public:
    float _BaseRateXZ; // 0x60
    char pad_64[0x4];
    System::Guid _RootApplyEventId_k__BackingField; // 0x68
    char pad_88[0x14];
}; // Size: 0x9c
#pragma pack(pop)
