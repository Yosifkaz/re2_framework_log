#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1d2z0HeadUpdater;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::Ch1d2z0BehaviorTreeAction_MFSM_Timer : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1d2z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x28
    chainsaw::Timer* _KeepTimer_k__BackingField; // 0x30
    bool _IsReady_k__BackingField; // 0x38
    bool _IsSuspended_k__BackingField; // 0x39
    char pad_3a[0x6];
}; // Size: 0x40
#pragma pack(pop)
