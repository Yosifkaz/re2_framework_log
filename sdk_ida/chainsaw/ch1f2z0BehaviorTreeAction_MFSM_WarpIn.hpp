#pragma once
#include "..\via\vec3.hpp"
#include ".\ch1f2z0BehaviorTreeAction_MFSM_TerrainActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::ch1f2z0BehaviorTreeAction_MFSM_WarpIn : public chainsaw::ch1f2z0BehaviorTreeAction_MFSM_TerrainActionBase {
public:
    char pad_88[0x8];
    float InterpolateTime; // 0x90
    char pad_94[0xc];
}; // Size: 0xa0
#pragma pack(pop)
