#pragma once
#include "..\via\vec3.hpp"
#include ".\ch4fbz0BehaviorTreeAction_MFSM_TerrainActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::ch4fbz0BehaviorTreeAction_MFSM_WarpOut : public chainsaw::ch4fbz0BehaviorTreeAction_MFSM_TerrainActionBase {
public:
    char pad_88[0x8];
    via::vec3 ConstOffset; // 0x90
    char pad_ac[0x4];
}; // Size: 0xb0
#pragma pack(pop)
