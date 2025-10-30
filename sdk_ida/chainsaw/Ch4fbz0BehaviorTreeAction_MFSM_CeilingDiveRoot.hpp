#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch4fbz0BehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4fbz0BehaviorTreeAction_MFSM_CeilingDiveRoot : public chainsaw::Ch4fbz0BehaviorTreeAction_MFSM_Base {
public:
    via::vec3 _SetPosition; // 0x60
    char pad_7c[0x10];
}; // Size: 0x8c
#pragma pack(pop)
