#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
class chainsaw::NameHashList;
class chainsaw::EnemyBaseContext;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_PrevActionCheckAny : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    chainsaw::NameHashList* _ActionNameHashes; // 0x38
    chainsaw::EnemyBaseContext* Context; // 0x40
}; // Size: 0x48
#pragma pack(pop)
