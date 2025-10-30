#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1d3z0BodyUpdater;
class chainsaw::CharacterBodyHitDriver;
#pragma pack(push, 1)
class chainsaw::Ch1d3z0BehaviorTreeAction_MFSM_CheckFlash : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1d3z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x28
    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)
