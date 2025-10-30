#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::EnemyBodyUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_RankSpeedControl : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    bool _IsUseActionCategoryRankSpeed; // 0x28
    char pad_29[0x7];
    chainsaw::EnemyBodyUpdater* _EnemyBodyUpdater; // 0x30
}; // Size: 0x38
#pragma pack(pop)
