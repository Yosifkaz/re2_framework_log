#pragma once
#include ".\Ch1d4z0BehaviorTreeAction_MFSM_Base.hpp"
class TerrainAdjusterSettings__;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0BehaviorTreeAction_TerrainAdjust : public chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_Base {
public:
    bool _Active_k__BackingField; // 0x50
    char pad_51[0x7];
    chainsaw::Ch1d4z0BodyUpdater::TerrainAdjusterSettings__* Settings; // 0x58
    bool UseSequence; // 0x60
    char pad_61[0x7];
}; // Size: 0x68
#pragma pack(pop)
