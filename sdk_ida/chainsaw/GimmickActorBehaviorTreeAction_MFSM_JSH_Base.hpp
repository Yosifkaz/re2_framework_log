#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::MotionJackSupplierHelper;
class chainsaw::GimmickActorCharacterUpdater;
#pragma pack(push, 1)
class chainsaw::GimmickActorBehaviorTreeAction_MFSM_JSH_Base : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::MotionJackSupplierHelper* _Helper_k__BackingField; // 0x20
    chainsaw::GimmickActorCharacterUpdater* _TargetCharacterUpdater_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)
