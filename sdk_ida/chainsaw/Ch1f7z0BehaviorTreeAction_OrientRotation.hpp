#pragma once
#include ".\BehaviorTreeAction_MFSM_OrientRotation.hpp"
class chainsaw::Ch1f7z0Context;
class chainsaw::Ch1f7z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f7z0BehaviorTreeAction_OrientRotation : public chainsaw::BehaviorTreeAction_MFSM_OrientRotation {
public:
    chainsaw::Ch1f7z0Context* __Context_k__BackingField; // 0x80
    chainsaw::Ch1f7z0HeadUpdater* __HeadUpdater_k__BackingField; // 0x88
    float _PredictTime; // 0x90
    char pad_94[0x4];
}; // Size: 0x98
#pragma pack(pop)
