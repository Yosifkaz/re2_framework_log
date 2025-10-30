#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::EnemyAttackPermitParamUserData;
#pragma pack(push, 1)
class chainsaw::EnemyAttackPermitManagerBehavior : public chainsaw::AppBehaviorBase {
public:
    chainsaw::EnemyAttackPermitParamUserData* _EnemyAttackPermitParam; // 0x50
}; // Size: 0x58
#pragma pack(pop)
