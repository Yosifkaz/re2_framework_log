#pragma once
#include ".\BehaviorTreeTransitionEventBase.hpp"
class chainsaw::GimmickActorCharacterUpdater;
#pragma pack(push, 1)
class chainsaw::GimmickActorBehaviorTreeTransitionEvent_MFSM_Base : public chainsaw::BehaviorTreeTransitionEventBase {
public:
    chainsaw::GimmickActorCharacterUpdater* _CharacterUpdater_k__BackingField; // 0x20
}; // Size: 0x28
#pragma pack(pop)
