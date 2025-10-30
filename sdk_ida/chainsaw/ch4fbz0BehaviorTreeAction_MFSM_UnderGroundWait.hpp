#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch4fbz0BehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::ch4fbz0BehaviorTreeAction_MFSM_UnderGroundWait : public chainsaw::Ch4fbz0BehaviorTreeAction_MFSM_Base {
public:
    float _Timer_k__BackingField; // 0x60
    char pad_64[0xc];
    via::vec3 CenterPosition; // 0x70
    char pad_8c[0x4];
    via::vec3 BaseDeg; // 0x90
}; // Size: 0xac
#pragma pack(pop)
