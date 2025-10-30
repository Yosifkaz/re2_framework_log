#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
class chainsaw::NameHash;
class AttackData;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0BehaviorTreeCondition_MFSM_CheckReserveKill : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    int32_t AttackDataID; // 0x38
    char pad_3c[0x4];
    chainsaw::NameHash* AttackKeyName; // 0x40
    chainsaw::collision::AttackHitUserData::AttackData* _AttackData; // 0x48
}; // Size: 0x50
#pragma pack(pop)
