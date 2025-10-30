#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class EnemyMotionDamageRate;
class chainsaw::EnemyBodyUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_IgnoreMotionDamageRate : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::EnemyBodyUpdater* _EnemyBodyUpdater; // 0x28
    chainsaw::EnemyBodyUpdater::EnemyMotionDamageRate* _DamageRate; // 0x30
}; // Size: 0x38
#pragma pack(pop)
