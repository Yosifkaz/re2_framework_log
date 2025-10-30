#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::EnemyHeadUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_ArmorParryEffect : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    bool SparkEffect; // 0x28
    char pad_29[0x7];
    chainsaw::EnemyHeadUpdater* Head; // 0x30
}; // Size: 0x38
#pragma pack(pop)
