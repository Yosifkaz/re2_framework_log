#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::Ch1d2z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1d2z0BehaviorTreeAction_MFSM_NotifyTentacleOFF : public chainsaw::BehaviorTreeActionBase {
public:
    bool _KeepDeactivateState; // 0x20
    char pad_21[0x7];
    chainsaw::Ch1d2z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)
