#pragma once
#include "..\via\Range.hpp"
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::PartnerHeadUpdater;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeAction_MFSM_RequestIdleTurn : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::PartnerHeadUpdater* _PartnerHeadUpdater_k__BackingField; // 0x30
    float _EnemyDistance; // 0x38
    char pad_3c[0x4];
    chainsaw::Timer* _TurnToPlayerTimer; // 0x40
    via::Range _TurnToPlayerTime; // 0x48
}; // Size: 0x60
#pragma pack(pop)
