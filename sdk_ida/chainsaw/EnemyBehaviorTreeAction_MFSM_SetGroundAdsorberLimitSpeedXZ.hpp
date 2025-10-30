#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_SetGroundAdsorberLimitSpeedXZ : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float _LimitSpeedXZ; // 0x28
}; // Size: 0x2c
#pragma pack(pop)
