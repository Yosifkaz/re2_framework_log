#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::AOEnemyDeadBodyEraseSettings;
class chainsaw::EnemyBaseContext;
class chainsaw::RagdollUnit;
#pragma pack(push, 1)
class chainsaw::AOEnemyDeadBodyEraser : public chainsaw::AppBehaviorBase {
public:
    chainsaw::EnemyBaseContext* Context; // 0x50
    chainsaw::AOEnemyDeadBodyEraseSettings* Settings; // 0x58
    chainsaw::RagdollUnit* RagdollUnit; // 0x60
    float Timer; // 0x68
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)
