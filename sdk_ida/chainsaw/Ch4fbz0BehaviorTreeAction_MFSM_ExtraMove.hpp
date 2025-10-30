#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch4fbz0BehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4fbz0BehaviorTreeAction_MFSM_ExtraMove : public chainsaw::Ch4fbz0BehaviorTreeAction_MFSM_Base {
public:
    bool useRandom; // 0x60
    char pad_61[0xf];
    via::vec3 CenterPosition; // 0x70
    char pad_8c[0x4];
    via::vec3 BaseDeg; // 0x90
}; // Size: 0xac
#pragma pack(pop)
