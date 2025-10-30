#pragma once
#include ".\Ch6CommonBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::Ch6i5z0BodyUpdater;
class chainsaw::Ch6i5z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch6i5z0BehaviorTreeAction_MFSM_Base : public chainsaw::Ch6CommonBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::Ch6i5z0BodyUpdater* __Ch6i5z0BodyUpdater_k__BackingField; // 0x40
    chainsaw::Ch6i5z0HeadUpdater* __Ch6i5z0HeadUpdater_k__BackingField; // 0x48
}; // Size: 0x50
#pragma pack(pop)
