#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
class chainsaw::NameHash;
class AttackData;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_CheckKill : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    int32_t _AttackDataID; // 0x38
    char pad_3c[0x4];
    chainsaw::NameHash* _AttackKeyName; // 0x40
    chainsaw::collision::AttackHitUserData::AttackData* _AttackData_k__BackingField; // 0x48
}; // Size: 0x50
#pragma pack(pop)
