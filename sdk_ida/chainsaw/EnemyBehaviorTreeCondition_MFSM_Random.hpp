#pragma once
#include ".\EnemyBehaviorTreeCondition_MFSM_Base.hpp"
class chainsaw::NameHash;
class via::Random;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_Random : public chainsaw::EnemyBehaviorTreeCondition_MFSM_Base {
public:
    chainsaw::NameHash* _RankParamKeyName; // 0x38
    via::Random* _Random_k__BackingField; // 0x40
}; // Size: 0x48
#pragma pack(pop)
