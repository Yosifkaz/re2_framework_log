#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::EnemyBaseContext;
#pragma pack(push, 1)
class chainsaw::StrategyEnemyEffector : public chainsaw::AppBehaviorBase {
public:
    float _Radius; // 0x50
    float _DeadRadius; // 0x54
    chainsaw::EnemyBaseContext* _Context; // 0x58
    bool _EnableDeadEnemyReaction; // 0x60
    char pad_61[0x7];
}; // Size: 0x68
#pragma pack(pop)
