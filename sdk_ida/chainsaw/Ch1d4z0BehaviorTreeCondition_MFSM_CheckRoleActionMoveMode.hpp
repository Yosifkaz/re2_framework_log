#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
class chainsaw::Ch1d4z0SpawnParam;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0BehaviorTreeCondition_MFSM_CheckRoleActionMoveMode : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    chainsaw::Ch1d4z0SpawnParam* _SpawnParam_k__BackingField; // 0x38
    int32_t MoveMode; // 0x40
    char pad_44[0x4];
}; // Size: 0x48
#pragma pack(pop)
