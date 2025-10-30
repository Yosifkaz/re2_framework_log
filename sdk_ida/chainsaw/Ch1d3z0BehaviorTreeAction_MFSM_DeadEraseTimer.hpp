#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1d3z0HeadUpdater;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::Ch1d3z0BehaviorTreeAction_MFSM_DeadEraseTimer : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1d3z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x28
    chainsaw::Timer* _KeepTimer_k__BackingField; // 0x30
    bool _IsNoStruggle; // 0x38
    char pad_39[0x7];
}; // Size: 0x40
#pragma pack(pop)
