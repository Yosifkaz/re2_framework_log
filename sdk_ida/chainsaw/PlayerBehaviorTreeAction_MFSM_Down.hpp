#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::PartnerHeadUpdater;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_Down : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::PartnerHeadUpdater* _PartnerHeadUpdater_k__BackingField; // 0x30
    chainsaw::Timer* _EndTimer; // 0x38
}; // Size: 0x40
#pragma pack(pop)
