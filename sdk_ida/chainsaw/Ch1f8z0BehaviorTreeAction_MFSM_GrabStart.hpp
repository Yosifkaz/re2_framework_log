#pragma once
#include ".\Ch1f8z0BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::Ch1f8z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0BehaviorTreeAction_MFSM_GrabStart : public chainsaw::Ch1f8z0BehaviorTreeAction_MFSM_Base {
public:
    chainsaw::Ch1f8z0HeadUpdater* __HeadUpdater_k__BackingField; // 0x28
    int32_t cntUpdate; // 0x30
    char pad_34[0x4];
}; // Size: 0x38
#pragma pack(pop)
