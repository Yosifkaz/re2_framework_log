#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::EnemyBodyTwistAnimationControlUnit;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_EnemyTwistBody : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::EnemyBodyTwistAnimationControlUnit* _BodyTwistUnit_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)
