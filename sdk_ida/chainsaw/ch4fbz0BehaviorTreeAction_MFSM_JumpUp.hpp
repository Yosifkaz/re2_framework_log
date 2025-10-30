#pragma once
#include "..\via\vec3.hpp"
#include ".\ch4fbz0BehaviorTreeAction_MFSM_TerrainActionBase.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::ch4fbz0BehaviorTreeAction_MFSM_JumpUp : public chainsaw::ch4fbz0BehaviorTreeAction_MFSM_TerrainActionBase {
public:
    char pad_88[0x8];
    via::vec3 AxisZ; // 0x90
    char pad_ac[0x4];
    float DelayTime; // 0xb0
    float InterpTime; // 0xb4
    char pad_b8[0x8];
}; // Size: 0xc0
#pragma pack(pop)
