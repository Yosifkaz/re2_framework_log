#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::MotionJackSupplierHelper;
class chainsaw::GimmickActorCharacterUpdater;
#pragma pack(push, 1)
class chainsaw::GimmickActorBehaviorTreeCondition_MFSM_JSH_Base : public chainsaw::BehaviorTreeConditionBase {
public:
    chainsaw::MotionJackSupplierHelper* _Helper_k__BackingField; // 0x30
    chainsaw::GimmickActorCharacterUpdater* _TargetCharacterUpdater_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
