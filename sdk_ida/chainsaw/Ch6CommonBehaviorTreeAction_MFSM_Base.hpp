#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::Ch6CommonBodyUpdater;
class chainsaw::Ch6CommonHeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch6CommonBehaviorTreeAction_MFSM_Base : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::Ch6CommonBodyUpdater* __Ch6CommonBodyUpdater_k__BackingField; // 0x30
    chainsaw::Ch6CommonHeadUpdater* __Ch6CommonHeadUpdater_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
