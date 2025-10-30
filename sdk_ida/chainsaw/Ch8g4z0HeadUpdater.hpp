#pragma once
#include ".\EnemyHeadUpdater.hpp"
#pragma pack(push, 1)
class chainsaw::Ch8g4z0HeadUpdater : public chainsaw::EnemyHeadUpdater {
public:
    bool _CounterAttack; // 0x420
    char pad_421[0x3];
    float _LoiteringTargetUpdateInterval; // 0x424
}; // Size: 0x428
#pragma pack(pop)
