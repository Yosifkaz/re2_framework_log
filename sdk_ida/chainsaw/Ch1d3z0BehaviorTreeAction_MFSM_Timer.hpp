#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1d3z0HeadUpdater;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::Ch1d3z0BehaviorTreeAction_MFSM_Timer : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1d3z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x28
    chainsaw::Timer* _KeepTimer_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)
