#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
class chainsaw::HitController;
class chainsaw::Ch1d4z0SpawnParam;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0BehaviorTreeCondition_MFSM_CheckStartRoleMoveTo : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    chainsaw::HitController* _HitController_k__BackingField; // 0x38
    chainsaw::Ch1d4z0SpawnParam* _SpawnParam_k__BackingField; // 0x40
}; // Size: 0x48
#pragma pack(pop)
