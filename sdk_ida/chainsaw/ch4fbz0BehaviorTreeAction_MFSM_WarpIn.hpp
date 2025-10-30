#pragma once
#include "..\via\vec3.hpp"
#include ".\ch4fbz0BehaviorTreeAction_MFSM_TerrainActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::ch4fbz0BehaviorTreeAction_MFSM_WarpIn : public chainsaw::ch4fbz0BehaviorTreeAction_MFSM_TerrainActionBase {
public:
    char pad_88[0x8];
    float InterpolateTime; // 0x90
    char pad_94[0xc];
}; // Size: 0xa0
#pragma pack(pop)
