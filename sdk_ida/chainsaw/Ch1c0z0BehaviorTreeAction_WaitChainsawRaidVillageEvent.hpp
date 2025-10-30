#pragma once
#include ".\Ch1c0z0BehaviorTreeAction_CommonBase.hpp"
class chainsaw::Ch1d1z1HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_WaitChainsawRaidVillageEvent : public chainsaw::Ch1c0z0BehaviorTreeAction_CommonBase {
public:
    float _WaitBeforeTimer; // 0x28
    char pad_2c[0x4];
    chainsaw::Ch1d1z1HeadUpdater* _Ch1d1z1HeadUpdater_k__BackingField; // 0x30
    bool _IsReleaseWait; // 0x38
    char pad_39[0x3];
    float _ElapsedSecTimer; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
